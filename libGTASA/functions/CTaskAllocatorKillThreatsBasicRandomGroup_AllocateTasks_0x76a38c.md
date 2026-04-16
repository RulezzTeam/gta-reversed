# Function: `AllocateTasks`

> **Qualified Name:** `CTaskAllocatorKillThreatsBasicRandomGroup::AllocateTasks`

| Property | Value |
| -------- | ----- |
| **Address** | `0x76a38c` |
| **Signature** | `void AllocateTasks(CTaskAllocatorKillThreatsBasicRandomGroup * this, CPedGroupIntelligence * pGroupIntelligence)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskAllocatorKillThreatsBasicRandomGroup` |
| **Class** | `CTaskAllocatorKillThreatsBasicRandomGroup` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 237 |
| **Body Range** | `0x76a38c` .. `0x76a73f` |

## Function Metadata

**Comment:**

taskallocator.cpp:614
DWARF DIE: 10a73f8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void AllocateTasks(CTaskAllocatorKillThreatsBasicRandomGroup * this, CPedGroupIntelligence * pGroupIntelligence)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x76a38c
 * Qualified namespace: CTaskAllocatorKillThreatsBasicRandomGroup
 * Class / struct (namespace): CTaskAllocatorKillThreatsBasicRandomGroup
 * Signature: void AllocateTasks(CTaskAllocatorKillThreatsBasicRandomGroup * this, CPedGroupIntelligence * pGroupIntelligence)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FlushTasks @ 0x31ae60 | CPedGroupIntelligence
 * CALLEE: GetPedsGroup @ 0x31a3b0 | CPedGroups
 * CALLEE: GetGroupId @ 0x327b70 | CPedGroups
 * CALLEE: ComputeClosestPeds @ 0x769e94 | CTaskAllocatorKillThreatsBasic
 * CALLEE: GetMember @ 0x328020 | CPedGroupMembership
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: IsTypeMelee @ 0x3230d0 | CWeapon
 * CALLEE: CTaskComplexKillPedGroupOnFoot @ 0x320f20 | CTaskComplexKillPedGroupOnFoot
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * CALLEE: SetEventResponseTask @ 0x3252d0 | CPedGroupIntelligence
 * CALLEE: ~CTask @ 0x330470 | CTask
 * CALLEE: ~CTaskComplexKillPedGroupOnFoot @ 0x3282e0 | CTaskComplexKillPedGroupOnFoot
 * CALLEE: CTaskComplexSeekCoverUntilTargetDead @ 0x325560 | CTaskComplexSeekCoverUntilTargetDead
 * CALLEE: ~CTaskComplexSeekCoverUntilTargetDead @ 0x3232f0 | CTaskComplexSeekCoverUntilTargetDead
 * CALLEE: GetLeader @ 0x31a9c0 | CPedGroupMembership
 * CALLEE: CTaskComplexSequence @ 0x32ed90 | CTaskComplexSequence
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplexKillPedOnFoot @ 0x328040 | CTaskComplexKillPedOnFoot
 * CALLEE: AddTask @ 0x319f60 | CTaskComplexSequence
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: CTaskSimpleRunTimedAnim @ 0x32d110 | CTaskSimpleRunTimedAnim
 * CALLEE: ~CTaskComplexSequence @ 0x3274d0 | CTaskComplexSequence
 * CALLEE: CTaskComplexSeekCoverUntilTargetDead @ 0x32c040 | CTaskComplexSeekCoverUntilTargetDead
 * CALLEE: Add @ 0x329860 | CInterestingEvents
 * TYPE: int | int
 * TYPE: CPed * | CPed
 * TYPE: EType | EType
 * TYPE: CTaskSimpleRunTimedAnim * | CTaskSimpleRunTimedAnim
 * TYPE: CTaskComplexKillPedOnFoot * | CTaskComplexKillPedOnFoot
 * TYPE: CPedGroup * | CPedGroup
 * TYPE: CPedGroupIntelligence * | CPedGroupIntelligence
 * TYPE: uint | uint
 * TYPE: long | long
 * TYPE: CTaskAllocatorKillThreatsBasicRandomGroup * | CTaskAllocatorKillThreatsBasicRandomGroup
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: /DWARF/TaskAttack.h/CTaskComplexSeekCoverUntilTargetDead
pack()
Structure CTaskComplexSeekCoverUntil | /DWARF/TaskAttack.h/CTaskComplexSeekCoverUntilTargetDead
pack()
Structure CTaskComplexSeekCoverUntilTargetDead {
   0   CTaskComplex   24   super_CTaskComplex   ""
   24   int   4   m_iGroupId   ""
   32   CPed *   8   m_pTargetPed   ""
   40   CPed *   8   m_pCoverPed   ""
}
Length: 48 Alignment: 8
 * TYPE: bool | bool
 * TYPE: CPedGroupMembership * | CPedGroupMembership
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
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CTaskSimpleRunTimedAnim": ignoring overlapping field "m_animGroup" */
/* taskallocator.cpp:614
   DWARF DIE: 10a73f8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void AllocateTasks(CTaskAllocatorKillThreatsBasicRandomGroup * this,
   CPedGroupIntelligence * pGroupIntelligence) */

void __thiscall
CTaskAllocatorKillThreatsBasicRandomGroup::AllocateTasks
          (CTaskAllocatorKillThreatsBasicRandomGroup *this,CPedGroupIntelligence *pGroupIntelligence
          )

