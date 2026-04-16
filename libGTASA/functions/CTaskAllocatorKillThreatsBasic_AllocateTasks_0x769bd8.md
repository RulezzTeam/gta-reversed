# Function: `AllocateTasks`

> **Qualified Name:** `CTaskAllocatorKillThreatsBasic::AllocateTasks`

| Property | Value |
| -------- | ----- |
| **Address** | `0x769bd8` |
| **Signature** | `void AllocateTasks(CTaskAllocatorKillThreatsBasic * this, CPedGroupIntelligence * pGroupIntelligence)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskAllocatorKillThreatsBasic` |
| **Class** | `CTaskAllocatorKillThreatsBasic` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 175 |
| **Body Range** | `0x769bd8` .. `0x769e93` |

## Function Metadata

**Comment:**

taskallocator.cpp:525
DWARF DIE: 10a6eae
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void AllocateTasks(CTaskAllocatorKillThreatsBasic * this, CPedGroupIntelligence * pGroupIntelligence)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x769bd8
 * Qualified namespace: CTaskAllocatorKillThreatsBasic
 * Class / struct (namespace): CTaskAllocatorKillThreatsBasic
 * Signature: void AllocateTasks(CTaskAllocatorKillThreatsBasic * this, CPedGroupIntelligence * pGroupIntelligence)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FlushTasks @ 0x31ae60 | CPedGroupIntelligence
 * CALLEE: GetPedsGroup @ 0x31a3b0 | CPedGroups
 * CALLEE: GetGroupId @ 0x327b70 | CPedGroups
 * CALLEE: ComputeClosestPeds @ 0x769e94 | CTaskAllocatorKillThreatsBasic
 * CALLEE: GetMember @ 0x328020 | CPedGroupMembership
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: CTaskComplexKillPedGroupOnFoot @ 0x320f20 | CTaskComplexKillPedGroupOnFoot
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * CALLEE: SetEventResponseTask @ 0x3252d0 | CPedGroupIntelligence
 * CALLEE: ~CTask @ 0x330470 | CTask
 * CALLEE: ~CTaskComplexKillPedGroupOnFoot @ 0x3282e0 | CTaskComplexKillPedGroupOnFoot
 * CALLEE: GetLeader @ 0x31a9c0 | CPedGroupMembership
 * CALLEE: CTaskComplexSequence @ 0x32ed90 | CTaskComplexSequence
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplexKillPedOnFoot @ 0x328040 | CTaskComplexKillPedOnFoot
 * CALLEE: AddTask @ 0x319f60 | CTaskComplexSequence
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: CTaskSimpleRunTimedAnim @ 0x32d110 | CTaskSimpleRunTimedAnim
 * CALLEE: ~CTaskComplexSequence @ 0x3274d0 | CTaskComplexSequence
 * CALLEE: Add @ 0x329860 | CInterestingEvents
 * TYPE: CPedGroupMembership * | CPedGroupMembership
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: bool | bool
 * TYPE: CTaskAllocatorKillThreatsBasic * | CTaskAllocatorKillThreatsBasic
 * TYPE: /DWARF/TaskAttack.h/CTaskComplexKillPedGroupOnFoot