{
  CPedGroupMembership *this_00;
  bool bVar1;
  int32 iGroupId;
  uint uVar2;
  CPed *pCVar3;
  CPedGroup *pPedGroup;
  CTaskComplexKillPedOnFoot *this_01;
  CTaskSimpleRunTimedAnim *this_02;
  EType eType;
  CPed *pCVar4;
  int i;
  CPedGroup *group;
  long lVar5;
  CTaskComplexSequence local_130;
  CTask local_c0;
  CTaskComplexSeekCoverUntilTargetDead local_b0;
  
                    /* Unresolved local var: CPedGroup * pGroup@[???]
                       Unresolved local var: CPedGroupMembership * membership@[???]
                       Unresolved local var: CPedGroup * pThreatPedGroup@[???] */
  CPedGroupIntelligence::FlushTasks
            (pGroupIntelligence,pGroupIntelligence->m_pedTaskPairs,(CPed *)0x0);
  CPedGroupIntelligence::FlushTasks
            (pGroupIntelligence,pGroupIntelligence->m_secondaryPedTaskPairs,(CPed *)0x0);
  pCVar3 = (this->super_CTaskAllocatorKillThreatsBasic).m_pThreatPed;
  if (pCVar3 != (CPed *)0x0) {
    group = pGroupIntelligence->m_pPedGroup;
    this_00 = &group->m_membership;
    pPedGroup = CPedGroups::GetPedsGroup(pCVar3);
    if (pPedGroup == (CPedGroup *)0x0) {
      i = 0;
      do {
                    /* Begin: lexical_block_3
                       Unresolved local var: int i@[???]
                       Begin: lexical_block_3_0
                       Unresolved local var: CPed * pMember@[???] */
        pCVar3 = CPedGroupMembership::GetMember(this_00,i);
        if ((pCVar3 != (CPed *)0x0) && (bVar1 = CPed::IsPlayer(pCVar3), !bVar1)) {
                    /* Begin: inline CWeapon * GetWeapon(CPed * this) */
          bVar1 = CWeapon::IsTypeMelee(pCVar3->m_WeaponSlots + pCVar3->m_nCurrentWeapon);
                    /* Begin: inline CWeapon * GetWeapon(CPed * this) */
          if ((!bVar1) ||
             (pCVar4 = (this->super_CTaskAllocatorKillThreatsBasic).m_pThreatPed,
             bVar1 = CWeapon::IsTypeMelee(pCVar4->m_WeaponSlots + pCVar4->m_nCurrentWeapon), bVar1))
          {
                    /* Begin: lexical_block_3_0_2
                       Unresolved local var: CTaskComplexSequence task@[???] */
            CTaskComplexSequence::CTaskComplexSequence(&local_130);
            this_01 = CTask::operator_new(0x50);
            CTaskComplexKillPedOnFoot::CTaskComplexKillPedOnFoot
                      (this_01,(this->super_CTaskAllocatorKillThreatsBasic).m_pThreatPed,-1,0,0,0,1)
            ;
            CTaskComplexSequence::AddTask(&local_130,(CTask *)this_01);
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
            CTaskComplexSequence::AddTask(&local_130,(CTask *)this_02);
                    /* Begin: inline void CTaskSimpleNone(CTaskSimpleNone * this) */
            CTaskSimple::CTaskSimple((CTaskSimple *)&local_b0);
            local_b0.super_CTaskComplex.super_CTask._vptr_CTask = (_func_int **)&PTR__CTask_00932830
            ;
            CPedGroupIntelligence::SetEventResponseTask
                      (pGroupIntelligence,pCVar3,true,(CTask *)&local_130,false,(CTask *)&local_b0,
                       -1);
            CTask::~CTask((CTask *)&local_b0);
            CTaskComplexSequence::~CTaskComplexSequence(&local_130);
          }
          else {
                    /* Begin: lexical_block_3_0_3
                       Unresolved local var: CTaskComplexSeekCoverUntilTargetDead task@[???] */
            CTaskComplexSeekCoverUntilTargetDead::CTaskComplexSeekCoverUntilTargetDead
                      ((CTaskComplexSeekCoverUntilTargetDead *)&local_130,
                       (this->super_CTaskAllocatorKillThreatsBasic).m_pThreatPed);
                    /* Begin: inline void CTaskSimpleNone(CTaskSimpleNone * this) */
            CTaskSimple::CTaskSimple((CTaskSimple *)&local_b0);
            local_b0.super_CTaskComplex.super_CTask._vptr_CTask = (_func_int **)&PTR__CTask_00932830
            ;
            CPedGroupIntelligence::SetEventResponseTask
                      (pGroupIntelligence,pCVar3,true,(CTask *)&local_130,false,(CTask *)&local_b0,
                       -1);
            CTask::~CTask((CTask *)&local_b0);
            CTaskComplexSeekCoverUntilTargetDead::~CTaskComplexSeekCoverUntilTargetDead
                      ((CTaskComplexSeekCoverUntilTargetDead *)&local_130);
          }
        }
        i = i + 1;
      } while (i != 8);
      pCVar3 = CPedGroupMembership::GetLeader(this_00);
      eType = EGangAttackingPed;
    }
    else {
                    /* Begin: lexical_block_2
                       Unresolved local var: CPed *[8] pClosestPeds@[DW_OP_breg31(sp): +16]
                       Unresolved local var: int iGroupID@[???]
                       Unresolved local var: CPedGroup * pOtherGroup@[???]
                       Unresolved local var: int i@[???] */
      iGroupId = CPedGroups::GetGroupId(pPedGroup);
      if (CPedGroups::ms_groups + iGroupId == group) {
        return;
      }
      CTaskAllocatorKillThreatsBasic::ComputeClosestPeds
                (group,CPedGroups::ms_groups + iGroupId,(CPed **)&local_130);
      lVar5 = 0;
      do {
                    /* Begin: lexical_block_2_0
                       Unresolved local var: CPed * pMember@[???] */
        pCVar3 = CPedGroupMembership::GetMember(this_00,(int)lVar5);
        if ((pCVar3 != (CPed *)0x0) && (bVar1 = CPed::IsPlayer(pCVar3), !bVar1)) {
                    /* Begin: inline CWeapon * GetWeapon(CPed * this) */
          bVar1 = CWeapon::IsTypeMelee(pCVar3->m_WeaponSlots + pCVar3->m_nCurrentWeapon);
                    /* Begin: inline CWeapon * GetWeapon(CPed * this) */
          if ((!bVar1) ||
             (pCVar4 = (this->super_CTaskAllocatorKillThreatsBasic).m_pThreatPed,
             bVar1 = CWeapon::IsTypeMelee(pCVar4->m_WeaponSlots + pCVar4->m_nCurrentWeapon), bVar1))
          {
                    /* Begin: lexical_block_2_0_2
                       Unresolved local var: CTaskComplexKillPedGroupOnFoot task@[???] */
            CTaskComplexKillPedGroupOnFoot::CTaskComplexKillPedGroupOnFoot
                      ((CTaskComplexKillPedGroupOnFoot *)&local_b0,iGroupId,
                       (CPed *)local_130.m_tasks[lVar5 + -4]);
                    /* Begin: inline void CTaskSimpleNone(CTaskSimpleNone * this) */
            CTaskSimple::CTaskSimple((CTaskSimple *)&local_c0);
            local_c0._vptr_CTask = (_func_int **)&PTR__CTask_00932830;
            CPedGroupIntelligence::SetEventResponseTask
                      (pGroupIntelligence,pCVar3,true,(CTask *)&local_b0,false,&local_c0,-1);
            CTask::~CTask(&local_c0);
            CTaskComplexKillPedGroupOnFoot::~CTaskComplexKillPedGroupOnFoot
                      ((CTaskComplexKillPedGroupOnFoot *)&local_b0);
          }
          else {
                    /* Begin: lexical_block_2_0_3
                       Unresolved local var: CTaskComplexSeekCoverUntilTargetDead task@[???] */
            CTaskComplexSeekCoverUntilTargetDead::CTaskComplexSeekCoverUntilTargetDead
                      (&local_b0,iGroupId);
                    /* Begin: inline void CTaskSimpleNone(CTaskSimpleNone * this) */
            CTaskSimple::CTaskSimple((CTaskSimple *)&local_c0);
            local_c0._vptr_CTask = (_func_int **)&PTR__CTask_00932830;
            CPedGroupIntelligence::SetEventResponseTask
                      (pGroupIntelligence,pCVar3,true,(CTask *)&local_b0,false,&local_c0,-1);
            CTask::~CTask(&local_c0);
            CTaskComplexSeekCoverUntilTargetDead::~CTaskComplexSeekCoverUntilTargetDead(&local_b0);
          }
        }
        lVar5 = lVar5 + 1;
      } while (lVar5 != 8);
      pCVar3 = CPedGroupMembership::GetLeader(this_00);
      eType = EGangFight;
    }
    CInterestingEvents::Add(&g_InterestingEvents,eType,(CEntity *)pCVar3);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x76a3bc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x76a3c8` | **CALL** | `` | `(ram, 0x31ae60, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 2 | `0x76a3c8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x76a3c8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x76a3cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x118, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x76a3d8` | **CALL** | `` | `(ram, 0x31ae60, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 6 | `0x76a3d8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x76a3d8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x76a3dc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x76a3dc` | **PTRSUB** | `(unique, 0x100001de, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x76a3dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001de, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x76a3e0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 12 | `0x76a3e0` | **CBRANCH** | `` | `(ram, 0x76a718, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 13 | `0x76a3e4` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0x100001ee, 8)` | Load value from memory address |
| 14 | `0x76a3e4` | **PTRSUB** | `(unique, 0x100001ee, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x76a3e8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x76a3ec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a3b0, 8), (register, 0x4000, 8)` | Direct function call |
| 17 | `0x76a3ec` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x76a3ec` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x76a3f0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 20 | `0x76a3f0` | **CBRANCH** | `` | `(ram, 0x76a544, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 21 | `0x76a3f4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x327b70, 8), (register, 0x4000, 8)` | Direct function call |
| 22 | `0x76a3f4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x76a3f4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x76a408` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 25 | `0x76a408` | **PTRSUB** | `(unique, 0x100001be, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x76a408` | **PTRADD** | `(register, 0x4008, 8)` | `(unique, 0x100001be, 8), (unique, 0x6db00, 8), (const, 0x4a0, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x76a40c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 8), (register, 0x40b8, 8)` | Integer equality comparison (==) |
| 28 | `0x76a410` | **CBRANCH** | `` | `(ram, 0x76a718, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 29 | `0x76a414` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x76a420` | **CALL** | `` | `(ram, 0x769e94, 8), (register, 0x40b8, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 31 | `0x76a420` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x76a420` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x76a420` | **CAST** | `(unique, 0x100004f6, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 34 | `0x76a42c` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 35 | `0x76a430` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x932830, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x76a434` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x76a434` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x76a434` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x76a43c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328020, 8), (unique, 0x23700, 8), (unique, 0x10000193, 4)` | Direct function call |
| 40 | `0x76a43c` | **SUBPIECE** | `(unique, 0x10000193, 4)` | `(register, 0x40b8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 41 | `0x76a43c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x76a43c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x76a444` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 44 | `0x76a444` | **CBRANCH** | `` | `(ram, 0x76a51c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 45 | `0x76a44c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4000, 8)` | Direct function call |
| 46 | `0x76a44c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x76a44c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x76a450` | **CBRANCH** | `` | `(ram, 0x76a51c, 1), (unique, 0x100001a9, 1)` | Conditional branch based on boolean condition |
| 49 | `0x76a450` | **BOOL_NEGATE** | `(unique, 0x100001a9, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 50 | `0x76a454` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 51 | `0x76a454` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 52 | `0x76a454` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x76a45c` | **PTRSUB** | `(unique, 0x1000022e, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x76a45c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000022e, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x76a460` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3230d0, 8), (unique, 0x23700, 8)` | Direct function call |
| 56 | `0x76a460` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x76a460` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x76a464` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 59 | `0x76a464` | **CBRANCH** | `` | `(ram, 0x76a480, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 60 | `0x76a468` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 61 | `0x76a468` | **PTRSUB** | `(unique, 0x1000023e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x76a468` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000023e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x76a46c` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 64 | `0x76a46c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 65 | `0x76a46c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x76a474` | **PTRSUB** | `(unique, 0x10000266, 8)` | `(register, 0x4040, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x76a474` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000266, 8), (register, 0x4048, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x76a478` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3230d0, 8), (unique, 0x23700, 8)` | Direct function call |
| 69 | `0x76a478` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x76a478` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x76a47c` | **CBRANCH** | `` | `(ram, 0x76a4d4, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 72 | `0x76a480` | **LOAD** | `(unique, 0x100004fe, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 73 | `0x76a480` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x76a480` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x76a480` | **PTRSUB** | `(unique, 0x1000027e, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x76a480` | **PTRSUB** | `(unique, 0x1000040e, 8)` | `(unique, 0x1000027e, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x76a480` | **INT_ADD** | `(unique, 0x1000044e, 8)` | `(register, 0x40b8, 8), (const, 0xfffffffffffffffc, 8)` | Integer addition |
| 78 | `0x76a480` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000040e, 8), (unique, 0x1000044e, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 79 | `0x76a480` | **CAST** | `(register, 0x4010, 8)` | `(unique, 0x100004fe, 8)` | Type cast without changing bit representation |
| 80 | `0x76a484` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x76a48c` | **CALL** | `` | `(ram, 0x320f20, 8), (unique, 0x10000506, 8), (register, 0x4000, 4), (...` | Direct function call |
| 82 | `0x76a48c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x76a48c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x76a48c` | **CAST** | `(unique, 0x10000506, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 85 | `0x76a490` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x76a494` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x1000050e, 8)` | Direct function call |
| 87 | `0x76a494` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x76a494` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x76a494` | **CAST** | `(unique, 0x1000050e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 90 | `0x76a498` | **PTRSUB** | `(unique, 0x10000516, 8)` | `(const, 0x0, 8), (const, 0x932830, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x76a498` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000516, 8)` | Type cast without changing bit representation |
| 92 | `0x76a4a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x76a4a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x76a4bc` | **CALL** | `` | `(ram, 0x3252d0, 8), (register, 0x4008, 8), (register, 0x4000, 8), (co...` | Direct function call |
| 95 | `0x76a4bc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(unique, 0x23700, 8), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x76a4bc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x76a4bc` | **CAST** | `(unique, 0x1000051e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 98 | `0x76a4c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x76a4c4` | **CALL** | `` | `(ram, 0x330470, 8), (unique, 0x23700, 8)` | Direct function call |
| 100 | `0x76a4c4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x76a4c4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x76a4c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x76a4cc` | **CALL** | `` | `(ram, 0x3282e0, 8), (unique, 0x10000526, 8)` | Direct function call |
| 104 | `0x76a4cc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x76a4cc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x76a4cc` | **CAST** | `(unique, 0x10000526, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 107 | `0x76a4d0` | **BRANCH** | `` | `(ram, 0x76a51c, 1)` | Unconditional jump to target address |
| 108 | `0x76a4d4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x76a4dc` | **CALL** | `` | `(ram, 0x325560, 8), (unique, 0x23700, 8), (register, 0x4000, 4)` | Direct function call |
| 110 | `0x76a4dc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x76a4dc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x76a4e0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x76a4e4` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x1000052e, 8)` | Direct function call |
| 114 | `0x76a4e4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x76a4e4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x76a4e4` | **CAST** | `(unique, 0x1000052e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 117 | `0x76a4ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x76a4f0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x76a508` | **CALL** | `` | `(ram, 0x3252d0, 8), (register, 0x4008, 8), (register, 0x4000, 8), (co...` | Direct function call |
| 120 | `0x76a508` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(unique, 0x1000046e, 8), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x76a508` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x76a508` | **COPY** | `(unique, 0x1000046e, 8)` | `(unique, 0x10000536, 8)` | Direct copy/assignment of a value |
| 123 | `0x76a508` | **CAST** | `(unique, 0x10000536, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 124 | `0x76a508` | **CAST** | `(unique, 0x1000053e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 125 | `0x76a50c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x76a510` | **CALL** | `` | `(ram, 0x330470, 8), (unique, 0x23700, 8)` | Direct function call |
| 127 | `0x76a510` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x76a510` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x76a514` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x76a518` | **CALL** | `` | `(ram, 0x3232f0, 8), (unique, 0x23700, 8)` | Direct function call |
| 131 | `0x76a518` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x76a518` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x76a51c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8)` | Integer addition |
| 134 | `0x76a51c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x76a51c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x76a520` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x8, 8)` | Integer inequality comparison (!=) |
| 137 | `0x76a524` | **CBRANCH** | `` | `(ram, 0x76a434, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 138 | `0x76a52c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a9c0, 8), (unique, 0x23700, 8)` | Direct function call |
| 139 | `0x76a52c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x76a52c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x76a53c` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x18, 4)` | Direct copy/assignment of a value |
| 142 | `0x76a540` | **BRANCH** | `` | `(ram, 0x76a714, 1)` | Unconditional jump to target address |
| 143 | `0x76a568` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 144 | `0x76a570` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x932830, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x76a580` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x76a580` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x76a580` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x76a588` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328020, 8), (unique, 0x23700, 8), (register, 0x40b0, 4)` | Direct function call |
| 149 | `0x76a588` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x76a588` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x76a590` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 152 | `0x76a590` | **CBRANCH** | `` | `(ram, 0x76a6f0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 153 | `0x76a598` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4000, 8)` | Direct function call |
| 154 | `0x76a598` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x76a598` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x76a59c` | **CBRANCH** | `` | `(ram, 0x76a6f0, 1), (unique, 0x100001ac, 1)` | Conditional branch based on boolean condition |
| 157 | `0x76a59c` | **BOOL_NEGATE** | `(unique, 0x100001ac, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 158 | `0x76a5a0` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 159 | `0x76a5a0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 160 | `0x76a5a0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x76a5a8` | **PTRSUB** | `(unique, 0x10000306, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x76a5a8` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000306, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 163 | `0x76a5ac` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3230d0, 8), (unique, 0x23700, 8)` | Direct function call |
| 164 | `0x76a5ac` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x76a5ac` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x76a5b0` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 167 | `0x76a5b0` | **CBRANCH** | `` | `(ram, 0x76a5cc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 168 | `0x76a5b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 169 | `0x76a5b4` | **PTRSUB** | `(unique, 0x10000316, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x76a5b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000316, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x76a5b8` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 172 | `0x76a5b8` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 173 | `0x76a5b8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x76a5c0` | **PTRSUB** | `(unique, 0x1000033e, 8)` | `(register, 0x4040, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x76a5c0` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000033e, 8), (register, 0x4048, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 176 | `0x76a5c4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3230d0, 8), (unique, 0x23700, 8)` | Direct function call |
| 177 | `0x76a5c4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x76a5c4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x76a5c8` | **CBRANCH** | `` | `(ram, 0x76a6a8, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 180 | `0x76a5cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x76a5cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x76a5cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed0, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x76a5d0` | **CALL** | `` | `(ram, 0x32ed90, 8), (unique, 0x23700, 8)` | Direct function call |
| 184 | `0x76a5d0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x76a5d0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x76a5d8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 187 | `0x76a5d8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x76a5d8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x76a5dc` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 190 | `0x76a5dc` | **PTRSUB** | `(unique, 0x10000356, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x76a5dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000356, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x76a5f8` | **CALL** | `` | `(ram, 0x328040, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 193 | `0x76a5f8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x76a5f8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x76a5fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed0, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x76a604` | **CALL** | `` | `(ram, 0x319f60, 8), (unique, 0x23700, 8), (unique, 0x1000047e, 8)` | Direct function call |
| 197 | `0x76a604` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x76a604` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x76a604` | **CAST** | `(unique, 0x1000047e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 200 | `0x76a60c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x40, 8)` | Direct function call |
| 201 | `0x76a60c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x76a60c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x76a614` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 204 | `0x76a614` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x76a614` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x76a618` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 207 | `0x76a61c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 208 | `0x76a620` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 209 | `0x76a624` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x447a0000, 4)` | Floating-point multiplication |
| 210 | `0x76a628` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 211 | `0x76a62c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x3e8, 4)` | Integer addition |
| 212 | `0x76a650` | **CALL** | `` | `(ram, 0x32d110, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 213 | `0x76a650` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x76a650` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x76a650` | **COPY** | `(unique, 0x100001ae, 8)` | `(const, 0x843c90, 8)` | Direct copy/assignment of a value |
| 216 | `0x76a654` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed0, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x76a65c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000466, 8), (unique, 0x10000486, 8)` | Store value to memory address |
| 218 | `0x76a65c` | **PTRSUB** | `(unique, 0x100001b6, 8)` | `(const, 0x0, 8), (const, 0x92c1f0, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x76a65c` | **PTRSUB** | `(unique, 0x10000376, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x76a65c` | **PTRSUB** | `(unique, 0x1000043e, 8)` | `(unique, 0x10000376, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x76a65c` | **PTRSUB** | `(unique, 0x1000045e, 8)` | `(unique, 0x1000043e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x76a65c` | **PTRSUB** | `(unique, 0x10000466, 8)` | `(unique, 0x1000045e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x76a65c` | **CAST** | `(unique, 0x10000486, 8)` | `(unique, 0x100001b6, 8)` | Type cast without changing bit representation |
| 224 | `0x76a660` | **CALL** | `` | `(ram, 0x319f60, 8), (unique, 0x23700, 8), (unique, 0x1000048e, 8)` | Direct function call |
| 225 | `0x76a660` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x76a660` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x76a660` | **CAST** | `(unique, 0x1000048e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 228 | `0x76a664` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x76a668` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x10000496, 8)` | Direct function call |
| 230 | `0x76a668` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x299, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x76a668` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x299, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x76a668` | **CAST** | `(unique, 0x10000496, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 233 | `0x76a66c` | **PTRSUB** | `(unique, 0x1000049e, 8)` | `(const, 0x0, 8), (const, 0x932830, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x76a66c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000049e, 8)` | Type cast without changing bit representation |
| 235 | `0x76a674` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed0, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x76a678` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x76a690` | **CALL** | `` | `(ram, 0x3252d0, 8), (register, 0x4008, 8), (register, 0x4000, 8), (co...` | Direct function call |
| 238 | `0x76a690` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x76a690` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(unique, 0x23700, 8), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x76a690` | **CAST** | `(unique, 0x100004a6, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 241 | `0x76a690` | **CAST** | `(unique, 0x100004ae, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 242 | `0x76a694` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x76a698` | **CALL** | `` | `(ram, 0x330470, 8), (unique, 0x100004b6, 8)` | Direct function call |
| 244 | `0x76a698` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x76a698` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x76a698` | **CAST** | `(unique, 0x100004b6, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 247 | `0x76a69c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed0, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x76a6a0` | **CALL** | `` | `(ram, 0x3274d0, 8), (unique, 0x23700, 8)` | Direct function call |
| 249 | `0x76a6a0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x76a6a0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x76a6a4` | **BRANCH** | `` | `(ram, 0x76a6f0, 1)` | Unconditional jump to target address |
| 252 | `0x76a6a8` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 253 | `0x76a6a8` | **PTRSUB** | `(unique, 0x100003a6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x76a6a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003a6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x76a6ac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed0, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x76a6b0` | **CALL** | `` | `(ram, 0x32c040, 8), (unique, 0x100004be, 8), (register, 0x4008, 8)` | Direct function call |
| 257 | `0x76a6b0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x76a6b0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x76a6b0` | **CAST** | `(unique, 0x100004be, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 260 | `0x76a6b4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x76a6b8` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x100004c6, 8)` | Direct function call |
| 262 | `0x76a6b8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x76a6b8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x76a6b8` | **CAST** | `(unique, 0x100004c6, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 265 | `0x76a6c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed0, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x76a6c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x76a6dc` | **CALL** | `` | `(ram, 0x3252d0, 8), (register, 0x4008, 8), (register, 0x4000, 8), (co...` | Direct function call |
| 268 | `0x76a6dc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x312, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x76a6dc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(unique, 0x10000476, 8), (const, 0x312, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x76a6dc` | **COPY** | `(unique, 0x10000476, 8)` | `(unique, 0x100004ce, 8)` | Direct copy/assignment of a value |
| 271 | `0x76a6dc` | **CAST** | `(unique, 0x100004ce, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 272 | `0x76a6dc` | **CAST** | `(unique, 0x100004d6, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 273 | `0x76a6dc` | **CAST** | `(unique, 0x100004de, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 274 | `0x76a6e0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x76a6e4` | **CALL** | `` | `(ram, 0x330470, 8), (unique, 0x100004e6, 8)` | Direct function call |
| 276 | `0x76a6e4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x76a6e4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x76a6e4` | **CAST** | `(unique, 0x100004e6, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 279 | `0x76a6e8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed0, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x76a6ec` | **CALL** | `` | `(ram, 0x3232f0, 8), (unique, 0x100004ee, 8)` | Direct function call |
| 281 | `0x76a6ec` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x76a6ec` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x76a6ec` | **CAST** | `(unique, 0x100004ee, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 284 | `0x76a6f0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b0, 4), (const, 0x1, 4)` | Integer addition |
| 285 | `0x76a6f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 286 | `0x76a6f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x76a6f4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (const, 0x8, 4)` | Integer inequality comparison (!=) |
| 288 | `0x76a6f8` | **CBRANCH** | `` | `(ram, 0x76a580, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 289 | `0x76a700` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a9c0, 8), (unique, 0x23700, 8)` | Direct function call |
| 290 | `0x76a700` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x76a700` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x76a710` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x17, 4)` | Direct copy/assignment of a value |
| 293 | `0x76a714` | **CALL** | `` | `(ram, 0x329860, 8), (unique, 0x100001c6, 8), (register, 0x4008, 4), (...` | Direct function call |
| 294 | `0x76a714` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 295 | `0x76a714` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 296 | `0x76a714` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x76a714` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 298 | `0x76a714` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x76a714` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 300 | `0x76a714` | **PTRSUB** | `(unique, 0x100001c6, 8)` | `(const, 0x0, 8), (const, 0xd8c180, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x76a714` | **CAST** | `(unique, 0x10000546, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 302 | `0x76a73c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 303 | `0x76a73c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| INT_ADD | Integer addition |
| BRANCH | Unconditional jump to target address |
| INT_AND | Bitwise AND |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| i | (unique, 0x22f00, 4) | ? | — | 719 | 3175 | 2456 |
| i | (register, 0x40b0, 4) | ? | — | 498 | 3175 | 2677 |
| i | (register, 0x40b0, 4) | ? | — | 3174 | 3175 | 1 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 536 | 4195 | 3659 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 183 | 4168 | 3985 |
| eType | (register, 0x4008, 4) | ? | — | 314 | 3168 | 2854 |
| eType | (register, 0x4008, 4) | ? | — | 3167 | 3168 | 1 |
| eType | (register, 0x4008, 4) | ? | — | 3168 | 3169 | 1 |
| this_02 | (register, 0x4000, 8) | ? | — | 599 | 4237 | 3638 |
| this_01 | (register, 0x4000, 8) | ? | — | 573 | 4235 | 3662 |
| pPedGroup | (register, 0x4000, 8) | ? | — | 90 | 94 | 4 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 77 | 90 | 13 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 498 | 4188 | 3690 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 304 | 1720 | 1416 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 737 | 1720 | 983 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 145 | 4161 | 4016 |
| pCVar3 | (register, 0x4010, 8) | ? | — | 1720 | 4260 | 2540 |
| pGroupIntelligence | (register, 0x4008, 8) | ? | — | 64 | 4153 | 4089 |
| uVar2 | (register, 0x4000, 4) | ? | — | 602 | 603 | 1 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 286 | 2069 | 1783 |
| lVar5 | (register, 0x40b8, 8) | ? | — | 286 | 4229 | 3943 |
| lVar5 | (register, 0x40b8, 8) | ? | — | 134 | 2069 | 1935 |
| group | (register, 0x40b8, 8) | ? | — | 81 | 4154 | 4073 |
| this | (register, 0x4000, 8) | ? | — | 4151 | 4208 | 57 |
| iGroupId | (register, 0x4000, 4) | ? | — | 94 | 389 | 295 |
| local_b0 | (unique, 0x23700, 8) | ? | — | 3274 | 4239 | 965 |
| local_b0 | (unique, 0x10000476, 8) | ? | — | 3262 | 4234 | 972 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 3253 | 3253 | 0 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 3253 | 3254 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 3254 | 3255 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 3255 | 3303 | 48 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 3278 | 3279 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 3279 | 3302 | 23 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 3280 | 3302 | 22 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 3280 | 3297 | 17 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 3281 | 3297 | 16 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 3282 | 3298 | 16 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 3283 | 3298 | 15 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 3289 | 3298 | 9 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 3289 | 3290 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 3290 | 3291 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 3291 | 3292 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 3292 | 3293 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 3293 | 3297 | 4 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 3284 | 3285 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 3285 | 3286 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 3286 | 3287 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 3287 | 3288 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 3288 | 3297 | 9 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 3294 | 3302 | 8 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 3294 | 3300 | 6 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 3256 | 3303 | 47 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 3256 | 3299 | 43 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 3257 | 3299 | 42 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 3258 | 3301 | 43 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 3259 | 3301 | 42 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 3265 | 3301 | 36 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 3265 | 3266 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 3266 | 3267 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 3267 | 3268 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 3268 | 3269 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 3269 | 3270 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 3270 | 3271 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 3271 | 3272 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 3272 | 3273 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 3273 | 3273 | 0 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 3274 | 3275 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 3275 | 3276 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 3276 | 3299 | 23 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 3260 | 3261 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 3261 | 3261 | 0 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 3262 | 3263 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 3263 | 3264 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 3264 | 3299 | 35 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 3277 | 3303 | 26 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 3277 | 3300 | 23 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 3295 | 3295 | 0 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 3295 | 3300 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 504 | 4142 | 3638 |
| bVar1 | (register, 0x4000, 1) | ? | — | 529 | 532 | 3 |
| bVar1 | (register, 0x4000, 1) | ? | — | 556 | 561 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 151 | 4139 | 3988 |
| bVar1 | (register, 0x4000, 1) | ? | — | 176 | 179 | 3 |
| bVar1 | (register, 0x4000, 1) | ? | — | 203 | 208 | 5 |
| this_00 | (unique, 0x23700, 8) | ? | — | 145 | 4154 | 4009 |
| local_c0 | (unique, 0x23700, 8) | ? | — | 3239 | 4254 | 1015 |
| local_c0 | (unique, 0x1000046e, 8) | ? | — | 3234 | 4233 | 999 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 3201 | 3201 | 0 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 3201 | 3202 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 3202 | 3203 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 3203 | 3251 | 48 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 3226 | 3227 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 3227 | 3250 | 23 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 3228 | 3250 | 22 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 3228 | 3245 | 17 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 3229 | 3245 | 16 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 3230 | 3246 | 16 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 3231 | 3246 | 15 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 3237 | 3246 | 9 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 3237 | 3238 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 3238 | 3238 | 0 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 3239 | 3240 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 3240 | 3241 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 3241 | 3245 | 4 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 3232 | 3233 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 3233 | 3233 | 0 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 3234 | 3235 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 3235 | 3236 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 3236 | 3245 | 9 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 3242 | 3250 | 8 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 3242 | 3248 | 6 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 3204 | 3251 | 47 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 3204 | 3247 | 43 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 3205 | 3247 | 42 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 3206 | 3249 | 43 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 3207 | 3249 | 42 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 3213 | 3249 | 36 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 3213 | 3214 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 3214 | 3215 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 3215 | 3216 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 3216 | 3217 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 3217 | 3218 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 3218 | 3219 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 3219 | 3220 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 3220 | 3221 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 3221 | 3222 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 3222 | 3223 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 3223 | 3224 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 3224 | 3247 | 23 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 3208 | 3209 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 3209 | 3210 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 3210 | 3211 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 3211 | 3212 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 3212 | 3247 | 35 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 3225 | 3251 | 26 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 3225 | 3248 | 23 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 3243 | 3243 | 0 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 3243 | 3248 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pGroupIntelligence | CPedGroupIntelligence * | 1 |
| this | CTaskAllocatorKillThreatsBasicRandomGroup * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| i | (register, 0x40b0, 4) | 0x76a580 | CALL@0x76a588, INT_ADD@0x76a6f0 |
| eType | (register, 0x4008, 4) | 0x76a714 | CALL@0x76a714 |
| pCVar3 | (register, 0x4010, 8) | 0x76a714 | CAST@0x76a714 |
| lVar5 | (register, 0x40b8, 8) | 0x76a434 | SUBPIECE@0x76a43c, INT_ADD@0x76a480, INT_ADD@0x76a51c |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x76a434 | INDIRECT@0x76a43c |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x76a480 | INDIRECT@0x76a48c |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x76a51c | MULTIEQUAL@0x76a434, INDIRECT@0x76a52c |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x76a580 | INDIRECT@0x76a588 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x76a5cc | INDIRECT@0x76a5d0 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x76a6f0 | MULTIEQUAL@0x76a580, INDIRECT@0x76a700 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x76a714 | INDIRECT@0x76a714 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x76a434 | INDIRECT@0x76a43c |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x76a480 | INDIRECT@0x76a48c |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x76a51c | MULTIEQUAL@0x76a434, INDIRECT@0x76a52c |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x76a580 | INDIRECT@0x76a588 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x76a5cc | INDIRECT@0x76a5d0 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x76a6f0 | MULTIEQUAL@0x76a580, INDIRECT@0x76a700 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x76a714 | INDIRECT@0x76a714 |

### SSA Def-Use Graph

Nodes: 138 | Edges: 329

## Decompiler AST

Nodes: 633 | Edges: 632

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x76a38c | — |
| block_1 | BlockNode | B1 | 0x76a3e4 | — |
| block_2 | BlockNode | B2 | 0x76a544 | — |
| block_3 | BlockNode | B3 | 0x76a580 | — |
| block_4 | BlockNode | B4 | 0x76a594 | — |
| block_5 | BlockNode | B5 | 0x76a5a0 | — |
| block_6 | BlockNode | B6 | 0x76a5b4 | — |
| block_7 | BlockNode | B7 | 0x76a5cc | — |
| block_8 | BlockNode | B8 | 0x76a6a8 | — |
| block_9 | BlockNode | B9 | 0x76a6f0 | — |
| block_10 | BlockNode | B10 | 0x76a6fc | — |
| block_11 | BlockNode | B11 | 0x76a3f4 | — |
| block_12 | BlockNode | B12 | 0x76a718 | — |
| block_13 | BlockNode | B13 | 0x76a414 | — |
| block_14 | BlockNode | B14 | 0x76a434 | — |
| block_15 | BlockNode | B15 | 0x76a448 | — |
| block_16 | BlockNode | B16 | 0x76a454 | — |
| block_17 | BlockNode | B17 | 0x76a468 | — |
| block_18 | BlockNode | B18 | 0x76a480 | — |
| block_19 | BlockNode | B19 | 0x76a4d4 | — |
| block_20 | BlockNode | B20 | 0x76a51c | — |
| block_21 | BlockNode | B21 | 0x76a528 | — |
| block_22 | BlockNode | B22 | 0x76a714 | — |
| block_23 | BlockNode | B23 | 0x76a718 | — |
| stmt_0 | StmtNode | assignment | 0x76a3bc | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x18, 8) | — | — |
| stmt_2 | StmtNode | call | 0x76a3c8 | 1 |
| expr_3 | ExprNode | None (ram, 0x31ae60, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_4 | StmtNode | assignment | 0x76a3c8 | 2 |
| expr_5 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x40, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x76a3c8 | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x40, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x76a3cc | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x118, 8) | — | — |
| stmt_10 | StmtNode | call | 0x76a3d8 | 5 |
| expr_11 | ExprNode | None (ram, 0x31ae60, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_12 | StmtNode | assignment | 0x76a3d8 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x4b, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x76a3d8 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x4b, 4) | — | — |
| stmt_16 | StmtNode | load | 0x76a3dc | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x76a3dc | 9 |
| expr_19 | ExprNode | (unique, 0x100001de, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x76a3dc | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001de, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x76a3e0 | 11 |
| expr_23 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x76a3e0 | 12 |
| expr_25 | ExprNode | None (ram, 0x76a718, 1), (unique, 0x31600, 1) | — | — |
| stmt_26 | StmtNode | load | 0x76a3e4 | 13 |
| expr_27 | ExprNode | (register, 0x40b8, 8) (const, 0x1b1, 4), (unique, 0x100001ee, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x76a3e4 | 14 |
| expr_29 | ExprNode | (unique, 0x100001ee, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x76a3e8 | 15 |
| expr_31 | ExprNode | (unique, 0x23700, 8) (register, 0x40b8, 8), (const, 0x10, 8) | — | — |
| stmt_32 | StmtNode | call | 0x76a3ec | 16 |
| expr_33 | ExprNode | (register, 0x4000, 8) (ram, 0x31a3b0, 8), (register, 0x4000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x76a3ec | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x5a, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x76a3ec | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x5a, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x76a3f0 | 19 |
| expr_39 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x76a3f0 | 20 |
| expr_41 | ExprNode | None (ram, 0x76a544, 1), (unique, 0x31600, 1) | — | — |
| stmt_42 | StmtNode | call | 0x76a3f4 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 4) (ram, 0x327b70, 8), (register, 0x4000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x76a3f4 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x5e, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x76a3f4 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x5e, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x76a408 | 24 |
| expr_49 | ExprNode | (unique, 0x6db00, 8) (register, 0x4000, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x76a408 | 25 |
| expr_51 | ExprNode | (unique, 0x100001be, 8) (const, 0x0, 8), (const, 0xd89c20, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x76a408 | 26 |
| expr_53 | ExprNode | (register, 0x4008, 8) (unique, 0x100001be, 8), (unique, 0x6db00, 8), (const, ... | — | — |
| stmt_54 | StmtNode | assignment | 0x76a40c | 27 |
| expr_55 | ExprNode | (register, 0x108, 1) (register, 0x4008, 8), (register, 0x40b8, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x76a410 | 28 |
| expr_57 | ExprNode | None (ram, 0x76a718, 1), (register, 0x108, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x76a414 | 29 |
| expr_59 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffed0, 8) | — | — |
| stmt_60 | StmtNode | call | 0x76a420 | 30 |
| expr_61 | ExprNode | None (ram, 0x769e94, 8), (register, 0x40b8, 8), (register, 0x4008, 8), (uniqu... | — | — |
| stmt_62 | StmtNode | assignment | 0x76a420 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x82, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x76a420 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x82, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x76a420 | 33 |
| expr_67 | ExprNode | (unique, 0x100004f6, 8) (unique, 0x23700, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x76a42c | 34 |
| expr_69 | ExprNode | (register, 0x40b8, 8) (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x76a430 | 35 |
| expr_71 | ExprNode | (unique, 0x23700, 8) (const, 0x0, 8), (const, 0x932830, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x76a434 | 36 |
| expr_73 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (unique, 0x23700, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x76a434 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (stack, 0xffff... | — | — |
| stmt_76 | StmtNode | assignment | 0x76a434 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (stack, 0xffff... | — | — |
| stmt_78 | StmtNode | call | 0x76a43c | 39 |
| expr_79 | ExprNode | (register, 0x4000, 8) (ram, 0x328020, 8), (unique, 0x23700, 8), (unique, 0x10... | — | — |
| stmt_80 | StmtNode | assignment | 0x76a43c | 40 |
| expr_81 | ExprNode | (unique, 0x10000193, 4) (register, 0x40b8, 8), (const, 0x0, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x76a43c | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x91, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x76a43c | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x91, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x76a444 | 43 |
| expr_87 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | branch | 0x76a444 | 44 |
| expr_89 | ExprNode | None (ram, 0x76a51c, 1), (unique, 0x31600, 1) | — | — |
| stmt_90 | StmtNode | call | 0x76a44c | 45 |
| expr_91 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4000, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x76a44c | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x97, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x76a44c | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x97, 4) | — | — |
| stmt_96 | StmtNode | branch | 0x76a450 | 48 |
| expr_97 | ExprNode | None (ram, 0x76a51c, 1), (unique, 0x100001a9, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x76a450 | 49 |
| expr_99 | ExprNode | (unique, 0x100001a9, 1) (register, 0x4000, 1) | — | — |
| stmt_100 | StmtNode | load | 0x76a454 | 50 |
| expr_101 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x76a454 | 51 |
| expr_103 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x76a454 | 52 |
| expr_105 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x8dc, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x76a45c | 53 |
| expr_107 | ExprNode | (unique, 0x1000022e, 8) (register, 0x4000, 8), (const, 0x730, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x76a45c | 54 |
| expr_109 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000022e, 8), (register, 0x4040, 8), (const, ... | — | — |
| stmt_110 | StmtNode | call | 0x76a460 | 55 |
| expr_111 | ExprNode | (register, 0x4000, 1) (ram, 0x3230d0, 8), (unique, 0x23700, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x76a460 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0xb0, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x76a460 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0xb0, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x76a464 | 58 |
| expr_117 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_118 | StmtNode | branch | 0x76a464 | 59 |
| expr_119 | ExprNode | None (ram, 0x76a480, 1), (unique, 0x30c00, 1) | — | — |
| stmt_120 | StmtNode | load | 0x76a468 | 60 |
| expr_121 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x76a468 | 61 |
| expr_123 | ExprNode | (unique, 0x1000023e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x76a468 | 62 |
| expr_125 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000023e, 8), (const, 0x8, 8) | — | — |
| stmt_126 | StmtNode | load | 0x76a46c | 63 |
| expr_127 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x76a46c | 64 |
| expr_129 | ExprNode | (register, 0x4048, 8) (unique, 0x4b100, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x76a46c | 65 |
| expr_131 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x8dc, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x76a474 | 66 |
| expr_133 | ExprNode | (unique, 0x10000266, 8) (register, 0x4040, 8), (const, 0x730, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x76a474 | 67 |
| expr_135 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000266, 8), (register, 0x4048, 8), (const, ... | — | — |
| stmt_136 | StmtNode | call | 0x76a478 | 68 |
| expr_137 | ExprNode | (register, 0x4000, 1) (ram, 0x3230d0, 8), (unique, 0x23700, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x76a478 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0xcb, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x76a478 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0xcb, 4) | — | — |
| stmt_142 | StmtNode | branch | 0x76a47c | 71 |
| expr_143 | ExprNode | None (ram, 0x76a4d4, 1), (register, 0x4000, 1) | — | — |
| stmt_144 | StmtNode | load | 0x76a480 | 72 |
| expr_145 | ExprNode | (unique, 0x100004fe, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x76a480 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (stack, 0xffff... | — | — |
| stmt_148 | StmtNode | assignment | 0x76a480 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (stack, 0xffff... | — | — |
| stmt_150 | StmtNode | assignment | 0x76a480 | 75 |
| expr_151 | ExprNode | (unique, 0x1000027e, 8) (register, 0x8, 8), (const, 0xfffffffffffffed0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x76a480 | 76 |
| expr_153 | ExprNode | (unique, 0x1000040e, 8) (unique, 0x1000027e, 8), (const, 0x20, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x76a480 | 77 |
| expr_155 | ExprNode | (unique, 0x1000044e, 8) (register, 0x40b8, 8), (const, 0xfffffffffffffffc, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x76a480 | 78 |
| expr_157 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000040e, 8), (unique, 0x1000044e, 8), (const,... | — | — |
| stmt_158 | StmtNode | assignment | 0x76a480 | 79 |
| expr_159 | ExprNode | (register, 0x4010, 8) (unique, 0x100004fe, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x76a484 | 80 |
| expr_161 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_162 | StmtNode | call | 0x76a48c | 81 |
| expr_163 | ExprNode | None (ram, 0x320f20, 8), (unique, 0x10000506, 8), (register, 0x4000, 4), (reg... | — | — |
| stmt_164 | StmtNode | assignment | 0x76a48c | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0xdf, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x76a48c | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0xdf, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x76a48c | 84 |
| expr_169 | ExprNode | (unique, 0x10000506, 8) (unique, 0x23700, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x76a490 | 85 |
| expr_171 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | — | — |
| stmt_172 | StmtNode | call | 0x76a494 | 86 |
| expr_173 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x1000050e, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x76a494 | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0xe8, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x76a494 | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0xe8, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x76a494 | 89 |
| expr_179 | ExprNode | (unique, 0x1000050e, 8) (unique, 0x23700, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x76a498 | 90 |
| expr_181 | ExprNode | (unique, 0x10000516, 8) (const, 0x0, 8), (const, 0x932830, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x76a498 | 91 |
| expr_183 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000516, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x76a4a0 | 92 |
| expr_185 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x76a4a4 | 93 |
| expr_187 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | — | — |
| stmt_188 | StmtNode | call | 0x76a4bc | 94 |
| expr_189 | ExprNode | None (ram, 0x3252d0, 8), (register, 0x4008, 8), (register, 0x4000, 8), (const... | — | — |
| stmt_190 | StmtNode | assignment | 0x76a4bc | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffff40, 8) (unique, 0x23700, 8), (const, 0x107, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x76a4bc | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x107, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x76a4bc | 97 |
| expr_195 | ExprNode | (unique, 0x1000051e, 8) (unique, 0x23700, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x76a4c0 | 98 |
| expr_197 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | — | — |
| stmt_198 | StmtNode | call | 0x76a4c4 | 99 |
| expr_199 | ExprNode | None (ram, 0x330470, 8), (unique, 0x23700, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x76a4c4 | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x110, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x76a4c4 | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x110, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x76a4c8 | 102 |
| expr_205 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_206 | StmtNode | call | 0x76a4cc | 103 |
| expr_207 | ExprNode | None (ram, 0x3282e0, 8), (unique, 0x10000526, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x76a4cc | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x119, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x76a4cc | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x119, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x76a4cc | 106 |
| expr_213 | ExprNode | (unique, 0x10000526, 8) (unique, 0x23700, 8) | — | — |
| stmt_214 | StmtNode | branch | 0x76a4d0 | 107 |
| expr_215 | ExprNode | None (ram, 0x76a51c, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x76a4d4 | 108 |
| expr_217 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_218 | StmtNode | call | 0x76a4dc | 109 |
| expr_219 | ExprNode | None (ram, 0x325560, 8), (unique, 0x23700, 8), (register, 0x4000, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x76a4dc | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x185, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x76a4dc | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x185, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x76a4e0 | 112 |
| expr_225 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | — | — |
| stmt_226 | StmtNode | call | 0x76a4e4 | 113 |
| expr_227 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x1000052e, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x76a4e4 | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x18e, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x76a4e4 | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x18e, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x76a4e4 | 116 |
| expr_233 | ExprNode | (unique, 0x1000052e, 8) (unique, 0x23700, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x76a4ec | 117 |
| expr_235 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x76a4f0 | 118 |
| expr_237 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | — | — |
| stmt_238 | StmtNode | call | 0x76a508 | 119 |
| expr_239 | ExprNode | None (ram, 0x3252d0, 8), (register, 0x4008, 8), (register, 0x4000, 8), (const... | — | — |
| stmt_240 | StmtNode | assignment | 0x76a508 | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffff40, 8) (unique, 0x1000046e, 8), (const, 0x1a6, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x76a508 | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x1a6, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x76a508 | 122 |
| expr_245 | ExprNode | (unique, 0x1000046e, 8) (unique, 0x10000536, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x76a508 | 123 |
| expr_247 | ExprNode | (unique, 0x10000536, 8) (unique, 0x23700, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x76a508 | 124 |
| expr_249 | ExprNode | (unique, 0x1000053e, 8) (unique, 0x23700, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x76a50c | 125 |
| expr_251 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | — | — |
| stmt_252 | StmtNode | call | 0x76a510 | 126 |
| expr_253 | ExprNode | None (ram, 0x330470, 8), (unique, 0x23700, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x76a510 | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x1af, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x76a510 | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x1af, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x76a514 | 129 |
| expr_259 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_260 | StmtNode | call | 0x76a518 | 130 |
| expr_261 | ExprNode | None (ram, 0x3232f0, 8), (unique, 0x23700, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x76a518 | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x1b8, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x76a518 | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x1b8, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x76a51c | 133 |
| expr_267 | ExprNode | (unique, 0x23700, 8) (register, 0x40b8, 8), (const, 0x1, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x76a51c | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (stack, 0xffff... | — | — |
| stmt_270 | StmtNode | assignment | 0x76a51c | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (stack, 0xffff... | — | — |
| stmt_272 | StmtNode | assignment | 0x76a520 | 136 |
| expr_273 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x8, 8) | — | — |
| stmt_274 | StmtNode | branch | 0x76a524 | 137 |
| expr_275 | ExprNode | None (ram, 0x76a434, 1), (register, 0x108, 1) | — | — |
| stmt_276 | StmtNode | call | 0x76a52c | 138 |
| expr_277 | ExprNode | (register, 0x4000, 8) (ram, 0x31a9c0, 8), (unique, 0x23700, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x76a52c | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x130, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x76a52c | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x130, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x76a53c | 141 |
| expr_283 | ExprNode | (register, 0x4008, 4) (const, 0x18, 4) | — | — |
| stmt_284 | StmtNode | branch | 0x76a540 | 142 |
| expr_285 | ExprNode | None (ram, 0x76a714, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x76a568 | 143 |
| expr_287 | ExprNode | (register, 0x40b0, 4) (const, 0x0, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x76a570 | 144 |
| expr_289 | ExprNode | (unique, 0x23700, 8) (const, 0x0, 8), (const, 0x932830, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x76a580 | 145 |
| expr_291 | ExprNode | (register, 0x40b0, 4) (register, 0x40b0, 4), (unique, 0x22f00, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x76a580 | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (stack, 0xffff... | — | — |
| stmt_294 | StmtNode | assignment | 0x76a580 | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (stack, 0xffff... | — | — |
| stmt_296 | StmtNode | call | 0x76a588 | 148 |
| expr_297 | ExprNode | (register, 0x4000, 8) (ram, 0x328020, 8), (unique, 0x23700, 8), (register, 0x... | — | — |
| stmt_298 | StmtNode | assignment | 0x76a588 | 149 |
| expr_299 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x1f2, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x76a588 | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x1f2, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x76a590 | 151 |
| expr_303 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | branch | 0x76a590 | 152 |
| expr_305 | ExprNode | None (ram, 0x76a6f0, 1), (unique, 0x31600, 1) | — | — |
| stmt_306 | StmtNode | call | 0x76a598 | 153 |
| expr_307 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4000, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x76a598 | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x1f8, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x76a598 | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x1f8, 4) | — | — |
| stmt_312 | StmtNode | branch | 0x76a59c | 156 |
| expr_313 | ExprNode | None (ram, 0x76a6f0, 1), (unique, 0x100001ac, 1) | — | — |
| stmt_314 | StmtNode | assignment | 0x76a59c | 157 |
| expr_315 | ExprNode | (unique, 0x100001ac, 1) (register, 0x4000, 1) | — | — |
| stmt_316 | StmtNode | load | 0x76a5a0 | 158 |
| expr_317 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x76a5a0 | 159 |
| expr_319 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_320 | StmtNode | assignment | 0x76a5a0 | 160 |
| expr_321 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x8dc, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x76a5a8 | 161 |
| expr_323 | ExprNode | (unique, 0x10000306, 8) (register, 0x4000, 8), (const, 0x730, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x76a5a8 | 162 |
| expr_325 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000306, 8), (register, 0x4040, 8), (const, ... | — | — |
| stmt_326 | StmtNode | call | 0x76a5ac | 163 |
| expr_327 | ExprNode | (register, 0x4000, 1) (ram, 0x3230d0, 8), (unique, 0x23700, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x76a5ac | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x211, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x76a5ac | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x211, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x76a5b0 | 166 |
| expr_333 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_334 | StmtNode | branch | 0x76a5b0 | 167 |
| expr_335 | ExprNode | None (ram, 0x76a5cc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_336 | StmtNode | load | 0x76a5b4 | 168 |
| expr_337 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x76a5b4 | 169 |
| expr_339 | ExprNode | (unique, 0x10000316, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x76a5b4 | 170 |
| expr_341 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000316, 8), (const, 0x8, 8) | — | — |
| stmt_342 | StmtNode | load | 0x76a5b8 | 171 |
| expr_343 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x76a5b8 | 172 |
| expr_345 | ExprNode | (register, 0x4048, 8) (unique, 0x4b100, 1) | — | — |
| stmt_346 | StmtNode | assignment | 0x76a5b8 | 173 |
| expr_347 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x8dc, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x76a5c0 | 174 |
| expr_349 | ExprNode | (unique, 0x1000033e, 8) (register, 0x4040, 8), (const, 0x730, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x76a5c0 | 175 |
| expr_351 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000033e, 8), (register, 0x4048, 8), (const, ... | — | — |
| stmt_352 | StmtNode | call | 0x76a5c4 | 176 |
| expr_353 | ExprNode | (register, 0x4000, 1) (ram, 0x3230d0, 8), (unique, 0x23700, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x76a5c4 | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x22c, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x76a5c4 | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x22c, 4) | — | — |
| stmt_358 | StmtNode | branch | 0x76a5c8 | 179 |
| expr_359 | ExprNode | None (ram, 0x76a6a8, 1), (register, 0x4000, 1) | — | — |
| stmt_360 | StmtNode | assignment | 0x76a5cc | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (stack, 0xffff... | — | — |
| stmt_362 | StmtNode | assignment | 0x76a5cc | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (stack, 0xffff... | — | — |
| stmt_364 | StmtNode | assignment | 0x76a5cc | 182 |
| expr_365 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffed0, 8) | — | — |
| stmt_366 | StmtNode | call | 0x76a5d0 | 183 |
| expr_367 | ExprNode | None (ram, 0x32ed90, 8), (unique, 0x23700, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x76a5d0 | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x23a, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x76a5d0 | 185 |
| expr_371 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x23a, 4) | — | — |
| stmt_372 | StmtNode | call | 0x76a5d8 | 186 |
| expr_373 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x50, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x76a5d8 | 187 |
| expr_375 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x23d, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x76a5d8 | 188 |
| expr_377 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x23d, 4) | — | — |
| stmt_378 | StmtNode | load | 0x76a5dc | 189 |
| expr_379 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x76a5dc | 190 |
| expr_381 | ExprNode | (unique, 0x10000356, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x76a5dc | 191 |
| expr_383 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000356, 8), (const, 0x8, 8) | — | — |
| stmt_384 | StmtNode | call | 0x76a5f8 | 192 |
| expr_385 | ExprNode | None (ram, 0x328040, 8), (register, 0x4000, 8), (register, 0x4008, 8), (const... | — | — |
| stmt_386 | StmtNode | assignment | 0x76a5f8 | 193 |
| expr_387 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x24a, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x76a5f8 | 194 |
| expr_389 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x24a, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x76a5fc | 195 |
| expr_391 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffed0, 8) | — | — |
| stmt_392 | StmtNode | call | 0x76a604 | 196 |
| expr_393 | ExprNode | None (ram, 0x319f60, 8), (unique, 0x23700, 8), (unique, 0x1000047e, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x76a604 | 197 |
| expr_395 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x254, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x76a604 | 198 |
| expr_397 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x254, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x76a604 | 199 |
| expr_399 | ExprNode | (unique, 0x1000047e, 8) (register, 0x4000, 8) | — | — |
| stmt_400 | StmtNode | call | 0x76a60c | 200 |
| expr_401 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x40, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x76a60c | 201 |
| expr_403 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x257, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x76a60c | 202 |
| expr_405 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x257, 4) | — | — |
| stmt_406 | StmtNode | call | 0x76a614 | 203 |
| expr_407 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x76a614 | 204 |
| expr_409 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x25a, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x76a614 | 205 |
| expr_411 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x25a, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x76a618 | 206 |
| expr_413 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x76a61c | 207 |
| expr_415 | ExprNode | (register, 0x5000, 4) (unique, 0x24300, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x76a620 | 208 |
| expr_417 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x37800000, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x76a624 | 209 |
| expr_419 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x447a0000, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x76a628 | 210 |
| expr_421 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x76a62c | 211 |
| expr_423 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x3e8, 4) | — | — |
| stmt_424 | StmtNode | call | 0x76a650 | 212 |
| expr_425 | ExprNode | None (ram, 0x32d110, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0x9,... | — | — |
| stmt_426 | StmtNode | assignment | 0x76a650 | 213 |
| expr_427 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x284, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x76a650 | 214 |
| expr_429 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x284, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x76a650 | 215 |
| expr_431 | ExprNode | (unique, 0x100001ae, 8) (const, 0x843c90, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x76a654 | 216 |
| expr_433 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffed0, 8) | — | — |
| stmt_434 | StmtNode | store | 0x76a65c | 217 |
| expr_435 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000466, 8), (unique, 0x10000486, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x76a65c | 218 |
| expr_437 | ExprNode | (unique, 0x100001b6, 8) (const, 0x0, 8), (const, 0x92c1f0, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x76a65c | 219 |
| expr_439 | ExprNode | (unique, 0x10000376, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x76a65c | 220 |
| expr_441 | ExprNode | (unique, 0x1000043e, 8) (unique, 0x10000376, 8), (const, 0x0, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x76a65c | 221 |
| expr_443 | ExprNode | (unique, 0x1000045e, 8) (unique, 0x1000043e, 8), (const, 0x0, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x76a65c | 222 |
| expr_445 | ExprNode | (unique, 0x10000466, 8) (unique, 0x1000045e, 8), (const, 0x0, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x76a65c | 223 |
| expr_447 | ExprNode | (unique, 0x10000486, 8) (unique, 0x100001b6, 8) | — | — |
| stmt_448 | StmtNode | call | 0x76a660 | 224 |
| expr_449 | ExprNode | None (ram, 0x319f60, 8), (unique, 0x23700, 8), (unique, 0x1000048e, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x76a660 | 225 |
| expr_451 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x290, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x76a660 | 226 |
| expr_453 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x290, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x76a660 | 227 |
| expr_455 | ExprNode | (unique, 0x1000048e, 8) (register, 0x4000, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x76a664 | 228 |
| expr_457 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_458 | StmtNode | call | 0x76a668 | 229 |
| expr_459 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x10000496, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x76a668 | 230 |
| expr_461 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x299, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x76a668 | 231 |
| expr_463 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x299, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x76a668 | 232 |
| expr_465 | ExprNode | (unique, 0x10000496, 8) (unique, 0x23700, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x76a66c | 233 |
| expr_467 | ExprNode | (unique, 0x1000049e, 8) (const, 0x0, 8), (const, 0x932830, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x76a66c | 234 |
| expr_469 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000049e, 8) | — | — |
| stmt_470 | StmtNode | assignment | 0x76a674 | 235 |
| expr_471 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffed0, 8) | — | — |
| stmt_472 | StmtNode | assignment | 0x76a678 | 236 |
| expr_473 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_474 | StmtNode | call | 0x76a690 | 237 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x76a3bc | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x18, 8) | inferred |
| 1 | 0x76a3c8 | (ram, 0x31ae60, 8)((register, 0x4008, 8), (unique, 0x23700, 8), (const, 0x0, 8)) |  | (ram, 0x31ae60, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (c... | inferred |
| 2 | 0x76a3c8 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x40, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x40, 4) | inferred |
| 3 | 0x76a3c8 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x40, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x40, 4) | inferred |
| 4 | 0x76a3cc | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x118, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x118, 8) | inferred |
| 5 | 0x76a3d8 | (ram, 0x31ae60, 8)((register, 0x4008, 8), (unique, 0x23700, 8), (const, 0x0, 8)) |  | (ram, 0x31ae60, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (c... | inferred |
| 6 | 0x76a3d8 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x4b, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x4b, 4) | inferred |
| 7 | 0x76a3d8 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x4b, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x4b, 4) | inferred |
| 8 | 0x76a3dc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x76a3dc | (unique, 0x100001de, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001de, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x76a3dc | (unique, 0xc200, 8) = ptrsub((unique, 0x100001de, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001de, 8), (const, 0x8, 8) | inferred |
| 11 | 0x76a3e0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x76a3e0 | if ((unique, 0x31600, 1)) goto (ram, 0x76a718, 1) |  | (ram, 0x76a718, 1), (unique, 0x31600, 1) | inferred |
| 13 | 0x76a3e4 | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0x100001ee, 8) | exact |
| 14 | 0x76a3e4 | (unique, 0x100001ee, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001ee, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 15 | 0x76a3e8 | (unique, 0x23700, 8) = ptrsub((register, 0x40b8, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x10, 8) | inferred |
| 16 | 0x76a3ec | (register, 0x4000, 8) = (ram, 0x31a3b0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31a3b0, 8), (register, 0x4000, 8) | inferred |
| 17 | 0x76a3ec | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x5a, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x5a, 4) | inferred |
| 18 | 0x76a3ec | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x5a, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x5a, 4) | inferred |
| 19 | 0x76a3f0 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x76a3f0 | if ((unique, 0x31600, 1)) goto (ram, 0x76a544, 1) |  | (ram, 0x76a544, 1), (unique, 0x31600, 1) | inferred |
| 21 | 0x76a3f4 | (register, 0x4000, 4) = (ram, 0x327b70, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x327b70, 8), (register, 0x4000, 8) | inferred |
| 22 | 0x76a3f4 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x5e, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x5e, 4) | inferred |
| 23 | 0x76a3f4 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x5e, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x5e, 4) | inferred |
| 24 | 0x76a408 | (unique, 0x6db00, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x6db00, 8) | (register, 0x4000, 4) | inferred |
| 25 | 0x76a408 | (unique, 0x100001be, 8) = ptrsub((const, 0x0, 8), (const, 0xd89c20, 8)) | (unique, 0x100001be, 8) | (const, 0x0, 8), (const, 0xd89c20, 8) | inferred |
| 26 | 0x76a408 | (register, 0x4008, 8) = ptradd((unique, 0x100001be, 8), (unique, 0x6db00, 8), (const, 0x4a0, 8)) | (register, 0x4008, 8) | (unique, 0x100001be, 8), (unique, 0x6db00, 8), (const, 0x4a0, 8) | inferred |
| 27 | 0x76a40c | (register, 0x108, 1) = int_equal((register, 0x4008, 8), (register, 0x40b8, 8)) | (register, 0x108, 1) | (register, 0x4008, 8), (register, 0x40b8, 8) | inferred |
| 28 | 0x76a410 | if ((register, 0x108, 1)) goto (ram, 0x76a718, 1) |  | (ram, 0x76a718, 1), (register, 0x108, 1) | inferred |
| 29 | 0x76a414 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffed0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffed0, 8) | inferred |
| 30 | 0x76a420 | (ram, 0x769e94, 8)((register, 0x40b8, 8), (register, 0x4008, 8), (unique, 0x100004f6, 8)) |  | (ram, 0x769e94, 8), (register, 0x40b8, 8), (register, 0x4008, 8), (... | inferred |
| 31 | 0x76a420 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x82, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x82, 4) | inferred |
| 32 | 0x76a420 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x82, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x82, 4) | inferred |
| 33 | 0x76a420 | (unique, 0x100004f6, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100004f6, 8) | (unique, 0x23700, 8) | inferred |
| 34 | 0x76a42c | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 35 | 0x76a430 | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0x932830, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0x932830, 8) | inferred |
| 36 | 0x76a434 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x23700, 8) | inferred |
| 37 | 0x76a434 | (stack, 0xffffffffffffff40, 8) = phi((stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8) | inferred |
| 38 | 0x76a434 | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8) | inferred |
| 39 | 0x76a43c | (register, 0x4000, 8) = (ram, 0x328020, 8)((unique, 0x23700, 8), (unique, 0x10000193, 4)) | (register, 0x4000, 8) | (ram, 0x328020, 8), (unique, 0x23700, 8), (unique, 0x10000193, 4) | inferred |
| 40 | 0x76a43c | (unique, 0x10000193, 4) = subpiece((register, 0x40b8, 8), (const, 0x0, 4)) | (unique, 0x10000193, 4) | (register, 0x40b8, 8), (const, 0x0, 4) | inferred |
| 41 | 0x76a43c | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x91, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x91, 4) | inferred |
| 42 | 0x76a43c | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x91, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x91, 4) | inferred |
| 43 | 0x76a444 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 44 | 0x76a444 | if ((unique, 0x31600, 1)) goto (ram, 0x76a51c, 1) |  | (ram, 0x76a51c, 1), (unique, 0x31600, 1) | inferred |
| 45 | 0x76a44c | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4000, 8) | inferred |
| 46 | 0x76a44c | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x97, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x97, 4) | inferred |
| 47 | 0x76a44c | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x97, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x97, 4) | inferred |
| 48 | 0x76a450 | if ((unique, 0x100001a9, 1)) goto (ram, 0x76a51c, 1) |  | (ram, 0x76a51c, 1), (unique, 0x100001a9, 1) | inferred |
| 49 | 0x76a450 | (unique, 0x100001a9, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x100001a9, 1) | (register, 0x4000, 1) | inferred |
| 50 | 0x76a454 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 51 | 0x76a454 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 52 | 0x76a454 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x8dc, 8) | inferred |
| 53 | 0x76a45c | (unique, 0x1000022e, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x1000022e, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 54 | 0x76a45c | (unique, 0x23700, 8) = ptradd((unique, 0x1000022e, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x1000022e, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 55 | 0x76a460 | (register, 0x4000, 1) = (ram, 0x3230d0, 8)((unique, 0x23700, 8)) | (register, 0x4000, 1) | (ram, 0x3230d0, 8), (unique, 0x23700, 8) | inferred |
| 56 | 0x76a460 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0xb0, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0xb0, 4) | inferred |
| 57 | 0x76a460 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0xb0, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0xb0, 4) | inferred |
| 58 | 0x76a464 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 59 | 0x76a464 | if ((unique, 0x30c00, 1)) goto (ram, 0x76a480, 1) |  | (ram, 0x76a480, 1), (unique, 0x30c00, 1) | inferred |
| 60 | 0x76a468 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 61 | 0x76a468 | (unique, 0x1000023e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000023e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 62 | 0x76a468 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000023e, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000023e, 8), (const, 0x8, 8) | inferred |
| 63 | 0x76a46c | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 64 | 0x76a46c | (register, 0x4048, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4048, 8) | (unique, 0x4b100, 1) | inferred |
| 65 | 0x76a46c | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x8dc, 8) | inferred |
| 66 | 0x76a474 | (unique, 0x10000266, 8) = ptrsub((register, 0x4040, 8), (const, 0x730, 8)) | (unique, 0x10000266, 8) | (register, 0x4040, 8), (const, 0x730, 8) | inferred |
| 67 | 0x76a474 | (unique, 0x23700, 8) = ptradd((unique, 0x10000266, 8), (register, 0x4048, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x10000266, 8), (register, 0x4048, 8), (const, 0x20, 8) | inferred |
| 68 | 0x76a478 | (register, 0x4000, 1) = (ram, 0x3230d0, 8)((unique, 0x23700, 8)) | (register, 0x4000, 1) | (ram, 0x3230d0, 8), (unique, 0x23700, 8) | inferred |
| 69 | 0x76a478 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0xcb, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0xcb, 4) | inferred |
| 70 | 0x76a478 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0xcb, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0xcb, 4) | inferred |
| 71 | 0x76a47c | if ((register, 0x4000, 1)) goto (ram, 0x76a4d4, 1) |  | (ram, 0x76a4d4, 1), (register, 0x4000, 1) | inferred |
| 72 | 0x76a480 | (unique, 0x100004fe, 8) = *((const, 0x1b1, 4)) | (unique, 0x100004fe, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 73 | 0x76a480 | (stack, 0xffffffffffffff40, 8) = phi((stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8) | inferred |
| 74 | 0x76a480 | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8) | inferred |
| 75 | 0x76a480 | (unique, 0x1000027e, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffed0, 8)) | (unique, 0x1000027e, 8) | (register, 0x8, 8), (const, 0xfffffffffffffed0, 8) | inferred |
| 76 | 0x76a480 | (unique, 0x1000040e, 8) = ptrsub((unique, 0x1000027e, 8), (const, 0x20, 8)) | (unique, 0x1000040e, 8) | (unique, 0x1000027e, 8), (const, 0x20, 8) | inferred |
| 77 | 0x76a480 | (unique, 0x1000044e, 8) = (register, 0x40b8, 8) + (const, 0xfffffffffffffffc, 8) | (unique, 0x1000044e, 8) | (register, 0x40b8, 8), (const, 0xfffffffffffffffc, 8) | exact |
| 78 | 0x76a480 | (unique, 0xe300, 8) = ptradd((unique, 0x1000040e, 8), (unique, 0x1000044e, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000040e, 8), (unique, 0x1000044e, 8), (const, 0x8, 8) | inferred |
| 79 | 0x76a480 | (register, 0x4010, 8) = cast((unique, 0x100004fe, 8)) | (register, 0x4010, 8) | (unique, 0x100004fe, 8) | inferred |
| 80 | 0x76a484 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 81 | 0x76a48c | (ram, 0x320f20, 8)((unique, 0x10000506, 8), (register, 0x4000, 4), (register, 0x4010, 8)) |  | (ram, 0x320f20, 8), (unique, 0x10000506, 8), (register, 0x4000, 4),... | inferred |
| 82 | 0x76a48c | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0xdf, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0xdf, 4) | inferred |
| 83 | 0x76a48c | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0xdf, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0xdf, 4) | inferred |
| 84 | 0x76a48c | (unique, 0x10000506, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000506, 8) | (unique, 0x23700, 8) | inferred |
| 85 | 0x76a490 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 86 | 0x76a494 | (ram, 0x32b7f0, 8)((unique, 0x1000050e, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x1000050e, 8) | inferred |
| 87 | 0x76a494 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0xe8, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0xe8, 4) | inferred |
| 88 | 0x76a494 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0xe8, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0xe8, 4) | inferred |
| 89 | 0x76a494 | (unique, 0x1000050e, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000050e, 8) | (unique, 0x23700, 8) | inferred |
| 90 | 0x76a498 | (unique, 0x10000516, 8) = ptrsub((const, 0x0, 8), (const, 0x932830, 8)) | (unique, 0x10000516, 8) | (const, 0x0, 8), (const, 0x932830, 8) | inferred |
| 91 | 0x76a498 | (unique, 0x23700, 8) = cast((unique, 0x10000516, 8)) | (unique, 0x23700, 8) | (unique, 0x10000516, 8) | inferred |
| 92 | 0x76a4a0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 93 | 0x76a4a4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 94 | 0x76a4bc | (ram, 0x3252d0, 8)((register, 0x4008, 8), (register, 0x4000, 8), (const, 0x1, 1), (unique, 0x1000051e, 8), (const, 0x0, 1), (unique, 0x23700, 8), (const, 0xffffffff, 4)) |  | (ram, 0x3252d0, 8), (register, 0x4008, 8), (register, 0x4000, 8), (... | inferred |
| 95 | 0x76a4bc | (stack, 0xffffffffffffff40, 8) = indirect((unique, 0x23700, 8), (const, 0x107, 4)) | (stack, 0xffffffffffffff40, 8) | (unique, 0x23700, 8), (const, 0x107, 4) | inferred |
| 96 | 0x76a4bc | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x107, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x107, 4) | inferred |
| 97 | 0x76a4bc | (unique, 0x1000051e, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000051e, 8) | (unique, 0x23700, 8) | inferred |
| 98 | 0x76a4c0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 99 | 0x76a4c4 | (ram, 0x330470, 8)((unique, 0x23700, 8)) |  | (ram, 0x330470, 8), (unique, 0x23700, 8) | inferred |
| 100 | 0x76a4c4 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x110, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x110, 4) | inferred |
| 101 | 0x76a4c4 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x110, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x110, 4) | inferred |
| 102 | 0x76a4c8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 103 | 0x76a4cc | (ram, 0x3282e0, 8)((unique, 0x10000526, 8)) |  | (ram, 0x3282e0, 8), (unique, 0x10000526, 8) | inferred |
| 104 | 0x76a4cc | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x119, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x119, 4) | inferred |
| 105 | 0x76a4cc | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x119, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x119, 4) | inferred |
| 106 | 0x76a4cc | (unique, 0x10000526, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000526, 8) | (unique, 0x23700, 8) | inferred |
| 107 | 0x76a4d0 | branch((ram, 0x76a51c, 1)) |  | (ram, 0x76a51c, 1) | inferred |
| 108 | 0x76a4d4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 109 | 0x76a4dc | (ram, 0x325560, 8)((unique, 0x23700, 8), (register, 0x4000, 4)) |  | (ram, 0x325560, 8), (unique, 0x23700, 8), (register, 0x4000, 4) | inferred |
| 110 | 0x76a4dc | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x185, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x185, 4) | inferred |
| 111 | 0x76a4dc | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x185, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x185, 4) | inferred |
| 112 | 0x76a4e0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 113 | 0x76a4e4 | (ram, 0x32b7f0, 8)((unique, 0x1000052e, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x1000052e, 8) | inferred |
| 114 | 0x76a4e4 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x18e, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x18e, 4) | inferred |
| 115 | 0x76a4e4 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x18e, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x18e, 4) | inferred |
| 116 | 0x76a4e4 | (unique, 0x1000052e, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000052e, 8) | (unique, 0x23700, 8) | inferred |
| 117 | 0x76a4ec | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 118 | 0x76a4f0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 119 | 0x76a508 | (ram, 0x3252d0, 8)((register, 0x4008, 8), (register, 0x4000, 8), (const, 0x1, 1), (unique, 0x1000053e, 8), (const, 0x0, 1), (unique, 0x23700, 8), (const, 0xffffffff, 4)) |  | (ram, 0x3252d0, 8), (register, 0x4008, 8), (register, 0x4000, 8), (... | inferred |
| 120 | 0x76a508 | (stack, 0xffffffffffffff40, 8) = indirect((unique, 0x1000046e, 8), (const, 0x1a6, 4)) | (stack, 0xffffffffffffff40, 8) | (unique, 0x1000046e, 8), (const, 0x1a6, 4) | inferred |
| 121 | 0x76a508 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x1a6, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x1a6, 4) | inferred |
| 122 | 0x76a508 | (unique, 0x1000046e, 8) = copy((unique, 0x10000536, 8)) | (unique, 0x1000046e, 8) | (unique, 0x10000536, 8) | inferred |
| 123 | 0x76a508 | (unique, 0x10000536, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000536, 8) | (unique, 0x23700, 8) | inferred |
| 124 | 0x76a508 | (unique, 0x1000053e, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000053e, 8) | (unique, 0x23700, 8) | inferred |
| 125 | 0x76a50c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 126 | 0x76a510 | (ram, 0x330470, 8)((unique, 0x23700, 8)) |  | (ram, 0x330470, 8), (unique, 0x23700, 8) | inferred |
| 127 | 0x76a510 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x1af, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x1af, 4) | inferred |
| 128 | 0x76a510 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x1af, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x1af, 4) | inferred |
| 129 | 0x76a514 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 130 | 0x76a518 | (ram, 0x3232f0, 8)((unique, 0x23700, 8)) |  | (ram, 0x3232f0, 8), (unique, 0x23700, 8) | inferred |
| 131 | 0x76a518 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x1b8, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x1b8, 4) | inferred |
| 132 | 0x76a518 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x1b8, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x1b8, 4) | inferred |
| 133 | 0x76a51c | (unique, 0x23700, 8) = (register, 0x40b8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x1, 8) | exact |
| 134 | 0x76a51c | (stack, 0xffffffffffffff40, 8) = phi((stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (st... | inferred |
| 135 | 0x76a51c | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (st... | inferred |
| 136 | 0x76a520 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x8, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x8, 8) | inferred |
| 137 | 0x76a524 | if ((register, 0x108, 1)) goto (ram, 0x76a434, 1) |  | (ram, 0x76a434, 1), (register, 0x108, 1) | inferred |
| 138 | 0x76a52c | (register, 0x4000, 8) = (ram, 0x31a9c0, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x31a9c0, 8), (unique, 0x23700, 8) | inferred |
| 139 | 0x76a52c | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x130, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x130, 4) | inferred |
| 140 | 0x76a52c | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x130, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x130, 4) | inferred |
| 141 | 0x76a53c | (register, 0x4008, 4) = copy((const, 0x18, 4)) | (register, 0x4008, 4) | (const, 0x18, 4) | inferred |
| 142 | 0x76a540 | branch((ram, 0x76a714, 1)) |  | (ram, 0x76a714, 1) | inferred |
| 143 | 0x76a568 | (register, 0x40b0, 4) = copy((const, 0x0, 4)) | (register, 0x40b0, 4) | (const, 0x0, 4) | inferred |
| 144 | 0x76a570 | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0x932830, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0x932830, 8) | inferred |
| 145 | 0x76a580 | (register, 0x40b0, 4) = phi((register, 0x40b0, 4), (unique, 0x22f00, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 4), (unique, 0x22f00, 4) | inferred |
| 146 | 0x76a580 | (stack, 0xffffffffffffff40, 8) = phi((stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8) | inferred |
| 147 | 0x76a580 | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8) | inferred |
| 148 | 0x76a588 | (register, 0x4000, 8) = (ram, 0x328020, 8)((unique, 0x23700, 8), (register, 0x40b0, 4)) | (register, 0x4000, 8) | (ram, 0x328020, 8), (unique, 0x23700, 8), (register, 0x40b0, 4) | inferred |
| 149 | 0x76a588 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x1f2, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x1f2, 4) | inferred |
| 150 | 0x76a588 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x1f2, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x1f2, 4) | inferred |
| 151 | 0x76a590 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 152 | 0x76a590 | if ((unique, 0x31600, 1)) goto (ram, 0x76a6f0, 1) |  | (ram, 0x76a6f0, 1), (unique, 0x31600, 1) | inferred |
| 153 | 0x76a598 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4000, 8) | inferred |
| 154 | 0x76a598 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x1f8, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x1f8, 4) | inferred |
| 155 | 0x76a598 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x1f8, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x1f8, 4) | inferred |
| 156 | 0x76a59c | if ((unique, 0x100001ac, 1)) goto (ram, 0x76a6f0, 1) |  | (ram, 0x76a6f0, 1), (unique, 0x100001ac, 1) | inferred |
| 157 | 0x76a59c | (unique, 0x100001ac, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x100001ac, 1) | (register, 0x4000, 1) | inferred |
| 158 | 0x76a5a0 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 159 | 0x76a5a0 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 160 | 0x76a5a0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x8dc, 8) | inferred |
| 161 | 0x76a5a8 | (unique, 0x10000306, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x10000306, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 162 | 0x76a5a8 | (unique, 0x23700, 8) = ptradd((unique, 0x10000306, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x10000306, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 163 | 0x76a5ac | (register, 0x4000, 1) = (ram, 0x3230d0, 8)((unique, 0x23700, 8)) | (register, 0x4000, 1) | (ram, 0x3230d0, 8), (unique, 0x23700, 8) | inferred |
| 164 | 0x76a5ac | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x211, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x211, 4) | inferred |
| 165 | 0x76a5ac | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x211, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x211, 4) | inferred |
| 166 | 0x76a5b0 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 167 | 0x76a5b0 | if ((unique, 0x30c00, 1)) goto (ram, 0x76a5cc, 1) |  | (ram, 0x76a5cc, 1), (unique, 0x30c00, 1) | inferred |
| 168 | 0x76a5b4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 169 | 0x76a5b4 | (unique, 0x10000316, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000316, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 170 | 0x76a5b4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000316, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000316, 8), (const, 0x8, 8) | inferred |
| 171 | 0x76a5b8 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 172 | 0x76a5b8 | (register, 0x4048, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4048, 8) | (unique, 0x4b100, 1) | inferred |
| 173 | 0x76a5b8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x8dc, 8) | inferred |
| 174 | 0x76a5c0 | (unique, 0x1000033e, 8) = ptrsub((register, 0x4040, 8), (const, 0x730, 8)) | (unique, 0x1000033e, 8) | (register, 0x4040, 8), (const, 0x730, 8) | inferred |
| 175 | 0x76a5c0 | (unique, 0x23700, 8) = ptradd((unique, 0x1000033e, 8), (register, 0x4048, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x1000033e, 8), (register, 0x4048, 8), (const, 0x20, 8) | inferred |
| 176 | 0x76a5c4 | (register, 0x4000, 1) = (ram, 0x3230d0, 8)((unique, 0x23700, 8)) | (register, 0x4000, 1) | (ram, 0x3230d0, 8), (unique, 0x23700, 8) | inferred |
| 177 | 0x76a5c4 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x22c, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x22c, 4) | inferred |
| 178 | 0x76a5c4 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x22c, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x22c, 4) | inferred |
| 179 | 0x76a5c8 | if ((register, 0x4000, 1)) goto (ram, 0x76a6a8, 1) |  | (ram, 0x76a6a8, 1), (register, 0x4000, 1) | inferred |
| 180 | 0x76a5cc | (stack, 0xffffffffffffff40, 8) = phi((stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8) | inferred |
| 181 | 0x76a5cc | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8) | inferred |
| 182 | 0x76a5cc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffed0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffed0, 8) | inferred |
| 183 | 0x76a5d0 | (ram, 0x32ed90, 8)((unique, 0x23700, 8)) |  | (ram, 0x32ed90, 8), (unique, 0x23700, 8) | inferred |
| 184 | 0x76a5d0 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x23a, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x23a, 4) | inferred |
| 185 | 0x76a5d0 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x23a, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x23a, 4) | inferred |
| 186 | 0x76a5d8 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x50, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x50, 8) | inferred |
| 187 | 0x76a5d8 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x23d, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x23d, 4) | inferred |
| 188 | 0x76a5d8 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x23d, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x23d, 4) | inferred |
| 189 | 0x76a5dc | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 190 | 0x76a5dc | (unique, 0x10000356, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000356, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 191 | 0x76a5dc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000356, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000356, 8), (const, 0x8, 8) | inferred |
| 192 | 0x76a5f8 | (ram, 0x328040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0xffffffff, 4), (const, 0x0, 4), (const, 0x0, 4), (const, 0x0, 4), (const, 0x1, 4)) |  | (ram, 0x328040, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 193 | 0x76a5f8 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x24a, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x24a, 4) | inferred |
| 194 | 0x76a5f8 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x24a, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x24a, 4) | inferred |
| 195 | 0x76a5fc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffed0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffed0, 8) | inferred |
| 196 | 0x76a604 | (ram, 0x319f60, 8)((unique, 0x23700, 8), (unique, 0x1000047e, 8)) |  | (ram, 0x319f60, 8), (unique, 0x23700, 8), (unique, 0x1000047e, 8) | inferred |
| 197 | 0x76a604 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x254, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x254, 4) | inferred |
| 198 | 0x76a604 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x254, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x254, 4) | inferred |
| 199 | 0x76a604 | (unique, 0x1000047e, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000047e, 8) | (register, 0x4000, 8) | inferred |
| 200 | 0x76a60c | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x40, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x40, 8) | inferred |
| 201 | 0x76a60c | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x257, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x257, 4) | inferred |
| 202 | 0x76a60c | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x257, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x257, 4) | inferred |
| 203 | 0x76a614 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 204 | 0x76a614 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x25a, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x25a, 4) | inferred |
| 205 | 0x76a614 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x25a, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x25a, 4) | inferred |
| 206 | 0x76a618 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 207 | 0x76a61c | (register, 0x5000, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5000, 4) | (unique, 0x24300, 4) | inferred |
| 208 | 0x76a620 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x37800000, 4) | inferred |
| 209 | 0x76a624 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x447a0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x447a0000, 4) | inferred |
| 210 | 0x76a628 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 211 | 0x76a62c | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x3e8, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x3e8, 4) | exact |
| 212 | 0x76a650 | (ram, 0x32d110, 8)((register, 0x4000, 8), (const, 0x0, 4), (const, 0x9, 4), (const, 0x40800000, 4), (const, 0xc0800000, 4), (unique, 0x22f00, 4), (const, 0x1a6, 4), (unique, 0x100001ae, 8), (const, 0x0, 1)) |  | (ram, 0x32d110, 8), (register, 0x4000, 8), (const, 0x0, 4), (const,... | inferred |
| 213 | 0x76a650 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x284, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x284, 4) | inferred |
| 214 | 0x76a650 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x284, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x284, 4) | inferred |
| 215 | 0x76a650 | (unique, 0x100001ae, 8) = copy((const, 0x843c90, 8)) | (unique, 0x100001ae, 8) | (const, 0x843c90, 8) | inferred |
| 216 | 0x76a654 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffed0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffed0, 8) | inferred |
| 217 | 0x76a65c | *((unique, 0x10000466, 8)) = (unique, 0x10000486, 8) |  | (const, 0x1b1, 4), (unique, 0x10000466, 8), (unique, 0x10000486, 8) | exact |
| 218 | 0x76a65c | (unique, 0x100001b6, 8) = ptrsub((const, 0x0, 8), (const, 0x92c1f0, 8)) | (unique, 0x100001b6, 8) | (const, 0x0, 8), (const, 0x92c1f0, 8) | inferred |
| 219 | 0x76a65c | (unique, 0x10000376, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000376, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 220 | 0x76a65c | (unique, 0x1000043e, 8) = ptrsub((unique, 0x10000376, 8), (const, 0x0, 8)) | (unique, 0x1000043e, 8) | (unique, 0x10000376, 8), (const, 0x0, 8) | inferred |
| 221 | 0x76a65c | (unique, 0x1000045e, 8) = ptrsub((unique, 0x1000043e, 8), (const, 0x0, 8)) | (unique, 0x1000045e, 8) | (unique, 0x1000043e, 8), (const, 0x0, 8) | inferred |
| 222 | 0x76a65c | (unique, 0x10000466, 8) = ptrsub((unique, 0x1000045e, 8), (const, 0x0, 8)) | (unique, 0x10000466, 8) | (unique, 0x1000045e, 8), (const, 0x0, 8) | inferred |
| 223 | 0x76a65c | (unique, 0x10000486, 8) = cast((unique, 0x100001b6, 8)) | (unique, 0x10000486, 8) | (unique, 0x100001b6, 8) | inferred |
| 224 | 0x76a660 | (ram, 0x319f60, 8)((unique, 0x23700, 8), (unique, 0x1000048e, 8)) |  | (ram, 0x319f60, 8), (unique, 0x23700, 8), (unique, 0x1000048e, 8) | inferred |
| 225 | 0x76a660 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x290, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x290, 4) | inferred |
| 226 | 0x76a660 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x290, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x290, 4) | inferred |
| 227 | 0x76a660 | (unique, 0x1000048e, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000048e, 8) | (register, 0x4000, 8) | inferred |
| 228 | 0x76a664 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 229 | 0x76a668 | (ram, 0x32b7f0, 8)((unique, 0x10000496, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x10000496, 8) | inferred |
| 230 | 0x76a668 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x299, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x299, 4) | inferred |
| 231 | 0x76a668 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x299, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x299, 4) | inferred |
| 232 | 0x76a668 | (unique, 0x10000496, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000496, 8) | (unique, 0x23700, 8) | inferred |
| 233 | 0x76a66c | (unique, 0x1000049e, 8) = ptrsub((const, 0x0, 8), (const, 0x932830, 8)) | (unique, 0x1000049e, 8) | (const, 0x0, 8), (const, 0x932830, 8) | inferred |
| 234 | 0x76a66c | (unique, 0x23700, 8) = cast((unique, 0x1000049e, 8)) | (unique, 0x23700, 8) | (unique, 0x1000049e, 8) | inferred |
| 235 | 0x76a674 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffed0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffed0, 8) | inferred |
| 236 | 0x76a678 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 237 | 0x76a690 | (ram, 0x3252d0, 8)((register, 0x4008, 8), (register, 0x4000, 8), (const, 0x1, 1), (unique, 0x100004a6, 8), (const, 0x0, 1), (unique, 0x100004ae, 8), (const, 0xffffffff, 4)) |  | (ram, 0x3252d0, 8), (register, 0x4008, 8), (register, 0x4000, 8), (... | inferred |
| 238 | 0x76a690 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x2b8, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x2b8, 4) | inferred |
| 239 | 0x76a690 | (stack, 0xffffffffffffff50, 8) = indirect((unique, 0x23700, 8), (const, 0x2b8, 4)) | (stack, 0xffffffffffffff50, 8) | (unique, 0x23700, 8), (const, 0x2b8, 4) | inferred |
| 240 | 0x76a690 | (unique, 0x100004a6, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100004a6, 8) | (unique, 0x23700, 8) | inferred |
| 241 | 0x76a690 | (unique, 0x100004ae, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100004ae, 8) | (unique, 0x23700, 8) | inferred |
| 242 | 0x76a694 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 243 | 0x76a698 | (ram, 0x330470, 8)((unique, 0x100004b6, 8)) |  | (ram, 0x330470, 8), (unique, 0x100004b6, 8) | inferred |
| 244 | 0x76a698 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x2c1, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x2c1, 4) | inferred |
| 245 | 0x76a698 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x2c1, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x2c1, 4) | inferred |
| 246 | 0x76a698 | (unique, 0x100004b6, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100004b6, 8) | (unique, 0x23700, 8) | inferred |
| 247 | 0x76a69c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffed0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffed0, 8) | inferred |
| 248 | 0x76a6a0 | (ram, 0x3274d0, 8)((unique, 0x23700, 8)) |  | (ram, 0x3274d0, 8), (unique, 0x23700, 8) | inferred |
| 249 | 0x76a6a0 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x2ca, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x2ca, 4) | inferred |
| 250 | 0x76a6a0 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x2ca, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x2ca, 4) | inferred |
| 251 | 0x76a6a4 | branch((ram, 0x76a6f0, 1)) |  | (ram, 0x76a6f0, 1) | inferred |
| 252 | 0x76a6a8 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 253 | 0x76a6a8 | (unique, 0x100003a6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003a6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 254 | 0x76a6a8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003a6, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100003a6, 8), (const, 0x8, 8) | inferred |
| 255 | 0x76a6ac | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffed0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffed0, 8) | inferred |
| 256 | 0x76a6b0 | (ram, 0x32c040, 8)((unique, 0x100004be, 8), (register, 0x4008, 8)) |  | (ram, 0x32c040, 8), (unique, 0x100004be, 8), (register, 0x4008, 8) | inferred |
| 257 | 0x76a6b0 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x2f1, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x2f1, 4) | inferred |
| 258 | 0x76a6b0 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x2f1, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x2f1, 4) | inferred |
| 259 | 0x76a6b0 | (unique, 0x100004be, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100004be, 8) | (unique, 0x23700, 8) | inferred |
| 260 | 0x76a6b4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 261 | 0x76a6b8 | (ram, 0x32b7f0, 8)((unique, 0x100004c6, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x100004c6, 8) | inferred |
| 262 | 0x76a6b8 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x2fa, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x2fa, 4) | inferred |
| 263 | 0x76a6b8 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x2fa, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x2fa, 4) | inferred |
| 264 | 0x76a6b8 | (unique, 0x100004c6, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100004c6, 8) | (unique, 0x23700, 8) | inferred |
| 265 | 0x76a6c0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffed0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffed0, 8) | inferred |
| 266 | 0x76a6c4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 267 | 0x76a6dc | (ram, 0x3252d0, 8)((register, 0x4008, 8), (register, 0x4000, 8), (const, 0x1, 1), (unique, 0x100004d6, 8), (const, 0x0, 1), (unique, 0x100004de, 8), (const, 0xffffffff, 4)) |  | (ram, 0x3252d0, 8), (register, 0x4008, 8), (register, 0x4000, 8), (... | inferred |
| 268 | 0x76a6dc | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x312, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x312, 4) | inferred |
| 269 | 0x76a6dc | (stack, 0xffffffffffffff50, 8) = indirect((unique, 0x10000476, 8), (const, 0x312, 4)) | (stack, 0xffffffffffffff50, 8) | (unique, 0x10000476, 8), (const, 0x312, 4) | inferred |
| 270 | 0x76a6dc | (unique, 0x10000476, 8) = copy((unique, 0x100004ce, 8)) | (unique, 0x10000476, 8) | (unique, 0x100004ce, 8) | inferred |
| 271 | 0x76a6dc | (unique, 0x100004ce, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100004ce, 8) | (unique, 0x23700, 8) | inferred |
| 272 | 0x76a6dc | (unique, 0x100004d6, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100004d6, 8) | (unique, 0x23700, 8) | inferred |
| 273 | 0x76a6dc | (unique, 0x100004de, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100004de, 8) | (unique, 0x23700, 8) | inferred |
| 274 | 0x76a6e0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 275 | 0x76a6e4 | (ram, 0x330470, 8)((unique, 0x100004e6, 8)) |  | (ram, 0x330470, 8), (unique, 0x100004e6, 8) | inferred |
| 276 | 0x76a6e4 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x31b, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x31b, 4) | inferred |
| 277 | 0x76a6e4 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x31b, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x31b, 4) | inferred |
| 278 | 0x76a6e4 | (unique, 0x100004e6, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100004e6, 8) | (unique, 0x23700, 8) | inferred |
| 279 | 0x76a6e8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffed0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffed0, 8) | inferred |
| 280 | 0x76a6ec | (ram, 0x3232f0, 8)((unique, 0x100004ee, 8)) |  | (ram, 0x3232f0, 8), (unique, 0x100004ee, 8) | inferred |
| 281 | 0x76a6ec | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x324, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x324, 4) | inferred |
| 282 | 0x76a6ec | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x324, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x324, 4) | inferred |
| 283 | 0x76a6ec | (unique, 0x100004ee, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100004ee, 8) | (unique, 0x23700, 8) | inferred |
| 284 | 0x76a6f0 | (unique, 0x22f00, 4) = (register, 0x40b0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40b0, 4), (const, 0x1, 4) | exact |
| 285 | 0x76a6f0 | (stack, 0xffffffffffffff40, 8) = phi((stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (st... | inferred |
| 286 | 0x76a6f0 | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (st... | inferred |
| 287 | 0x76a6f4 | (register, 0x108, 1) = int_notequal((unique, 0x22f00, 4), (const, 0x8, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (const, 0x8, 4) | inferred |
| 288 | 0x76a6f8 | if ((register, 0x108, 1)) goto (ram, 0x76a580, 1) |  | (ram, 0x76a580, 1), (register, 0x108, 1) | inferred |
| 289 | 0x76a700 | (register, 0x4000, 8) = (ram, 0x31a9c0, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x31a9c0, 8), (unique, 0x23700, 8) | inferred |
| 290 | 0x76a700 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x2e1, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x2e1, 4) | inferred |
| 291 | 0x76a700 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x2e1, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x2e1, 4) | inferred |
| 292 | 0x76a710 | (register, 0x4008, 4) = copy((const, 0x17, 4)) | (register, 0x4008, 4) | (const, 0x17, 4) | inferred |
| 293 | 0x76a714 | (ram, 0x329860, 8)((unique, 0x100001c6, 8), (register, 0x4008, 4), (unique, 0x10000546, 8)) |  | (ram, 0x329860, 8), (unique, 0x100001c6, 8), (register, 0x4008, 4),... | inferred |
| 294 | 0x76a714 | (register, 0x4010, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4010, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 295 | 0x76a714 | (register, 0x4008, 4) = phi((register, 0x4008, 4), (register, 0x4008, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (register, 0x4008, 4) | inferred |
| 296 | 0x76a714 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x13a, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x13a, 4) | inferred |
| 297 | 0x76a714 | (stack, 0xffffffffffffff40, 8) = phi((stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8) | inferred |
| 298 | 0x76a714 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x13a, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x13a, 4) | inferred |
| 299 | 0x76a714 | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8) | inferred |
| 300 | 0x76a714 | (unique, 0x100001c6, 8) = ptrsub((const, 0x0, 8), (const, 0xd8c180, 8)) | (unique, 0x100001c6, 8) | (const, 0x0, 8), (const, 0xd8c180, 8) | inferred |
| 301 | 0x76a714 | (unique, 0x10000546, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000546, 8) | (register, 0x4010, 8) | inferred |
| 302 | 0x76a73c | return  |  | (const, 0x0, 8) | inferred |
| 303 | 0x76a73c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -304 | local_130 | undefined8 | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined8 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined8 | local | 0 | 0 | 0 |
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
    BB0["Block 0\n0x76a38c\n0x76a3e0"]
    BB1["Block 1\n0x76a3e4\n0x76a3f0"]
    BB2["Block 2\n0x76a544\n0x76a57c"]
    BB3["Block 3\n0x76a580\n0x76a590"]
    BB4["Block 4\n0x76a594\n0x76a59c"]
    BB5["Block 5\n0x76a5a0\n0x76a5b0"]
    BB6["Block 6\n0x76a5b4\n0x76a5c8"]
    BB7["Block 7\n0x76a5cc\n0x76a6a4"]
    BB8["Block 8\n0x76a6a8\n0x76a6ec"]
    BB9["Block 9\n0x76a6f0\n0x76a6f8"]
    BB10["Block 10\n0x76a6fc\n0x76a710"]
    BB11["Block 11\n0x76a3f4\n0x76a410"]
    BB12["Block 12\n0x76a718\n0x76a73c"]
    BB13["Block 13\n0x76a414\n0x76a430"]
    BB14["Block 14\n0x76a434\n0x76a444"]
    BB15["Block 15\n0x76a448\n0x76a450"]
    BB16["Block 16\n0x76a454\n0x76a464"]
    BB17["Block 17\n0x76a468\n0x76a47c"]
    BB18["Block 18\n0x76a480\n0x76a4d0"]
    BB19["Block 19\n0x76a4d4\n0x76a518"]
    BB20["Block 20\n0x76a51c\n0x76a524"]
    BB21["Block 21\n0x76a528\n0x76a540"]
    BB22["Block 22\n0x76a714\n0x76a714"]
    BB23["Block 23\n0x76a718\n0x76a73c"]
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
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB8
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
    BB16 -->|"branch true"| BB18
    BB17 -->|"branch false"| BB19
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
| 0 | 0x76a38c | 0x76a3e0 | 0 | 2 |
| 1 | 0x76a3e4 | 0x76a3f0 | 1 | 2 |
| 2 | 0x76a544 | 0x76a57c | 1 | 1 |
| 3 | 0x76a580 | 0x76a590 | 2 | 2 |
| 4 | 0x76a594 | 0x76a59c | 1 | 2 |
| 5 | 0x76a5a0 | 0x76a5b0 | 1 | 2 |
| 6 | 0x76a5b4 | 0x76a5c8 | 1 | 2 |
| 7 | 0x76a5cc | 0x76a6a4 | 2 | 1 |
| 8 | 0x76a6a8 | 0x76a6ec | 1 | 1 |
| 9 | 0x76a6f0 | 0x76a6f8 | 4 | 2 |
| 10 | 0x76a6fc | 0x76a710 | 1 | 1 |
| 11 | 0x76a3f4 | 0x76a410 | 1 | 2 |
| 12 | 0x76a718 | 0x76a73c | 1 | 0 |
| 13 | 0x76a414 | 0x76a430 | 1 | 1 |
| 14 | 0x76a434 | 0x76a444 | 2 | 2 |
| 15 | 0x76a448 | 0x76a450 | 1 | 2 |
| 16 | 0x76a454 | 0x76a464 | 1 | 2 |
| 17 | 0x76a468 | 0x76a47c | 1 | 2 |
| 18 | 0x76a480 | 0x76a4d0 | 2 | 1 |
| 19 | 0x76a4d4 | 0x76a518 | 1 | 1 |
| 20 | 0x76a51c | 0x76a524 | 4 | 2 |
| 21 | 0x76a528 | 0x76a540 | 1 | 1 |
| 22 | 0x76a714 | 0x76a714 | 2 | 1 |
| 23 | 0x76a718 | 0x76a73c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 23 | **Edges:** 35

```mermaid
flowchart TD
    BB0["Block 0\n0x76a38c\n0x76a3e3"]
    BB1["Block 1\n0x76a3e4\n0x76a3f3"]
    BB2["Block 2\n0x76a3f4\n0x76a413"]
    BB3["Block 3\n0x76a414\n0x76a433"]
    BB4["Block 4\n0x76a434\n0x76a447"]
    BB5["Block 5\n0x76a448\n0x76a453"]
    BB6["Block 6\n0x76a454\n0x76a467"]
    BB7["Block 7\n0x76a468\n0x76a47f"]
    BB8["Block 8\n0x76a480\n0x76a4d3"]
    BB9["Block 9\n0x76a4d4\n0x76a51b"]
    BB10["Block 10\n0x76a51c\n0x76a527"]
    BB11["Block 11\n0x76a528\n0x76a543"]
    BB12["Block 12\n0x76a544\n0x76a57f"]
    BB13["Block 13\n0x76a580\n0x76a593"]
    BB14["Block 14\n0x76a594\n0x76a59f"]
    BB15["Block 15\n0x76a5a0\n0x76a5b3"]
    BB16["Block 16\n0x76a5b4\n0x76a5cb"]
    BB17["Block 17\n0x76a5cc\n0x76a6a7"]
    BB18["Block 18\n0x76a6a8\n0x76a6ef"]
    BB19["Block 19\n0x76a6f0\n0x76a6fb"]
    BB20["Block 20\n0x76a6fc\n0x76a713"]
    BB21["Block 21\n0x76a714\n0x76a717"]
    BB22["Block 22\n0x76a718\n0x76a73f"]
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
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB10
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
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB19
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB13
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x76a38c | 0x76a3e3 | 22 |
| 1 | 0x76a3e4 | 0x76a3f3 | 4 |
| 2 | 0x76a3f4 | 0x76a413 | 8 |
| 3 | 0x76a414 | 0x76a433 | 8 |
| 4 | 0x76a434 | 0x76a447 | 5 |
| 5 | 0x76a448 | 0x76a453 | 3 |
| 6 | 0x76a454 | 0x76a467 | 5 |
| 7 | 0x76a468 | 0x76a47f | 6 |
| 8 | 0x76a480 | 0x76a4d3 | 21 |
| 9 | 0x76a4d4 | 0x76a51b | 18 |
| 10 | 0x76a51c | 0x76a527 | 3 |
| 11 | 0x76a528 | 0x76a543 | 7 |
| 12 | 0x76a544 | 0x76a57f | 15 |
| 13 | 0x76a580 | 0x76a593 | 5 |
| 14 | 0x76a594 | 0x76a59f | 3 |
| 15 | 0x76a5a0 | 0x76a5b3 | 5 |
| 16 | 0x76a5b4 | 0x76a5cb | 6 |
| 17 | 0x76a5cc | 0x76a6a7 | 55 |
| 18 | 0x76a6a8 | 0x76a6ef | 18 |
| 19 | 0x76a6f0 | 0x76a6fb | 3 |
| 20 | 0x76a6fc | 0x76a713 | 6 |
| 21 | 0x76a714 | 0x76a717 | 1 |
| 22 | 0x76a718 | 0x76a73f | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 6 | 8 |
| 3 | 9 |
| 9 | 10 |
| 1 | 11 |
| 11 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 16 | 18 |
| 17 | 19 |
| 14 | 20 |
| 20 | 21 |
| 1 | 22 |
| 0 | 23 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pGroupIntelligence | CPedGroupIntelligence * |
| parameter | this | CTaskAllocatorKillThreatsBasicRandomG... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31ae60, 8) |
| call_arg | callee: (ram, 0x31ae60, 8) |
| call_arg | callee: (ram, 0x31a3b0, 8) |
| call_arg | callee: (ram, 0x327b70, 8) |
| call_arg | callee: (ram, 0x769e94, 8) |
| call_arg | callee: (ram, 0x328020, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x3230d0, 8) |
| call_arg | callee: (ram, 0x3230d0, 8) |
| call_arg | callee: (ram, 0x320f20, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| call_arg | callee: (ram, 0x3252d0, 8) |
| call_arg | callee: (ram, 0x330470, 8) |
| call_arg | callee: (ram, 0x3282e0, 8) |
| call_arg | callee: (ram, 0x325560, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| call_arg | callee: (ram, 0x3252d0, 8) |
| call_arg | callee: (ram, 0x330470, 8) |
| call_arg | callee: (ram, 0x3232f0, 8) |
| call_arg | callee: (ram, 0x31a9c0, 8) |
| call_arg | callee: (ram, 0x328020, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x3230d0, 8) |
| call_arg | callee: (ram, 0x3230d0, 8) |
| call_arg | callee: (ram, 0x32ed90, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x328040, 8) |
| call_arg | callee: (ram, 0x319f60, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |

## Call Graph

```mermaid
flowchart LR
    AllocateTasks["AllocateTasks"]
    FlushTasks_callee["FlushTasks"]
    AllocateTasks -->|"call"| FlushTasks_callee
    FlushTasks_callee["FlushTasks"]
    AllocateTasks -->|"call"| FlushTasks_callee
    GetPedsGroup_callee["GetPedsGroup"]
    AllocateTasks -->|"call"| GetPedsGroup_callee
    GetGroupId_callee["GetGroupId"]
    AllocateTasks -->|"call"| GetGroupId_callee
    ComputeClosestPeds_callee["ComputeClosestPeds"]
    AllocateTasks -->|"call"| ComputeClosestPeds_callee
    GetMember_callee["GetMember"]
    AllocateTasks -->|"call"| GetMember_callee
    IsPlayer_callee["IsPlayer"]
    AllocateTasks -->|"call"| IsPlayer_callee
    IsTypeMelee_callee["IsTypeMelee"]
    AllocateTasks -->|"call"| IsTypeMelee_callee
    IsTypeMelee_callee["IsTypeMelee"]
    AllocateTasks -->|"call"| IsTypeMelee_callee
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
    CTaskComplexSeekCoverUntilTargetDead_callee["CTaskComplexSeekCoverUntilTargetDead"]
    AllocateTasks -->|"call"| CTaskComplexSeekCoverUntilTargetDead_callee
    CTaskSimple_callee["CTaskSimple"]
    AllocateTasks -->|"call"| CTaskSimple_callee
    SetEventResponseTask_callee["SetEventResponseTask"]
    AllocateTasks -->|"call"| SetEventResponseTask_callee
    _CTask_callee["~CTask"]
    AllocateTasks -->|"call"| _CTask_callee
    _CTaskComplexSeekCoverUntilTargetDead_callee["~CTaskComplexSeekCoverUntilTargetDead"]
    AllocateTasks -->|"call"| _CTaskComplexSeekCoverUntilTargetDead_callee
    GetLeader_callee["GetLeader"]
    AllocateTasks -->|"call"| GetLeader_callee
    GetMember_callee["GetMember"]
    AllocateTasks -->|"call"| GetMember_callee
    IsPlayer_callee["IsPlayer"]
    AllocateTasks -->|"call"| IsPlayer_callee
    IsTypeMelee_callee["IsTypeMelee"]
    AllocateTasks -->|"call"| IsTypeMelee_callee
    IsTypeMelee_callee["IsTypeMelee"]
    AllocateTasks -->|"call"| IsTypeMelee_callee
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
    CTaskComplexSeekCoverUntilTargetDead_callee["CTaskComplexSeekCoverUntilTargetDead"]
    AllocateTasks -->|"call"| CTaskComplexSeekCoverUntilTargetDead_callee
    CTaskSimple_callee["CTaskSimple"]
    AllocateTasks -->|"call"| CTaskSimple_callee
    SetEventResponseTask_callee["SetEventResponseTask"]
    AllocateTasks -->|"call"| SetEventResponseTask_callee
    _CTask_callee["~CTask"]
    AllocateTasks -->|"call"| _CTask_callee
    _CTaskComplexSeekCoverUntilTargetDead_callee["~CTaskComplexSeekCoverUntilTargetDead"]
    AllocateTasks -->|"call"| _CTaskComplexSeekCoverUntilTargetDead_callee
    GetLeader_callee["GetLeader"]
    AllocateTasks -->|"call"| GetLeader_callee
    Add_callee["Add"]
    AllocateTasks -->|"call"| Add_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FlushTasks` | `CPedGroupIntelligence` | `0x31ae60` | `0x76a3c8` | No | Yes | FlushTasks |
| `FlushTasks` | `CPedGroupIntelligence` | `0x31ae60` | `0x76a3d8` | No | Yes | FlushTasks |
| `GetPedsGroup` | `CPedGroups` | `0x31a3b0` | `0x76a3ec` | No | Yes | GetPedsGroup |
| `GetGroupId` | `CPedGroups` | `0x327b70` | `0x76a3f4` | No | Yes | GetGroupId |
| `ComputeClosestPeds` | `CTaskAllocatorKillThreatsBasic` | `0x769e94` | `0x76a420` | No | No |  |
| `GetMember` | `CPedGroupMembership` | `0x328020` | `0x76a43c` | No | Yes | GetMember |
| `IsPlayer` | `CPed` | `0x328750` | `0x76a44c` | No | Yes | IsPlayer |
| `IsTypeMelee` | `CWeapon` | `0x3230d0` | `0x76a460` | No | Yes | IsTypeMelee |
| `IsTypeMelee` | `CWeapon` | `0x3230d0` | `0x76a478` | No | Yes | IsTypeMelee |
| `CTaskComplexKillPedGroupOnFoot` | `CTaskComplexKillPedGroupOnFoot` | `0x320f20` | `0x76a48c` | No | Yes | CTaskComplexKillPedGroupOnFoot |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x76a494` | No | Yes | CTaskSimple |
| `SetEventResponseTask` | `CPedGroupIntelligence` | `0x3252d0` | `0x76a4bc` | No | Yes | SetEventResponseTask |
| `~CTask` | `CTask` | `0x330470` | `0x76a4c4` | No | Yes | ~CTask |
| `~CTaskComplexKillPedGroupOnFoot` | `CTaskComplexKillPedGroupOnFoot` | `0x3282e0` | `0x76a4cc` | No | Yes | ~CTaskComplexKillPedGroupOnFoot |
| `CTaskComplexSeekCoverUntilTargetDead` | `CTaskComplexSeekCoverUntilTargetDead` | `0x325560` | `0x76a4dc` | No | Yes | CTaskComplexSeekCoverUntilTargetDead |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x76a4e4` | No | Yes | CTaskSimple |
| `SetEventResponseTask` | `CPedGroupIntelligence` | `0x3252d0` | `0x76a508` | No | Yes | SetEventResponseTask |
| `~CTask` | `CTask` | `0x330470` | `0x76a510` | No | Yes | ~CTask |
| `~CTaskComplexSeekCoverUntilTargetDead` | `CTaskComplexSeekCoverUntilTargetDead` | `0x3232f0` | `0x76a518` | No | Yes | ~CTaskComplexSeekCoverUntilTargetDead |
| `GetLeader` | `CPedGroupMembership` | `0x31a9c0` | `0x76a52c` | No | Yes | GetLeader |
| `GetMember` | `CPedGroupMembership` | `0x328020` | `0x76a588` | No | Yes | GetMember |
| `IsPlayer` | `CPed` | `0x328750` | `0x76a598` | No | Yes | IsPlayer |
| `IsTypeMelee` | `CWeapon` | `0x3230d0` | `0x76a5ac` | No | Yes | IsTypeMelee |
| `IsTypeMelee` | `CWeapon` | `0x3230d0` | `0x76a5c4` | No | Yes | IsTypeMelee |
| `CTaskComplexSequence` | `CTaskComplexSequence` | `0x32ed90` | `0x76a5d0` | No | Yes | CTaskComplexSequence |
| `operator_new` | `CTask` | `0x32c460` | `0x76a5d8` | No | Yes | operator_new |
| `CTaskComplexKillPedOnFoot` | `CTaskComplexKillPedOnFoot` | `0x328040` | `0x76a5f8` | No | Yes | CTaskComplexKillPedOnFoot |
| `AddTask` | `CTaskComplexSequence` | `0x319f60` | `0x76a604` | No | Yes | AddTask |
| `operator_new` | `CTask` | `0x32c460` | `0x76a60c` | No | Yes | operator_new |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x76a614` | No | Yes | rand |
| `CTaskSimpleRunTimedAnim` | `CTaskSimpleRunTimedAnim` | `0x32d110` | `0x76a650` | No | Yes | CTaskSimpleRunTimedAnim |
| `AddTask` | `CTaskComplexSequence` | `0x319f60` | `0x76a660` | No | Yes | AddTask |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x76a668` | No | Yes | CTaskSimple |
| `SetEventResponseTask` | `CPedGroupIntelligence` | `0x3252d0` | `0x76a690` | No | Yes | SetEventResponseTask |
| `~CTask` | `CTask` | `0x330470` | `0x76a698` | No | Yes | ~CTask |
| `~CTaskComplexSequence` | `CTaskComplexSequence` | `0x3274d0` | `0x76a6a0` | No | Yes | ~CTaskComplexSequence |
| `CTaskComplexSeekCoverUntilTargetDead` | `CTaskComplexSeekCoverUntilTargetDead` | `0x32c040` | `0x76a6b0` | No | Yes | CTaskComplexSeekCoverUntilTargetDead |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x76a6b8` | No | Yes | CTaskSimple |
| `SetEventResponseTask` | `CPedGroupIntelligence` | `0x3252d0` | `0x76a6dc` | No | Yes | SetEventResponseTask |
| `~CTask` | `CTask` | `0x330470` | `0x76a6e4` | No | Yes | ~CTask |
| `~CTaskComplexSeekCoverUntilTargetDead` | `CTaskComplexSeekCoverUntilTargetDead` | `0x3232f0` | `0x76a6ec` | No | Yes | ~CTaskComplexSeekCoverUntilTargetDead |
| `GetLeader` | `CPedGroupMembership` | `0x31a9c0` | `0x76a700` | No | Yes | GetLeader |
| `Add` | `CInterestingEvents` | `0x329860` | `0x76a714` | No | Yes | Add |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x884618` | — | — | INDIRECTION | No | Yes |
| `0x901c08` | — | — | DATA | No | Yes |
| `0x93bb18` | — | — | DATA | No | Yes |

## Class Context: `CTaskAllocatorKillThreatsBasicRandomGroup`

```mermaid
classDiagram
    class CTaskAllocatorKillThreatsBasicRandomGroup {
        CTaskAllocatorKillThreatsBasic super_CTaskAllocatorKillThreatsBasic
        virtual AllocateTasks()
        virtual ~CTaskAllocatorKillThreatsBasicRandomGroup()
        virtual GetType()
        virtual 0x0()
        virtual ~CTaskAllocatorKillThreatsBasic()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93baf8`