pack()
Structure CTaskComplexKillPedGroupOnFoot { | /DWARF/TaskAttack.h/CTaskComplexKillPedGroupOnFoot
pack()
Structure CTaskComplexKillPedGroupOnFoot {
   0   CTaskComplex   24   super_CTaskComplex   ""
   24   int   4   m_iGroupID   ""
   32   CPed *   8   m_pCurrentPed   ""
}
Length: 40 Alignment: 8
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
 * TYPE: EType | EType
 * TYPE: CTaskSimpleRunTimedAnim * | CTaskSimpleRunTimedAnim
 * TYPE: CPedGroup * | CPedGroup
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: CTaskComplexKillPedOnFoot * | CTaskComplexKillPedOnFoot
 * TYPE: CPed * | CPed
 * TYPE: CPedGroupIntelligence * | CPedGroupIntelligence
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CTaskSimpleRunTimedAnim": ignoring overlapping field "m_animGroup" */
/* taskallocator.cpp:525
   DWARF DIE: 10a6eae
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void AllocateTasks(CTaskAllocatorKillThreatsBasic * this,
   CPedGroupIntelligence * pGroupIntelligence) */

void __thiscall
CTaskAllocatorKillThreatsBasic::AllocateTasks
          (CTaskAllocatorKillThreatsBasic *this,CPedGroupIntelligence *pGroupIntelligence)

{
  CPedGroupMembership *this_00;
  bool bVar1;
  int32 iGroupID;
  uint uVar2;
  CPedGroup *pPedGroup;
  CPed *pCVar3;
  CTaskComplexKillPedOnFoot *this_01;
  CTaskSimpleRunTimedAnim *this_02;
  EType eType;
  int i;
  CPedGroup *group;
  long lVar4;
  CTaskComplexSequence local_128;
  CTask local_b8;
  CTaskComplexKillPedGroupOnFoot local_a8;
  
                    /* Unresolved local var: CPedGroup * pGroup@[???]
                       Unresolved local var: CPedGroupMembership * membership@[???]
                       Unresolved local var: CPedGroup * pThreatPedGroup@[???] */
  CPedGroupIntelligence::FlushTasks
            (pGroupIntelligence,pGroupIntelligence->m_pedTaskPairs,(CPed *)0x0);
  CPedGroupIntelligence::FlushTasks
            (pGroupIntelligence,pGroupIntelligence->m_secondaryPedTaskPairs,(CPed *)0x0);
  if (this->m_pThreatPed != (CPed *)0x0) {
    group = pGroupIntelligence->m_pPedGroup;
    this_00 = &group->m_membership;
    pPedGroup = CPedGroups::GetPedsGroup(this->m_pThreatPed);
    if (pPedGroup == (CPedGroup *)0x0) {
      i = 0;
      do {
                    /* Begin: lexical_block_3
                       Unresolved local var: int i@[???]
                       Begin: lexical_block_3_0
                       Unresolved local var: CPed * pMember@[???] */
        pCVar3 = CPedGroupMembership::GetMember(this_00,i);
        if ((pCVar3 != (CPed *)0x0) && (bVar1 = CPed::IsPlayer(pCVar3), !bVar1)) {
                    /* Begin: lexical_block_3_0_0
                       Unresolved local var: CTaskComplexSequence task@[???] */
          CTaskComplexSequence::CTaskComplexSequence(&local_128);
          this_01 = CTask::operator_new(0x50);
          CTaskComplexKillPedOnFoot::CTaskComplexKillPedOnFoot
                    (this_01,this->m_pThreatPed,-1,0,0,0,1);
          CTaskComplexSequence::AddTask(&local_128,(CTask *)this_01);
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
          CTaskComplexSequence::AddTask(&local_128,(CTask *)this_02);
                    /* Begin: inline void CTaskSimpleNone(CTaskSimpleNone * this) */
          CTaskSimple::CTaskSimple((CTaskSimple *)&local_a8);
          local_a8.super_CTaskComplex.super_CTask._vptr_CTask = (_func_int **)&PTR__CTask_00932830;
          CPedGroupIntelligence::SetEventResponseTask
                    (pGroupIntelligence,pCVar3,true,(CTask *)&local_128,false,(CTask *)&local_a8,-1)
          ;
          CTask::~CTask((CTask *)&local_a8);
          CTaskComplexSequence::~CTaskComplexSequence(&local_128);
        }
        i = i + 1;
      } while (i != 8);
      pCVar3 = CPedGroupMembership::GetLeader(this_00);
      eType = EGangAttackingPed;
    }
    else {
                    /* Begin: lexical_block_2
                       Unresolved local var: CPed *[8] pClosestPeds@[DW_OP_breg31(sp): +8]
                       Unresolved local var: int iGroupID@[???]
                       Unresolved local var: CPedGroup * pOtherGroup@[???]
                       Unresolved local var: int i@[???] */
      iGroupID = CPedGroups::GetGroupId(pPedGroup);
      if (CPedGroups::ms_groups + iGroupID == group) {
        return;
      }
      ComputeClosestPeds(group,CPedGroups::ms_groups + iGroupID,(CPed **)&local_128);
      lVar4 = 0;
      do {
                    /* Begin: lexical_block_2_0
                       Unresolved local var: CPed * pMember@[???] */
        pCVar3 = CPedGroupMembership::GetMember(this_00,(int)lVar4);
        if ((pCVar3 != (CPed *)0x0) && (bVar1 = CPed::IsPlayer(pCVar3), !bVar1)) {
                    /* Begin: lexical_block_2_0_0
                       Unresolved local var: CTaskComplexKillPedGroupOnFoot task@[???] */
          CTaskComplexKillPedGroupOnFoot::CTaskComplexKillPedGroupOnFoot
                    (&local_a8,iGroupID,(CPed *)local_128.m_tasks[lVar4 + -4]);
                    /* Begin: inline void CTaskSimpleNone(CTaskSimpleNone * this) */
          CTaskSimple::CTaskSimple((CTaskSimple *)&local_b8);
          local_b8._vptr_CTask = (_func_int **)&PTR__CTask_00932830;
          CPedGroupIntelligence::SetEventResponseTask
                    (pGroupIntelligence,pCVar3,true,(CTask *)&local_a8,false,&local_b8,-1);
          CTask::~CTask(&local_b8);
          CTaskComplexKillPedGroupOnFoot::~CTaskComplexKillPedGroupOnFoot(&local_a8);
        }
        lVar4 = lVar4 + 1;
      } while (lVar4 != 8);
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
| 0 | `0x769c08` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x769c14` | **CALL** | `` | `(ram, 0x31ae60, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 2 | `0x769c14` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x769c14` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x769c18` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x118, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x769c24` | **CALL** | `` | `(ram, 0x31ae60, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 6 | `0x769c24` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x769c24` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x769c28` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x769c28` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x769c2c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 11 | `0x769c2c` | **CBRANCH** | `` | `(ram, 0x769e6c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 12 | `0x769c30` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0x10000166, 8)` | Load value from memory address |
| 13 | `0x769c30` | **PTRSUB** | `(unique, 0x10000166, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x769c34` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x769c38` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a3b0, 8), (register, 0x4000, 8)` | Direct function call |
| 16 | `0x769c38` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x769c38` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x769c3c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 19 | `0x769c3c` | **CBRANCH** | `` | `(ram, 0x769d14, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 20 | `0x769c40` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x327b70, 8), (register, 0x4000, 8)` | Direct function call |
| 21 | `0x769c40` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x769c40` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x769c54` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 24 | `0x769c54` | **PTRSUB** | `(unique, 0x1000013e, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x769c54` | **PTRADD** | `(register, 0x4008, 8)` | `(unique, 0x1000013e, 8), (unique, 0x6db00, 8), (const, 0x4a0, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x769c58` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 8), (register, 0x40b0, 8)` | Integer equality comparison (==) |
| 27 | `0x769c5c` | **CBRANCH** | `` | `(ram, 0x769e6c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 28 | `0x769c60` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed8, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x769c6c` | **CALL** | `` | `(ram, 0x769e94, 8), (register, 0x40b0, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 30 | `0x769c6c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x769c6c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x769c6c` | **CAST** | `(unique, 0x100002b6, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 33 | `0x769c78` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 34 | `0x769c7c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x932830, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x769c80` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x769c80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x769c80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x769c88` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328020, 8), (unique, 0x23700, 8), (unique, 0x10000115, 4)` | Direct function call |
| 39 | `0x769c88` | **SUBPIECE** | `(unique, 0x10000115, 4)` | `(register, 0x40b0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 40 | `0x769c88` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x769c88` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x769c90` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 43 | `0x769c90` | **CBRANCH** | `` | `(ram, 0x769cec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 44 | `0x769c98` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4000, 8)` | Direct function call |
| 45 | `0x769c98` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x769c98` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x769c9c` | **CBRANCH** | `` | `(ram, 0x769cec, 1), (unique, 0x1000012b, 1)` | Conditional branch based on boolean condition |
| 48 | `0x769c9c` | **BOOL_NEGATE** | `(unique, 0x1000012b, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 49 | `0x769ca0` | **LOAD** | `(unique, 0x100002be, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 50 | `0x769ca0` | **PTRSUB** | `(unique, 0x10000196, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed8, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x769ca0` | **PTRSUB** | `(unique, 0x1000022e, 8)` | `(unique, 0x10000196, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x769ca0` | **INT_ADD** | `(unique, 0x10000246, 8)` | `(register, 0x40b0, 8), (const, 0xfffffffffffffffc, 8)` | Integer addition |
| 53 | `0x769ca0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000022e, 8), (unique, 0x10000246, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x769ca0` | **CAST** | `(register, 0x4010, 8)` | `(unique, 0x100002be, 8)` | Type cast without changing bit representation |
| 55 | `0x769ca4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x769cac` | **CALL** | `` | `(ram, 0x320f20, 8), (unique, 0x23700, 8), (register, 0x4000, 4), (reg...` | Direct function call |
| 57 | `0x769cac` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x769cac` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x769cb0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x769cb4` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x100002c6, 8)` | Direct function call |
| 61 | `0x769cb4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x769cb4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x769cb4` | **CAST** | `(unique, 0x100002c6, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 64 | `0x769cbc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x769cc0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x769cd8` | **CALL** | `` | `(ram, 0x3252d0, 8), (register, 0x4008, 8), (register, 0x4000, 8), (co...` | Direct function call |
| 67 | `0x769cd8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(unique, 0x10000266, 8), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x769cd8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x769cd8` | **COPY** | `(unique, 0x10000266, 8)` | `(unique, 0x100002ce, 8)` | Direct copy/assignment of a value |
| 70 | `0x769cd8` | **CAST** | `(unique, 0x100002ce, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 71 | `0x769cd8` | **CAST** | `(unique, 0x100002d6, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 72 | `0x769cdc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x769ce0` | **CALL** | `` | `(ram, 0x330470, 8), (unique, 0x23700, 8)` | Direct function call |
| 74 | `0x769ce0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x769ce0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x769ce4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x769ce8` | **CALL** | `` | `(ram, 0x3282e0, 8), (unique, 0x23700, 8)` | Direct function call |
| 78 | `0x769ce8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x769ce8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x769cec` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8)` | Integer addition |
| 81 | `0x769cec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x769cec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x769cf0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x8, 8)` | Integer inequality comparison (!=) |
| 84 | `0x769cf4` | **CBRANCH** | `` | `(ram, 0x769c80, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 85 | `0x769cfc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a9c0, 8), (unique, 0x23700, 8)` | Direct function call |
| 86 | `0x769cfc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x769cfc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x769d0c` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x18, 4)` | Direct copy/assignment of a value |
| 89 | `0x769d10` | **BRANCH** | `` | `(ram, 0x769e68, 1)` | Unconditional jump to target address |
| 90 | `0x769d3c` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 91 | `0x769d4c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x932830, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x769d50` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x769d50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x769d50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x769d58` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328020, 8), (unique, 0x23700, 8), (register, 0x40b0, 4)` | Direct function call |
| 96 | `0x769d58` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x769d58` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x769d60` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 99 | `0x769d60` | **CBRANCH** | `` | `(ram, 0x769e44, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 100 | `0x769d68` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4000, 8)` | Direct function call |
| 101 | `0x769d68` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x769d68` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x769d6c` | **CBRANCH** | `` | `(ram, 0x769e44, 1), (unique, 0x1000012d, 1)` | Conditional branch based on boolean condition |
| 104 | `0x769d6c` | **BOOL_NEGATE** | `(unique, 0x1000012d, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 105 | `0x769d70` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed8, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x769d74` | **CALL** | `` | `(ram, 0x32ed90, 8), (unique, 0x23700, 8)` | Direct function call |
| 107 | `0x769d74` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x769d74` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x769d7c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 110 | `0x769d7c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x769d7c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x769d80` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 113 | `0x769d80` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x769d9c` | **CALL** | `` | `(ram, 0x328040, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 115 | `0x769d9c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x769d9c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x769da0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed8, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x769da8` | **CALL** | `` | `(ram, 0x319f60, 8), (unique, 0x23700, 8), (unique, 0x10000276, 8)` | Direct function call |
| 119 | `0x769da8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x769da8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x769da8` | **CAST** | `(unique, 0x10000276, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 122 | `0x769db0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x40, 8)` | Direct function call |
| 123 | `0x769db0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x769db0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x769db8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 126 | `0x769db8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x769db8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x769dbc` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 129 | `0x769dc0` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 130 | `0x769dc4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 131 | `0x769dc8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x447a0000, 4)` | Floating-point multiplication |
| 132 | `0x769dcc` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 133 | `0x769dd0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x3e8, 4)` | Integer addition |
| 134 | `0x769df4` | **CALL** | `` | `(ram, 0x32d110, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 135 | `0x769df4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x769df4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x769df4` | **COPY** | `(unique, 0x1000012e, 8)` | `(const, 0x843c90, 8)` | Direct copy/assignment of a value |
| 138 | `0x769df8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed8, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x769e00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000025e, 8), (unique, 0x1000027e, 8)` | Store value to memory address |
| 140 | `0x769e00` | **PTRSUB** | `(unique, 0x10000136, 8)` | `(const, 0x0, 8), (const, 0x92c1f0, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x769e00` | **PTRSUB** | `(unique, 0x100001f6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x769e00` | **PTRSUB** | `(unique, 0x1000023e, 8)` | `(unique, 0x100001f6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x769e00` | **PTRSUB** | `(unique, 0x10000256, 8)` | `(unique, 0x1000023e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x769e00` | **PTRSUB** | `(unique, 0x1000025e, 8)` | `(unique, 0x10000256, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x769e00` | **CAST** | `(unique, 0x1000027e, 8)` | `(unique, 0x10000136, 8)` | Type cast without changing bit representation |
| 146 | `0x769e04` | **CALL** | `` | `(ram, 0x319f60, 8), (unique, 0x23700, 8), (unique, 0x10000286, 8)` | Direct function call |
| 147 | `0x769e04` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x769e04` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x769e04` | **CAST** | `(unique, 0x10000286, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 150 | `0x769e08` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x769e0c` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x1000028e, 8)` | Direct function call |
| 152 | `0x769e0c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x769e0c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x769e0c` | **CAST** | `(unique, 0x1000028e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 155 | `0x769e14` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed8, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x769e18` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x769e30` | **CALL** | `` | `(ram, 0x3252d0, 8), (register, 0x4008, 8), (register, 0x4000, 8), (co...` | Direct function call |
| 158 | `0x769e30` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x769e30` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(unique, 0x1000026e, 8), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x769e30` | **COPY** | `(unique, 0x1000026e, 8)` | `(unique, 0x10000296, 8)` | Direct copy/assignment of a value |
| 161 | `0x769e30` | **CAST** | `(unique, 0x10000296, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 162 | `0x769e30` | **CAST** | `(unique, 0x1000029e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 163 | `0x769e30` | **CAST** | `(unique, 0x100002a6, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 164 | `0x769e34` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x769e38` | **CALL** | `` | `(ram, 0x330470, 8), (unique, 0x100002ae, 8)` | Direct function call |
| 166 | `0x769e38` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x769e38` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x769e38` | **CAST** | `(unique, 0x100002ae, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 169 | `0x769e3c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed8, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x769e40` | **CALL** | `` | `(ram, 0x3274d0, 8), (unique, 0x23700, 8)` | Direct function call |
| 171 | `0x769e40` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x769e40` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x769e44` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b0, 4), (const, 0x1, 4)` | Integer addition |
| 174 | `0x769e44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x769e44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x769e48` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (const, 0x8, 4)` | Integer inequality comparison (!=) |
| 177 | `0x769e4c` | **CBRANCH** | `` | `(ram, 0x769d50, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 178 | `0x769e54` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a9c0, 8), (unique, 0x23700, 8)` | Direct function call |
| 179 | `0x769e54` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x769e54` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x769e64` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x17, 4)` | Direct copy/assignment of a value |
| 182 | `0x769e68` | **CALL** | `` | `(ram, 0x329860, 8), (unique, 0x10000146, 8), (register, 0x4008, 4), (...` | Direct function call |
| 183 | `0x769e68` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x769e68` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x769e68` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x769e68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x769e68` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x769e68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x769e68` | **PTRSUB** | `(unique, 0x10000146, 8)` | `(const, 0x0, 8), (const, 0xd8c180, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x769e68` | **CAST** | `(unique, 0x100002de, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 191 | `0x769e90` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 192 | `0x769e90` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this_00 | (unique, 0x23700, 8) | ? | — | 145 | 2898 | 2753 |
| iGroupID | (register, 0x4000, 4) | ? | — | 94 | 171 | 77 |
| bVar1 | (register, 0x4000, 1) | ? | — | 383 | 2888 | 2505 |
| bVar1 | (register, 0x4000, 1) | ? | — | 151 | 2886 | 2735 |
| this | (register, 0x4000, 8) | ? | — | 2896 | 2912 | 16 |
| local_a8 | (unique, 0x1000026e, 8) | ? | — | 2286 | 2930 | 644 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 2272 | 2272 | 0 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 2272 | 2273 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 2273 | 2274 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 2274 | 2306 | 32 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 2290 | 2291 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 2291 | 2304 | 13 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 2292 | 2304 | 12 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 2292 | 2303 | 11 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 2293 | 2303 | 10 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 2294 | 2295 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 2295 | 2296 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 2296 | 2297 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 2297 | 2298 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 2298 | 2303 | 5 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 2299 | 2304 | 5 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 2299 | 2302 | 3 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 2275 | 2306 | 31 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 2275 | 2305 | 30 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 2276 | 2305 | 29 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 2277 | 2278 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 2278 | 2279 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 2279 | 2280 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 2280 | 2281 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 2281 | 2282 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 2282 | 2283 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 2283 | 2284 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 2284 | 2285 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 2285 | 2285 | 0 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 2286 | 2287 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 2287 | 2288 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 2288 | 2305 | 17 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 2289 | 2306 | 17 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 2289 | 2302 | 13 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 2300 | 2300 | 0 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 2300 | 2302 | 2 |
| lVar4 | (unique, 0x23700, 8) | ? | — | 226 | 1427 | 1201 |
| lVar4 | (register, 0x40b0, 8) | ? | — | 226 | 2925 | 2699 |
| lVar4 | (register, 0x40b0, 8) | ? | — | 134 | 1427 | 1293 |
| local_b8 | (unique, 0x10000266, 8) | ? | — | 2260 | 2929 | 669 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 2236 | 2236 | 0 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 2236 | 2237 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 2237 | 2238 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 2238 | 2270 | 32 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 2254 | 2255 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 2255 | 2268 | 13 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 2256 | 2268 | 12 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 2256 | 2267 | 11 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 2257 | 2267 | 10 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 2258 | 2259 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 2259 | 2259 | 0 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 2260 | 2261 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 2261 | 2262 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 2262 | 2267 | 5 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 2263 | 2268 | 5 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 2263 | 2266 | 3 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 2239 | 2270 | 31 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 2239 | 2269 | 30 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 2240 | 2269 | 29 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 2241 | 2242 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 2242 | 2243 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 2243 | 2244 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 2244 | 2245 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 2245 | 2246 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 2246 | 2247 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 2247 | 2248 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 2248 | 2249 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 2249 | 2250 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 2250 | 2251 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 2251 | 2252 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 2252 | 2269 | 17 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 2253 | 2270 | 17 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 2253 | 2266 | 13 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 2264 | 2264 | 0 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 2264 | 2266 | 2 |
| eType | (register, 0x4008, 4) | ? | — | 254 | 2204 | 1950 |
| eType | (register, 0x4008, 4) | ? | — | 2203 | 2204 | 1 |
| eType | (register, 0x4008, 4) | ? | — | 2204 | 2205 | 1 |
| this_02 | (register, 0x4000, 8) | ? | — | 426 | 2933 | 2507 |
| group | (register, 0x40b0, 8) | ? | — | 81 | 2898 | 2817 |
| i | (unique, 0x22f00, 4) | ? | — | 538 | 2211 | 1673 |
| i | (register, 0x40b0, 4) | ? | — | 377 | 2211 | 1834 |
| i | (register, 0x40b0, 4) | ? | — | 2210 | 2211 | 1 |
| pPedGroup | (register, 0x4000, 8) | ? | — | 90 | 94 | 4 |
| uVar2 | (register, 0x4000, 4) | ? | — | 429 | 430 | 1 |
| this_01 | (register, 0x4000, 8) | ? | — | 400 | 2931 | 2531 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 377 | 516 | 139 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 244 | 1178 | 934 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 556 | 1178 | 622 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 145 | 204 | 59 |
| pCVar3 | (register, 0x4010, 8) | ? | — | 1178 | 2944 | 1766 |
| pGroupIntelligence | (register, 0x4008, 8) | ? | — | 64 | 2897 | 2833 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskAllocatorKillThreatsBasic * | 1 |
| pGroupIntelligence | CPedGroupIntelligence * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x769c80 | INDIRECT@0x769c88 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x769cec | MULTIEQUAL@0x769c80, INDIRECT@0x769cfc |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x769d50 | INDIRECT@0x769d58 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x769e44 | MULTIEQUAL@0x769d50, INDIRECT@0x769e54 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x769e68 | INDIRECT@0x769e68 |
| lVar4 | (register, 0x40b0, 8) | 0x769c80 | SUBPIECE@0x769c88, INT_ADD@0x769ca0, INT_ADD@0x769cec |
| local_b8 | (stack, 0xffffffffffffff48, 8) | 0x769c80 | INDIRECT@0x769c88 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | 0x769cec | MULTIEQUAL@0x769c80, INDIRECT@0x769cfc |
| local_b8 | (stack, 0xffffffffffffff48, 8) | 0x769d50 | INDIRECT@0x769d58 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | 0x769e44 | MULTIEQUAL@0x769d50, INDIRECT@0x769e54 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | 0x769e68 | INDIRECT@0x769e68 |
| eType | (register, 0x4008, 4) | 0x769e68 | CALL@0x769e68 |
| i | (register, 0x40b0, 4) | 0x769d50 | CALL@0x769d58, INT_ADD@0x769e44 |
| pCVar3 | (register, 0x4010, 8) | 0x769e68 | CAST@0x769e68 |

### SSA Def-Use Graph

Nodes: 97 | Edges: 226

## Decompiler AST

Nodes: 405 | Edges: 404

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x769bd8 | — |
| block_1 | BlockNode | B1 | 0x769c30 | — |
| block_2 | BlockNode | B2 | 0x769d14 | — |
| block_3 | BlockNode | B3 | 0x769d50 | — |
| block_4 | BlockNode | B4 | 0x769d64 | — |
| block_5 | BlockNode | B5 | 0x769d70 | — |
| block_6 | BlockNode | B6 | 0x769e44 | — |
| block_7 | BlockNode | B7 | 0x769e50 | — |
| block_8 | BlockNode | B8 | 0x769c40 | — |
| block_9 | BlockNode | B9 | 0x769e6c | — |
| block_10 | BlockNode | B10 | 0x769c60 | — |
| block_11 | BlockNode | B11 | 0x769c80 | — |
| block_12 | BlockNode | B12 | 0x769c94 | — |
| block_13 | BlockNode | B13 | 0x769ca0 | — |
| block_14 | BlockNode | B14 | 0x769cec | — |
| block_15 | BlockNode | B15 | 0x769cf8 | — |
| block_16 | BlockNode | B16 | 0x769e68 | — |
| block_17 | BlockNode | B17 | 0x769e6c | — |
| stmt_0 | StmtNode | assignment | 0x769c08 | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x18, 8) | — | — |
| stmt_2 | StmtNode | call | 0x769c14 | 1 |
| expr_3 | ExprNode | None (ram, 0x31ae60, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_4 | StmtNode | assignment | 0x769c14 | 2 |
| expr_5 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (const, 0x40, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x769c14 | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0x40, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x769c18 | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x118, 8) | — | — |
| stmt_10 | StmtNode | call | 0x769c24 | 5 |
| expr_11 | ExprNode | None (ram, 0x31ae60, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_12 | StmtNode | assignment | 0x769c24 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (const, 0x4b, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x769c24 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0x4b, 4) | — | — |
| stmt_16 | StmtNode | load | 0x769c28 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x769c28 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x769c2c | 10 |
| expr_21 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x769c2c | 11 |
| expr_23 | ExprNode | None (ram, 0x769e6c, 1), (unique, 0x31600, 1) | — | — |
| stmt_24 | StmtNode | load | 0x769c30 | 12 |
| expr_25 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0x10000166, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x769c30 | 13 |
| expr_27 | ExprNode | (unique, 0x10000166, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x769c34 | 14 |
| expr_29 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x10, 8) | — | — |
| stmt_30 | StmtNode | call | 0x769c38 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (ram, 0x31a3b0, 8), (register, 0x4000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x769c38 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (const, 0x5a, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x769c38 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0x5a, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x769c3c | 18 |
| expr_37 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x769c3c | 19 |
| expr_39 | ExprNode | None (ram, 0x769d14, 1), (unique, 0x31600, 1) | — | — |
| stmt_40 | StmtNode | call | 0x769c40 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 4) (ram, 0x327b70, 8), (register, 0x4000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x769c40 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (const, 0x5e, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x769c40 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0x5e, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x769c54 | 23 |
| expr_47 | ExprNode | (unique, 0x6db00, 8) (register, 0x4000, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x769c54 | 24 |
| expr_49 | ExprNode | (unique, 0x1000013e, 8) (const, 0x0, 8), (const, 0xd89c20, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x769c54 | 25 |
| expr_51 | ExprNode | (register, 0x4008, 8) (unique, 0x1000013e, 8), (unique, 0x6db00, 8), (const, ... | — | — |
| stmt_52 | StmtNode | assignment | 0x769c58 | 26 |
| expr_53 | ExprNode | (register, 0x108, 1) (register, 0x4008, 8), (register, 0x40b0, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x769c5c | 27 |
| expr_55 | ExprNode | None (ram, 0x769e6c, 1), (register, 0x108, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x769c60 | 28 |
| expr_57 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffed8, 8) | — | — |
| stmt_58 | StmtNode | call | 0x769c6c | 29 |
| expr_59 | ExprNode | None (ram, 0x769e94, 8), (register, 0x40b0, 8), (register, 0x4008, 8), (uniqu... | — | — |
| stmt_60 | StmtNode | assignment | 0x769c6c | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (const, 0x82, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x769c6c | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0x82, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x769c6c | 32 |
| expr_65 | ExprNode | (unique, 0x100002b6, 8) (unique, 0x23700, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x769c78 | 33 |
| expr_67 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x769c7c | 34 |
| expr_69 | ExprNode | (unique, 0x23700, 8) (const, 0x0, 8), (const, 0x932830, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x769c80 | 35 |
| expr_71 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x769c80 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (stack, 0xffff... | — | — |
| stmt_74 | StmtNode | assignment | 0x769c80 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (stack, 0xffff... | — | — |
| stmt_76 | StmtNode | call | 0x769c88 | 38 |
| expr_77 | ExprNode | (register, 0x4000, 8) (ram, 0x328020, 8), (unique, 0x23700, 8), (unique, 0x10... | — | — |
| stmt_78 | StmtNode | assignment | 0x769c88 | 39 |
| expr_79 | ExprNode | (unique, 0x10000115, 4) (register, 0x40b0, 8), (const, 0x0, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x769c88 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (const, 0x91, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x769c88 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0x91, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x769c90 | 42 |
| expr_85 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | branch | 0x769c90 | 43 |
| expr_87 | ExprNode | None (ram, 0x769cec, 1), (unique, 0x31600, 1) | — | — |
| stmt_88 | StmtNode | call | 0x769c98 | 44 |
| expr_89 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4000, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x769c98 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (const, 0x97, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x769c98 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0x97, 4) | — | — |
| stmt_94 | StmtNode | branch | 0x769c9c | 47 |
| expr_95 | ExprNode | None (ram, 0x769cec, 1), (unique, 0x1000012b, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x769c9c | 48 |
| expr_97 | ExprNode | (unique, 0x1000012b, 1) (register, 0x4000, 1) | — | — |
| stmt_98 | StmtNode | load | 0x769ca0 | 49 |
| expr_99 | ExprNode | (unique, 0x100002be, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x769ca0 | 50 |
| expr_101 | ExprNode | (unique, 0x10000196, 8) (register, 0x8, 8), (const, 0xfffffffffffffed8, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x769ca0 | 51 |
| expr_103 | ExprNode | (unique, 0x1000022e, 8) (unique, 0x10000196, 8), (const, 0x20, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x769ca0 | 52 |
| expr_105 | ExprNode | (unique, 0x10000246, 8) (register, 0x40b0, 8), (const, 0xfffffffffffffffc, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x769ca0 | 53 |
| expr_107 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000022e, 8), (unique, 0x10000246, 8), (const,... | — | — |
| stmt_108 | StmtNode | assignment | 0x769ca0 | 54 |
| expr_109 | ExprNode | (register, 0x4010, 8) (unique, 0x100002be, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x769ca4 | 55 |
| expr_111 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | — | — |
| stmt_112 | StmtNode | call | 0x769cac | 56 |
| expr_113 | ExprNode | None (ram, 0x320f20, 8), (unique, 0x23700, 8), (register, 0x4000, 4), (regist... | — | — |
| stmt_114 | StmtNode | assignment | 0x769cac | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (const, 0xab, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x769cac | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0xab, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x769cb0 | 59 |
| expr_119 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff48, 8) | — | — |
| stmt_120 | StmtNode | call | 0x769cb4 | 60 |
| expr_121 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x100002c6, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x769cb4 | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (const, 0xb4, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x769cb4 | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0xb4, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x769cb4 | 63 |
| expr_127 | ExprNode | (unique, 0x100002c6, 8) (unique, 0x23700, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x769cbc | 64 |
| expr_129 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x769cc0 | 65 |
| expr_131 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff48, 8) | — | — |
| stmt_132 | StmtNode | call | 0x769cd8 | 66 |
| expr_133 | ExprNode | None (ram, 0x3252d0, 8), (register, 0x4008, 8), (register, 0x4000, 8), (const... | — | — |
| stmt_134 | StmtNode | assignment | 0x769cd8 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffff48, 8) (unique, 0x10000266, 8), (const, 0xcc, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x769cd8 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0xcc, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x769cd8 | 69 |
| expr_139 | ExprNode | (unique, 0x10000266, 8) (unique, 0x100002ce, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x769cd8 | 70 |
| expr_141 | ExprNode | (unique, 0x100002ce, 8) (unique, 0x23700, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x769cd8 | 71 |
| expr_143 | ExprNode | (unique, 0x100002d6, 8) (unique, 0x23700, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x769cdc | 72 |
| expr_145 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff48, 8) | — | — |
| stmt_146 | StmtNode | call | 0x769ce0 | 73 |
| expr_147 | ExprNode | None (ram, 0x330470, 8), (unique, 0x23700, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x769ce0 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (const, 0xd5, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x769ce0 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0xd5, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x769ce4 | 76 |
| expr_153 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | — | — |
| stmt_154 | StmtNode | call | 0x769ce8 | 77 |
| expr_155 | ExprNode | None (ram, 0x3282e0, 8), (unique, 0x23700, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x769ce8 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (const, 0xde, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x769ce8 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0xde, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x769cec | 80 |
| expr_161 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x1, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x769cec | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (stack, 0xffff... | — | — |
| stmt_164 | StmtNode | assignment | 0x769cec | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (stack, 0xffff... | — | — |
| stmt_166 | StmtNode | assignment | 0x769cf0 | 83 |
| expr_167 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x8, 8) | — | — |
| stmt_168 | StmtNode | branch | 0x769cf4 | 84 |
| expr_169 | ExprNode | None (ram, 0x769c80, 1), (register, 0x108, 1) | — | — |
| stmt_170 | StmtNode | call | 0x769cfc | 85 |
| expr_171 | ExprNode | (register, 0x4000, 8) (ram, 0x31a9c0, 8), (unique, 0x23700, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x769cfc | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (const, 0xf4, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x769cfc | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0xf4, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x769d0c | 88 |
| expr_177 | ExprNode | (register, 0x4008, 4) (const, 0x18, 4) | — | — |
| stmt_178 | StmtNode | branch | 0x769d10 | 89 |
| expr_179 | ExprNode | None (ram, 0x769e68, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x769d3c | 90 |
| expr_181 | ExprNode | (register, 0x40b0, 4) (const, 0x0, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x769d4c | 91 |
| expr_183 | ExprNode | (unique, 0x23700, 8) (const, 0x0, 8), (const, 0x932830, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x769d50 | 92 |
| expr_185 | ExprNode | (register, 0x40b0, 4) (register, 0x40b0, 4), (unique, 0x22f00, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x769d50 | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (stack, 0xffff... | — | — |
| stmt_188 | StmtNode | assignment | 0x769d50 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (stack, 0xffff... | — | — |
| stmt_190 | StmtNode | call | 0x769d58 | 95 |
| expr_191 | ExprNode | (register, 0x4000, 8) (ram, 0x328020, 8), (unique, 0x23700, 8), (register, 0x... | — | — |
| stmt_192 | StmtNode | assignment | 0x769d58 | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (const, 0x179, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x769d58 | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0x179, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x769d60 | 98 |
| expr_197 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | branch | 0x769d60 | 99 |
| expr_199 | ExprNode | None (ram, 0x769e44, 1), (unique, 0x31600, 1) | — | — |
| stmt_200 | StmtNode | call | 0x769d68 | 100 |
| expr_201 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4000, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x769d68 | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (const, 0x17f, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x769d68 | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0x17f, 4) | — | — |
| stmt_206 | StmtNode | branch | 0x769d6c | 103 |
| expr_207 | ExprNode | None (ram, 0x769e44, 1), (unique, 0x1000012d, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x769d6c | 104 |
| expr_209 | ExprNode | (unique, 0x1000012d, 1) (register, 0x4000, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x769d70 | 105 |
| expr_211 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffed8, 8) | — | — |
| stmt_212 | StmtNode | call | 0x769d74 | 106 |
| expr_213 | ExprNode | None (ram, 0x32ed90, 8), (unique, 0x23700, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x769d74 | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (const, 0x18d, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x769d74 | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0x18d, 4) | — | — |
| stmt_218 | StmtNode | call | 0x769d7c | 109 |
| expr_219 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x50, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x769d7c | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (const, 0x190, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x769d7c | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0x190, 4) | — | — |
| stmt_224 | StmtNode | load | 0x769d80 | 112 |
| expr_225 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x769d80 | 113 |
| expr_227 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_228 | StmtNode | call | 0x769d9c | 114 |
| expr_229 | ExprNode | None (ram, 0x328040, 8), (register, 0x4000, 8), (register, 0x4008, 8), (const... | — | — |
| stmt_230 | StmtNode | assignment | 0x769d9c | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (const, 0x19d, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x769d9c | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0x19d, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x769da0 | 117 |
| expr_235 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffed8, 8) | — | — |
| stmt_236 | StmtNode | call | 0x769da8 | 118 |
| expr_237 | ExprNode | None (ram, 0x319f60, 8), (unique, 0x23700, 8), (unique, 0x10000276, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x769da8 | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (const, 0x1a7, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x769da8 | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0x1a7, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x769da8 | 121 |
| expr_243 | ExprNode | (unique, 0x10000276, 8) (register, 0x4000, 8) | — | — |
| stmt_244 | StmtNode | call | 0x769db0 | 122 |
| expr_245 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x40, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x769db0 | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (const, 0x1aa, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x769db0 | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0x1aa, 4) | — | — |
| stmt_250 | StmtNode | call | 0x769db8 | 125 |
| expr_251 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x769db8 | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (const, 0x1ad, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x769db8 | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0x1ad, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x769dbc | 128 |
| expr_257 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x769dc0 | 129 |
| expr_259 | ExprNode | (register, 0x5000, 4) (unique, 0x24300, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x769dc4 | 130 |
| expr_261 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x37800000, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x769dc8 | 131 |
| expr_263 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x447a0000, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x769dcc | 132 |
| expr_265 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x769dd0 | 133 |
| expr_267 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x3e8, 4) | — | — |
| stmt_268 | StmtNode | call | 0x769df4 | 134 |
| expr_269 | ExprNode | None (ram, 0x32d110, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0x9,... | — | — |
| stmt_270 | StmtNode | assignment | 0x769df4 | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (const, 0x1d7, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x769df4 | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0x1d7, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x769df4 | 137 |
| expr_275 | ExprNode | (unique, 0x1000012e, 8) (const, 0x843c90, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x769df8 | 138 |
| expr_277 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffed8, 8) | — | — |
| stmt_278 | StmtNode | store | 0x769e00 | 139 |
| expr_279 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000025e, 8), (unique, 0x1000027e, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x769e00 | 140 |
| expr_281 | ExprNode | (unique, 0x10000136, 8) (const, 0x0, 8), (const, 0x92c1f0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x769e00 | 141 |
| expr_283 | ExprNode | (unique, 0x100001f6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x769e00 | 142 |
| expr_285 | ExprNode | (unique, 0x1000023e, 8) (unique, 0x100001f6, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x769e00 | 143 |
| expr_287 | ExprNode | (unique, 0x10000256, 8) (unique, 0x1000023e, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x769e00 | 144 |
| expr_289 | ExprNode | (unique, 0x1000025e, 8) (unique, 0x10000256, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x769e00 | 145 |
| expr_291 | ExprNode | (unique, 0x1000027e, 8) (unique, 0x10000136, 8) | — | — |
| stmt_292 | StmtNode | call | 0x769e04 | 146 |
| expr_293 | ExprNode | None (ram, 0x319f60, 8), (unique, 0x23700, 8), (unique, 0x10000286, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x769e04 | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (const, 0x1e3, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x769e04 | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0x1e3, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x769e04 | 149 |
| expr_299 | ExprNode | (unique, 0x10000286, 8) (register, 0x4000, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x769e08 | 150 |
| expr_301 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | — | — |
| stmt_302 | StmtNode | call | 0x769e0c | 151 |
| expr_303 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x1000028e, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x769e0c | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (const, 0x1ec, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x769e0c | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0x1ec, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x769e0c | 154 |
| expr_309 | ExprNode | (unique, 0x1000028e, 8) (unique, 0x23700, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x769e14 | 155 |
| expr_311 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffed8, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x769e18 | 156 |
| expr_313 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | — | — |
| stmt_314 | StmtNode | call | 0x769e30 | 157 |
| expr_315 | ExprNode | None (ram, 0x3252d0, 8), (register, 0x4008, 8), (register, 0x4000, 8), (const... | — | — |
| stmt_316 | StmtNode | assignment | 0x769e30 | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (const, 0x204, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x769e30 | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffff58, 8) (unique, 0x1000026e, 8), (const, 0x204, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x769e30 | 160 |
| expr_321 | ExprNode | (unique, 0x1000026e, 8) (unique, 0x10000296, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x769e30 | 161 |
| expr_323 | ExprNode | (unique, 0x10000296, 8) (unique, 0x23700, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x769e30 | 162 |
| expr_325 | ExprNode | (unique, 0x1000029e, 8) (unique, 0x23700, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x769e30 | 163 |
| expr_327 | ExprNode | (unique, 0x100002a6, 8) (unique, 0x23700, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x769e34 | 164 |
| expr_329 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | — | — |
| stmt_330 | StmtNode | call | 0x769e38 | 165 |
| expr_331 | ExprNode | None (ram, 0x330470, 8), (unique, 0x100002ae, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x769e38 | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (const, 0x20d, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x769e38 | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0x20d, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x769e38 | 168 |
| expr_337 | ExprNode | (unique, 0x100002ae, 8) (unique, 0x23700, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x769e3c | 169 |
| expr_339 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffed8, 8) | — | — |
| stmt_340 | StmtNode | call | 0x769e40 | 170 |
| expr_341 | ExprNode | None (ram, 0x3274d0, 8), (unique, 0x23700, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x769e40 | 171 |
| expr_343 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (const, 0x216, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x769e40 | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0x216, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x769e44 | 173 |
| expr_347 | ExprNode | (unique, 0x22f00, 4) (register, 0x40b0, 4), (const, 0x1, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x769e44 | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (stack, 0xffff... | — | — |
| stmt_350 | StmtNode | assignment | 0x769e44 | 175 |
| expr_351 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (stack, 0xffff... | — | — |
| stmt_352 | StmtNode | assignment | 0x769e48 | 176 |
| expr_353 | ExprNode | (register, 0x108, 1) (unique, 0x22f00, 4), (const, 0x8, 4) | — | — |
| stmt_354 | StmtNode | branch | 0x769e4c | 177 |
| expr_355 | ExprNode | None (ram, 0x769d50, 1), (register, 0x108, 1) | — | — |
| stmt_356 | StmtNode | call | 0x769e54 | 178 |
| expr_357 | ExprNode | (register, 0x4000, 8) (ram, 0x31a9c0, 8), (unique, 0x23700, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x769e54 | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (const, 0x22c, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x769e54 | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0x22c, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x769e64 | 181 |
| expr_363 | ExprNode | (register, 0x4008, 4) (const, 0x17, 4) | — | — |
| stmt_364 | StmtNode | call | 0x769e68 | 182 |
| expr_365 | ExprNode | None (ram, 0x329860, 8), (unique, 0x10000146, 8), (register, 0x4008, 4), (uni... | — | — |
| stmt_366 | StmtNode | assignment | 0x769e68 | 183 |
| expr_367 | ExprNode | (register, 0x4010, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x769e68 | 184 |
| expr_369 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 4), (register, 0x4008, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x769e68 | 185 |
| expr_371 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (const, 0xfe, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x769e68 | 186 |
| expr_373 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (stack, 0xffff... | — | — |
| stmt_374 | StmtNode | assignment | 0x769e68 | 187 |
| expr_375 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0xfe, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x769e68 | 188 |
| expr_377 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (stack, 0xffff... | — | — |
| stmt_378 | StmtNode | assignment | 0x769e68 | 189 |
| expr_379 | ExprNode | (unique, 0x10000146, 8) (const, 0x0, 8), (const, 0xd8c180, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x769e68 | 190 |
| expr_381 | ExprNode | (unique, 0x100002de, 8) (register, 0x4010, 8) | — | — |
| stmt_382 | StmtNode | return | 0x769e90 | 191 |
| expr_383 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_384 | StmtNode | return | 0x769e90 | 192 |
| expr_385 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x769c08 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x18, 8) | inferred |
| 1 | 0x769c14 | (ram, 0x31ae60, 8)((register, 0x4008, 8), (unique, 0x23700, 8), (const, 0x0, 8)) |  | (ram, 0x31ae60, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (c... | inferred |
| 2 | 0x769c14 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x40, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x40, 4) | inferred |
| 3 | 0x769c14 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x40, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x40, 4) | inferred |
| 4 | 0x769c18 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x118, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x118, 8) | inferred |
| 5 | 0x769c24 | (ram, 0x31ae60, 8)((register, 0x4008, 8), (unique, 0x23700, 8), (const, 0x0, 8)) |  | (ram, 0x31ae60, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (c... | inferred |
| 6 | 0x769c24 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x4b, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x4b, 4) | inferred |
| 7 | 0x769c24 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x4b, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x4b, 4) | inferred |
| 8 | 0x769c28 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x769c28 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 10 | 0x769c2c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x769c2c | if ((unique, 0x31600, 1)) goto (ram, 0x769e6c, 1) |  | (ram, 0x769e6c, 1), (unique, 0x31600, 1) | inferred |
| 12 | 0x769c30 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0x10000166, 8) | exact |
| 13 | 0x769c30 | (unique, 0x10000166, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000166, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 14 | 0x769c34 | (unique, 0x23700, 8) = ptrsub((register, 0x40b0, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x10, 8) | inferred |
| 15 | 0x769c38 | (register, 0x4000, 8) = (ram, 0x31a3b0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31a3b0, 8), (register, 0x4000, 8) | inferred |
| 16 | 0x769c38 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x5a, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x5a, 4) | inferred |
| 17 | 0x769c38 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x5a, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x5a, 4) | inferred |
| 18 | 0x769c3c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x769c3c | if ((unique, 0x31600, 1)) goto (ram, 0x769d14, 1) |  | (ram, 0x769d14, 1), (unique, 0x31600, 1) | inferred |
| 20 | 0x769c40 | (register, 0x4000, 4) = (ram, 0x327b70, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x327b70, 8), (register, 0x4000, 8) | inferred |
| 21 | 0x769c40 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x5e, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x5e, 4) | inferred |
| 22 | 0x769c40 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x5e, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x5e, 4) | inferred |
| 23 | 0x769c54 | (unique, 0x6db00, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x6db00, 8) | (register, 0x4000, 4) | inferred |
| 24 | 0x769c54 | (unique, 0x1000013e, 8) = ptrsub((const, 0x0, 8), (const, 0xd89c20, 8)) | (unique, 0x1000013e, 8) | (const, 0x0, 8), (const, 0xd89c20, 8) | inferred |
| 25 | 0x769c54 | (register, 0x4008, 8) = ptradd((unique, 0x1000013e, 8), (unique, 0x6db00, 8), (const, 0x4a0, 8)) | (register, 0x4008, 8) | (unique, 0x1000013e, 8), (unique, 0x6db00, 8), (const, 0x4a0, 8) | inferred |
| 26 | 0x769c58 | (register, 0x108, 1) = int_equal((register, 0x4008, 8), (register, 0x40b0, 8)) | (register, 0x108, 1) | (register, 0x4008, 8), (register, 0x40b0, 8) | inferred |
| 27 | 0x769c5c | if ((register, 0x108, 1)) goto (ram, 0x769e6c, 1) |  | (ram, 0x769e6c, 1), (register, 0x108, 1) | inferred |
| 28 | 0x769c60 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffed8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffed8, 8) | inferred |
| 29 | 0x769c6c | (ram, 0x769e94, 8)((register, 0x40b0, 8), (register, 0x4008, 8), (unique, 0x100002b6, 8)) |  | (ram, 0x769e94, 8), (register, 0x40b0, 8), (register, 0x4008, 8), (... | inferred |
| 30 | 0x769c6c | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x82, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x82, 4) | inferred |
| 31 | 0x769c6c | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x82, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x82, 4) | inferred |
| 32 | 0x769c6c | (unique, 0x100002b6, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002b6, 8) | (unique, 0x23700, 8) | inferred |
| 33 | 0x769c78 | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 34 | 0x769c7c | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0x932830, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0x932830, 8) | inferred |
| 35 | 0x769c80 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 36 | 0x769c80 | (stack, 0xffffffffffffff48, 8) = phi((stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8) | inferred |
| 37 | 0x769c80 | (stack, 0xffffffffffffff58, 8) = phi((stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8) | inferred |
| 38 | 0x769c88 | (register, 0x4000, 8) = (ram, 0x328020, 8)((unique, 0x23700, 8), (unique, 0x10000115, 4)) | (register, 0x4000, 8) | (ram, 0x328020, 8), (unique, 0x23700, 8), (unique, 0x10000115, 4) | inferred |
| 39 | 0x769c88 | (unique, 0x10000115, 4) = subpiece((register, 0x40b0, 8), (const, 0x0, 4)) | (unique, 0x10000115, 4) | (register, 0x40b0, 8), (const, 0x0, 4) | inferred |
| 40 | 0x769c88 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x91, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x91, 4) | inferred |
| 41 | 0x769c88 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x91, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x91, 4) | inferred |
| 42 | 0x769c90 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 43 | 0x769c90 | if ((unique, 0x31600, 1)) goto (ram, 0x769cec, 1) |  | (ram, 0x769cec, 1), (unique, 0x31600, 1) | inferred |
| 44 | 0x769c98 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4000, 8) | inferred |
| 45 | 0x769c98 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x97, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x97, 4) | inferred |
| 46 | 0x769c98 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x97, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x97, 4) | inferred |
| 47 | 0x769c9c | if ((unique, 0x1000012b, 1)) goto (ram, 0x769cec, 1) |  | (ram, 0x769cec, 1), (unique, 0x1000012b, 1) | inferred |
| 48 | 0x769c9c | (unique, 0x1000012b, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x1000012b, 1) | (register, 0x4000, 1) | inferred |
| 49 | 0x769ca0 | (unique, 0x100002be, 8) = *((const, 0x1b1, 4)) | (unique, 0x100002be, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 50 | 0x769ca0 | (unique, 0x10000196, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffed8, 8)) | (unique, 0x10000196, 8) | (register, 0x8, 8), (const, 0xfffffffffffffed8, 8) | inferred |
| 51 | 0x769ca0 | (unique, 0x1000022e, 8) = ptrsub((unique, 0x10000196, 8), (const, 0x20, 8)) | (unique, 0x1000022e, 8) | (unique, 0x10000196, 8), (const, 0x20, 8) | inferred |
| 52 | 0x769ca0 | (unique, 0x10000246, 8) = (register, 0x40b0, 8) + (const, 0xfffffffffffffffc, 8) | (unique, 0x10000246, 8) | (register, 0x40b0, 8), (const, 0xfffffffffffffffc, 8) | exact |
| 53 | 0x769ca0 | (unique, 0xe300, 8) = ptradd((unique, 0x1000022e, 8), (unique, 0x10000246, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000022e, 8), (unique, 0x10000246, 8), (const, 0x8, 8) | inferred |
| 54 | 0x769ca0 | (register, 0x4010, 8) = cast((unique, 0x100002be, 8)) | (register, 0x4010, 8) | (unique, 0x100002be, 8) | inferred |
| 55 | 0x769ca4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff58, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | inferred |
| 56 | 0x769cac | (ram, 0x320f20, 8)((unique, 0x23700, 8), (register, 0x4000, 4), (register, 0x4010, 8)) |  | (ram, 0x320f20, 8), (unique, 0x23700, 8), (register, 0x4000, 4), (r... | inferred |
| 57 | 0x769cac | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0xab, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0xab, 4) | inferred |
| 58 | 0x769cac | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0xab, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0xab, 4) | inferred |
| 59 | 0x769cb0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff48, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff48, 8) | inferred |
| 60 | 0x769cb4 | (ram, 0x32b7f0, 8)((unique, 0x100002c6, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x100002c6, 8) | inferred |
| 61 | 0x769cb4 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0xb4, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0xb4, 4) | inferred |
| 62 | 0x769cb4 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0xb4, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0xb4, 4) | inferred |
| 63 | 0x769cb4 | (unique, 0x100002c6, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002c6, 8) | (unique, 0x23700, 8) | inferred |
| 64 | 0x769cbc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff58, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | inferred |
| 65 | 0x769cc0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff48, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff48, 8) | inferred |
| 66 | 0x769cd8 | (ram, 0x3252d0, 8)((register, 0x4008, 8), (register, 0x4000, 8), (const, 0x1, 1), (unique, 0x100002d6, 8), (const, 0x0, 1), (unique, 0x23700, 8), (const, 0xffffffff, 4)) |  | (ram, 0x3252d0, 8), (register, 0x4008, 8), (register, 0x4000, 8), (... | inferred |
| 67 | 0x769cd8 | (stack, 0xffffffffffffff48, 8) = indirect((unique, 0x10000266, 8), (const, 0xcc, 4)) | (stack, 0xffffffffffffff48, 8) | (unique, 0x10000266, 8), (const, 0xcc, 4) | inferred |
| 68 | 0x769cd8 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0xcc, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0xcc, 4) | inferred |
| 69 | 0x769cd8 | (unique, 0x10000266, 8) = copy((unique, 0x100002ce, 8)) | (unique, 0x10000266, 8) | (unique, 0x100002ce, 8) | inferred |
| 70 | 0x769cd8 | (unique, 0x100002ce, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002ce, 8) | (unique, 0x23700, 8) | inferred |
| 71 | 0x769cd8 | (unique, 0x100002d6, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002d6, 8) | (unique, 0x23700, 8) | inferred |
| 72 | 0x769cdc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff48, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff48, 8) | inferred |
| 73 | 0x769ce0 | (ram, 0x330470, 8)((unique, 0x23700, 8)) |  | (ram, 0x330470, 8), (unique, 0x23700, 8) | inferred |
| 74 | 0x769ce0 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0xd5, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0xd5, 4) | inferred |
| 75 | 0x769ce0 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0xd5, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0xd5, 4) | inferred |
| 76 | 0x769ce4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff58, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | inferred |
| 77 | 0x769ce8 | (ram, 0x3282e0, 8)((unique, 0x23700, 8)) |  | (ram, 0x3282e0, 8), (unique, 0x23700, 8) | inferred |
| 78 | 0x769ce8 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0xde, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0xde, 4) | inferred |
| 79 | 0x769ce8 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0xde, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0xde, 4) | inferred |
| 80 | 0x769cec | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x1, 8) | exact |
| 81 | 0x769cec | (stack, 0xffffffffffffff48, 8) = phi((stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (st... | inferred |
| 82 | 0x769cec | (stack, 0xffffffffffffff58, 8) = phi((stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (st... | inferred |
| 83 | 0x769cf0 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x8, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x8, 8) | inferred |
| 84 | 0x769cf4 | if ((register, 0x108, 1)) goto (ram, 0x769c80, 1) |  | (ram, 0x769c80, 1), (register, 0x108, 1) | inferred |
| 85 | 0x769cfc | (register, 0x4000, 8) = (ram, 0x31a9c0, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x31a9c0, 8), (unique, 0x23700, 8) | inferred |
| 86 | 0x769cfc | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0xf4, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0xf4, 4) | inferred |
| 87 | 0x769cfc | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0xf4, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0xf4, 4) | inferred |
| 88 | 0x769d0c | (register, 0x4008, 4) = copy((const, 0x18, 4)) | (register, 0x4008, 4) | (const, 0x18, 4) | inferred |
| 89 | 0x769d10 | branch((ram, 0x769e68, 1)) |  | (ram, 0x769e68, 1) | inferred |
| 90 | 0x769d3c | (register, 0x40b0, 4) = copy((const, 0x0, 4)) | (register, 0x40b0, 4) | (const, 0x0, 4) | inferred |
| 91 | 0x769d4c | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0x932830, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0x932830, 8) | inferred |
| 92 | 0x769d50 | (register, 0x40b0, 4) = phi((register, 0x40b0, 4), (unique, 0x22f00, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 4), (unique, 0x22f00, 4) | inferred |
| 93 | 0x769d50 | (stack, 0xffffffffffffff48, 8) = phi((stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8) | inferred |
| 94 | 0x769d50 | (stack, 0xffffffffffffff58, 8) = phi((stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8) | inferred |
| 95 | 0x769d58 | (register, 0x4000, 8) = (ram, 0x328020, 8)((unique, 0x23700, 8), (register, 0x40b0, 4)) | (register, 0x4000, 8) | (ram, 0x328020, 8), (unique, 0x23700, 8), (register, 0x40b0, 4) | inferred |
| 96 | 0x769d58 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x179, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x179, 4) | inferred |
| 97 | 0x769d58 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x179, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x179, 4) | inferred |
| 98 | 0x769d60 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 99 | 0x769d60 | if ((unique, 0x31600, 1)) goto (ram, 0x769e44, 1) |  | (ram, 0x769e44, 1), (unique, 0x31600, 1) | inferred |
| 100 | 0x769d68 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4000, 8) | inferred |
| 101 | 0x769d68 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x17f, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x17f, 4) | inferred |
| 102 | 0x769d68 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x17f, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x17f, 4) | inferred |
| 103 | 0x769d6c | if ((unique, 0x1000012d, 1)) goto (ram, 0x769e44, 1) |  | (ram, 0x769e44, 1), (unique, 0x1000012d, 1) | inferred |
| 104 | 0x769d6c | (unique, 0x1000012d, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x1000012d, 1) | (register, 0x4000, 1) | inferred |
| 105 | 0x769d70 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffed8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffed8, 8) | inferred |
| 106 | 0x769d74 | (ram, 0x32ed90, 8)((unique, 0x23700, 8)) |  | (ram, 0x32ed90, 8), (unique, 0x23700, 8) | inferred |
| 107 | 0x769d74 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x18d, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x18d, 4) | inferred |
| 108 | 0x769d74 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x18d, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x18d, 4) | inferred |
| 109 | 0x769d7c | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x50, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x50, 8) | inferred |
| 110 | 0x769d7c | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x190, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x190, 4) | inferred |
| 111 | 0x769d7c | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x190, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x190, 4) | inferred |
| 112 | 0x769d80 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 113 | 0x769d80 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 114 | 0x769d9c | (ram, 0x328040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0xffffffff, 4), (const, 0x0, 4), (const, 0x0, 4), (const, 0x0, 4), (const, 0x1, 4)) |  | (ram, 0x328040, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 115 | 0x769d9c | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x19d, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x19d, 4) | inferred |
| 116 | 0x769d9c | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x19d, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x19d, 4) | inferred |
| 117 | 0x769da0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffed8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffed8, 8) | inferred |
| 118 | 0x769da8 | (ram, 0x319f60, 8)((unique, 0x23700, 8), (unique, 0x10000276, 8)) |  | (ram, 0x319f60, 8), (unique, 0x23700, 8), (unique, 0x10000276, 8) | inferred |
| 119 | 0x769da8 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x1a7, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x1a7, 4) | inferred |
| 120 | 0x769da8 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x1a7, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x1a7, 4) | inferred |
| 121 | 0x769da8 | (unique, 0x10000276, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000276, 8) | (register, 0x4000, 8) | inferred |
| 122 | 0x769db0 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x40, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x40, 8) | inferred |
| 123 | 0x769db0 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x1aa, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x1aa, 4) | inferred |
| 124 | 0x769db0 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x1aa, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x1aa, 4) | inferred |
| 125 | 0x769db8 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 126 | 0x769db8 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x1ad, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x1ad, 4) | inferred |
| 127 | 0x769db8 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x1ad, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x1ad, 4) | inferred |
| 128 | 0x769dbc | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 129 | 0x769dc0 | (register, 0x5000, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5000, 4) | (unique, 0x24300, 4) | inferred |
| 130 | 0x769dc4 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x37800000, 4) | inferred |
| 131 | 0x769dc8 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x447a0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x447a0000, 4) | inferred |
| 132 | 0x769dcc | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 133 | 0x769dd0 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x3e8, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x3e8, 4) | exact |
| 134 | 0x769df4 | (ram, 0x32d110, 8)((register, 0x4000, 8), (const, 0x0, 4), (const, 0x9, 4), (const, 0x40800000, 4), (const, 0xc0800000, 4), (unique, 0x22f00, 4), (const, 0x1a6, 4), (unique, 0x1000012e, 8), (const, 0x0, 1)) |  | (ram, 0x32d110, 8), (register, 0x4000, 8), (const, 0x0, 4), (const,... | inferred |
| 135 | 0x769df4 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x1d7, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x1d7, 4) | inferred |
| 136 | 0x769df4 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x1d7, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x1d7, 4) | inferred |
| 137 | 0x769df4 | (unique, 0x1000012e, 8) = copy((const, 0x843c90, 8)) | (unique, 0x1000012e, 8) | (const, 0x843c90, 8) | inferred |
| 138 | 0x769df8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffed8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffed8, 8) | inferred |
| 139 | 0x769e00 | *((unique, 0x1000025e, 8)) = (unique, 0x1000027e, 8) |  | (const, 0x1b1, 4), (unique, 0x1000025e, 8), (unique, 0x1000027e, 8) | exact |
| 140 | 0x769e00 | (unique, 0x10000136, 8) = ptrsub((const, 0x0, 8), (const, 0x92c1f0, 8)) | (unique, 0x10000136, 8) | (const, 0x0, 8), (const, 0x92c1f0, 8) | inferred |
| 141 | 0x769e00 | (unique, 0x100001f6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001f6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 142 | 0x769e00 | (unique, 0x1000023e, 8) = ptrsub((unique, 0x100001f6, 8), (const, 0x0, 8)) | (unique, 0x1000023e, 8) | (unique, 0x100001f6, 8), (const, 0x0, 8) | inferred |
| 143 | 0x769e00 | (unique, 0x10000256, 8) = ptrsub((unique, 0x1000023e, 8), (const, 0x0, 8)) | (unique, 0x10000256, 8) | (unique, 0x1000023e, 8), (const, 0x0, 8) | inferred |
| 144 | 0x769e00 | (unique, 0x1000025e, 8) = ptrsub((unique, 0x10000256, 8), (const, 0x0, 8)) | (unique, 0x1000025e, 8) | (unique, 0x10000256, 8), (const, 0x0, 8) | inferred |
| 145 | 0x769e00 | (unique, 0x1000027e, 8) = cast((unique, 0x10000136, 8)) | (unique, 0x1000027e, 8) | (unique, 0x10000136, 8) | inferred |
| 146 | 0x769e04 | (ram, 0x319f60, 8)((unique, 0x23700, 8), (unique, 0x10000286, 8)) |  | (ram, 0x319f60, 8), (unique, 0x23700, 8), (unique, 0x10000286, 8) | inferred |
| 147 | 0x769e04 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x1e3, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x1e3, 4) | inferred |
| 148 | 0x769e04 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x1e3, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x1e3, 4) | inferred |
| 149 | 0x769e04 | (unique, 0x10000286, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000286, 8) | (register, 0x4000, 8) | inferred |
| 150 | 0x769e08 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff58, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | inferred |
| 151 | 0x769e0c | (ram, 0x32b7f0, 8)((unique, 0x1000028e, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x1000028e, 8) | inferred |
| 152 | 0x769e0c | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x1ec, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x1ec, 4) | inferred |
| 153 | 0x769e0c | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x1ec, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x1ec, 4) | inferred |
| 154 | 0x769e0c | (unique, 0x1000028e, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000028e, 8) | (unique, 0x23700, 8) | inferred |
| 155 | 0x769e14 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffed8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffed8, 8) | inferred |
| 156 | 0x769e18 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff58, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | inferred |
| 157 | 0x769e30 | (ram, 0x3252d0, 8)((register, 0x4008, 8), (register, 0x4000, 8), (const, 0x1, 1), (unique, 0x1000029e, 8), (const, 0x0, 1), (unique, 0x100002a6, 8), (const, 0xffffffff, 4)) |  | (ram, 0x3252d0, 8), (register, 0x4008, 8), (register, 0x4000, 8), (... | inferred |
| 158 | 0x769e30 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x204, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x204, 4) | inferred |
| 159 | 0x769e30 | (stack, 0xffffffffffffff58, 8) = indirect((unique, 0x1000026e, 8), (const, 0x204, 4)) | (stack, 0xffffffffffffff58, 8) | (unique, 0x1000026e, 8), (const, 0x204, 4) | inferred |
| 160 | 0x769e30 | (unique, 0x1000026e, 8) = copy((unique, 0x10000296, 8)) | (unique, 0x1000026e, 8) | (unique, 0x10000296, 8) | inferred |
| 161 | 0x769e30 | (unique, 0x10000296, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000296, 8) | (unique, 0x23700, 8) | inferred |
| 162 | 0x769e30 | (unique, 0x1000029e, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000029e, 8) | (unique, 0x23700, 8) | inferred |
| 163 | 0x769e30 | (unique, 0x100002a6, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002a6, 8) | (unique, 0x23700, 8) | inferred |
| 164 | 0x769e34 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff58, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | inferred |
| 165 | 0x769e38 | (ram, 0x330470, 8)((unique, 0x100002ae, 8)) |  | (ram, 0x330470, 8), (unique, 0x100002ae, 8) | inferred |
| 166 | 0x769e38 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x20d, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x20d, 4) | inferred |
| 167 | 0x769e38 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x20d, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x20d, 4) | inferred |
| 168 | 0x769e38 | (unique, 0x100002ae, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002ae, 8) | (unique, 0x23700, 8) | inferred |
| 169 | 0x769e3c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffed8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffed8, 8) | inferred |
| 170 | 0x769e40 | (ram, 0x3274d0, 8)((unique, 0x23700, 8)) |  | (ram, 0x3274d0, 8), (unique, 0x23700, 8) | inferred |
| 171 | 0x769e40 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x216, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x216, 4) | inferred |
| 172 | 0x769e40 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x216, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x216, 4) | inferred |
| 173 | 0x769e44 | (unique, 0x22f00, 4) = (register, 0x40b0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40b0, 4), (const, 0x1, 4) | exact |
| 174 | 0x769e44 | (stack, 0xffffffffffffff48, 8) = phi((stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (st... | inferred |
| 175 | 0x769e44 | (stack, 0xffffffffffffff58, 8) = phi((stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (st... | inferred |
| 176 | 0x769e48 | (register, 0x108, 1) = int_notequal((unique, 0x22f00, 4), (const, 0x8, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (const, 0x8, 4) | inferred |
| 177 | 0x769e4c | if ((register, 0x108, 1)) goto (ram, 0x769d50, 1) |  | (ram, 0x769d50, 1), (register, 0x108, 1) | inferred |
| 178 | 0x769e54 | (register, 0x4000, 8) = (ram, 0x31a9c0, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x31a9c0, 8), (unique, 0x23700, 8) | inferred |
| 179 | 0x769e54 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x22c, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x22c, 4) | inferred |
| 180 | 0x769e54 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x22c, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x22c, 4) | inferred |
| 181 | 0x769e64 | (register, 0x4008, 4) = copy((const, 0x17, 4)) | (register, 0x4008, 4) | (const, 0x17, 4) | inferred |
| 182 | 0x769e68 | (ram, 0x329860, 8)((unique, 0x10000146, 8), (register, 0x4008, 4), (unique, 0x100002de, 8)) |  | (ram, 0x329860, 8), (unique, 0x10000146, 8), (register, 0x4008, 4),... | inferred |
| 183 | 0x769e68 | (register, 0x4010, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4010, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 184 | 0x769e68 | (register, 0x4008, 4) = phi((register, 0x4008, 4), (register, 0x4008, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (register, 0x4008, 4) | inferred |
| 185 | 0x769e68 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0xfe, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0xfe, 4) | inferred |
| 186 | 0x769e68 | (stack, 0xffffffffffffff48, 8) = phi((stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8) | inferred |
| 187 | 0x769e68 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0xfe, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0xfe, 4) | inferred |
| 188 | 0x769e68 | (stack, 0xffffffffffffff58, 8) = phi((stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8) | inferred |
| 189 | 0x769e68 | (unique, 0x10000146, 8) = ptrsub((const, 0x0, 8), (const, 0xd8c180, 8)) | (unique, 0x10000146, 8) | (const, 0x0, 8), (const, 0xd8c180, 8) | inferred |
| 190 | 0x769e68 | (unique, 0x100002de, 8) = cast((register, 0x4010, 8)) | (unique, 0x100002de, 8) | (register, 0x4010, 8) | inferred |
| 191 | 0x769e90 | return  |  | (const, 0x0, 8) | inferred |
| 192 | 0x769e90 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -296 | local_128 | undefined8 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined8 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined8 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x769bd8\n0x769c2c"]
    BB1["Block 1\n0x769c30\n0x769c3c"]
    BB2["Block 2\n0x769d14\n0x769d4c"]
    BB3["Block 3\n0x769d50\n0x769d60"]
    BB4["Block 4\n0x769d64\n0x769d6c"]
    BB5["Block 5\n0x769d70\n0x769e40"]
    BB6["Block 6\n0x769e44\n0x769e4c"]
    BB7["Block 7\n0x769e50\n0x769e64"]
    BB8["Block 8\n0x769c40\n0x769c5c"]
    BB9["Block 9\n0x769e6c\n0x769e90"]
    BB10["Block 10\n0x769c60\n0x769c7c"]
    BB11["Block 11\n0x769c80\n0x769c90"]
    BB12["Block 12\n0x769c94\n0x769c9c"]
    BB13["Block 13\n0x769ca0\n0x769ce8"]
    BB14["Block 14\n0x769cec\n0x769cf4"]
    BB15["Block 15\n0x769cf8\n0x769d10"]
    BB16["Block 16\n0x769e68\n0x769e68"]
    BB17["Block 17\n0x769e6c\n0x769e90"]
    BB0 -->|"branch false"| BB17
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB8
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB3
    BB7 -->|"fallthrough"| BB16
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB17
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB11
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x769bd8 | 0x769c2c | 0 | 2 |
| 1 | 0x769c30 | 0x769c3c | 1 | 2 |
| 2 | 0x769d14 | 0x769d4c | 1 | 1 |
| 3 | 0x769d50 | 0x769d60 | 2 | 2 |
| 4 | 0x769d64 | 0x769d6c | 1 | 2 |
| 5 | 0x769d70 | 0x769e40 | 1 | 1 |
| 6 | 0x769e44 | 0x769e4c | 3 | 2 |
| 7 | 0x769e50 | 0x769e64 | 1 | 1 |
| 8 | 0x769c40 | 0x769c5c | 1 | 2 |
| 9 | 0x769e6c | 0x769e90 | 1 | 0 |
| 10 | 0x769c60 | 0x769c7c | 1 | 1 |
| 11 | 0x769c80 | 0x769c90 | 2 | 2 |
| 12 | 0x769c94 | 0x769c9c | 1 | 2 |
| 13 | 0x769ca0 | 0x769ce8 | 1 | 1 |
| 14 | 0x769cec | 0x769cf4 | 3 | 2 |
| 15 | 0x769cf8 | 0x769d10 | 1 | 1 |
| 16 | 0x769e68 | 0x769e68 | 2 | 1 |
| 17 | 0x769e6c | 0x769e90 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 17 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x769bd8\n0x769c2f"]
    BB1["Block 1\n0x769c30\n0x769c3f"]
    BB2["Block 2\n0x769c40\n0x769c5f"]
    BB3["Block 3\n0x769c60\n0x769c7f"]
    BB4["Block 4\n0x769c80\n0x769c93"]
    BB5["Block 5\n0x769c94\n0x769c9f"]
    BB6["Block 6\n0x769ca0\n0x769ceb"]
    BB7["Block 7\n0x769cec\n0x769cf7"]
    BB8["Block 8\n0x769cf8\n0x769d13"]
    BB9["Block 9\n0x769d14\n0x769d4f"]
    BB10["Block 10\n0x769d50\n0x769d63"]
    BB11["Block 11\n0x769d64\n0x769d6f"]
    BB12["Block 12\n0x769d70\n0x769e43"]
    BB13["Block 13\n0x769e44\n0x769e4f"]
    BB14["Block 14\n0x769e50\n0x769e67"]
    BB15["Block 15\n0x769e68\n0x769e6b"]
    BB16["Block 16\n0x769e6c\n0x769e93"]
    BB0 -->|"CONDITIONAL JUMP"| BB16
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB9
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB16
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB4
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB15
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB10
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x769bd8 | 0x769c2f | 22 |
| 1 | 0x769c30 | 0x769c3f | 4 |
| 2 | 0x769c40 | 0x769c5f | 8 |
| 3 | 0x769c60 | 0x769c7f | 8 |
| 4 | 0x769c80 | 0x769c93 | 5 |
| 5 | 0x769c94 | 0x769c9f | 3 |
| 6 | 0x769ca0 | 0x769ceb | 19 |
| 7 | 0x769cec | 0x769cf7 | 3 |
| 8 | 0x769cf8 | 0x769d13 | 7 |
| 9 | 0x769d14 | 0x769d4f | 15 |
| 10 | 0x769d50 | 0x769d63 | 5 |
| 11 | 0x769d64 | 0x769d6f | 3 |
| 12 | 0x769d70 | 0x769e43 | 53 |
| 13 | 0x769e44 | 0x769e4f | 3 |
| 14 | 0x769e50 | 0x769e67 | 6 |
| 15 | 0x769e68 | 0x769e6b | 1 |
| 16 | 0x769e6c | 0x769e93 | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 3 | 6 |
| 6 | 7 |
| 1 | 8 |
| 8 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 11 | 14 |
| 14 | 15 |
| 1 | 16 |
| 0 | 17 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskAllocatorKillThreatsBasic * |
| parameter | pGroupIntelligence | CPedGroupIntelligence * |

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
| call_arg | callee: (ram, 0x320f20, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| call_arg | callee: (ram, 0x3252d0, 8) |
| call_arg | callee: (ram, 0x330470, 8) |
| call_arg | callee: (ram, 0x3282e0, 8) |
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
| global_write | addr: (unique, 0x1000025e, 8) |
| call_arg | callee: (ram, 0x319f60, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| call_arg | callee: (ram, 0x3252d0, 8) |
| call_arg | callee: (ram, 0x330470, 8) |
| call_arg | callee: (ram, 0x3274d0, 8) |
| call_arg | callee: (ram, 0x31a9c0, 8) |
| call_arg | callee: (ram, 0x329860, 8) |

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
    GetLeader_callee["GetLeader"]
    AllocateTasks -->|"call"| GetLeader_callee
    Add_callee["Add"]
    AllocateTasks -->|"call"| Add_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FlushTasks` | `CPedGroupIntelligence` | `0x31ae60` | `0x769c14` | No | Yes | FlushTasks |
| `FlushTasks` | `CPedGroupIntelligence` | `0x31ae60` | `0x769c24` | No | Yes | FlushTasks |
| `GetPedsGroup` | `CPedGroups` | `0x31a3b0` | `0x769c38` | No | Yes | GetPedsGroup |
| `GetGroupId` | `CPedGroups` | `0x327b70` | `0x769c40` | No | Yes | GetGroupId |
| `ComputeClosestPeds` | `CTaskAllocatorKillThreatsBasic` | `0x769e94` | `0x769c6c` | No | No |  |
| `GetMember` | `CPedGroupMembership` | `0x328020` | `0x769c88` | No | Yes | GetMember |
| `IsPlayer` | `CPed` | `0x328750` | `0x769c98` | No | Yes | IsPlayer |
| `CTaskComplexKillPedGroupOnFoot` | `CTaskComplexKillPedGroupOnFoot` | `0x320f20` | `0x769cac` | No | Yes | CTaskComplexKillPedGroupOnFoot |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x769cb4` | No | Yes | CTaskSimple |
| `SetEventResponseTask` | `CPedGroupIntelligence` | `0x3252d0` | `0x769cd8` | No | Yes | SetEventResponseTask |
| `~CTask` | `CTask` | `0x330470` | `0x769ce0` | No | Yes | ~CTask |
| `~CTaskComplexKillPedGroupOnFoot` | `CTaskComplexKillPedGroupOnFoot` | `0x3282e0` | `0x769ce8` | No | Yes | ~CTaskComplexKillPedGroupOnFoot |
| `GetLeader` | `CPedGroupMembership` | `0x31a9c0` | `0x769cfc` | No | Yes | GetLeader |
| `GetMember` | `CPedGroupMembership` | `0x328020` | `0x769d58` | No | Yes | GetMember |
| `IsPlayer` | `CPed` | `0x328750` | `0x769d68` | No | Yes | IsPlayer |
| `CTaskComplexSequence` | `CTaskComplexSequence` | `0x32ed90` | `0x769d74` | No | Yes | CTaskComplexSequence |
| `operator_new` | `CTask` | `0x32c460` | `0x769d7c` | No | Yes | operator_new |
| `CTaskComplexKillPedOnFoot` | `CTaskComplexKillPedOnFoot` | `0x328040` | `0x769d9c` | No | Yes | CTaskComplexKillPedOnFoot |
| `AddTask` | `CTaskComplexSequence` | `0x319f60` | `0x769da8` | No | Yes | AddTask |
| `operator_new` | `CTask` | `0x32c460` | `0x769db0` | No | Yes | operator_new |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x769db8` | No | Yes | rand |
| `CTaskSimpleRunTimedAnim` | `CTaskSimpleRunTimedAnim` | `0x32d110` | `0x769df4` | No | Yes | CTaskSimpleRunTimedAnim |
| `AddTask` | `CTaskComplexSequence` | `0x319f60` | `0x769e04` | No | Yes | AddTask |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x769e0c` | No | Yes | CTaskSimple |
| `SetEventResponseTask` | `CPedGroupIntelligence` | `0x3252d0` | `0x769e30` | No | Yes | SetEventResponseTask |
| `~CTask` | `CTask` | `0x330470` | `0x769e38` | No | Yes | ~CTask |
| `~CTaskComplexSequence` | `CTaskComplexSequence` | `0x3274d0` | `0x769e40` | No | Yes | ~CTaskComplexSequence |
| `GetLeader` | `CPedGroupMembership` | `0x31a9c0` | `0x769e54` | No | Yes | GetLeader |
| `Add` | `CInterestingEvents` | `0x329860` | `0x769e68` | No | Yes | Add |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x884608` | — | — | INDIRECTION | No | Yes |
| `0x901b98` | — | — | DATA | No | Yes |
| `0x93b9b0` | — | — | DATA | No | Yes |

## Class Context: `CTaskAllocatorKillThreatsBasic`

```mermaid
classDiagram
    class CTaskAllocatorKillThreatsBasic {
        CTaskAllocator super_CTaskAllocator
        CPed * m_pThreatPed
        CTaskTimer m_timer
        CTaskAllocatorKillThreatsBasic()
        CTaskAllocatorKillThreatsBasic()
        CTaskAllocatorKillThreatsBasic()
        virtual ~CTaskAllocatorKillThreatsBasic()
        virtual ProcessGroup()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93b990`
