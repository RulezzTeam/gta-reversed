# Function: `AllocateTasks`

> **Qualified Name:** `CTaskAllocatorKillOnFoot::AllocateTasks`

| Property | Value |
| -------- | ----- |
| **Address** | `0x768dec` |
| **Signature** | `void AllocateTasks(CTaskAllocatorKillOnFoot * this, CPedGroupIntelligence * pGroupIntelligence)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskAllocatorKillOnFoot` |
| **Class** | `CTaskAllocatorKillOnFoot` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 291 |
| **Body Range** | `0x768dec` .. `0x769277` |

## Function Metadata

**Comment:**

taskallocator.cpp:175
DWARF DIE: 109e5cc
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void AllocateTasks(CTaskAllocatorKillOnFoot * this, CPedGroupIntelligence * pGroupIntelligence)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x768dec
 * Qualified namespace: CTaskAllocatorKillOnFoot
 * Class / struct (namespace): CTaskAllocatorKillOnFoot
 * Signature: void AllocateTasks(CTaskAllocatorKillOnFoot * this, CPedGroupIntelligence * pGroupIntelligence)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: Empty @ 0x329710 | CPedList
 * CALLEE: Empty @ 0x319040 | CPointList
 * CALLEE: BuildListFromGroup_NoLeader @ 0x32ab40 | CPedList
 * CALLEE: GetLeader @ 0x31a9c0 | CPedGroupMembership
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: RemovePedsThatDontListenToPlayer @ 0x321460 | CPedList
 * CALLEE: IsTypeMelee @ 0x3230d0 | CWeapon
 * CALLEE: ExtractPedsWithGuns @ 0x3318a0 | CPedList
 * CALLEE: FindCoverPoints @ 0x31c010 | CFormation
 * CALLEE: DistributeDestinations_CoverPoints @ 0x324370 | CFormation
 * CALLEE: GetTask @ 0x322410 | CPedGroupIntelligence
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: CTaskComplexSequence @ 0x32ed90 | CTaskComplexSequence
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplexLeaveCar @ 0x32f480 | CTaskComplexLeaveCar
 * CALLEE: AddTask @ 0x319f60 | CTaskComplexSequence
 * CALLEE: CTaskComplexKillPedGroupOnFoot @ 0x320f20 | CTaskComplexKillPedGroupOnFoot
 * CALLEE: CTaskComplexKillPedOnFoot @ 0x328040 | CTaskComplexKillPedOnFoot
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: CTaskSimpleRunTimedAnim @ 0x32d110 | CTaskSimpleRunTimedAnim
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * CALLEE: SetEventResponseTask @ 0x3252d0 | CPedGroupIntelligence
 * CALLEE: ~CTask @ 0x330470 | CTask
 * CALLEE: ~CTaskComplexSequence @ 0x3274d0 | CTaskComplexSequence
 * CALLEE: SetTask @ 0x32fb10 | CPedGroupIntelligence
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: /DWARF/formation.h/CPedList
pack()
Structure CPedList {
   0   Int32   4   m_nMembers   ""
   8   CP | /DWARF/formation.h/CPedList
pack()
Structure CPedList {
   0   Int32   4   m_nMembers   ""
   8   CPed *[30]   240   m_aMembers   ""
}
Length: 248 Alignment: 8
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
 * TYPE: long | long
 * TYPE: RwV3d * | RwV3d
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: CPed * | CPed
 * TYPE: CTask * | CTask
 * TYPE: CTaskComplexLeaveCar * | CTaskComplexLeaveCar
 * TYPE: CTaskSimpleRunTimedAnim * | CTaskSimpleRunTimedAnim
 * TYPE: CTaskComplexKillPedOnFoot * | CTaskComplexKillPedOnFoot
 * TYPE: CPedList * | CPedList
 * TYPE: CMatrix * | CMatrix
 * TYPE: CTaskAllocatorKillOnFoot * | CTaskAllocatorKillOnFoot
 * TYPE: CPedGroupIntelligence * | CPedGroupIntelligence
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CTaskSimpleRunTimedAnim": ignoring overlapping field "m_animGroup" */
/* taskallocator.cpp:175
   DWARF DIE: 109e5cc
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void AllocateTasks(CTaskAllocatorKillOnFoot * this,
   CPedGroupIntelligence * pGroupIntelligence) */

void __thiscall
CTaskAllocatorKillOnFoot::AllocateTasks
          (CTaskAllocatorKillOnFoot *this,CPedGroupIntelligence *pGroupIntelligence)

{
  RwV3d *pRVar1;
  long lVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  CPed *pCVar6;
  CTask *pCVar7;
  CTaskComplexLeaveCar *pCVar8;
  CTaskSimpleRunTimedAnim *this_00;
  CTaskComplexKillPedOnFoot *pCVar9;
  CPedList *pPedList;
  CMatrix *pCVar10;
  long lVar11;
  CTask local_438;
  CTaskComplexSequence CStack_428;
  CPedList local_3b8;
  CPedList local_2c0;
  CPointList CStack_1c8;
  long local_88;
  
                    /* Unresolved local var: bool bDoAnyWay@[???]
                       Unresolved local var: CPedList PedsToAttackUsingCover@[???]
                       Unresolved local var: CPedList PedsToAttackNotUsingCover@[???]
                       Unresolved local var: CPointList CoverPoints@[???]
                       Unresolved local var: CVector toTarget@[???] */
  lVar2 = tpidr_el0;
  local_88 = *(long *)(lVar2 + 0x28);
                    /* Begin: inline void CPedList(CPedList * this) */
  CPedList::Empty(&local_2c0);
                    /* Begin: inline void CPedList(CPedList * this) */
  CPedList::Empty(&local_3b8);
                    /* Begin: inline void CPointList(CPointList * this) */
  CPointList::Empty(&CStack_1c8);
  CPedList::BuildListFromGroup_NoLeader(&local_3b8,&pGroupIntelligence->m_pPedGroup->m_membership);
  pCVar6 = CPedGroupMembership::GetLeader(&pGroupIntelligence->m_pPedGroup->m_membership);
  if (pCVar6 != (CPed *)0x0) {
    pCVar6 = CPedGroupMembership::GetLeader(&pGroupIntelligence->m_pPedGroup->m_membership);
    bVar3 = CPed::IsPlayer(pCVar6);
    if (bVar3) {
      CPedList::RemovePedsThatDontListenToPlayer(&local_3b8);
    }
  }
  pCVar6 = this->m_pTarget;
                    /* Begin: inline CWeapon * GetWeapon(CPed * this) */
  if ((pCVar6 != (CPed *)0x0) &&
     (bVar3 = CWeapon::IsTypeMelee(pCVar6->m_WeaponSlots + pCVar6->m_nCurrentWeapon), !bVar3)) {
    CPedList::ExtractPedsWithGuns(&local_2c0,&local_3b8);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar10 = (this->m_pTarget->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pRVar1 = (RwV3d *)&(this->m_pTarget->super_CPhysical).super_CEntity.super_CPlaceable.m_transform
    ;
    if (pCVar10 != (CMatrix *)0x0) {
      pRVar1 = (RwV3d *)&pCVar10->tx;
    }
    CFormation::FindCoverPoints((CVector)*pRVar1,30.0);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar10 = (this->m_pTarget->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pRVar1 = (RwV3d *)&(this->m_pTarget->super_CPhysical).super_CEntity.super_CPlaceable.m_transform
    ;
    if (pCVar10 != (CMatrix *)0x0) {
      pRVar1 = (RwV3d *)&pCVar10->tx;
    }
    CFormation::DistributeDestinations_CoverPoints
              ((CFormation *)&local_2c0,pPedList,(CVector)*pRVar1);
                    /* Begin: lexical_block_12
                       Unresolved local var: Int32 i@[???] */
    if (0 < local_2c0.m_nMembers) {
      lVar11 = 0;
      do {
                    /* Begin: lexical_block_12_0
                       Unresolved local var: CPed * pPed@[???]
                       Unresolved local var: CTask * pOldTask@[???] */
        pCVar6 = local_2c0.m_aMembers[lVar11];
        pCVar7 = CPedGroupIntelligence::GetTask
                           (pGroupIntelligence,pCVar6,pGroupIntelligence->m_pedTaskPairs);
        if (pCVar7 == (CTask *)0x0) {
LAB_00768f9c:
                    /* Begin: lexical_block_12_0_1
                       Unresolved local var: CTaskComplexSequence SequenceTask@[???] */
          CTaskComplexSequence::CTaskComplexSequence(&CStack_428);
          if ((((pCVar6->m_nPedFlags).field_0x1 & 1) != 0) &&
             (pCVar6->m_pMyVehicle != (CVehicle *)0x0)) {
            pCVar8 = CTask::operator_new(0x50);
            CTaskComplexLeaveCar::CTaskComplexLeaveCar(pCVar8,pCVar6->m_pMyVehicle,0,0,true,false);
            CTaskComplexSequence::AddTask(&CStack_428,(CTask *)pCVar8);
          }
          if (this->m_GroupTargetID == -1) {
                    /* Begin: lexical_block_12_0_1_1
                       Unresolved local var: CTask * pNewTask@[???]
                       Unresolved local var: CVector TargetCoors@[???] */
            pCVar9 = CTask::operator_new(0x50);
            CTaskComplexKillPedOnFoot::CTaskComplexKillPedOnFoot(pCVar9,this->m_pTarget,-1,0,0,0,2);
            CTaskComplexSequence::AddTask(&CStack_428,(CTask *)pCVar9);
            this_00 = CTask::operator_new(0x40);
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
            uVar5 = rand();
                    /* Begin: inline void CTaskSimpleLookAbout(CTaskSimpleLookAbout * this, int
                       iDuration) */
            CTaskSimpleRunTimedAnim::CTaskSimpleRunTimedAnim
                      (this_00,ANIM_STD_PED,ANIM_STD_IDLE_HBHB,4.0,-4.0,
                       (int)((float)(uVar5 & 0xffff) * 1.5258789e-05 * 1000.0) + 1000,0x1a6,
                       "LookAbout",false);
            (this_00->super_CTaskSimpleAnim).super_CTaskSimple.super_CTask._vptr_CTask =
                 (_func_int **)&PTR__CTaskSimpleAnim_0092c1f0;
          }
          else {
                    /* Begin: lexical_block_12_0_1_0
                       Unresolved local var: CTaskComplexKillPedGroupOnFoot * pNewTask@[???] */
            this_00 = CTask::operator_new(0x28);
            CTaskComplexKillPedGroupOnFoot::CTaskComplexKillPedGroupOnFoot
                      ((CTaskComplexKillPedGroupOnFoot *)this_00,this->m_GroupTargetID,
                       this->m_pTarget);
          }
          CTaskComplexSequence::AddTask(&CStack_428,(CTask *)this_00);
                    /* Begin: inline void CTaskSimpleNone(CTaskSimpleNone * this) */
          CTaskSimple::CTaskSimple((CTaskSimple *)&local_438);
          local_438._vptr_CTask = (_func_int **)&PTR__CTask_00932830;
          CPedGroupIntelligence::SetEventResponseTask
                    (pGroupIntelligence,pCVar6,true,(CTask *)&CStack_428,false,&local_438,-1);
          CTask::~CTask(&local_438);
          CTaskComplexSequence::~CTaskComplexSequence(&CStack_428);
        }
        else {
          iVar4 = (*pCVar7->_vptr_CTask[5])();
                    /* Begin: inline bool TaskIsFighting(Int32 TaskType) */
          if ((((9 < iVar4 - 0x3fcU) || ((1 << (ulong)(iVar4 - 0x3fcU & 0x1f) & 0x35dU) == 0)) &&
              (iVar4 != 0x44d)) && (iVar4 != 0x5de)) goto LAB_00768f9c;
        }
        lVar11 = lVar11 + 1;
      } while (lVar11 < local_2c0.m_nMembers);
    }
  }
                    /* Begin: lexical_block_13
                       Unresolved local var: Int32 i@[???] */
  if (0 < local_3b8.m_nMembers) {
    lVar11 = 0;
    do {
                    /* Begin: lexical_block_13_0
                       Unresolved local var: CPed * pPed@[???]
                       Unresolved local var: CTask * pOldTask@[???] */
      pCVar6 = local_3b8.m_aMembers[lVar11];
      pCVar7 = CPedGroupIntelligence::GetTask
                         (pGroupIntelligence,pCVar6,pGroupIntelligence->m_pedTaskPairs);
      if (pCVar7 == (CTask *)0x0) {
LAB_00769160:
                    /* Begin: lexical_block_13_0_1
                       Unresolved local var: CTaskComplexSequence SequenceTask@[???] */
        CTaskComplexSequence::CTaskComplexSequence(&CStack_428);
        if ((((pCVar6->m_nPedFlags).field_0x1 & 1) != 0) &&
           (pCVar6->m_pMyVehicle != (CVehicle *)0x0)) {
          pCVar8 = CTask::operator_new(0x50);
          CTaskComplexLeaveCar::CTaskComplexLeaveCar(pCVar8,pCVar6->m_pMyVehicle,0,0,true,false);
          CTaskComplexSequence::AddTask(&CStack_428,(CTask *)pCVar8);
        }
        if (this->m_GroupTargetID == -1) {
                    /* Begin: lexical_block_13_0_1_1
                       Unresolved local var: CTaskComplexKillPedOnFoot * pNewTask@[???]
                       Unresolved local var: CVector TargetCoors@[???] */
          pCVar9 = CTask::operator_new(0x50);
          CTaskComplexKillPedOnFoot::CTaskComplexKillPedOnFoot(pCVar9,this->m_pTarget,-1,0,0,0,1);
        }
        else {
                    /* Begin: lexical_block_13_0_1_0
                       Unresolved local var: CTaskComplexKillPedGroupOnFoot * pNewTask@[???] */
          pCVar9 = CTask::operator_new(0x28);
          CTaskComplexKillPedGroupOnFoot::CTaskComplexKillPedGroupOnFoot
                    ((CTaskComplexKillPedGroupOnFoot *)pCVar9,this->m_GroupTargetID,this->m_pTarget)
          ;
        }
        CTaskComplexSequence::AddTask(&CStack_428,(CTask *)pCVar9);
        CPedGroupIntelligence::SetTask
                  (pGroupIntelligence,pCVar6,(CTask *)&CStack_428,pGroupIntelligence->m_pedTaskPairs
                   ,-1,false);
        CTaskComplexSequence::~CTaskComplexSequence(&CStack_428);
      }
      else {
        iVar4 = (*pCVar7->_vptr_CTask[5])();
                    /* Begin: inline bool TaskIsFighting(Int32 TaskType) */
        if (((9 < iVar4 - 0x3fcU) || ((1 << (ulong)(iVar4 - 0x3fcU & 0x1f) & 0x35dU) == 0)) &&
           ((iVar4 != 0x44d && (iVar4 != 0x5de)))) goto LAB_00769160;
      }
      lVar11 = lVar11 + 1;
    } while (lVar11 < local_3b8.m_nMembers);
  }
  if (*(long *)(lVar2 + 0x28) == local_88) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x768e14` | **CALLOTHER** | `(unique, 0x10000195, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x768e1c` | **INT_ADD** | `(unique, 0x1000069a, 8)` | `(unique, 0x10000195, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x768e1c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x768e1c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000069a, 8)` | Type cast without changing bit representation |
| 4 | `0x768e24` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd40, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x768e30` | **CALL** | `` | `(ram, 0x329710, 8), (unique, 0x23700, 8)` | Direct function call |
| 6 | `0x768e30` | **INDIRECT** | `(stack, 0xfffffffffffffbc8, 8)` | `(stack, 0xfffffffffffffbc8, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x768e30` | **INDIRECT** | `(stack, 0xfffffffffffffc48, 4)` | `(stack, 0xfffffffffffffc48, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x768e30` | **INDIRECT** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xfffffffffffffd40, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x768e30` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4040, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x768e34` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffc48, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x768e38` | **CALL** | `` | `(ram, 0x329710, 8), (unique, 0x23700, 8)` | Direct function call |
| 12 | `0x768e38` | **INDIRECT** | `(stack, 0xfffffffffffffbc8, 8)` | `(stack, 0xfffffffffffffbc8, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x768e38` | **INDIRECT** | `(stack, 0xfffffffffffffc48, 4)` | `(stack, 0xfffffffffffffc48, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x768e38` | **INDIRECT** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xfffffffffffffd40, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x768e38` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x768e3c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe38, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x768e40` | **CALL** | `` | `(ram, 0x319040, 8), (unique, 0x23700, 8)` | Direct function call |
| 18 | `0x768e40` | **INDIRECT** | `(stack, 0xfffffffffffffbc8, 8)` | `(stack, 0xfffffffffffffbc8, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x768e40` | **INDIRECT** | `(stack, 0xfffffffffffffc48, 4)` | `(stack, 0xfffffffffffffc48, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x768e40` | **INDIRECT** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xfffffffffffffd40, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x768e40` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x768e44` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100002d2, 8)` | Load value from memory address |
| 23 | `0x768e44` | **PTRSUB** | `(unique, 0x100002d2, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x768e48` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffc48, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x768e4c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x768e50` | **CALL** | `` | `(ram, 0x32ab40, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 27 | `0x768e50` | **INDIRECT** | `(stack, 0xfffffffffffffbc8, 8)` | `(stack, 0xfffffffffffffbc8, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x768e50` | **INDIRECT** | `(stack, 0xfffffffffffffc48, 4)` | `(stack, 0xfffffffffffffc48, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x768e50` | **INDIRECT** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xfffffffffffffd40, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x768e50` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x768e54` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100002e2, 8)` | Load value from memory address |
| 32 | `0x768e54` | **PTRSUB** | `(unique, 0x100002e2, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x768e58` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x768e5c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a9c0, 8), (unique, 0x23700, 8)` | Direct function call |
| 35 | `0x768e5c` | **INDIRECT** | `(stack, 0xfffffffffffffbc8, 8)` | `(stack, 0xfffffffffffffbc8, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x768e5c` | **INDIRECT** | `(stack, 0xfffffffffffffc48, 4)` | `(stack, 0xfffffffffffffc48, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x768e5c` | **INDIRECT** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xfffffffffffffd40, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x768e5c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x768e60` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 40 | `0x768e60` | **CBRANCH** | `` | `(ram, 0x768e80, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 41 | `0x768e64` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100002ea, 8)` | Load value from memory address |
| 42 | `0x768e64` | **PTRSUB** | `(unique, 0x100002ea, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x768e68` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x768e6c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a9c0, 8), (unique, 0x23700, 8)` | Direct function call |
| 45 | `0x768e6c` | **INDIRECT** | `(stack, 0xfffffffffffffbc8, 8)` | `(stack, 0xfffffffffffffbc8, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x768e6c` | **INDIRECT** | `(stack, 0xfffffffffffffc48, 4)` | `(stack, 0xfffffffffffffc48, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x768e6c` | **INDIRECT** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xfffffffffffffd40, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x768e6c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x768e70` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4000, 8)` | Direct function call |
| 50 | `0x768e70` | **INDIRECT** | `(stack, 0xfffffffffffffbc8, 8)` | `(stack, 0xfffffffffffffbc8, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x768e70` | **INDIRECT** | `(stack, 0xfffffffffffffc48, 4)` | `(stack, 0xfffffffffffffc48, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x768e70` | **INDIRECT** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xfffffffffffffd40, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x768e70` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x768e74` | **CBRANCH** | `` | `(ram, 0x768e80, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 55 | `0x768e78` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffc48, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x768e7c` | **CALL** | `` | `(ram, 0x321460, 8), (unique, 0x23700, 8)` | Direct function call |
| 57 | `0x768e7c` | **INDIRECT** | `(stack, 0xfffffffffffffbc8, 8)` | `(stack, 0xfffffffffffffbc8, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x768e7c` | **INDIRECT** | `(stack, 0xfffffffffffffc48, 4)` | `(stack, 0xfffffffffffffc48, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x768e7c` | **INDIRECT** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xfffffffffffffd40, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x768e7c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x768e80` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 62 | `0x768e80` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbc8, 8)` | `(stack, 0xfffffffffffffbc8, 8), (stack, 0xfffffffffffffbc8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x768e80` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc48, 4)` | `(stack, 0xfffffffffffffc48, 4), (stack, 0xfffffffffffffc48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x768e80` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xfffffffffffffd40, 4), (stack, 0xfffffffffffffd40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x768e80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x768e80` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x768e84` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 68 | `0x768e84` | **CBRANCH** | `` | `(ram, 0x7690f0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 69 | `0x768e88` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 70 | `0x768e88` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 71 | `0x768e88` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x768e90` | **PTRSUB** | `(unique, 0x1000031a, 8)` | `(register, 0x4040, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x768e90` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000031a, 8), (register, 0x4048, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x768e94` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3230d0, 8), (unique, 0x23700, 8)` | Direct function call |
| 75 | `0x768e94` | **INDIRECT** | `(stack, 0xfffffffffffffbc8, 8)` | `(stack, 0xfffffffffffffbc8, 8), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x768e94` | **INDIRECT** | `(stack, 0xfffffffffffffc48, 4)` | `(stack, 0xfffffffffffffc48, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x768e94` | **INDIRECT** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xfffffffffffffd40, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x768e94` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x768e98` | **CBRANCH** | `` | `(ram, 0x7690f0, 1), (unique, 0x1000029a, 1)` | Conditional branch based on boolean condition |
| 80 | `0x768e98` | **BOOL_NEGATE** | `(unique, 0x1000029a, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 81 | `0x768e9c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd40, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x768ea0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffc48, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x768ea8` | **CALL** | `` | `(ram, 0x3318a0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 84 | `0x768ea8` | **INDIRECT** | `(stack, 0xfffffffffffffbc8, 8)` | `(stack, 0xfffffffffffffbc8, 8), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x768ea8` | **INDIRECT** | `(stack, 0xfffffffffffffc48, 4)` | `(stack, 0xfffffffffffffc48, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x768ea8` | **INDIRECT** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xfffffffffffffd40, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x768ea8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x768eac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 89 | `0x768eac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x768eb4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 91 | `0x768eb4` | **PTRSUB** | `(unique, 0x10000342, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x768eb4` | **PTRSUB** | `(unique, 0x1000051a, 8)` | `(unique, 0x10000342, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x768eb4` | **PTRSUB** | `(unique, 0x100005c2, 8)` | `(unique, 0x1000051a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x768eb4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005c2, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x768eb8` | **PTRSUB** | `(unique, 0x10000352, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x768eb8` | **PTRSUB** | `(unique, 0x1000052a, 8)` | `(unique, 0x10000352, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x768eb8` | **PTRSUB** | `(unique, 0x100005d2, 8)` | `(unique, 0x1000052a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x768eb8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100005d2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x768ebc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x768ec0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 101 | `0x768ec4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 102 | `0x768ec4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000682, 8), (unique, 0x1000068a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x768ec4` | **COPY** | `(unique, 0x10000682, 8)` | `(unique, 0x100006a2, 8)` | Direct copy/assignment of a value |
| 104 | `0x768ec4` | **COPY** | `(unique, 0x1000068a, 8)` | `(unique, 0x100006aa, 8)` | Direct copy/assignment of a value |
| 105 | `0x768ec4` | **CAST** | `(unique, 0x100006a2, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 106 | `0x768ec4` | **CAST** | `(unique, 0x100006aa, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 107 | `0x768ecc` | **LOAD** | `(unique, 0x1000027f, 12)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 108 | `0x768ed0` | **CALL** | `` | `(ram, 0x31c010, 8), (unique, 0x100006b2, 12), (const, 0x41f00000, 4)` | Direct function call |
| 109 | `0x768ed0` | **INDIRECT** | `(register, 0x4008, 8)` | `(const, 0x0, 8), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x768ed0` | **INDIRECT** | `(stack, 0xfffffffffffffbc8, 8)` | `(stack, 0xfffffffffffffbc8, 8), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x768ed0` | **INDIRECT** | `(stack, 0xfffffffffffffc48, 4)` | `(stack, 0xfffffffffffffc48, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x768ed0` | **INDIRECT** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xfffffffffffffd40, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x768ed0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x768ed0` | **CAST** | `(unique, 0x100006b2, 12)` | `(unique, 0x1000027f, 12)` | Type cast without changing bit representation |
| 115 | `0x768ed4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 116 | `0x768ed4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x768ed8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd40, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x768edc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 119 | `0x768edc` | **PTRSUB** | `(unique, 0x1000037a, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x768edc` | **PTRSUB** | `(unique, 0x1000053a, 8)` | `(unique, 0x1000037a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x768edc` | **PTRSUB** | `(unique, 0x100005e2, 8)` | `(unique, 0x1000053a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x768edc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005e2, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x768ee0` | **PTRSUB** | `(unique, 0x1000038a, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x768ee0` | **PTRSUB** | `(unique, 0x1000054a, 8)` | `(unique, 0x1000038a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x768ee0` | **PTRSUB** | `(unique, 0x100005f2, 8)` | `(unique, 0x1000054a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x768ee0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100005f2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x768ee4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x768ee8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 129 | `0x768eec` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 130 | `0x768eec` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000672, 8), (unique, 0x1000067a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x768eec` | **COPY** | `(unique, 0x10000672, 8)` | `(unique, 0x100006be, 8)` | Direct copy/assignment of a value |
| 132 | `0x768eec` | **COPY** | `(unique, 0x1000067a, 8)` | `(unique, 0x100006c6, 8)` | Direct copy/assignment of a value |
| 133 | `0x768eec` | **CAST** | `(unique, 0x100006be, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 134 | `0x768eec` | **CAST** | `(unique, 0x100006c6, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 135 | `0x768ef4` | **LOAD** | `(unique, 0x1000028b, 12)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 136 | `0x768ef8` | **CALL** | `` | `(ram, 0x324370, 8), (unique, 0x100006ce, 8), (register, 0x4008, 8), (...` | Direct function call |
| 137 | `0x768ef8` | **INDIRECT** | `(stack, 0xfffffffffffffbc8, 8)` | `(stack, 0xfffffffffffffbc8, 8), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x768ef8` | **INDIRECT** | `(stack, 0xfffffffffffffc48, 4)` | `(stack, 0xfffffffffffffc48, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x768ef8` | **INDIRECT** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xfffffffffffffd40, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x768ef8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x768ef8` | **CAST** | `(unique, 0x100006ce, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 142 | `0x768ef8` | **CAST** | `(unique, 0x100006d6, 12)` | `(unique, 0x1000028b, 12)` | Type cast without changing bit representation |
| 143 | `0x768f04` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (stack, 0xfffffffffffffd40, 4)` | Signed integer less-than (<) |
| 144 | `0x768f04` | **CBRANCH** | `` | `(ram, 0x7690f0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 145 | `0x768f30` | **COPY** | `(register, 0x40d0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 146 | `0x768f34` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x768f44` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x932830, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x768f50` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 149 | `0x768f50` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x768f50` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbc8, 8)` | `(stack, 0xfffffffffffffbc8, 8), (stack, 0xfffffffffffffbc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x768f50` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc48, 4)` | `(stack, 0xfffffffffffffc48, 4), (stack, 0xfffffffffffffc48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x768f50` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xfffffffffffffd40, 4), (stack, 0xfffffffffffffd40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x768f50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x768f50` | **PTRSUB** | `(unique, 0x1000056a, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd40, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x768f50` | **PTRSUB** | `(unique, 0x1000060a, 8)` | `(unique, 0x1000056a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x768f50` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000060a, 8), (register, 0x40d0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 157 | `0x768f60` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322410, 8), (register, 0x4008, 8), (register, 0x40b8, 8), (un...` | Direct function call |
| 158 | `0x768f60` | **INDIRECT** | `(stack, 0xfffffffffffffbc8, 8)` | `(stack, 0xfffffffffffffbc8, 8), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x768f60` | **INDIRECT** | `(stack, 0xfffffffffffffc48, 4)` | `(stack, 0xfffffffffffffc48, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x768f60` | **INDIRECT** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xfffffffffffffd40, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x768f60` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x768f64` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 163 | `0x768f64` | **CBRANCH** | `` | `(ram, 0x768f9c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 164 | `0x768f68` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100003ca, 8)` | Load value from memory address |
| 165 | `0x768f68` | **PTRSUB** | `(unique, 0x100003ca, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x768f6c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 167 | `0x768f6c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 168 | `0x768f70` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 169 | `0x768f70` | **INDIRECT** | `(stack, 0xfffffffffffffbc8, 8)` | `(stack, 0xfffffffffffffbc8, 8), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x768f70` | **INDIRECT** | `(stack, 0xfffffffffffffc48, 4)` | `(stack, 0xfffffffffffffc48, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x768f70` | **INDIRECT** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xfffffffffffffd40, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x768f70` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x768f74` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4000, 4), (const, 0x3fc, 4)` | Integer subtraction |
| 174 | `0x768f7c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x9, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 175 | `0x768f7c` | **CBRANCH** | `` | `(ram, 0x768f8c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 176 | `0x768f80` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x78c00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 177 | `0x768f80` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 178 | `0x768f80` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 179 | `0x768f84` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0x35d, 4)` | Bitwise AND |
| 180 | `0x768f88` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 181 | `0x768f88` | **CBRANCH** | `` | `(ram, 0x7690e0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 182 | `0x768f8c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x44d, 4)` | Integer inequality comparison (!=) |
| 183 | `0x768f90` | **CBRANCH** | `` | `(ram, 0x7690e0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 184 | `0x768f94` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x5de, 4)` | Integer inequality comparison (!=) |
| 185 | `0x768f98` | **CBRANCH** | `` | `(ram, 0x7690e0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 186 | `0x768f9c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbc8, 8)` | `(stack, 0xfffffffffffffbc8, 8), (stack, 0xfffffffffffffbc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x768f9c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc48, 4)` | `(stack, 0xfffffffffffffc48, 4), (stack, 0xfffffffffffffc48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x768f9c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xfffffffffffffd40, 4), (stack, 0xfffffffffffffd40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x768f9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x768f9c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffbd8, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x768fa0` | **CALL** | `` | `(ram, 0x32ed90, 8), (unique, 0x23700, 8)` | Direct function call |
| 192 | `0x768fa0` | **INDIRECT** | `(stack, 0xfffffffffffffbc8, 8)` | `(stack, 0xfffffffffffffbc8, 8), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x768fa0` | **INDIRECT** | `(stack, 0xfffffffffffffc48, 4)` | `(stack, 0xfffffffffffffc48, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x768fa0` | **INDIRECT** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xfffffffffffffd40, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x768fa0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x768fa4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 197 | `0x768fa4` | **PTRSUB** | `(unique, 0x100003da, 8)` | `(register, 0x40b8, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x768fa4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003da, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x768fa8` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000026d, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 200 | `0x768fa8` | **CBRANCH** | `` | `(ram, 0x768fe4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 201 | `0x768fa8` | **INT_AND** | `(unique, 0x1000026d, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 202 | `0x768fac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 203 | `0x768fac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b8, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x768fb0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 205 | `0x768fb0` | **CBRANCH** | `` | `(ram, 0x768fe4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 206 | `0x768fb8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 207 | `0x768fb8` | **INDIRECT** | `(stack, 0xfffffffffffffbc8, 8)` | `(stack, 0xfffffffffffffbc8, 8), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x768fb8` | **INDIRECT** | `(stack, 0xfffffffffffffc48, 4)` | `(stack, 0xfffffffffffffc48, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x768fb8` | **INDIRECT** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xfffffffffffffd40, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x768fb8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x768fbc` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 212 | `0x768fbc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b8, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x768fd4` | **CALL** | `` | `(ram, 0x32f480, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 214 | `0x768fd4` | **INDIRECT** | `(stack, 0xfffffffffffffbc8, 8)` | `(stack, 0xfffffffffffffbc8, 8), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x768fd4` | **INDIRECT** | `(stack, 0xfffffffffffffc48, 4)` | `(stack, 0xfffffffffffffc48, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x768fd4` | **INDIRECT** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xfffffffffffffd40, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x768fd4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x768fd8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffbd8, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x768fe0` | **CALL** | `` | `(ram, 0x319f60, 8), (unique, 0x23700, 8), (unique, 0x100006e2, 8)` | Direct function call |
| 220 | `0x768fe0` | **INDIRECT** | `(stack, 0xfffffffffffffbc8, 8)` | `(stack, 0xfffffffffffffbc8, 8), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x768fe0` | **INDIRECT** | `(stack, 0xfffffffffffffc48, 4)` | `(stack, 0xfffffffffffffc48, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x768fe0` | **INDIRECT** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xfffffffffffffd40, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x768fe0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x768fe0` | **CAST** | `(unique, 0x100006e2, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 225 | `0x768fe4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 226 | `0x768fe4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbc8, 8)` | `(stack, 0xfffffffffffffbc8, 8), (stack, 0xfffffffffffffbc8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x768fe4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc48, 4)` | `(stack, 0xfffffffffffffc48, 4), (stack, 0xfffffffffffffc48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x768fe4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xfffffffffffffd40, 4), (stack, 0xfffffffffffffd40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 229 | `0x768fe4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x768fe4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x768fe8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 232 | `0x768fec` | **CBRANCH** | `` | `(ram, 0x76900c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 233 | `0x768ff4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 234 | `0x768ff4` | **INDIRECT** | `(stack, 0xfffffffffffffbc8, 8)` | `(stack, 0xfffffffffffffbc8, 8), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x768ff4` | **INDIRECT** | `(stack, 0xfffffffffffffc48, 4)` | `(stack, 0xfffffffffffffc48, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x768ff4` | **INDIRECT** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xfffffffffffffd40, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x768ff4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x768ff8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 239 | `0x768ff8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x768ffc` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 241 | `0x768ffc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x769004` | **CALL** | `` | `(ram, 0x320f20, 8), (unique, 0x100006fa, 8), (unique, 0x48f00, 4), (r...` | Direct function call |
| 243 | `0x769004` | **INDIRECT** | `(stack, 0xfffffffffffffbc8, 8)` | `(stack, 0xfffffffffffffbc8, 8), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x769004` | **INDIRECT** | `(stack, 0xfffffffffffffc48, 4)` | `(stack, 0xfffffffffffffc48, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x769004` | **INDIRECT** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xfffffffffffffd40, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x769004` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x769004` | **CAST** | `(unique, 0x100006fa, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 248 | `0x769008` | **BRANCH** | `` | `(ram, 0x769098, 1)` | Unconditional jump to target address |
| 249 | `0x769010` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 250 | `0x769010` | **INDIRECT** | `(stack, 0xfffffffffffffbc8, 8)` | `(stack, 0xfffffffffffffbc8, 8), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x769010` | **INDIRECT** | `(stack, 0xfffffffffffffc48, 4)` | `(stack, 0xfffffffffffffc48, 4), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x769010` | **INDIRECT** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xfffffffffffffd40, 4), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x769010` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x769014` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 255 | `0x769014` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x769030` | **CALL** | `` | `(ram, 0x328040, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 257 | `0x769030` | **INDIRECT** | `(stack, 0xfffffffffffffbc8, 8)` | `(stack, 0xfffffffffffffbc8, 8), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x769030` | **INDIRECT** | `(stack, 0xfffffffffffffc48, 4)` | `(stack, 0xfffffffffffffc48, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x769030` | **INDIRECT** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xfffffffffffffd40, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x769030` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x769034` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffbd8, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x76903c` | **CALL** | `` | `(ram, 0x319f60, 8), (unique, 0x23700, 8), (unique, 0x100006ea, 8)` | Direct function call |
| 263 | `0x76903c` | **INDIRECT** | `(stack, 0xfffffffffffffbc8, 8)` | `(stack, 0xfffffffffffffbc8, 8), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x76903c` | **INDIRECT** | `(stack, 0xfffffffffffffc48, 4)` | `(stack, 0xfffffffffffffc48, 4), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x76903c` | **INDIRECT** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xfffffffffffffd40, 4), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x76903c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x76903c` | **CAST** | `(unique, 0x100006ea, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 268 | `0x769044` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x40, 8)` | Direct function call |
| 269 | `0x769044` | **INDIRECT** | `(stack, 0xfffffffffffffbc8, 8)` | `(stack, 0xfffffffffffffbc8, 8), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x769044` | **INDIRECT** | `(stack, 0xfffffffffffffc48, 4)` | `(stack, 0xfffffffffffffc48, 4), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x769044` | **INDIRECT** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xfffffffffffffd40, 4), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x769044` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x76904c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 274 | `0x76904c` | **INDIRECT** | `(stack, 0xfffffffffffffbc8, 8)` | `(stack, 0xfffffffffffffbc8, 8), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x76904c` | **INDIRECT** | `(stack, 0xfffffffffffffc48, 4)` | `(stack, 0xfffffffffffffc48, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x76904c` | **INDIRECT** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xfffffffffffffd40, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x76904c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x769050` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 279 | `0x769054` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 280 | `0x769058` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 281 | `0x76905c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x447a0000, 4)` | Floating-point multiplication |
| 282 | `0x769060` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 283 | `0x769068` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x3e8, 4)` | Integer addition |
| 284 | `0x76908c` | **CALL** | `` | `(ram, 0x32d110, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 285 | `0x76908c` | **INDIRECT** | `(stack, 0xfffffffffffffbc8, 8)` | `(stack, 0xfffffffffffffbc8, 8), (const, 0x400, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x76908c` | **INDIRECT** | `(stack, 0xfffffffffffffc48, 4)` | `(stack, 0xfffffffffffffc48, 4), (const, 0x400, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x76908c` | **INDIRECT** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xfffffffffffffd40, 4), (const, 0x400, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x76908c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x400, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x76908c` | **COPY** | `(unique, 0x100002aa, 8)` | `(const, 0x843c90, 8)` | Direct copy/assignment of a value |
| 290 | `0x769094` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000662, 8), (unique, 0x100006f2, 8)` | Store value to memory address |
| 291 | `0x769094` | **PTRSUB** | `(unique, 0x100002b2, 8)` | `(const, 0x0, 8), (const, 0x92c1f0, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x769094` | **PTRSUB** | `(unique, 0x1000042a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x769094` | **PTRSUB** | `(unique, 0x1000058a, 8)` | `(unique, 0x1000042a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x769094` | **PTRSUB** | `(unique, 0x1000061a, 8)` | `(unique, 0x1000058a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x769094` | **PTRSUB** | `(unique, 0x10000662, 8)` | `(unique, 0x1000061a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x769094` | **CAST** | `(unique, 0x100006f2, 8)` | `(unique, 0x100002b2, 8)` | Type cast without changing bit representation |
| 297 | `0x769098` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 298 | `0x769098` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbc8, 8)` | `(stack, 0xfffffffffffffbc8, 8), (stack, 0xfffffffffffffbc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 299 | `0x769098` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc48, 4)` | `(stack, 0xfffffffffffffc48, 4), (stack, 0xfffffffffffffc48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 300 | `0x769098` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xfffffffffffffd40, 4), (stack, 0xfffffffffffffd40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 301 | `0x769098` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 302 | `0x769098` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffbd8, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x7690a0` | **CALL** | `` | `(ram, 0x319f60, 8), (unique, 0x23700, 8), (unique, 0x10000702, 8)` | Direct function call |
| 304 | `0x7690a0` | **INDIRECT** | `(stack, 0xfffffffffffffbc8, 8)` | `(stack, 0xfffffffffffffbc8, 8), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x7690a0` | **INDIRECT** | `(stack, 0xfffffffffffffc48, 4)` | `(stack, 0xfffffffffffffc48, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x7690a0` | **INDIRECT** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xfffffffffffffd40, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x7690a0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x7690a0` | **CAST** | `(unique, 0x10000702, 8)` | `(register, 0x40c0, 8)` | Type cast without changing bit representation |
| 309 | `0x7690a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffbc8, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x7690a8` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x1000070a, 8)` | Direct function call |
| 311 | `0x7690a8` | **INDIRECT** | `(stack, 0xfffffffffffffbc8, 8)` | `(stack, 0xfffffffffffffbc8, 8), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x7690a8` | **INDIRECT** | `(stack, 0xfffffffffffffc48, 4)` | `(stack, 0xfffffffffffffc48, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x7690a8` | **INDIRECT** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xfffffffffffffd40, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x7690a8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x7690a8` | **CAST** | `(unique, 0x1000070a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 316 | `0x7690b0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffbd8, 8)` | Pointer subtraction or struct field offset access |
| 317 | `0x7690b4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffbc8, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x7690cc` | **CALL** | `` | `(ram, 0x3252d0, 8), (register, 0x4008, 8), (register, 0x40b8, 8), (co...` | Direct function call |
| 319 | `0x7690cc` | **INDIRECT** | `(stack, 0xfffffffffffffbc8, 8)` | `(unique, 0x10000692, 8), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x7690cc` | **INDIRECT** | `(stack, 0xfffffffffffffc48, 4)` | `(stack, 0xfffffffffffffc48, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x7690cc` | **INDIRECT** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xfffffffffffffd40, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x7690cc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x7690cc` | **COPY** | `(unique, 0x10000692, 8)` | `(unique, 0x10000712, 8)` | Direct copy/assignment of a value |
| 324 | `0x7690cc` | **CAST** | `(unique, 0x10000712, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 325 | `0x7690cc` | **CAST** | `(unique, 0x1000071a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 326 | `0x7690d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffbc8, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x7690d4` | **CALL** | `` | `(ram, 0x330470, 8), (unique, 0x23700, 8)` | Direct function call |
| 328 | `0x7690d4` | **INDIRECT** | `(stack, 0xfffffffffffffbc8, 8)` | `(stack, 0xfffffffffffffbc8, 8), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x7690d4` | **INDIRECT** | `(stack, 0xfffffffffffffc48, 4)` | `(stack, 0xfffffffffffffc48, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x7690d4` | **INDIRECT** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xfffffffffffffd40, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x7690d4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x7690d8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffbd8, 8)` | Pointer subtraction or struct field offset access |
| 333 | `0x7690dc` | **CALL** | `` | `(ram, 0x3274d0, 8), (unique, 0x23700, 8)` | Direct function call |
| 334 | `0x7690dc` | **INDIRECT** | `(stack, 0xfffffffffffffbc8, 8)` | `(stack, 0xfffffffffffffbc8, 8), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x7690dc` | **INDIRECT** | `(stack, 0xfffffffffffffc48, 4)` | `(stack, 0xfffffffffffffc48, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x7690dc` | **INDIRECT** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xfffffffffffffd40, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x7690dc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x7690e0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(stack, 0xfffffffffffffd40, 4)` | Sign-extend integer to a larger bit-width |
| 339 | `0x7690e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbc8, 8)` | `(stack, 0xfffffffffffffbc8, 8), (stack, 0xfffffffffffffbc8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 340 | `0x7690e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc48, 4)` | `(stack, 0xfffffffffffffc48, 4), (stack, 0xfffffffffffffc48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 341 | `0x7690e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xfffffffffffffd40, 4), (stack, 0xfffffffffffffd40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 342 | `0x7690e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 343 | `0x7690e4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40d0, 8), (const, 0x1, 8)` | Integer addition |
| 344 | `0x7690ec` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 345 | `0x7690ec` | **CBRANCH** | `` | `(ram, 0x768f50, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 346 | `0x7690f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbc8, 8)` | `(stack, 0xfffffffffffffbc8, 8), (stack, 0xfffffffffffffbc8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 347 | `0x7690f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc48, 4)` | `(stack, 0xfffffffffffffc48, 4), (stack, 0xfffffffffffffc48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 348 | `0x7690f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 349 | `0x7690f8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (stack, 0xfffffffffffffc48, 4)` | Signed integer less-than (<) |
| 350 | `0x7690f8` | **CBRANCH** | `` | `(ram, 0x769238, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 351 | `0x769100` | **COPY** | `(register, 0x40c0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 352 | `0x769104` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 353 | `0x769114` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 354 | `0x769114` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 355 | `0x769114` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbc8, 8)` | `(stack, 0xfffffffffffffbc8, 8), (stack, 0xfffffffffffffbc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 356 | `0x769114` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc48, 4)` | `(stack, 0xfffffffffffffc48, 4), (stack, 0xfffffffffffffc48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 357 | `0x769114` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 358 | `0x769114` | **PTRSUB** | `(unique, 0x100005a2, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffc48, 8)` | Pointer subtraction or struct field offset access |
| 359 | `0x769114` | **PTRSUB** | `(unique, 0x1000062a, 8)` | `(unique, 0x100005a2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 360 | `0x769114` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000062a, 8), (register, 0x40c0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 361 | `0x769124` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322410, 8), (register, 0x4008, 8), (register, 0x40b0, 8), (un...` | Direct function call |
| 362 | `0x769124` | **INDIRECT** | `(stack, 0xfffffffffffffbc8, 8)` | `(stack, 0xfffffffffffffbc8, 8), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x769124` | **INDIRECT** | `(stack, 0xfffffffffffffc48, 4)` | `(stack, 0xfffffffffffffc48, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x769124` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x769128` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 366 | `0x769128` | **CBRANCH** | `` | `(ram, 0x769160, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 367 | `0x76912c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000048a, 8)` | Load value from memory address |
| 368 | `0x76912c` | **PTRSUB** | `(unique, 0x1000048a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 369 | `0x769130` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 370 | `0x769130` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 371 | `0x769134` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 372 | `0x769134` | **INDIRECT** | `(stack, 0xfffffffffffffbc8, 8)` | `(stack, 0xfffffffffffffbc8, 8), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x769134` | **INDIRECT** | `(stack, 0xfffffffffffffc48, 4)` | `(stack, 0xfffffffffffffc48, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x769134` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x769138` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4000, 4), (const, 0x3fc, 4)` | Integer subtraction |
| 376 | `0x769140` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x9, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 377 | `0x769140` | **CBRANCH** | `` | `(ram, 0x769150, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 378 | `0x769144` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x78c00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 379 | `0x769144` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 380 | `0x769144` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 381 | `0x769148` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0x35d, 4)` | Bitwise AND |
| 382 | `0x76914c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 383 | `0x76914c` | **CBRANCH** | `` | `(ram, 0x769228, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 384 | `0x769150` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x44d, 4)` | Integer inequality comparison (!=) |
| 385 | `0x769154` | **CBRANCH** | `` | `(ram, 0x769228, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 386 | `0x769158` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x5de, 4)` | Integer inequality comparison (!=) |
| 387 | `0x76915c` | **CBRANCH** | `` | `(ram, 0x769228, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 388 | `0x769160` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbc8, 8)` | `(stack, 0xfffffffffffffbc8, 8), (stack, 0xfffffffffffffbc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 389 | `0x769160` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc48, 4)` | `(stack, 0xfffffffffffffc48, 4), (stack, 0xfffffffffffffc48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 390 | `0x769160` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 391 | `0x769160` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffbd8, 8)` | Pointer subtraction or struct field offset access |
| 392 | `0x769164` | **CALL** | `` | `(ram, 0x32ed90, 8), (unique, 0x23700, 8)` | Direct function call |
| 393 | `0x769164` | **INDIRECT** | `(stack, 0xfffffffffffffbc8, 8)` | `(stack, 0xfffffffffffffbc8, 8), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x769164` | **INDIRECT** | `(stack, 0xfffffffffffffc48, 4)` | `(stack, 0xfffffffffffffc48, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x769164` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x769168` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 397 | `0x769168` | **PTRSUB** | `(unique, 0x1000049a, 8)` | `(register, 0x40b0, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 398 | `0x769168` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000049a, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 399 | `0x76916c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000026e, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 400 | `0x76916c` | **CBRANCH** | `` | `(ram, 0x7691a8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 401 | `0x76916c` | **INT_AND** | `(unique, 0x1000026e, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 402 | `0x769170` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 403 | `0x769170` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 404 | `0x769174` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 405 | `0x769174` | **CBRANCH** | `` | `(ram, 0x7691a8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 406 | `0x76917c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 407 | `0x76917c` | **INDIRECT** | `(stack, 0xfffffffffffffbc8, 8)` | `(stack, 0xfffffffffffffbc8, 8), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x76917c` | **INDIRECT** | `(stack, 0xfffffffffffffc48, 4)` | `(stack, 0xfffffffffffffc48, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x76917c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x769180` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 411 | `0x769180` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 412 | `0x769198` | **CALL** | `` | `(ram, 0x32f480, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 413 | `0x769198` | **INDIRECT** | `(stack, 0xfffffffffffffbc8, 8)` | `(stack, 0xfffffffffffffbc8, 8), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x769198` | **INDIRECT** | `(stack, 0xfffffffffffffc48, 4)` | `(stack, 0xfffffffffffffc48, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x769198` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x76919c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffbd8, 8)` | Pointer subtraction or struct field offset access |
| 417 | `0x7691a4` | **CALL** | `` | `(ram, 0x319f60, 8), (unique, 0x23700, 8), (unique, 0x10000722, 8)` | Direct function call |
| 418 | `0x7691a4` | **INDIRECT** | `(stack, 0xfffffffffffffbc8, 8)` | `(stack, 0xfffffffffffffbc8, 8), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x7691a4` | **INDIRECT** | `(stack, 0xfffffffffffffc48, 4)` | `(stack, 0xfffffffffffffc48, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x7691a4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x7691a4` | **CAST** | `(unique, 0x10000722, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 422 | `0x7691a8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 423 | `0x7691a8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbc8, 8)` | `(stack, 0xfffffffffffffbc8, 8), (stack, 0xfffffffffffffbc8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 424 | `0x7691a8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc48, 4)` | `(stack, 0xfffffffffffffc48, 4), (stack, 0xfffffffffffffc48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 425 | `0x7691a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 426 | `0x7691a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 427 | `0x7691ac` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 428 | `0x7691b0` | **CBRANCH** | `` | `(ram, 0x7691d0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 429 | `0x7691b8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 430 | `0x7691b8` | **INDIRECT** | `(stack, 0xfffffffffffffbc8, 8)` | `(stack, 0xfffffffffffffbc8, 8), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x7691b8` | **INDIRECT** | `(stack, 0xfffffffffffffc48, 4)` | `(stack, 0xfffffffffffffc48, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x7691b8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x7691bc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 434 | `0x7691bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 435 | `0x7691c0` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 436 | `0x7691c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 437 | `0x7691c8` | **CALL** | `` | `(ram, 0x320f20, 8), (unique, 0x1000072a, 8), (unique, 0x48f00, 4), (r...` | Direct function call |
| 438 | `0x7691c8` | **INDIRECT** | `(stack, 0xfffffffffffffbc8, 8)` | `(stack, 0xfffffffffffffbc8, 8), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x7691c8` | **INDIRECT** | `(stack, 0xfffffffffffffc48, 4)` | `(stack, 0xfffffffffffffc48, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x7691c8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x7691c8` | **CAST** | `(unique, 0x1000072a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 442 | `0x7691cc` | **BRANCH** | `` | `(ram, 0x7691f8, 1)` | Unconditional jump to target address |
| 443 | `0x7691d4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 444 | `0x7691d4` | **INDIRECT** | `(stack, 0xfffffffffffffbc8, 8)` | `(stack, 0xfffffffffffffbc8, 8), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x7691d4` | **INDIRECT** | `(stack, 0xfffffffffffffc48, 4)` | `(stack, 0xfffffffffffffc48, 4), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x7691d4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x7691d8` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 448 | `0x7691d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 449 | `0x7691f4` | **CALL** | `` | `(ram, 0x328040, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 450 | `0x7691f4` | **INDIRECT** | `(stack, 0xfffffffffffffbc8, 8)` | `(stack, 0xfffffffffffffbc8, 8), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x7691f4` | **INDIRECT** | `(stack, 0xfffffffffffffc48, 4)` | `(stack, 0xfffffffffffffc48, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x7691f4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x7691f8` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 454 | `0x7691f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbc8, 8)` | `(stack, 0xfffffffffffffbc8, 8), (stack, 0xfffffffffffffbc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 455 | `0x7691f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc48, 4)` | `(stack, 0xfffffffffffffc48, 4), (stack, 0xfffffffffffffc48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 456 | `0x7691f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 457 | `0x7691f8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffbd8, 8)` | Pointer subtraction or struct field offset access |
| 458 | `0x769200` | **CALL** | `` | `(ram, 0x319f60, 8), (unique, 0x23700, 8), (unique, 0x10000732, 8)` | Direct function call |
| 459 | `0x769200` | **INDIRECT** | `(stack, 0xfffffffffffffbc8, 8)` | `(stack, 0xfffffffffffffbc8, 8), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x769200` | **INDIRECT** | `(stack, 0xfffffffffffffc48, 4)` | `(stack, 0xfffffffffffffc48, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x769200` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x769200` | **CAST** | `(unique, 0x10000732, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 463 | `0x769204` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffbd8, 8)` | Pointer subtraction or struct field offset access |
| 464 | `0x76921c` | **CALL** | `` | `(ram, 0x32fb10, 8), (register, 0x4008, 8), (register, 0x40b0, 8), (un...` | Direct function call |
| 465 | `0x76921c` | **INDIRECT** | `(stack, 0xfffffffffffffbc8, 8)` | `(stack, 0xfffffffffffffbc8, 8), (const, 0x32a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x76921c` | **INDIRECT** | `(stack, 0xfffffffffffffc48, 4)` | `(stack, 0xfffffffffffffc48, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x76921c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x32a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x76921c` | **CAST** | `(unique, 0x1000073a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 469 | `0x769220` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffbd8, 8)` | Pointer subtraction or struct field offset access |
| 470 | `0x769224` | **CALL** | `` | `(ram, 0x3274d0, 8), (unique, 0x23700, 8)` | Direct function call |
| 471 | `0x769224` | **INDIRECT** | `(stack, 0xfffffffffffffbc8, 8)` | `(stack, 0xfffffffffffffbc8, 8), (const, 0x333, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x769224` | **INDIRECT** | `(stack, 0xfffffffffffffc48, 4)` | `(stack, 0xfffffffffffffc48, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x769224` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x333, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x769228` | **INT_SEXT** | `(register, 0x4040, 8)` | `(stack, 0xfffffffffffffc48, 4)` | Sign-extend integer to a larger bit-width |
| 475 | `0x769228` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbc8, 8)` | `(stack, 0xfffffffffffffbc8, 8), (stack, 0xfffffffffffffbc8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 476 | `0x769228` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc48, 4)` | `(stack, 0xfffffffffffffc48, 4), (stack, 0xfffffffffffffc48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 477 | `0x769228` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 478 | `0x76922c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8)` | Integer addition |
| 479 | `0x769234` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 480 | `0x769234` | **CBRANCH** | `` | `(ram, 0x769114, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 481 | `0x769238` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbc8, 8)` | `(stack, 0xfffffffffffffbc8, 8), (stack, 0xfffffffffffffbc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 482 | `0x769238` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 483 | `0x76923c` | **INT_ADD** | `(unique, 0x10000742, 8)` | `(unique, 0x10000195, 8), (const, 0x28, 8)` | Integer addition |
| 484 | `0x76923c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 485 | `0x76923c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000742, 8)` | Type cast without changing bit representation |
| 486 | `0x769244` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff78, 8)` | Integer equality comparison (==) |
| 487 | `0x769248` | **CBRANCH** | `` | `(ram, 0x769274, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 488 | `0x769270` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 489 | `0x769274` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 490 | `0x769274` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 491 | `0x769274` | **INDIRECT** | `(stack, 0xfffffffffffffbc8, 8)` | `(stack, 0xfffffffffffffbc8, 8), (const, 0x39d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x769274` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x39d, 4)` | Indirect effect: value implicitly modified through pointer or... |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| COPY | Direct copy/assignment of a value |
| INT_SLESS | Signed integer less-than (<) |
| INT_EQUAL | Integer equality comparison (==) |
| CALLIND | Indirect (virtual/computed) function call |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LEFT | Left bit shift |
| BRANCH | Unconditional jump to target address |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_3b8 | (stack, 0xfffffffffffffc48, 4) | ? | — | 4739 | 4739 | 0 |
| local_3b8 | (stack, 0xfffffffffffffc48, 4) | ? | — | 4739 | 4740 | 1 |
| local_3b8 | (stack, 0xfffffffffffffc48, 4) | ? | — | 4740 | 4741 | 1 |
| local_3b8 | (stack, 0xfffffffffffffc48, 4) | ? | — | 4741 | 4742 | 1 |
| local_3b8 | (stack, 0xfffffffffffffc48, 4) | ? | — | 4742 | 4743 | 1 |
| local_3b8 | (stack, 0xfffffffffffffc48, 4) | ? | — | 4743 | 4798 | 55 |
| local_3b8 | (stack, 0xfffffffffffffc48, 4) | ? | — | 4744 | 4745 | 1 |
| local_3b8 | (stack, 0xfffffffffffffc48, 4) | ? | — | 4745 | 4798 | 53 |
| local_3b8 | (stack, 0xfffffffffffffc48, 4) | ? | — | 4746 | 4798 | 52 |
| local_3b8 | (stack, 0xfffffffffffffc48, 4) | ? | — | 4747 | 4798 | 51 |
| local_3b8 | (stack, 0xfffffffffffffc48, 4) | ? | — | 4747 | 4789 | 42 |
| local_3b8 | (stack, 0xfffffffffffffc48, 4) | ? | — | 4748 | 4749 | 1 |
| local_3b8 | (stack, 0xfffffffffffffc48, 4) | ? | — | 4749 | 4750 | 1 |
| local_3b8 | (stack, 0xfffffffffffffc48, 4) | ? | — | 4750 | 4790 | 40 |
| local_3b8 | (stack, 0xfffffffffffffc48, 4) | ? | — | 4751 | 4790 | 39 |
| local_3b8 | (stack, 0xfffffffffffffc48, 4) | ? | — | 4751 | 4791 | 40 |
| local_3b8 | (stack, 0xfffffffffffffc48, 4) | ? | — | 4752 | 4791 | 39 |
| local_3b8 | (stack, 0xfffffffffffffc48, 4) | ? | — | 4753 | 4791 | 38 |
| local_3b8 | (stack, 0xfffffffffffffc48, 4) | ? | — | 4753 | 4788 | 35 |
| local_3b8 | (stack, 0xfffffffffffffc48, 4) | ? | — | 4754 | 4755 | 1 |
| local_3b8 | (stack, 0xfffffffffffffc48, 4) | ? | — | 4755 | 4756 | 1 |
| local_3b8 | (stack, 0xfffffffffffffc48, 4) | ? | — | 4756 | 4788 | 32 |
| local_3b8 | (stack, 0xfffffffffffffc48, 4) | ? | — | 4757 | 4788 | 31 |
| local_3b8 | (stack, 0xfffffffffffffc48, 4) | ? | — | 4763 | 4764 | 1 |
| local_3b8 | (stack, 0xfffffffffffffc48, 4) | ? | — | 4764 | 4787 | 23 |
| local_3b8 | (stack, 0xfffffffffffffc48, 4) | ? | — | 4757 | 4758 | 1 |
| local_3b8 | (stack, 0xfffffffffffffc48, 4) | ? | — | 4758 | 4759 | 1 |
| local_3b8 | (stack, 0xfffffffffffffc48, 4) | ? | — | 4759 | 4760 | 1 |
| local_3b8 | (stack, 0xfffffffffffffc48, 4) | ? | — | 4760 | 4761 | 1 |
| local_3b8 | (stack, 0xfffffffffffffc48, 4) | ? | — | 4761 | 4762 | 1 |
| local_3b8 | (stack, 0xfffffffffffffc48, 4) | ? | — | 4762 | 4787 | 25 |
| local_3b8 | (stack, 0xfffffffffffffc48, 4) | ? | — | 4765 | 4787 | 22 |
| local_3b8 | (stack, 0xfffffffffffffc48, 4) | ? | — | 4765 | 4766 | 1 |
| local_3b8 | (stack, 0xfffffffffffffc48, 4) | ? | — | 4766 | 4767 | 1 |
| local_3b8 | (stack, 0xfffffffffffffc48, 4) | ? | — | 4767 | 4768 | 1 |
| local_3b8 | (stack, 0xfffffffffffffc48, 4) | ? | — | 4768 | 4769 | 1 |
| local_3b8 | (stack, 0xfffffffffffffc48, 4) | ? | — | 4769 | 4786 | 17 |
| local_3b8 | (stack, 0xfffffffffffffc48, 4) | ? | — | 4786 | 4790 | 4 |
| local_3b8 | (stack, 0xfffffffffffffc48, 4) | ? | — | 624 | 4796 | 4172 |
| local_3b8 | (stack, 0xfffffffffffffc48, 4) | ? | — | 4770 | 4796 | 26 |
| local_3b8 | (stack, 0xfffffffffffffc48, 4) | ? | — | 4770 | 4797 | 27 |
| local_3b8 | (stack, 0xfffffffffffffc48, 4) | ? | — | 4771 | 4797 | 26 |
| local_3b8 | (stack, 0xfffffffffffffc48, 4) | ? | — | 4772 | 4797 | 25 |
| local_3b8 | (stack, 0xfffffffffffffc48, 4) | ? | — | 4772 | 4794 | 22 |
| local_3b8 | (stack, 0xfffffffffffffc48, 4) | ? | — | 4773 | 4774 | 1 |
| local_3b8 | (stack, 0xfffffffffffffc48, 4) | ? | — | 4774 | 4775 | 1 |
| local_3b8 | (stack, 0xfffffffffffffc48, 4) | ? | — | 4775 | 4794 | 19 |
| local_3b8 | (stack, 0xfffffffffffffc48, 4) | ? | — | 4776 | 4794 | 18 |
| local_3b8 | (stack, 0xfffffffffffffc48, 4) | ? | — | 4778 | 4779 | 1 |
| local_3b8 | (stack, 0xfffffffffffffc48, 4) | ? | — | 4779 | 4793 | 14 |
| local_3b8 | (stack, 0xfffffffffffffc48, 4) | ? | — | 4776 | 4777 | 1 |
| local_3b8 | (stack, 0xfffffffffffffc48, 4) | ? | — | 4777 | 4793 | 16 |
| local_3b8 | (stack, 0xfffffffffffffc48, 4) | ? | — | 4780 | 4793 | 13 |
| local_3b8 | (stack, 0xfffffffffffffc48, 4) | ? | — | 4780 | 4781 | 1 |
| local_3b8 | (stack, 0xfffffffffffffc48, 4) | ? | — | 4781 | 4782 | 1 |
| local_3b8 | (stack, 0xfffffffffffffc48, 4) | ? | — | 4782 | 4792 | 10 |
| local_3b8 | (stack, 0xfffffffffffffc48, 4) | ? | — | 822 | 4796 | 3974 |
| local_438 | (unique, 0x10000692, 8) | ? | — | 4707 | 6023 | 1316 |
| local_438 | (stack, 0xfffffffffffffbc8, 8) | ? | — | 4679 | 4679 | 0 |
| local_438 | (stack, 0xfffffffffffffbc8, 8) | ? | — | 4679 | 4680 | 1 |
| local_438 | (stack, 0xfffffffffffffbc8, 8) | ? | — | 4680 | 4681 | 1 |
| local_438 | (stack, 0xfffffffffffffbc8, 8) | ? | — | 4681 | 4682 | 1 |
| local_438 | (stack, 0xfffffffffffffbc8, 8) | ? | — | 4682 | 4683 | 1 |
| local_438 | (stack, 0xfffffffffffffbc8, 8) | ? | — | 4683 | 4738 | 55 |
| local_438 | (stack, 0xfffffffffffffbc8, 8) | ? | — | 4684 | 4685 | 1 |
| local_438 | (stack, 0xfffffffffffffbc8, 8) | ? | — | 4685 | 4738 | 53 |
| local_438 | (stack, 0xfffffffffffffbc8, 8) | ? | — | 4686 | 4738 | 52 |
| local_438 | (stack, 0xfffffffffffffbc8, 8) | ? | — | 4687 | 4738 | 51 |
| local_438 | (stack, 0xfffffffffffffbc8, 8) | ? | — | 4687 | 4729 | 42 |
| local_438 | (stack, 0xfffffffffffffbc8, 8) | ? | — | 4688 | 4689 | 1 |
| local_438 | (stack, 0xfffffffffffffbc8, 8) | ? | — | 4689 | 4690 | 1 |
| local_438 | (stack, 0xfffffffffffffbc8, 8) | ? | — | 4690 | 4730 | 40 |
| local_438 | (stack, 0xfffffffffffffbc8, 8) | ? | — | 4691 | 4730 | 39 |
| local_438 | (stack, 0xfffffffffffffbc8, 8) | ? | — | 4691 | 4731 | 40 |
| local_438 | (stack, 0xfffffffffffffbc8, 8) | ? | — | 4692 | 4731 | 39 |
| local_438 | (stack, 0xfffffffffffffbc8, 8) | ? | — | 4693 | 4731 | 38 |
| local_438 | (stack, 0xfffffffffffffbc8, 8) | ? | — | 4693 | 4727 | 34 |
| local_438 | (stack, 0xfffffffffffffbc8, 8) | ? | — | 4694 | 4695 | 1 |
| local_438 | (stack, 0xfffffffffffffbc8, 8) | ? | — | 4695 | 4696 | 1 |
| local_438 | (stack, 0xfffffffffffffbc8, 8) | ? | — | 4696 | 4727 | 31 |
| local_438 | (stack, 0xfffffffffffffbc8, 8) | ? | — | 4697 | 4727 | 30 |
| local_438 | (stack, 0xfffffffffffffbc8, 8) | ? | — | 4703 | 4704 | 1 |
| local_438 | (stack, 0xfffffffffffffbc8, 8) | ? | — | 4704 | 4726 | 22 |
| local_438 | (stack, 0xfffffffffffffbc8, 8) | ? | — | 4697 | 4698 | 1 |
| local_438 | (stack, 0xfffffffffffffbc8, 8) | ? | — | 4698 | 4699 | 1 |
| local_438 | (stack, 0xfffffffffffffbc8, 8) | ? | — | 4699 | 4700 | 1 |
| local_438 | (stack, 0xfffffffffffffbc8, 8) | ? | — | 4700 | 4701 | 1 |
| local_438 | (stack, 0xfffffffffffffbc8, 8) | ? | — | 4701 | 4702 | 1 |
| local_438 | (stack, 0xfffffffffffffbc8, 8) | ? | — | 4702 | 4726 | 24 |
| local_438 | (stack, 0xfffffffffffffbc8, 8) | ? | — | 4705 | 4726 | 21 |
| local_438 | (stack, 0xfffffffffffffbc8, 8) | ? | — | 4705 | 4706 | 1 |
| local_438 | (stack, 0xfffffffffffffbc8, 8) | ? | — | 4706 | 4706 | 0 |
| local_438 | (stack, 0xfffffffffffffbc8, 8) | ? | — | 4707 | 4708 | 1 |
| local_438 | (stack, 0xfffffffffffffbc8, 8) | ? | — | 4708 | 4709 | 1 |
| local_438 | (stack, 0xfffffffffffffbc8, 8) | ? | — | 4709 | 4728 | 19 |
| local_438 | (stack, 0xfffffffffffffbc8, 8) | ? | — | 4728 | 4730 | 2 |
| local_438 | (stack, 0xfffffffffffffbc8, 8) | ? | — | 4729 | 4736 | 7 |
| local_438 | (stack, 0xfffffffffffffbc8, 8) | ? | — | 4710 | 4736 | 26 |
| local_438 | (stack, 0xfffffffffffffbc8, 8) | ? | — | 4710 | 4737 | 27 |
| local_438 | (stack, 0xfffffffffffffbc8, 8) | ? | — | 4711 | 4737 | 26 |
| local_438 | (stack, 0xfffffffffffffbc8, 8) | ? | — | 4712 | 4737 | 25 |
| local_438 | (stack, 0xfffffffffffffbc8, 8) | ? | — | 4712 | 4734 | 22 |
| local_438 | (stack, 0xfffffffffffffbc8, 8) | ? | — | 4713 | 4714 | 1 |
| local_438 | (stack, 0xfffffffffffffbc8, 8) | ? | — | 4714 | 4715 | 1 |
| local_438 | (stack, 0xfffffffffffffbc8, 8) | ? | — | 4715 | 4734 | 19 |
| local_438 | (stack, 0xfffffffffffffbc8, 8) | ? | — | 4716 | 4734 | 18 |
| local_438 | (stack, 0xfffffffffffffbc8, 8) | ? | — | 4718 | 4719 | 1 |
| local_438 | (stack, 0xfffffffffffffbc8, 8) | ? | — | 4719 | 4733 | 14 |
| local_438 | (stack, 0xfffffffffffffbc8, 8) | ? | — | 4716 | 4717 | 1 |
| local_438 | (stack, 0xfffffffffffffbc8, 8) | ? | — | 4717 | 4733 | 16 |
| local_438 | (stack, 0xfffffffffffffbc8, 8) | ? | — | 4720 | 4733 | 13 |
| local_438 | (stack, 0xfffffffffffffbc8, 8) | ? | — | 4720 | 4721 | 1 |
| local_438 | (stack, 0xfffffffffffffbc8, 8) | ? | — | 4721 | 4722 | 1 |
| local_438 | (stack, 0xfffffffffffffbc8, 8) | ? | — | 4722 | 4732 | 10 |
| local_438 | (stack, 0xfffffffffffffbc8, 8) | ? | — | 4732 | 4736 | 4 |
| local_438 | (stack, 0xfffffffffffffbc8, 8) | ? | — | 4723 | 4735 | 12 |
| local_438 | (stack, 0xfffffffffffffbc8, 8) | ? | — | 4723 | 4723 | 0 |
| local_88 | (register, 0x4040, 8) | ? | — | 56 | 4859 | 4803 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 4859 | 4860 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 4860 | 4861 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 4861 | 4862 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 4862 | 4863 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 4863 | 4918 | 55 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 4864 | 4865 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 4865 | 4918 | 53 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 4866 | 4918 | 52 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 4867 | 4918 | 51 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 4867 | 4909 | 42 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 4868 | 4869 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 4869 | 4870 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 4870 | 4910 | 40 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 4871 | 4910 | 39 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 4871 | 4911 | 40 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 4872 | 4911 | 39 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 4873 | 4911 | 38 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 4873 | 4908 | 35 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 4874 | 4875 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 4875 | 4876 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 4876 | 4908 | 32 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 4877 | 4908 | 31 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 4883 | 4884 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 4884 | 4907 | 23 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 4877 | 4878 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 4878 | 4879 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 4879 | 4880 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 4880 | 4881 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 4881 | 4882 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 4882 | 4907 | 25 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 4885 | 4907 | 22 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 4885 | 4886 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 4886 | 4887 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 4887 | 4888 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 4888 | 4889 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 4889 | 4906 | 17 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 4906 | 4910 | 4 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 4909 | 4916 | 7 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 4890 | 4916 | 26 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 4890 | 4917 | 27 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 4891 | 4917 | 26 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 4892 | 4917 | 25 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 4892 | 4914 | 22 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 4893 | 4894 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 4894 | 4895 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 4895 | 4914 | 19 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 4896 | 4914 | 18 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 4898 | 4899 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 4899 | 4913 | 14 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 4896 | 4897 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 4897 | 4913 | 16 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 4900 | 4913 | 13 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 4900 | 4901 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 4901 | 4902 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 4902 | 4912 | 10 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 4912 | 4916 | 4 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 851 | 4915 | 4064 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 4903 | 4903 | 0 |
| pRVar1 | (unique, 0x3b500, 8) | ? | — | 1345 | 4557 | 3212 |
| pRVar1 | (unique, 0x3b500, 8) | ? | — | 1343 | 4558 | 3215 |
| pRVar1 | (unique, 0x10000672, 8) | ? | — | 1343 | 6019 | 4676 |
| pRVar1 | (unique, 0x1000067a, 8) | ? | — | 1343 | 6020 | 4677 |
| pRVar1 | (unique, 0x10000682, 8) | ? | — | 1345 | 6021 | 4676 |
| pRVar1 | (unique, 0x1000068a, 8) | ? | — | 1345 | 6022 | 4677 |
| lVar2 | (unique, 0x10000195, 8) | ? | — | 55 | 1129 | 1074 |
| bVar3 | (register, 0x4000, 1) | ? | — | 132 | 137 | 5 |
| bVar3 | (register, 0x4000, 1) | ? | — | 170 | 5882 | 5712 |
| local_2c0 | (stack, 0xfffffffffffffd40, 4) | ? | — | 4799 | 4799 | 0 |
| local_2c0 | (stack, 0xfffffffffffffd40, 4) | ? | — | 4799 | 4800 | 1 |
| local_2c0 | (stack, 0xfffffffffffffd40, 4) | ? | — | 4800 | 4801 | 1 |
| local_2c0 | (stack, 0xfffffffffffffd40, 4) | ? | — | 4801 | 4802 | 1 |
| local_2c0 | (stack, 0xfffffffffffffd40, 4) | ? | — | 4802 | 4803 | 1 |
| local_2c0 | (stack, 0xfffffffffffffd40, 4) | ? | — | 4803 | 4858 | 55 |
| local_2c0 | (stack, 0xfffffffffffffd40, 4) | ? | — | 4804 | 4805 | 1 |
| local_2c0 | (stack, 0xfffffffffffffd40, 4) | ? | — | 4805 | 4858 | 53 |
| local_2c0 | (stack, 0xfffffffffffffd40, 4) | ? | — | 4806 | 4858 | 52 |
| local_2c0 | (stack, 0xfffffffffffffd40, 4) | ? | — | 4807 | 4858 | 51 |
| local_2c0 | (stack, 0xfffffffffffffd40, 4) | ? | — | 4807 | 4808 | 1 |
| local_2c0 | (stack, 0xfffffffffffffd40, 4) | ? | — | 4808 | 4809 | 1 |
| local_2c0 | (stack, 0xfffffffffffffd40, 4) | ? | — | 4809 | 4810 | 1 |
| local_2c0 | (stack, 0xfffffffffffffd40, 4) | ? | — | 328 | 4850 | 4522 |
| local_2c0 | (stack, 0xfffffffffffffd40, 4) | ? | — | 4811 | 4850 | 39 |
| local_2c0 | (stack, 0xfffffffffffffd40, 4) | ? | — | 4811 | 4851 | 40 |
| local_2c0 | (stack, 0xfffffffffffffd40, 4) | ? | — | 4812 | 4851 | 39 |
| local_2c0 | (stack, 0xfffffffffffffd40, 4) | ? | — | 4813 | 4851 | 38 |
| local_2c0 | (stack, 0xfffffffffffffd40, 4) | ? | — | 4813 | 4848 | 35 |
| local_2c0 | (stack, 0xfffffffffffffd40, 4) | ? | — | 4814 | 4815 | 1 |
| local_2c0 | (stack, 0xfffffffffffffd40, 4) | ? | — | 4815 | 4816 | 1 |
| local_2c0 | (stack, 0xfffffffffffffd40, 4) | ? | — | 4816 | 4848 | 32 |
| local_2c0 | (stack, 0xfffffffffffffd40, 4) | ? | — | 4817 | 4848 | 31 |
| local_2c0 | (stack, 0xfffffffffffffd40, 4) | ? | — | 4823 | 4824 | 1 |
| local_2c0 | (stack, 0xfffffffffffffd40, 4) | ? | — | 4824 | 4847 | 23 |
| local_2c0 | (stack, 0xfffffffffffffd40, 4) | ? | — | 4817 | 4818 | 1 |
| local_2c0 | (stack, 0xfffffffffffffd40, 4) | ? | — | 4818 | 4819 | 1 |
| local_2c0 | (stack, 0xfffffffffffffd40, 4) | ? | — | 4819 | 4820 | 1 |
| local_2c0 | (stack, 0xfffffffffffffd40, 4) | ? | — | 4820 | 4821 | 1 |
| local_2c0 | (stack, 0xfffffffffffffd40, 4) | ? | — | 4821 | 4822 | 1 |
| local_2c0 | (stack, 0xfffffffffffffd40, 4) | ? | — | 4822 | 4847 | 25 |
| local_2c0 | (stack, 0xfffffffffffffd40, 4) | ? | — | 4825 | 4847 | 22 |
| local_2c0 | (stack, 0xfffffffffffffd40, 4) | ? | — | 4825 | 4826 | 1 |
| local_2c0 | (stack, 0xfffffffffffffd40, 4) | ? | — | 4826 | 4827 | 1 |
| local_2c0 | (stack, 0xfffffffffffffd40, 4) | ? | — | 4827 | 4828 | 1 |
| local_2c0 | (stack, 0xfffffffffffffd40, 4) | ? | — | 4828 | 4829 | 1 |
| local_2c0 | (stack, 0xfffffffffffffd40, 4) | ? | — | 4829 | 4846 | 17 |
| local_2c0 | (stack, 0xfffffffffffffd40, 4) | ? | — | 592 | 4850 | 4258 |
| iVar4 | (register, 0x4000, 4) | ? | — | 411 | 451 | 40 |
| iVar4 | (register, 0x4000, 4) | ? | — | 668 | 708 | 40 |
| uVar5 | (register, 0x4000, 4) | ? | — | 975 | 976 | 1 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 117 | 118 | 1 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 130 | 132 | 2 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 148 | 5912 | 5764 |
| pCVar6 | (register, 0x40b0, 8) | ? | — | 654 | 5963 | 5309 |
| pCVar6 | (register, 0x40b8, 8) | ? | — | 397 | 5939 | 5542 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 402 | 5934 | 5532 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 659 | 5958 | 5299 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 480 | 6032 | 5552 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 737 | 6040 | 5303 |
| this_00 | (register, 0x4000, 8) | ? | — | 519 | 6035 | 5516 |
| this_00 | (register, 0x4000, 8) | ? | — | 972 | 5946 | 4974 |
| this_00 | (register, 0x40c0, 8) | ? | — | 2627 | 6036 | 3409 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 946 | 6033 | 5087 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 776 | 6041 | 5265 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 930 | 2620 | 1690 |
| pCVar9 | (register, 0x40b8, 8) | ? | — | 2620 | 6042 | 3422 |
| pPedList | (register, 0x4008, 8) | ? | — | 314 | 2040 | 1726 |
| pCVar10 | (register, 0x4048, 8) | ? | — | 207 | 5921 | 5714 |
| pCVar10 | (register, 0x4048, 8) | ? | — | 266 | 5928 | 5662 |
| lVar11 | (unique, 0x23700, 8) | ? | — | 596 | 2639 | 2043 |
| lVar11 | (unique, 0x23700, 8) | ? | — | 826 | 2633 | 1807 |
| lVar11 | (register, 0x40c0, 8) | ? | — | 826 | 6018 | 5192 |
| lVar11 | (register, 0x40c0, 8) | ? | — | 633 | 2633 | 2000 |
| lVar11 | (register, 0x40d0, 8) | ? | — | 596 | 6016 | 5420 |
| lVar11 | (register, 0x40d0, 8) | ? | — | 359 | 2639 | 2280 |
| this | (register, 0x4000, 8) | ? | — | 5908 | 5968 | 60 |
| pGroupIntelligence | (register, 0x4008, 8) | ? | — | 402 | 5953 | 5551 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskAllocatorKillOnFoot * | 1 |
| pGroupIntelligence | CPedGroupIntelligence * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_3b8 | (stack, 0xfffffffffffffc48, 4) | 0x768e80 | INDIRECT@0x768e94, MULTIEQUAL@0x7690f0 |
| local_3b8 | (stack, 0xfffffffffffffc48, 4) | 0x768f50 | INDIRECT@0x768f60 |
| local_3b8 | (stack, 0xfffffffffffffc48, 4) | 0x768f9c | INDIRECT@0x768fa0 |
| local_3b8 | (stack, 0xfffffffffffffc48, 4) | 0x768fe4 | INDIRECT@0x769010, INDIRECT@0x768ff4 |
| local_3b8 | (stack, 0xfffffffffffffc48, 4) | 0x769098 | INDIRECT@0x7690a0 |
| local_3b8 | (stack, 0xfffffffffffffc48, 4) | 0x7690e0 | MULTIEQUAL@0x768f50, MULTIEQUAL@0x7690f0 |
| local_3b8 | (stack, 0xfffffffffffffc48, 4) | 0x7690f0 | INT_SLESS@0x7690f8, MULTIEQUAL@0x769114 |
| local_3b8 | (stack, 0xfffffffffffffc48, 4) | 0x769114 | INDIRECT@0x769124 |
| local_3b8 | (stack, 0xfffffffffffffc48, 4) | 0x769160 | INDIRECT@0x769164 |
| local_3b8 | (stack, 0xfffffffffffffc48, 4) | 0x7691a8 | INDIRECT@0x7691d4, INDIRECT@0x7691b8 |
| local_3b8 | (stack, 0xfffffffffffffc48, 4) | 0x7691f8 | INDIRECT@0x769200 |
| local_3b8 | (stack, 0xfffffffffffffc48, 4) | 0x769228 | MULTIEQUAL@0x769114, INT_SEXT@0x769228 |
| local_438 | (stack, 0xfffffffffffffbc8, 8) | 0x768e80 | INDIRECT@0x768e94, MULTIEQUAL@0x7690f0 |
| local_438 | (stack, 0xfffffffffffffbc8, 8) | 0x768f50 | INDIRECT@0x768f60 |
| local_438 | (stack, 0xfffffffffffffbc8, 8) | 0x768f9c | INDIRECT@0x768fa0 |
| local_438 | (stack, 0xfffffffffffffbc8, 8) | 0x768fe4 | INDIRECT@0x769010, INDIRECT@0x768ff4 |
| local_438 | (stack, 0xfffffffffffffbc8, 8) | 0x769098 | INDIRECT@0x7690a0 |
| local_438 | (stack, 0xfffffffffffffbc8, 8) | 0x7690e0 | MULTIEQUAL@0x768f50, MULTIEQUAL@0x7690f0 |
| local_438 | (stack, 0xfffffffffffffbc8, 8) | 0x7690f0 | MULTIEQUAL@0x769114, MULTIEQUAL@0x769238 |
| local_438 | (stack, 0xfffffffffffffbc8, 8) | 0x769114 | INDIRECT@0x769124 |
| local_438 | (stack, 0xfffffffffffffbc8, 8) | 0x769160 | INDIRECT@0x769164 |
| local_438 | (stack, 0xfffffffffffffbc8, 8) | 0x7691a8 | INDIRECT@0x7691d4, INDIRECT@0x7691b8 |
| local_438 | (stack, 0xfffffffffffffbc8, 8) | 0x7691f8 | INDIRECT@0x769200 |
| local_438 | (stack, 0xfffffffffffffbc8, 8) | 0x769228 | MULTIEQUAL@0x769114, MULTIEQUAL@0x769238 |
| local_438 | (stack, 0xfffffffffffffbc8, 8) | 0x769238 | INDIRECT@0x769274 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x768e80 | INDIRECT@0x768e94, MULTIEQUAL@0x7690f0 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x768f50 | INDIRECT@0x768f60 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x768f9c | INDIRECT@0x768fa0 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x768fe4 | INDIRECT@0x769010, INDIRECT@0x768ff4 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x769098 | INDIRECT@0x7690a0 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x7690e0 | MULTIEQUAL@0x768f50, MULTIEQUAL@0x7690f0 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x7690f0 | MULTIEQUAL@0x769114, MULTIEQUAL@0x769238 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x769114 | INDIRECT@0x769124 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x769160 | INDIRECT@0x769164 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x7691a8 | INDIRECT@0x7691d4, INDIRECT@0x7691b8 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x7691f8 | INDIRECT@0x769200 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x769228 | MULTIEQUAL@0x769114, MULTIEQUAL@0x769238 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x769238 | INT_EQUAL@0x769244, INDIRECT@0x769274 |
| pRVar1 | (unique, 0x3b500, 8) | 0x768ec4 | LOAD@0x768ecc |
| pRVar1 | (unique, 0x3b500, 8) | 0x768eec | LOAD@0x768ef4 |
| local_2c0 | (stack, 0xfffffffffffffd40, 4) | 0x768e80 | INDIRECT@0x768e94 |
| local_2c0 | (stack, 0xfffffffffffffd40, 4) | 0x768f50 | INDIRECT@0x768f60 |
| local_2c0 | (stack, 0xfffffffffffffd40, 4) | 0x768f9c | INDIRECT@0x768fa0 |
| local_2c0 | (stack, 0xfffffffffffffd40, 4) | 0x768fe4 | INDIRECT@0x769010, INDIRECT@0x768ff4 |
| local_2c0 | (stack, 0xfffffffffffffd40, 4) | 0x769098 | INDIRECT@0x7690a0 |
| local_2c0 | (stack, 0xfffffffffffffd40, 4) | 0x7690e0 | MULTIEQUAL@0x768f50, INT_SEXT@0x7690e0 |
| this_00 | (register, 0x40c0, 8) | 0x769098 | CAST@0x7690a0 |
| pCVar9 | (register, 0x40b8, 8) | 0x7691f8 | CAST@0x769200 |
| lVar11 | (register, 0x40c0, 8) | 0x769114 | PTRADD@0x769114, INT_ADD@0x76922c |
| lVar11 | (register, 0x40d0, 8) | 0x768f50 | PTRADD@0x768f50, INT_ADD@0x7690e4 |

### SSA Def-Use Graph

Nodes: 253 | Edges: 625

## Decompiler AST

Nodes: 1029 | Edges: 1028

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x768dec | — |
| block_1 | BlockNode | B1 | 0x768e64 | — |
| block_2 | BlockNode | B2 | 0x768e78 | — |
| block_3 | BlockNode | B3 | 0x768e80 | — |
| block_4 | BlockNode | B4 | 0x768e88 | — |
| block_5 | BlockNode | B5 | 0x768e9c | — |
| block_6 | BlockNode | B6 | 0x768ec4 | — |
| block_7 | BlockNode | B7 | 0x768ec4 | — |
| block_8 | BlockNode | B8 | 0x768eec | — |
| block_9 | BlockNode | B9 | 0x768eec | — |
| block_10 | BlockNode | B10 | 0x768f08 | — |
| block_11 | BlockNode | B11 | 0x768f50 | — |
| block_12 | BlockNode | B12 | 0x768f68 | — |
| block_13 | BlockNode | B13 | 0x768f80 | — |
| block_14 | BlockNode | B14 | 0x768f8c | — |
| block_15 | BlockNode | B15 | 0x768f94 | — |
| block_16 | BlockNode | B16 | 0x768f9c | — |
| block_17 | BlockNode | B17 | 0x768fac | — |
| block_18 | BlockNode | B18 | 0x768fb4 | — |
| block_19 | BlockNode | B19 | 0x768fe4 | — |
| block_20 | BlockNode | B20 | 0x76900c | — |
| block_21 | BlockNode | B21 | 0x768ff0 | — |
| block_22 | BlockNode | B22 | 0x769098 | — |
| block_23 | BlockNode | B23 | 0x7690e0 | — |
| block_24 | BlockNode | B24 | 0x7690f0 | — |
| block_25 | BlockNode | B25 | 0x7690fc | — |
| block_26 | BlockNode | B26 | 0x769114 | — |
| block_27 | BlockNode | B27 | 0x76912c | — |
| block_28 | BlockNode | B28 | 0x769144 | — |
| block_29 | BlockNode | B29 | 0x769150 | — |
| block_30 | BlockNode | B30 | 0x769158 | — |
| block_31 | BlockNode | B31 | 0x769160 | — |
| block_32 | BlockNode | B32 | 0x769170 | — |
| block_33 | BlockNode | B33 | 0x769178 | — |
| block_34 | BlockNode | B34 | 0x7691a8 | — |
| block_35 | BlockNode | B35 | 0x7691d0 | — |
| block_36 | BlockNode | B36 | 0x7691b4 | — |
| block_37 | BlockNode | B37 | 0x7691f8 | — |
| block_38 | BlockNode | B38 | 0x769228 | — |
| block_39 | BlockNode | B39 | 0x769238 | — |
| block_40 | BlockNode | B40 | 0x769274 | — |
| block_41 | BlockNode | B41 | 0x76924c | — |
| stmt_0 | StmtNode | call | 0x768e14 | 0 |
| expr_1 | ExprNode | (unique, 0x10000195, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x768e1c | 1 |
| expr_3 | ExprNode | (unique, 0x1000069a, 8) (unique, 0x10000195, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x768e1c | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x768e1c | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000069a, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x768e24 | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffd40, 8) | — | — |
| stmt_10 | StmtNode | call | 0x768e30 | 5 |
| expr_11 | ExprNode | None (ram, 0x329710, 8), (unique, 0x23700, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x768e30 | 6 |
| expr_13 | ExprNode | (stack, 0xfffffffffffffbc8, 8) (stack, 0xfffffffffffffbc8, 8), (const, 0x46, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x768e30 | 7 |
| expr_15 | ExprNode | (stack, 0xfffffffffffffc48, 4) (stack, 0xfffffffffffffc48, 4), (const, 0x46, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x768e30 | 8 |
| expr_17 | ExprNode | (stack, 0xfffffffffffffd40, 4) (stack, 0xfffffffffffffd40, 4), (const, 0x46, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x768e30 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffff78, 8) (register, 0x4040, 8), (const, 0x46, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x768e34 | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffc48, 8) | — | — |
| stmt_22 | StmtNode | call | 0x768e38 | 11 |
| expr_23 | ExprNode | None (ram, 0x329710, 8), (unique, 0x23700, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x768e38 | 12 |
| expr_25 | ExprNode | (stack, 0xfffffffffffffbc8, 8) (stack, 0xfffffffffffffbc8, 8), (const, 0x4f, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x768e38 | 13 |
| expr_27 | ExprNode | (stack, 0xfffffffffffffc48, 4) (stack, 0xfffffffffffffc48, 4), (const, 0x4f, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x768e38 | 14 |
| expr_29 | ExprNode | (stack, 0xfffffffffffffd40, 4) (stack, 0xfffffffffffffd40, 4), (const, 0x4f, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x768e38 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x4f, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x768e3c | 16 |
| expr_33 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe38, 8) | — | — |
| stmt_34 | StmtNode | call | 0x768e40 | 17 |
| expr_35 | ExprNode | None (ram, 0x319040, 8), (unique, 0x23700, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x768e40 | 18 |
| expr_37 | ExprNode | (stack, 0xfffffffffffffbc8, 8) (stack, 0xfffffffffffffbc8, 8), (const, 0x58, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x768e40 | 19 |
| expr_39 | ExprNode | (stack, 0xfffffffffffffc48, 4) (stack, 0xfffffffffffffc48, 4), (const, 0x58, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x768e40 | 20 |
| expr_41 | ExprNode | (stack, 0xfffffffffffffd40, 4) (stack, 0xfffffffffffffd40, 4), (const, 0x58, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x768e40 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x58, 4) | — | — |
| stmt_44 | StmtNode | load | 0x768e44 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100002d2, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x768e44 | 23 |
| expr_47 | ExprNode | (unique, 0x100002d2, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x768e48 | 24 |
| expr_49 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffc48, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x768e4c | 25 |
| expr_51 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_52 | StmtNode | call | 0x768e50 | 26 |
| expr_53 | ExprNode | None (ram, 0x32ab40, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x768e50 | 27 |
| expr_55 | ExprNode | (stack, 0xfffffffffffffbc8, 8) (stack, 0xfffffffffffffbc8, 8), (const, 0x6a, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x768e50 | 28 |
| expr_57 | ExprNode | (stack, 0xfffffffffffffc48, 4) (stack, 0xfffffffffffffc48, 4), (const, 0x6a, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x768e50 | 29 |
| expr_59 | ExprNode | (stack, 0xfffffffffffffd40, 4) (stack, 0xfffffffffffffd40, 4), (const, 0x6a, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x768e50 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x6a, 4) | — | — |
| stmt_62 | StmtNode | load | 0x768e54 | 31 |
| expr_63 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100002e2, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x768e54 | 32 |
| expr_65 | ExprNode | (unique, 0x100002e2, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x768e58 | 33 |
| expr_67 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_68 | StmtNode | call | 0x768e5c | 34 |
| expr_69 | ExprNode | (register, 0x4000, 8) (ram, 0x31a9c0, 8), (unique, 0x23700, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x768e5c | 35 |
| expr_71 | ExprNode | (stack, 0xfffffffffffffbc8, 8) (stack, 0xfffffffffffffbc8, 8), (const, 0x75, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x768e5c | 36 |
| expr_73 | ExprNode | (stack, 0xfffffffffffffc48, 4) (stack, 0xfffffffffffffc48, 4), (const, 0x75, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x768e5c | 37 |
| expr_75 | ExprNode | (stack, 0xfffffffffffffd40, 4) (stack, 0xfffffffffffffd40, 4), (const, 0x75, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x768e5c | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x75, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x768e60 | 39 |
| expr_79 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | branch | 0x768e60 | 40 |
| expr_81 | ExprNode | None (ram, 0x768e80, 1), (unique, 0x31600, 1) | — | — |
| stmt_82 | StmtNode | load | 0x768e64 | 41 |
| expr_83 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100002ea, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x768e64 | 42 |
| expr_85 | ExprNode | (unique, 0x100002ea, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x768e68 | 43 |
| expr_87 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_88 | StmtNode | call | 0x768e6c | 44 |
| expr_89 | ExprNode | (register, 0x4000, 8) (ram, 0x31a9c0, 8), (unique, 0x23700, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x768e6c | 45 |
| expr_91 | ExprNode | (stack, 0xfffffffffffffbc8, 8) (stack, 0xfffffffffffffbc8, 8), (const, 0x82, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x768e6c | 46 |
| expr_93 | ExprNode | (stack, 0xfffffffffffffc48, 4) (stack, 0xfffffffffffffc48, 4), (const, 0x82, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x768e6c | 47 |
| expr_95 | ExprNode | (stack, 0xfffffffffffffd40, 4) (stack, 0xfffffffffffffd40, 4), (const, 0x82, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x768e6c | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x82, 4) | — | — |
| stmt_98 | StmtNode | call | 0x768e70 | 49 |
| expr_99 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4000, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x768e70 | 50 |
| expr_101 | ExprNode | (stack, 0xfffffffffffffbc8, 8) (stack, 0xfffffffffffffbc8, 8), (const, 0x84, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x768e70 | 51 |
| expr_103 | ExprNode | (stack, 0xfffffffffffffc48, 4) (stack, 0xfffffffffffffc48, 4), (const, 0x84, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x768e70 | 52 |
| expr_105 | ExprNode | (stack, 0xfffffffffffffd40, 4) (stack, 0xfffffffffffffd40, 4), (const, 0x84, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x768e70 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x84, 4) | — | — |
| stmt_108 | StmtNode | branch | 0x768e74 | 54 |
| expr_109 | ExprNode | None (ram, 0x768e80, 1), (register, 0x4000, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x768e78 | 55 |
| expr_111 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffc48, 8) | — | — |
| stmt_112 | StmtNode | call | 0x768e7c | 56 |
| expr_113 | ExprNode | None (ram, 0x321460, 8), (unique, 0x23700, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x768e7c | 57 |
| expr_115 | ExprNode | (stack, 0xfffffffffffffbc8, 8) (stack, 0xfffffffffffffbc8, 8), (const, 0x92, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x768e7c | 58 |
| expr_117 | ExprNode | (stack, 0xfffffffffffffc48, 4) (stack, 0xfffffffffffffc48, 4), (const, 0x92, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x768e7c | 59 |
| expr_119 | ExprNode | (stack, 0xfffffffffffffd40, 4) (stack, 0xfffffffffffffd40, 4), (const, 0x92, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x768e7c | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x92, 4) | — | — |
| stmt_122 | StmtNode | load | 0x768e80 | 61 |
| expr_123 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x768e80 | 62 |
| expr_125 | ExprNode | (stack, 0xfffffffffffffbc8, 8) (stack, 0xfffffffffffffbc8, 8), (stack, 0xffff... | — | — |
| stmt_126 | StmtNode | assignment | 0x768e80 | 63 |
| expr_127 | ExprNode | (stack, 0xfffffffffffffc48, 4) (stack, 0xfffffffffffffc48, 4), (stack, 0xffff... | — | — |
| stmt_128 | StmtNode | assignment | 0x768e80 | 64 |
| expr_129 | ExprNode | (stack, 0xfffffffffffffd40, 4) (stack, 0xfffffffffffffd40, 4), (stack, 0xffff... | — | — |
| stmt_130 | StmtNode | assignment | 0x768e80 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (stack, 0xffff... | — | — |
| stmt_132 | StmtNode | assignment | 0x768e80 | 66 |
| expr_133 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x768e84 | 67 |
| expr_135 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | branch | 0x768e84 | 68 |
| expr_137 | ExprNode | None (ram, 0x7690f0, 1), (unique, 0x31600, 1) | — | — |
| stmt_138 | StmtNode | load | 0x768e88 | 69 |
| expr_139 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x768e88 | 70 |
| expr_141 | ExprNode | (register, 0x4048, 8) (unique, 0x4b100, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x768e88 | 71 |
| expr_143 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x8dc, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x768e90 | 72 |
| expr_145 | ExprNode | (unique, 0x1000031a, 8) (register, 0x4040, 8), (const, 0x730, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x768e90 | 73 |
| expr_147 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000031a, 8), (register, 0x4048, 8), (const, ... | — | — |
| stmt_148 | StmtNode | call | 0x768e94 | 74 |
| expr_149 | ExprNode | (register, 0x4000, 1) (ram, 0x3230d0, 8), (unique, 0x23700, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x768e94 | 75 |
| expr_151 | ExprNode | (stack, 0xfffffffffffffbc8, 8) (stack, 0xfffffffffffffbc8, 8), (const, 0xaa, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x768e94 | 76 |
| expr_153 | ExprNode | (stack, 0xfffffffffffffc48, 4) (stack, 0xfffffffffffffc48, 4), (const, 0xaa, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x768e94 | 77 |
| expr_155 | ExprNode | (stack, 0xfffffffffffffd40, 4) (stack, 0xfffffffffffffd40, 4), (const, 0xaa, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x768e94 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0xaa, 4) | — | — |
| stmt_158 | StmtNode | branch | 0x768e98 | 79 |
| expr_159 | ExprNode | None (ram, 0x7690f0, 1), (unique, 0x1000029a, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x768e98 | 80 |
| expr_161 | ExprNode | (unique, 0x1000029a, 1) (register, 0x4000, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x768e9c | 81 |
| expr_163 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffd40, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x768ea0 | 82 |
| expr_165 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffc48, 8) | — | — |
| stmt_166 | StmtNode | call | 0x768ea8 | 83 |
| expr_167 | ExprNode | None (ram, 0x3318a0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x768ea8 | 84 |
| expr_169 | ExprNode | (stack, 0xfffffffffffffbc8, 8) (stack, 0xfffffffffffffbc8, 8), (const, 0xc6, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x768ea8 | 85 |
| expr_171 | ExprNode | (stack, 0xfffffffffffffc48, 4) (stack, 0xfffffffffffffc48, 4), (const, 0xc6, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x768ea8 | 86 |
| expr_173 | ExprNode | (stack, 0xfffffffffffffd40, 4) (stack, 0xfffffffffffffd40, 4), (const, 0xc6, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x768ea8 | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0xc6, 4) | — | — |
| stmt_176 | StmtNode | load | 0x768eac | 88 |
| expr_177 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x768eac | 89 |
| expr_179 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_180 | StmtNode | load | 0x768eb4 | 90 |
| expr_181 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x768eb4 | 91 |
| expr_183 | ExprNode | (unique, 0x10000342, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x768eb4 | 92 |
| expr_185 | ExprNode | (unique, 0x1000051a, 8) (unique, 0x10000342, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x768eb4 | 93 |
| expr_187 | ExprNode | (unique, 0x100005c2, 8) (unique, 0x1000051a, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x768eb4 | 94 |
| expr_189 | ExprNode | (unique, 0xc200, 8) (unique, 0x100005c2, 8), (const, 0x18, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x768eb8 | 95 |
| expr_191 | ExprNode | (unique, 0x10000352, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x768eb8 | 96 |
| expr_193 | ExprNode | (unique, 0x1000052a, 8) (unique, 0x10000352, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x768eb8 | 97 |
| expr_195 | ExprNode | (unique, 0x100005d2, 8) (unique, 0x1000052a, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x768eb8 | 98 |
| expr_197 | ExprNode | (unique, 0x23700, 8) (unique, 0x100005d2, 8), (const, 0x8, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x768ebc | 99 |
| expr_199 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x768ec0 | 100 |
| expr_201 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | branch | 0x768ec4 | 101 |
| expr_203 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x768ec4 | 102 |
| expr_205 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000682, 8), (unique, 0x1000068a, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x768ec4 | 103 |
| expr_207 | ExprNode | (unique, 0x10000682, 8) (unique, 0x100006a2, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x768ec4 | 104 |
| expr_209 | ExprNode | (unique, 0x1000068a, 8) (unique, 0x100006aa, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x768ec4 | 105 |
| expr_211 | ExprNode | (unique, 0x100006a2, 8) (unique, 0x23700, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x768ec4 | 106 |
| expr_213 | ExprNode | (unique, 0x100006aa, 8) (unique, 0x23700, 8) | — | — |
| stmt_214 | StmtNode | load | 0x768ecc | 107 |
| expr_215 | ExprNode | (unique, 0x1000027f, 12) (const, 0x1b1, 4), (unique, 0x3b500, 8) | — | — |
| stmt_216 | StmtNode | call | 0x768ed0 | 108 |
| expr_217 | ExprNode | None (ram, 0x31c010, 8), (unique, 0x100006b2, 12), (const, 0x41f00000, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x768ed0 | 109 |
| expr_219 | ExprNode | (register, 0x4008, 8) (const, 0x0, 8), (const, 0xff, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x768ed0 | 110 |
| expr_221 | ExprNode | (stack, 0xfffffffffffffbc8, 8) (stack, 0xfffffffffffffbc8, 8), (const, 0xff, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x768ed0 | 111 |
| expr_223 | ExprNode | (stack, 0xfffffffffffffc48, 4) (stack, 0xfffffffffffffc48, 4), (const, 0xff, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x768ed0 | 112 |
| expr_225 | ExprNode | (stack, 0xfffffffffffffd40, 4) (stack, 0xfffffffffffffd40, 4), (const, 0xff, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x768ed0 | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0xff, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x768ed0 | 114 |
| expr_229 | ExprNode | (unique, 0x100006b2, 12) (unique, 0x1000027f, 12) | — | — |
| stmt_230 | StmtNode | load | 0x768ed4 | 115 |
| expr_231 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x768ed4 | 116 |
| expr_233 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x768ed8 | 117 |
| expr_235 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffd40, 8) | — | — |
| stmt_236 | StmtNode | load | 0x768edc | 118 |
| expr_237 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x768edc | 119 |
| expr_239 | ExprNode | (unique, 0x1000037a, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x768edc | 120 |
| expr_241 | ExprNode | (unique, 0x1000053a, 8) (unique, 0x1000037a, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x768edc | 121 |
| expr_243 | ExprNode | (unique, 0x100005e2, 8) (unique, 0x1000053a, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x768edc | 122 |
| expr_245 | ExprNode | (unique, 0xc200, 8) (unique, 0x100005e2, 8), (const, 0x18, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x768ee0 | 123 |
| expr_247 | ExprNode | (unique, 0x1000038a, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x768ee0 | 124 |
| expr_249 | ExprNode | (unique, 0x1000054a, 8) (unique, 0x1000038a, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x768ee0 | 125 |
| expr_251 | ExprNode | (unique, 0x100005f2, 8) (unique, 0x1000054a, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x768ee0 | 126 |
| expr_253 | ExprNode | (unique, 0x23700, 8) (unique, 0x100005f2, 8), (const, 0x8, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x768ee4 | 127 |
| expr_255 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x768ee8 | 128 |
| expr_257 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | branch | 0x768eec | 129 |
| expr_259 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x768eec | 130 |
| expr_261 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000672, 8), (unique, 0x1000067a, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x768eec | 131 |
| expr_263 | ExprNode | (unique, 0x10000672, 8) (unique, 0x100006be, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x768eec | 132 |
| expr_265 | ExprNode | (unique, 0x1000067a, 8) (unique, 0x100006c6, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x768eec | 133 |
| expr_267 | ExprNode | (unique, 0x100006be, 8) (unique, 0x23700, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x768eec | 134 |
| expr_269 | ExprNode | (unique, 0x100006c6, 8) (unique, 0x23700, 8) | — | — |
| stmt_270 | StmtNode | load | 0x768ef4 | 135 |
| expr_271 | ExprNode | (unique, 0x1000028b, 12) (const, 0x1b1, 4), (unique, 0x3b500, 8) | — | — |
| stmt_272 | StmtNode | call | 0x768ef8 | 136 |
| expr_273 | ExprNode | None (ram, 0x324370, 8), (unique, 0x100006ce, 8), (register, 0x4008, 8), (uni... | — | — |
| stmt_274 | StmtNode | assignment | 0x768ef8 | 137 |
| expr_275 | ExprNode | (stack, 0xfffffffffffffbc8, 8) (stack, 0xfffffffffffffbc8, 8), (const, 0x13a, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x768ef8 | 138 |
| expr_277 | ExprNode | (stack, 0xfffffffffffffc48, 4) (stack, 0xfffffffffffffc48, 4), (const, 0x13a, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x768ef8 | 139 |
| expr_279 | ExprNode | (stack, 0xfffffffffffffd40, 4) (stack, 0xfffffffffffffd40, 4), (const, 0x13a, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x768ef8 | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x13a, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x768ef8 | 141 |
| expr_283 | ExprNode | (unique, 0x100006ce, 8) (unique, 0x23700, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x768ef8 | 142 |
| expr_285 | ExprNode | (unique, 0x100006d6, 12) (unique, 0x1000028b, 12) | — | — |
| stmt_286 | StmtNode | assignment | 0x768f04 | 143 |
| expr_287 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (stack, 0xfffffffffffffd40, 4) | — | — |
| stmt_288 | StmtNode | branch | 0x768f04 | 144 |
| expr_289 | ExprNode | None (ram, 0x7690f0, 1), (unique, 0x2400, 1) | — | — |
| stmt_290 | StmtNode | assignment | 0x768f30 | 145 |
| expr_291 | ExprNode | (register, 0x40d0, 8) (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x768f34 | 146 |
| expr_293 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x18, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x768f44 | 147 |
| expr_295 | ExprNode | (unique, 0x23700, 8) (const, 0x0, 8), (const, 0x932830, 8) | — | — |
| stmt_296 | StmtNode | load | 0x768f50 | 148 |
| expr_297 | ExprNode | (register, 0x40b8, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x768f50 | 149 |
| expr_299 | ExprNode | (register, 0x40d0, 8) (register, 0x40d0, 8), (unique, 0x23700, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x768f50 | 150 |
| expr_301 | ExprNode | (stack, 0xfffffffffffffbc8, 8) (stack, 0xfffffffffffffbc8, 8), (stack, 0xffff... | — | — |
| stmt_302 | StmtNode | assignment | 0x768f50 | 151 |
| expr_303 | ExprNode | (stack, 0xfffffffffffffc48, 4) (stack, 0xfffffffffffffc48, 4), (stack, 0xffff... | — | — |
| stmt_304 | StmtNode | assignment | 0x768f50 | 152 |
| expr_305 | ExprNode | (stack, 0xfffffffffffffd40, 4) (stack, 0xfffffffffffffd40, 4), (stack, 0xffff... | — | — |
| stmt_306 | StmtNode | assignment | 0x768f50 | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (stack, 0xffff... | — | — |
| stmt_308 | StmtNode | assignment | 0x768f50 | 154 |
| expr_309 | ExprNode | (unique, 0x1000056a, 8) (register, 0x8, 8), (const, 0xfffffffffffffd40, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x768f50 | 155 |
| expr_311 | ExprNode | (unique, 0x1000060a, 8) (unique, 0x1000056a, 8), (const, 0x8, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x768f50 | 156 |
| expr_313 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000060a, 8), (register, 0x40d0, 8), (const, 0... | — | — |
| stmt_314 | StmtNode | call | 0x768f60 | 157 |
| expr_315 | ExprNode | (register, 0x4000, 8) (ram, 0x322410, 8), (register, 0x4008, 8), (register, 0... | — | — |
| stmt_316 | StmtNode | assignment | 0x768f60 | 158 |
| expr_317 | ExprNode | (stack, 0xfffffffffffffbc8, 8) (stack, 0xfffffffffffffbc8, 8), (const, 0x192, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x768f60 | 159 |
| expr_319 | ExprNode | (stack, 0xfffffffffffffc48, 4) (stack, 0xfffffffffffffc48, 4), (const, 0x192, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x768f60 | 160 |
| expr_321 | ExprNode | (stack, 0xfffffffffffffd40, 4) (stack, 0xfffffffffffffd40, 4), (const, 0x192, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x768f60 | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x192, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x768f64 | 162 |
| expr_325 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_326 | StmtNode | branch | 0x768f64 | 163 |
| expr_327 | ExprNode | None (ram, 0x768f9c, 1), (unique, 0x31600, 1) | — | — |
| stmt_328 | StmtNode | load | 0x768f68 | 164 |
| expr_329 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100003ca, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x768f68 | 165 |
| expr_331 | ExprNode | (unique, 0x100003ca, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | load | 0x768f6c | 166 |
| expr_333 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x768f6c | 167 |
| expr_335 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_336 | StmtNode | call | 0x768f70 | 168 |
| expr_337 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x768f70 | 169 |
| expr_339 | ExprNode | (stack, 0xfffffffffffffbc8, 8) (stack, 0xfffffffffffffbc8, 8), (const, 0x19b, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x768f70 | 170 |
| expr_341 | ExprNode | (stack, 0xfffffffffffffc48, 4) (stack, 0xfffffffffffffc48, 4), (const, 0x19b, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x768f70 | 171 |
| expr_343 | ExprNode | (stack, 0xfffffffffffffd40, 4) (stack, 0xfffffffffffffd40, 4), (const, 0x19b, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x768f70 | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x19b, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x768f74 | 173 |
| expr_347 | ExprNode | (unique, 0x78c00, 4) (register, 0x4000, 4), (const, 0x3fc, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x768f7c | 174 |
| expr_349 | ExprNode | (unique, 0x1d00, 1) (const, 0x9, 4), (unique, 0x78c00, 4) | — | — |
| stmt_350 | StmtNode | branch | 0x768f7c | 175 |
| expr_351 | ExprNode | None (ram, 0x768f8c, 1), (unique, 0x1d00, 1) | — | — |
| stmt_352 | StmtNode | assignment | 0x768f80 | 176 |
| expr_353 | ExprNode | (unique, 0x4ee00, 4) (unique, 0x78c00, 4), (const, 0x1f, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x768f80 | 177 |
| expr_355 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x768f80 | 178 |
| expr_357 | ExprNode | (unique, 0x4f200, 4) (const, 0x1, 4), (unique, 0x4f000, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x768f84 | 179 |
| expr_359 | ExprNode | (unique, 0x24900, 4) (unique, 0x4f200, 4), (const, 0x35d, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x768f88 | 180 |
| expr_361 | ExprNode | (unique, 0x31300, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_362 | StmtNode | branch | 0x768f88 | 181 |
| expr_363 | ExprNode | None (ram, 0x7690e0, 1), (unique, 0x31300, 1) | — | — |
| stmt_364 | StmtNode | assignment | 0x768f8c | 182 |
| expr_365 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x44d, 4) | — | — |
| stmt_366 | StmtNode | branch | 0x768f90 | 183 |
| expr_367 | ExprNode | None (ram, 0x7690e0, 1), (register, 0x108, 1) | — | — |
| stmt_368 | StmtNode | assignment | 0x768f94 | 184 |
| expr_369 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x5de, 4) | — | — |
| stmt_370 | StmtNode | branch | 0x768f98 | 185 |
| expr_371 | ExprNode | None (ram, 0x7690e0, 1), (register, 0x108, 1) | — | — |
| stmt_372 | StmtNode | assignment | 0x768f9c | 186 |
| expr_373 | ExprNode | (stack, 0xfffffffffffffbc8, 8) (stack, 0xfffffffffffffbc8, 8), (stack, 0xffff... | — | — |
| stmt_374 | StmtNode | assignment | 0x768f9c | 187 |
| expr_375 | ExprNode | (stack, 0xfffffffffffffc48, 4) (stack, 0xfffffffffffffc48, 4), (stack, 0xffff... | — | — |
| stmt_376 | StmtNode | assignment | 0x768f9c | 188 |
| expr_377 | ExprNode | (stack, 0xfffffffffffffd40, 4) (stack, 0xfffffffffffffd40, 4), (stack, 0xffff... | — | — |
| stmt_378 | StmtNode | assignment | 0x768f9c | 189 |
| expr_379 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (stack, 0xffff... | — | — |
| stmt_380 | StmtNode | assignment | 0x768f9c | 190 |
| expr_381 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffbd8, 8) | — | — |
| stmt_382 | StmtNode | call | 0x768fa0 | 191 |
| expr_383 | ExprNode | None (ram, 0x32ed90, 8), (unique, 0x23700, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x768fa0 | 192 |
| expr_385 | ExprNode | (stack, 0xfffffffffffffbc8, 8) (stack, 0xfffffffffffffbc8, 8), (const, 0x1d1, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x768fa0 | 193 |
| expr_387 | ExprNode | (stack, 0xfffffffffffffc48, 4) (stack, 0xfffffffffffffc48, 4), (const, 0x1d1, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x768fa0 | 194 |
| expr_389 | ExprNode | (stack, 0xfffffffffffffd40, 4) (stack, 0xfffffffffffffd40, 4), (const, 0x1d1, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x768fa0 | 195 |
| expr_391 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x1d1, 4) | — | — |
| stmt_392 | StmtNode | load | 0x768fa4 | 196 |
| expr_393 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x768fa4 | 197 |
| expr_395 | ExprNode | (unique, 0x100003da, 8) (register, 0x40b8, 8), (const, 0x584, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x768fa4 | 198 |
| expr_397 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003da, 8), (const, 0x1, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x768fa8 | 199 |
| expr_399 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000026d, 1), (const, 0x0, 1) | — | — |
| stmt_400 | StmtNode | branch | 0x768fa8 | 200 |
| expr_401 | ExprNode | None (ram, 0x768fe4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_402 | StmtNode | assignment | 0x768fa8 | 201 |
| expr_403 | ExprNode | (unique, 0x1000026d, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_404 | StmtNode | load | 0x768fac | 202 |
| expr_405 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x768fac | 203 |
| expr_407 | ExprNode | (unique, 0xc200, 8) (register, 0x40b8, 8), (const, 0x708, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x768fb0 | 204 |
| expr_409 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_410 | StmtNode | branch | 0x768fb0 | 205 |
| expr_411 | ExprNode | None (ram, 0x768fe4, 1), (unique, 0x31600, 1) | — | — |
| stmt_412 | StmtNode | call | 0x768fb8 | 206 |
| expr_413 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x50, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x768fb8 | 207 |
| expr_415 | ExprNode | (stack, 0xfffffffffffffbc8, 8) (stack, 0xfffffffffffffbc8, 8), (const, 0x1e0, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x768fb8 | 208 |
| expr_417 | ExprNode | (stack, 0xfffffffffffffc48, 4) (stack, 0xfffffffffffffc48, 4), (const, 0x1e0, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x768fb8 | 209 |
| expr_419 | ExprNode | (stack, 0xfffffffffffffd40, 4) (stack, 0xfffffffffffffd40, 4), (const, 0x1e0, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x768fb8 | 210 |
| expr_421 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x1e0, 4) | — | — |
| stmt_422 | StmtNode | load | 0x768fbc | 211 |
| expr_423 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x768fbc | 212 |
| expr_425 | ExprNode | (unique, 0xc200, 8) (register, 0x40b8, 8), (const, 0x708, 8) | — | — |
| stmt_426 | StmtNode | call | 0x768fd4 | 213 |
| expr_427 | ExprNode | None (ram, 0x32f480, 8), (register, 0x4000, 8), (register, 0x4008, 8), (const... | — | — |
| stmt_428 | StmtNode | assignment | 0x768fd4 | 214 |
| expr_429 | ExprNode | (stack, 0xfffffffffffffbc8, 8) (stack, 0xfffffffffffffbc8, 8), (const, 0x1ec, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x768fd4 | 215 |
| expr_431 | ExprNode | (stack, 0xfffffffffffffc48, 4) (stack, 0xfffffffffffffc48, 4), (const, 0x1ec, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x768fd4 | 216 |
| expr_433 | ExprNode | (stack, 0xfffffffffffffd40, 4) (stack, 0xfffffffffffffd40, 4), (const, 0x1ec, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x768fd4 | 217 |
| expr_435 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x1ec, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x768fd8 | 218 |
| expr_437 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffbd8, 8) | — | — |
| stmt_438 | StmtNode | call | 0x768fe0 | 219 |
| expr_439 | ExprNode | None (ram, 0x319f60, 8), (unique, 0x23700, 8), (unique, 0x100006e2, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x768fe0 | 220 |
| expr_441 | ExprNode | (stack, 0xfffffffffffffbc8, 8) (stack, 0xfffffffffffffbc8, 8), (const, 0x1f6, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x768fe0 | 221 |
| expr_443 | ExprNode | (stack, 0xfffffffffffffc48, 4) (stack, 0xfffffffffffffc48, 4), (const, 0x1f6, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x768fe0 | 222 |
| expr_445 | ExprNode | (stack, 0xfffffffffffffd40, 4) (stack, 0xfffffffffffffd40, 4), (const, 0x1f6, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x768fe0 | 223 |
| expr_447 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x1f6, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x768fe0 | 224 |
| expr_449 | ExprNode | (unique, 0x100006e2, 8) (register, 0x4000, 8) | — | — |
| stmt_450 | StmtNode | load | 0x768fe4 | 225 |
| expr_451 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x768fe4 | 226 |
| expr_453 | ExprNode | (stack, 0xfffffffffffffbc8, 8) (stack, 0xfffffffffffffbc8, 8), (stack, 0xffff... | — | — |
| stmt_454 | StmtNode | assignment | 0x768fe4 | 227 |
| expr_455 | ExprNode | (stack, 0xfffffffffffffc48, 4) (stack, 0xfffffffffffffc48, 4), (stack, 0xffff... | — | — |
| stmt_456 | StmtNode | assignment | 0x768fe4 | 228 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x768e14 | (unique, 0x10000195, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x10000195, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x768e1c | (unique, 0x1000069a, 8) = (unique, 0x10000195, 8) + (const, 0x28, 8) | (unique, 0x1000069a, 8) | (unique, 0x10000195, 8), (const, 0x28, 8) | exact |
| 2 | 0x768e1c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x768e1c | (unique, 0xc200, 8) = cast((unique, 0x1000069a, 8)) | (unique, 0xc200, 8) | (unique, 0x1000069a, 8) | inferred |
| 4 | 0x768e24 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd40, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd40, 8) | inferred |
| 5 | 0x768e30 | (ram, 0x329710, 8)((unique, 0x23700, 8)) |  | (ram, 0x329710, 8), (unique, 0x23700, 8) | inferred |
| 6 | 0x768e30 | (stack, 0xfffffffffffffbc8, 8) = indirect((stack, 0xfffffffffffffbc8, 8), (const, 0x46, 4)) | (stack, 0xfffffffffffffbc8, 8) | (stack, 0xfffffffffffffbc8, 8), (const, 0x46, 4) | inferred |
| 7 | 0x768e30 | (stack, 0xfffffffffffffc48, 4) = indirect((stack, 0xfffffffffffffc48, 4), (const, 0x46, 4)) | (stack, 0xfffffffffffffc48, 4) | (stack, 0xfffffffffffffc48, 4), (const, 0x46, 4) | inferred |
| 8 | 0x768e30 | (stack, 0xfffffffffffffd40, 4) = indirect((stack, 0xfffffffffffffd40, 4), (const, 0x46, 4)) | (stack, 0xfffffffffffffd40, 4) | (stack, 0xfffffffffffffd40, 4), (const, 0x46, 4) | inferred |
| 9 | 0x768e30 | (stack, 0xffffffffffffff78, 8) = indirect((register, 0x4040, 8), (const, 0x46, 4)) | (stack, 0xffffffffffffff78, 8) | (register, 0x4040, 8), (const, 0x46, 4) | inferred |
| 10 | 0x768e34 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffc48, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffc48, 8) | inferred |
| 11 | 0x768e38 | (ram, 0x329710, 8)((unique, 0x23700, 8)) |  | (ram, 0x329710, 8), (unique, 0x23700, 8) | inferred |
| 12 | 0x768e38 | (stack, 0xfffffffffffffbc8, 8) = indirect((stack, 0xfffffffffffffbc8, 8), (const, 0x4f, 4)) | (stack, 0xfffffffffffffbc8, 8) | (stack, 0xfffffffffffffbc8, 8), (const, 0x4f, 4) | inferred |
| 13 | 0x768e38 | (stack, 0xfffffffffffffc48, 4) = indirect((stack, 0xfffffffffffffc48, 4), (const, 0x4f, 4)) | (stack, 0xfffffffffffffc48, 4) | (stack, 0xfffffffffffffc48, 4), (const, 0x4f, 4) | inferred |
| 14 | 0x768e38 | (stack, 0xfffffffffffffd40, 4) = indirect((stack, 0xfffffffffffffd40, 4), (const, 0x4f, 4)) | (stack, 0xfffffffffffffd40, 4) | (stack, 0xfffffffffffffd40, 4), (const, 0x4f, 4) | inferred |
| 15 | 0x768e38 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x4f, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x4f, 4) | inferred |
| 16 | 0x768e3c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe38, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe38, 8) | inferred |
| 17 | 0x768e40 | (ram, 0x319040, 8)((unique, 0x23700, 8)) |  | (ram, 0x319040, 8), (unique, 0x23700, 8) | inferred |
| 18 | 0x768e40 | (stack, 0xfffffffffffffbc8, 8) = indirect((stack, 0xfffffffffffffbc8, 8), (const, 0x58, 4)) | (stack, 0xfffffffffffffbc8, 8) | (stack, 0xfffffffffffffbc8, 8), (const, 0x58, 4) | inferred |
| 19 | 0x768e40 | (stack, 0xfffffffffffffc48, 4) = indirect((stack, 0xfffffffffffffc48, 4), (const, 0x58, 4)) | (stack, 0xfffffffffffffc48, 4) | (stack, 0xfffffffffffffc48, 4), (const, 0x58, 4) | inferred |
| 20 | 0x768e40 | (stack, 0xfffffffffffffd40, 4) = indirect((stack, 0xfffffffffffffd40, 4), (const, 0x58, 4)) | (stack, 0xfffffffffffffd40, 4) | (stack, 0xfffffffffffffd40, 4), (const, 0x58, 4) | inferred |
| 21 | 0x768e40 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x58, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x58, 4) | inferred |
| 22 | 0x768e44 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100002d2, 8) | exact |
| 23 | 0x768e44 | (unique, 0x100002d2, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002d2, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 24 | 0x768e48 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffc48, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffc48, 8) | inferred |
| 25 | 0x768e4c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 26 | 0x768e50 | (ram, 0x32ab40, 8)((unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x32ab40, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 27 | 0x768e50 | (stack, 0xfffffffffffffbc8, 8) = indirect((stack, 0xfffffffffffffbc8, 8), (const, 0x6a, 4)) | (stack, 0xfffffffffffffbc8, 8) | (stack, 0xfffffffffffffbc8, 8), (const, 0x6a, 4) | inferred |
| 28 | 0x768e50 | (stack, 0xfffffffffffffc48, 4) = indirect((stack, 0xfffffffffffffc48, 4), (const, 0x6a, 4)) | (stack, 0xfffffffffffffc48, 4) | (stack, 0xfffffffffffffc48, 4), (const, 0x6a, 4) | inferred |
| 29 | 0x768e50 | (stack, 0xfffffffffffffd40, 4) = indirect((stack, 0xfffffffffffffd40, 4), (const, 0x6a, 4)) | (stack, 0xfffffffffffffd40, 4) | (stack, 0xfffffffffffffd40, 4), (const, 0x6a, 4) | inferred |
| 30 | 0x768e50 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x6a, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x6a, 4) | inferred |
| 31 | 0x768e54 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100002e2, 8) | exact |
| 32 | 0x768e54 | (unique, 0x100002e2, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002e2, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 33 | 0x768e58 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 34 | 0x768e5c | (register, 0x4000, 8) = (ram, 0x31a9c0, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x31a9c0, 8), (unique, 0x23700, 8) | inferred |
| 35 | 0x768e5c | (stack, 0xfffffffffffffbc8, 8) = indirect((stack, 0xfffffffffffffbc8, 8), (const, 0x75, 4)) | (stack, 0xfffffffffffffbc8, 8) | (stack, 0xfffffffffffffbc8, 8), (const, 0x75, 4) | inferred |
| 36 | 0x768e5c | (stack, 0xfffffffffffffc48, 4) = indirect((stack, 0xfffffffffffffc48, 4), (const, 0x75, 4)) | (stack, 0xfffffffffffffc48, 4) | (stack, 0xfffffffffffffc48, 4), (const, 0x75, 4) | inferred |
| 37 | 0x768e5c | (stack, 0xfffffffffffffd40, 4) = indirect((stack, 0xfffffffffffffd40, 4), (const, 0x75, 4)) | (stack, 0xfffffffffffffd40, 4) | (stack, 0xfffffffffffffd40, 4), (const, 0x75, 4) | inferred |
| 38 | 0x768e5c | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x75, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x75, 4) | inferred |
| 39 | 0x768e60 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 40 | 0x768e60 | if ((unique, 0x31600, 1)) goto (ram, 0x768e80, 1) |  | (ram, 0x768e80, 1), (unique, 0x31600, 1) | inferred |
| 41 | 0x768e64 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100002ea, 8) | exact |
| 42 | 0x768e64 | (unique, 0x100002ea, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002ea, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 43 | 0x768e68 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 44 | 0x768e6c | (register, 0x4000, 8) = (ram, 0x31a9c0, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x31a9c0, 8), (unique, 0x23700, 8) | inferred |
| 45 | 0x768e6c | (stack, 0xfffffffffffffbc8, 8) = indirect((stack, 0xfffffffffffffbc8, 8), (const, 0x82, 4)) | (stack, 0xfffffffffffffbc8, 8) | (stack, 0xfffffffffffffbc8, 8), (const, 0x82, 4) | inferred |
| 46 | 0x768e6c | (stack, 0xfffffffffffffc48, 4) = indirect((stack, 0xfffffffffffffc48, 4), (const, 0x82, 4)) | (stack, 0xfffffffffffffc48, 4) | (stack, 0xfffffffffffffc48, 4), (const, 0x82, 4) | inferred |
| 47 | 0x768e6c | (stack, 0xfffffffffffffd40, 4) = indirect((stack, 0xfffffffffffffd40, 4), (const, 0x82, 4)) | (stack, 0xfffffffffffffd40, 4) | (stack, 0xfffffffffffffd40, 4), (const, 0x82, 4) | inferred |
| 48 | 0x768e6c | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x82, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x82, 4) | inferred |
| 49 | 0x768e70 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4000, 8) | inferred |
| 50 | 0x768e70 | (stack, 0xfffffffffffffbc8, 8) = indirect((stack, 0xfffffffffffffbc8, 8), (const, 0x84, 4)) | (stack, 0xfffffffffffffbc8, 8) | (stack, 0xfffffffffffffbc8, 8), (const, 0x84, 4) | inferred |
| 51 | 0x768e70 | (stack, 0xfffffffffffffc48, 4) = indirect((stack, 0xfffffffffffffc48, 4), (const, 0x84, 4)) | (stack, 0xfffffffffffffc48, 4) | (stack, 0xfffffffffffffc48, 4), (const, 0x84, 4) | inferred |
| 52 | 0x768e70 | (stack, 0xfffffffffffffd40, 4) = indirect((stack, 0xfffffffffffffd40, 4), (const, 0x84, 4)) | (stack, 0xfffffffffffffd40, 4) | (stack, 0xfffffffffffffd40, 4), (const, 0x84, 4) | inferred |
| 53 | 0x768e70 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x84, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x84, 4) | inferred |
| 54 | 0x768e74 | if ((register, 0x4000, 1)) goto (ram, 0x768e80, 1) |  | (ram, 0x768e80, 1), (register, 0x4000, 1) | inferred |
| 55 | 0x768e78 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffc48, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffc48, 8) | inferred |
| 56 | 0x768e7c | (ram, 0x321460, 8)((unique, 0x23700, 8)) |  | (ram, 0x321460, 8), (unique, 0x23700, 8) | inferred |
| 57 | 0x768e7c | (stack, 0xfffffffffffffbc8, 8) = indirect((stack, 0xfffffffffffffbc8, 8), (const, 0x92, 4)) | (stack, 0xfffffffffffffbc8, 8) | (stack, 0xfffffffffffffbc8, 8), (const, 0x92, 4) | inferred |
| 58 | 0x768e7c | (stack, 0xfffffffffffffc48, 4) = indirect((stack, 0xfffffffffffffc48, 4), (const, 0x92, 4)) | (stack, 0xfffffffffffffc48, 4) | (stack, 0xfffffffffffffc48, 4), (const, 0x92, 4) | inferred |
| 59 | 0x768e7c | (stack, 0xfffffffffffffd40, 4) = indirect((stack, 0xfffffffffffffd40, 4), (const, 0x92, 4)) | (stack, 0xfffffffffffffd40, 4) | (stack, 0xfffffffffffffd40, 4), (const, 0x92, 4) | inferred |
| 60 | 0x768e7c | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x92, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x92, 4) | inferred |
| 61 | 0x768e80 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 62 | 0x768e80 | (stack, 0xfffffffffffffbc8, 8) = phi((stack, 0xfffffffffffffbc8, 8), (stack, 0xfffffffffffffbc8, 8), (stack, 0xfffffffffffffbc8, 8)) | (stack, 0xfffffffffffffbc8, 8) | (stack, 0xfffffffffffffbc8, 8), (stack, 0xfffffffffffffbc8, 8), (st... | inferred |
| 63 | 0x768e80 | (stack, 0xfffffffffffffc48, 4) = phi((stack, 0xfffffffffffffc48, 4), (stack, 0xfffffffffffffc48, 4), (stack, 0xfffffffffffffc48, 4)) | (stack, 0xfffffffffffffc48, 4) | (stack, 0xfffffffffffffc48, 4), (stack, 0xfffffffffffffc48, 4), (st... | inferred |
| 64 | 0x768e80 | (stack, 0xfffffffffffffd40, 4) = phi((stack, 0xfffffffffffffd40, 4), (stack, 0xfffffffffffffd40, 4), (stack, 0xfffffffffffffd40, 4)) | (stack, 0xfffffffffffffd40, 4) | (stack, 0xfffffffffffffd40, 4), (stack, 0xfffffffffffffd40, 4), (st... | inferred |
| 65 | 0x768e80 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (st... | inferred |
| 66 | 0x768e80 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 67 | 0x768e84 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 68 | 0x768e84 | if ((unique, 0x31600, 1)) goto (ram, 0x7690f0, 1) |  | (ram, 0x7690f0, 1), (unique, 0x31600, 1) | inferred |
| 69 | 0x768e88 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 70 | 0x768e88 | (register, 0x4048, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4048, 8) | (unique, 0x4b100, 1) | inferred |
| 71 | 0x768e88 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x8dc, 8) | inferred |
| 72 | 0x768e90 | (unique, 0x1000031a, 8) = ptrsub((register, 0x4040, 8), (const, 0x730, 8)) | (unique, 0x1000031a, 8) | (register, 0x4040, 8), (const, 0x730, 8) | inferred |
| 73 | 0x768e90 | (unique, 0x23700, 8) = ptradd((unique, 0x1000031a, 8), (register, 0x4048, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x1000031a, 8), (register, 0x4048, 8), (const, 0x20, 8) | inferred |
| 74 | 0x768e94 | (register, 0x4000, 1) = (ram, 0x3230d0, 8)((unique, 0x23700, 8)) | (register, 0x4000, 1) | (ram, 0x3230d0, 8), (unique, 0x23700, 8) | inferred |
| 75 | 0x768e94 | (stack, 0xfffffffffffffbc8, 8) = indirect((stack, 0xfffffffffffffbc8, 8), (const, 0xaa, 4)) | (stack, 0xfffffffffffffbc8, 8) | (stack, 0xfffffffffffffbc8, 8), (const, 0xaa, 4) | inferred |
| 76 | 0x768e94 | (stack, 0xfffffffffffffc48, 4) = indirect((stack, 0xfffffffffffffc48, 4), (const, 0xaa, 4)) | (stack, 0xfffffffffffffc48, 4) | (stack, 0xfffffffffffffc48, 4), (const, 0xaa, 4) | inferred |
| 77 | 0x768e94 | (stack, 0xfffffffffffffd40, 4) = indirect((stack, 0xfffffffffffffd40, 4), (const, 0xaa, 4)) | (stack, 0xfffffffffffffd40, 4) | (stack, 0xfffffffffffffd40, 4), (const, 0xaa, 4) | inferred |
| 78 | 0x768e94 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0xaa, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0xaa, 4) | inferred |
| 79 | 0x768e98 | if ((unique, 0x1000029a, 1)) goto (ram, 0x7690f0, 1) |  | (ram, 0x7690f0, 1), (unique, 0x1000029a, 1) | inferred |
| 80 | 0x768e98 | (unique, 0x1000029a, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x1000029a, 1) | (register, 0x4000, 1) | inferred |
| 81 | 0x768e9c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd40, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd40, 8) | inferred |
| 82 | 0x768ea0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffc48, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffc48, 8) | inferred |
| 83 | 0x768ea8 | (ram, 0x3318a0, 8)((unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x3318a0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 84 | 0x768ea8 | (stack, 0xfffffffffffffbc8, 8) = indirect((stack, 0xfffffffffffffbc8, 8), (const, 0xc6, 4)) | (stack, 0xfffffffffffffbc8, 8) | (stack, 0xfffffffffffffbc8, 8), (const, 0xc6, 4) | inferred |
| 85 | 0x768ea8 | (stack, 0xfffffffffffffc48, 4) = indirect((stack, 0xfffffffffffffc48, 4), (const, 0xc6, 4)) | (stack, 0xfffffffffffffc48, 4) | (stack, 0xfffffffffffffc48, 4), (const, 0xc6, 4) | inferred |
| 86 | 0x768ea8 | (stack, 0xfffffffffffffd40, 4) = indirect((stack, 0xfffffffffffffd40, 4), (const, 0xc6, 4)) | (stack, 0xfffffffffffffd40, 4) | (stack, 0xfffffffffffffd40, 4), (const, 0xc6, 4) | inferred |
| 87 | 0x768ea8 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0xc6, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0xc6, 4) | inferred |
| 88 | 0x768eac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 89 | 0x768eac | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 90 | 0x768eb4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 91 | 0x768eb4 | (unique, 0x10000342, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000342, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 92 | 0x768eb4 | (unique, 0x1000051a, 8) = ptrsub((unique, 0x10000342, 8), (const, 0x0, 8)) | (unique, 0x1000051a, 8) | (unique, 0x10000342, 8), (const, 0x0, 8) | inferred |
| 93 | 0x768eb4 | (unique, 0x100005c2, 8) = ptrsub((unique, 0x1000051a, 8), (const, 0x0, 8)) | (unique, 0x100005c2, 8) | (unique, 0x1000051a, 8), (const, 0x0, 8) | inferred |
| 94 | 0x768eb4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100005c2, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100005c2, 8), (const, 0x18, 8) | inferred |
| 95 | 0x768eb8 | (unique, 0x10000352, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000352, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 96 | 0x768eb8 | (unique, 0x1000052a, 8) = ptrsub((unique, 0x10000352, 8), (const, 0x0, 8)) | (unique, 0x1000052a, 8) | (unique, 0x10000352, 8), (const, 0x0, 8) | inferred |
| 97 | 0x768eb8 | (unique, 0x100005d2, 8) = ptrsub((unique, 0x1000052a, 8), (const, 0x0, 8)) | (unique, 0x100005d2, 8) | (unique, 0x1000052a, 8), (const, 0x0, 8) | inferred |
| 98 | 0x768eb8 | (unique, 0x23700, 8) = ptrsub((unique, 0x100005d2, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100005d2, 8), (const, 0x8, 8) | inferred |
| 99 | 0x768ebc | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 100 | 0x768ec0 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 101 | 0x768ec4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 102 | 0x768ec4 | (unique, 0x3b500, 8) = phi((unique, 0x10000682, 8), (unique, 0x1000068a, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000682, 8), (unique, 0x1000068a, 8) | inferred |
| 103 | 0x768ec4 | (unique, 0x10000682, 8) = copy((unique, 0x100006a2, 8)) | (unique, 0x10000682, 8) | (unique, 0x100006a2, 8) | inferred |
| 104 | 0x768ec4 | (unique, 0x1000068a, 8) = copy((unique, 0x100006aa, 8)) | (unique, 0x1000068a, 8) | (unique, 0x100006aa, 8) | inferred |
| 105 | 0x768ec4 | (unique, 0x100006a2, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100006a2, 8) | (unique, 0x23700, 8) | inferred |
| 106 | 0x768ec4 | (unique, 0x100006aa, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100006aa, 8) | (unique, 0x23700, 8) | inferred |
| 107 | 0x768ecc | (unique, 0x1000027f, 12) = *((const, 0x1b1, 4)) | (unique, 0x1000027f, 12) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 108 | 0x768ed0 | (ram, 0x31c010, 8)((unique, 0x100006b2, 12), (const, 0x41f00000, 4)) |  | (ram, 0x31c010, 8), (unique, 0x100006b2, 12), (const, 0x41f00000, 4) | inferred |
| 109 | 0x768ed0 | (register, 0x4008, 8) = indirect((const, 0x0, 8), (const, 0xff, 4)) | (register, 0x4008, 8) | (const, 0x0, 8), (const, 0xff, 4) | inferred |
| 110 | 0x768ed0 | (stack, 0xfffffffffffffbc8, 8) = indirect((stack, 0xfffffffffffffbc8, 8), (const, 0xff, 4)) | (stack, 0xfffffffffffffbc8, 8) | (stack, 0xfffffffffffffbc8, 8), (const, 0xff, 4) | inferred |
| 111 | 0x768ed0 | (stack, 0xfffffffffffffc48, 4) = indirect((stack, 0xfffffffffffffc48, 4), (const, 0xff, 4)) | (stack, 0xfffffffffffffc48, 4) | (stack, 0xfffffffffffffc48, 4), (const, 0xff, 4) | inferred |
| 112 | 0x768ed0 | (stack, 0xfffffffffffffd40, 4) = indirect((stack, 0xfffffffffffffd40, 4), (const, 0xff, 4)) | (stack, 0xfffffffffffffd40, 4) | (stack, 0xfffffffffffffd40, 4), (const, 0xff, 4) | inferred |
| 113 | 0x768ed0 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0xff, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0xff, 4) | inferred |
| 114 | 0x768ed0 | (unique, 0x100006b2, 12) = cast((unique, 0x1000027f, 12)) | (unique, 0x100006b2, 12) | (unique, 0x1000027f, 12) | inferred |
| 115 | 0x768ed4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 116 | 0x768ed4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 117 | 0x768ed8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd40, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd40, 8) | inferred |
| 118 | 0x768edc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 119 | 0x768edc | (unique, 0x1000037a, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000037a, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 120 | 0x768edc | (unique, 0x1000053a, 8) = ptrsub((unique, 0x1000037a, 8), (const, 0x0, 8)) | (unique, 0x1000053a, 8) | (unique, 0x1000037a, 8), (const, 0x0, 8) | inferred |
| 121 | 0x768edc | (unique, 0x100005e2, 8) = ptrsub((unique, 0x1000053a, 8), (const, 0x0, 8)) | (unique, 0x100005e2, 8) | (unique, 0x1000053a, 8), (const, 0x0, 8) | inferred |
| 122 | 0x768edc | (unique, 0xc200, 8) = ptrsub((unique, 0x100005e2, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100005e2, 8), (const, 0x18, 8) | inferred |
| 123 | 0x768ee0 | (unique, 0x1000038a, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000038a, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 124 | 0x768ee0 | (unique, 0x1000054a, 8) = ptrsub((unique, 0x1000038a, 8), (const, 0x0, 8)) | (unique, 0x1000054a, 8) | (unique, 0x1000038a, 8), (const, 0x0, 8) | inferred |
| 125 | 0x768ee0 | (unique, 0x100005f2, 8) = ptrsub((unique, 0x1000054a, 8), (const, 0x0, 8)) | (unique, 0x100005f2, 8) | (unique, 0x1000054a, 8), (const, 0x0, 8) | inferred |
| 126 | 0x768ee0 | (unique, 0x23700, 8) = ptrsub((unique, 0x100005f2, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100005f2, 8), (const, 0x8, 8) | inferred |
| 127 | 0x768ee4 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 128 | 0x768ee8 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 129 | 0x768eec | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 130 | 0x768eec | (unique, 0x3b500, 8) = phi((unique, 0x10000672, 8), (unique, 0x1000067a, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000672, 8), (unique, 0x1000067a, 8) | inferred |
| 131 | 0x768eec | (unique, 0x10000672, 8) = copy((unique, 0x100006be, 8)) | (unique, 0x10000672, 8) | (unique, 0x100006be, 8) | inferred |
| 132 | 0x768eec | (unique, 0x1000067a, 8) = copy((unique, 0x100006c6, 8)) | (unique, 0x1000067a, 8) | (unique, 0x100006c6, 8) | inferred |
| 133 | 0x768eec | (unique, 0x100006be, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100006be, 8) | (unique, 0x23700, 8) | inferred |
| 134 | 0x768eec | (unique, 0x100006c6, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100006c6, 8) | (unique, 0x23700, 8) | inferred |
| 135 | 0x768ef4 | (unique, 0x1000028b, 12) = *((const, 0x1b1, 4)) | (unique, 0x1000028b, 12) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 136 | 0x768ef8 | (ram, 0x324370, 8)((unique, 0x100006ce, 8), (register, 0x4008, 8), (unique, 0x100006d6, 12)) |  | (ram, 0x324370, 8), (unique, 0x100006ce, 8), (register, 0x4008, 8),... | inferred |
| 137 | 0x768ef8 | (stack, 0xfffffffffffffbc8, 8) = indirect((stack, 0xfffffffffffffbc8, 8), (const, 0x13a, 4)) | (stack, 0xfffffffffffffbc8, 8) | (stack, 0xfffffffffffffbc8, 8), (const, 0x13a, 4) | inferred |
| 138 | 0x768ef8 | (stack, 0xfffffffffffffc48, 4) = indirect((stack, 0xfffffffffffffc48, 4), (const, 0x13a, 4)) | (stack, 0xfffffffffffffc48, 4) | (stack, 0xfffffffffffffc48, 4), (const, 0x13a, 4) | inferred |
| 139 | 0x768ef8 | (stack, 0xfffffffffffffd40, 4) = indirect((stack, 0xfffffffffffffd40, 4), (const, 0x13a, 4)) | (stack, 0xfffffffffffffd40, 4) | (stack, 0xfffffffffffffd40, 4), (const, 0x13a, 4) | inferred |
| 140 | 0x768ef8 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x13a, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x13a, 4) | inferred |
| 141 | 0x768ef8 | (unique, 0x100006ce, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100006ce, 8) | (unique, 0x23700, 8) | inferred |
| 142 | 0x768ef8 | (unique, 0x100006d6, 12) = cast((unique, 0x1000028b, 12)) | (unique, 0x100006d6, 12) | (unique, 0x1000028b, 12) | inferred |
| 143 | 0x768f04 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (stack, 0xfffffffffffffd40, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (stack, 0xfffffffffffffd40, 4) | inferred |
| 144 | 0x768f04 | if ((unique, 0x2400, 1)) goto (ram, 0x7690f0, 1) |  | (ram, 0x7690f0, 1), (unique, 0x2400, 1) | inferred |
| 145 | 0x768f30 | (register, 0x40d0, 8) = copy((const, 0x0, 8)) | (register, 0x40d0, 8) | (const, 0x0, 8) | inferred |
| 146 | 0x768f34 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x18, 8) | inferred |
| 147 | 0x768f44 | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0x932830, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0x932830, 8) | inferred |
| 148 | 0x768f50 | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 149 | 0x768f50 | (register, 0x40d0, 8) = phi((register, 0x40d0, 8), (unique, 0x23700, 8)) | (register, 0x40d0, 8) | (register, 0x40d0, 8), (unique, 0x23700, 8) | inferred |
| 150 | 0x768f50 | (stack, 0xfffffffffffffbc8, 8) = phi((stack, 0xfffffffffffffbc8, 8), (stack, 0xfffffffffffffbc8, 8)) | (stack, 0xfffffffffffffbc8, 8) | (stack, 0xfffffffffffffbc8, 8), (stack, 0xfffffffffffffbc8, 8) | inferred |
| 151 | 0x768f50 | (stack, 0xfffffffffffffc48, 4) = phi((stack, 0xfffffffffffffc48, 4), (stack, 0xfffffffffffffc48, 4)) | (stack, 0xfffffffffffffc48, 4) | (stack, 0xfffffffffffffc48, 4), (stack, 0xfffffffffffffc48, 4) | inferred |
| 152 | 0x768f50 | (stack, 0xfffffffffffffd40, 4) = phi((stack, 0xfffffffffffffd40, 4), (stack, 0xfffffffffffffd40, 4)) | (stack, 0xfffffffffffffd40, 4) | (stack, 0xfffffffffffffd40, 4), (stack, 0xfffffffffffffd40, 4) | inferred |
| 153 | 0x768f50 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 154 | 0x768f50 | (unique, 0x1000056a, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd40, 8)) | (unique, 0x1000056a, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd40, 8) | inferred |
| 155 | 0x768f50 | (unique, 0x1000060a, 8) = ptrsub((unique, 0x1000056a, 8), (const, 0x8, 8)) | (unique, 0x1000060a, 8) | (unique, 0x1000056a, 8), (const, 0x8, 8) | inferred |
| 156 | 0x768f50 | (unique, 0xe300, 8) = ptradd((unique, 0x1000060a, 8), (register, 0x40d0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000060a, 8), (register, 0x40d0, 8), (const, 0x8, 8) | inferred |
| 157 | 0x768f60 | (register, 0x4000, 8) = (ram, 0x322410, 8)((register, 0x4008, 8), (register, 0x40b8, 8), (unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x322410, 8), (register, 0x4008, 8), (register, 0x40b8, 8), (... | inferred |
| 158 | 0x768f60 | (stack, 0xfffffffffffffbc8, 8) = indirect((stack, 0xfffffffffffffbc8, 8), (const, 0x192, 4)) | (stack, 0xfffffffffffffbc8, 8) | (stack, 0xfffffffffffffbc8, 8), (const, 0x192, 4) | inferred |
| 159 | 0x768f60 | (stack, 0xfffffffffffffc48, 4) = indirect((stack, 0xfffffffffffffc48, 4), (const, 0x192, 4)) | (stack, 0xfffffffffffffc48, 4) | (stack, 0xfffffffffffffc48, 4), (const, 0x192, 4) | inferred |
| 160 | 0x768f60 | (stack, 0xfffffffffffffd40, 4) = indirect((stack, 0xfffffffffffffd40, 4), (const, 0x192, 4)) | (stack, 0xfffffffffffffd40, 4) | (stack, 0xfffffffffffffd40, 4), (const, 0x192, 4) | inferred |
| 161 | 0x768f60 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x192, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x192, 4) | inferred |
| 162 | 0x768f64 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 163 | 0x768f64 | if ((unique, 0x31600, 1)) goto (ram, 0x768f9c, 1) |  | (ram, 0x768f9c, 1), (unique, 0x31600, 1) | inferred |
| 164 | 0x768f68 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100003ca, 8) | exact |
| 165 | 0x768f68 | (unique, 0x100003ca, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003ca, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 166 | 0x768f6c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 167 | 0x768f6c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 168 | 0x768f70 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 169 | 0x768f70 | (stack, 0xfffffffffffffbc8, 8) = indirect((stack, 0xfffffffffffffbc8, 8), (const, 0x19b, 4)) | (stack, 0xfffffffffffffbc8, 8) | (stack, 0xfffffffffffffbc8, 8), (const, 0x19b, 4) | inferred |
| 170 | 0x768f70 | (stack, 0xfffffffffffffc48, 4) = indirect((stack, 0xfffffffffffffc48, 4), (const, 0x19b, 4)) | (stack, 0xfffffffffffffc48, 4) | (stack, 0xfffffffffffffc48, 4), (const, 0x19b, 4) | inferred |
| 171 | 0x768f70 | (stack, 0xfffffffffffffd40, 4) = indirect((stack, 0xfffffffffffffd40, 4), (const, 0x19b, 4)) | (stack, 0xfffffffffffffd40, 4) | (stack, 0xfffffffffffffd40, 4), (const, 0x19b, 4) | inferred |
| 172 | 0x768f70 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x19b, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x19b, 4) | inferred |
| 173 | 0x768f74 | (unique, 0x78c00, 4) = (register, 0x4000, 4) - (const, 0x3fc, 4) | (unique, 0x78c00, 4) | (register, 0x4000, 4), (const, 0x3fc, 4) | exact |
| 174 | 0x768f7c | (unique, 0x1d00, 1) = int_less((const, 0x9, 4), (unique, 0x78c00, 4)) | (unique, 0x1d00, 1) | (const, 0x9, 4), (unique, 0x78c00, 4) | inferred |
| 175 | 0x768f7c | if ((unique, 0x1d00, 1)) goto (ram, 0x768f8c, 1) |  | (ram, 0x768f8c, 1), (unique, 0x1d00, 1) | inferred |
| 176 | 0x768f80 | (unique, 0x4ee00, 4) = int_and((unique, 0x78c00, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (unique, 0x78c00, 4), (const, 0x1f, 4) | inferred |
| 177 | 0x768f80 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 178 | 0x768f80 | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 179 | 0x768f84 | (unique, 0x24900, 4) = int_and((unique, 0x4f200, 4), (const, 0x35d, 4)) | (unique, 0x24900, 4) | (unique, 0x4f200, 4), (const, 0x35d, 4) | inferred |
| 180 | 0x768f88 | (unique, 0x31300, 1) = int_equal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 181 | 0x768f88 | if ((unique, 0x31300, 1)) goto (ram, 0x7690e0, 1) |  | (ram, 0x7690e0, 1), (unique, 0x31300, 1) | inferred |
| 182 | 0x768f8c | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x44d, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x44d, 4) | inferred |
| 183 | 0x768f90 | if ((register, 0x108, 1)) goto (ram, 0x7690e0, 1) |  | (ram, 0x7690e0, 1), (register, 0x108, 1) | inferred |
| 184 | 0x768f94 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x5de, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x5de, 4) | inferred |
| 185 | 0x768f98 | if ((register, 0x108, 1)) goto (ram, 0x7690e0, 1) |  | (ram, 0x7690e0, 1), (register, 0x108, 1) | inferred |
| 186 | 0x768f9c | (stack, 0xfffffffffffffbc8, 8) = phi((stack, 0xfffffffffffffbc8, 8), (stack, 0xfffffffffffffbc8, 8)) | (stack, 0xfffffffffffffbc8, 8) | (stack, 0xfffffffffffffbc8, 8), (stack, 0xfffffffffffffbc8, 8) | inferred |
| 187 | 0x768f9c | (stack, 0xfffffffffffffc48, 4) = phi((stack, 0xfffffffffffffc48, 4), (stack, 0xfffffffffffffc48, 4)) | (stack, 0xfffffffffffffc48, 4) | (stack, 0xfffffffffffffc48, 4), (stack, 0xfffffffffffffc48, 4) | inferred |
| 188 | 0x768f9c | (stack, 0xfffffffffffffd40, 4) = phi((stack, 0xfffffffffffffd40, 4), (stack, 0xfffffffffffffd40, 4)) | (stack, 0xfffffffffffffd40, 4) | (stack, 0xfffffffffffffd40, 4), (stack, 0xfffffffffffffd40, 4) | inferred |
| 189 | 0x768f9c | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 190 | 0x768f9c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffbd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffbd8, 8) | inferred |
| 191 | 0x768fa0 | (ram, 0x32ed90, 8)((unique, 0x23700, 8)) |  | (ram, 0x32ed90, 8), (unique, 0x23700, 8) | inferred |
| 192 | 0x768fa0 | (stack, 0xfffffffffffffbc8, 8) = indirect((stack, 0xfffffffffffffbc8, 8), (const, 0x1d1, 4)) | (stack, 0xfffffffffffffbc8, 8) | (stack, 0xfffffffffffffbc8, 8), (const, 0x1d1, 4) | inferred |
| 193 | 0x768fa0 | (stack, 0xfffffffffffffc48, 4) = indirect((stack, 0xfffffffffffffc48, 4), (const, 0x1d1, 4)) | (stack, 0xfffffffffffffc48, 4) | (stack, 0xfffffffffffffc48, 4), (const, 0x1d1, 4) | inferred |
| 194 | 0x768fa0 | (stack, 0xfffffffffffffd40, 4) = indirect((stack, 0xfffffffffffffd40, 4), (const, 0x1d1, 4)) | (stack, 0xfffffffffffffd40, 4) | (stack, 0xfffffffffffffd40, 4), (const, 0x1d1, 4) | inferred |
| 195 | 0x768fa0 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x1d1, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x1d1, 4) | inferred |
| 196 | 0x768fa4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 197 | 0x768fa4 | (unique, 0x100003da, 8) = ptrsub((register, 0x40b8, 8), (const, 0x584, 8)) | (unique, 0x100003da, 8) | (register, 0x40b8, 8), (const, 0x584, 8) | inferred |
| 198 | 0x768fa4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003da, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003da, 8), (const, 0x1, 8) | inferred |
| 199 | 0x768fa8 | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000026d, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000026d, 1), (const, 0x0, 1) | inferred |
| 200 | 0x768fa8 | if ((unique, 0x30c00, 1)) goto (ram, 0x768fe4, 1) |  | (ram, 0x768fe4, 1), (unique, 0x30c00, 1) | inferred |
| 201 | 0x768fa8 | (unique, 0x1000026d, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x1000026d, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 202 | 0x768fac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 203 | 0x768fac | (unique, 0xc200, 8) = ptrsub((register, 0x40b8, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x40b8, 8), (const, 0x708, 8) | inferred |
| 204 | 0x768fb0 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 205 | 0x768fb0 | if ((unique, 0x31600, 1)) goto (ram, 0x768fe4, 1) |  | (ram, 0x768fe4, 1), (unique, 0x31600, 1) | inferred |
| 206 | 0x768fb8 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x50, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x50, 8) | inferred |
| 207 | 0x768fb8 | (stack, 0xfffffffffffffbc8, 8) = indirect((stack, 0xfffffffffffffbc8, 8), (const, 0x1e0, 4)) | (stack, 0xfffffffffffffbc8, 8) | (stack, 0xfffffffffffffbc8, 8), (const, 0x1e0, 4) | inferred |
| 208 | 0x768fb8 | (stack, 0xfffffffffffffc48, 4) = indirect((stack, 0xfffffffffffffc48, 4), (const, 0x1e0, 4)) | (stack, 0xfffffffffffffc48, 4) | (stack, 0xfffffffffffffc48, 4), (const, 0x1e0, 4) | inferred |
| 209 | 0x768fb8 | (stack, 0xfffffffffffffd40, 4) = indirect((stack, 0xfffffffffffffd40, 4), (const, 0x1e0, 4)) | (stack, 0xfffffffffffffd40, 4) | (stack, 0xfffffffffffffd40, 4), (const, 0x1e0, 4) | inferred |
| 210 | 0x768fb8 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x1e0, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x1e0, 4) | inferred |
| 211 | 0x768fbc | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 212 | 0x768fbc | (unique, 0xc200, 8) = ptrsub((register, 0x40b8, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x40b8, 8), (const, 0x708, 8) | inferred |
| 213 | 0x768fd4 | (ram, 0x32f480, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x0, 4), (const, 0x0, 4), (const, 0x1, 1), (const, 0x0, 1)) |  | (ram, 0x32f480, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 214 | 0x768fd4 | (stack, 0xfffffffffffffbc8, 8) = indirect((stack, 0xfffffffffffffbc8, 8), (const, 0x1ec, 4)) | (stack, 0xfffffffffffffbc8, 8) | (stack, 0xfffffffffffffbc8, 8), (const, 0x1ec, 4) | inferred |
| 215 | 0x768fd4 | (stack, 0xfffffffffffffc48, 4) = indirect((stack, 0xfffffffffffffc48, 4), (const, 0x1ec, 4)) | (stack, 0xfffffffffffffc48, 4) | (stack, 0xfffffffffffffc48, 4), (const, 0x1ec, 4) | inferred |
| 216 | 0x768fd4 | (stack, 0xfffffffffffffd40, 4) = indirect((stack, 0xfffffffffffffd40, 4), (const, 0x1ec, 4)) | (stack, 0xfffffffffffffd40, 4) | (stack, 0xfffffffffffffd40, 4), (const, 0x1ec, 4) | inferred |
| 217 | 0x768fd4 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x1ec, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x1ec, 4) | inferred |
| 218 | 0x768fd8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffbd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffbd8, 8) | inferred |
| 219 | 0x768fe0 | (ram, 0x319f60, 8)((unique, 0x23700, 8), (unique, 0x100006e2, 8)) |  | (ram, 0x319f60, 8), (unique, 0x23700, 8), (unique, 0x100006e2, 8) | inferred |
| 220 | 0x768fe0 | (stack, 0xfffffffffffffbc8, 8) = indirect((stack, 0xfffffffffffffbc8, 8), (const, 0x1f6, 4)) | (stack, 0xfffffffffffffbc8, 8) | (stack, 0xfffffffffffffbc8, 8), (const, 0x1f6, 4) | inferred |
| 221 | 0x768fe0 | (stack, 0xfffffffffffffc48, 4) = indirect((stack, 0xfffffffffffffc48, 4), (const, 0x1f6, 4)) | (stack, 0xfffffffffffffc48, 4) | (stack, 0xfffffffffffffc48, 4), (const, 0x1f6, 4) | inferred |
| 222 | 0x768fe0 | (stack, 0xfffffffffffffd40, 4) = indirect((stack, 0xfffffffffffffd40, 4), (const, 0x1f6, 4)) | (stack, 0xfffffffffffffd40, 4) | (stack, 0xfffffffffffffd40, 4), (const, 0x1f6, 4) | inferred |
| 223 | 0x768fe0 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x1f6, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x1f6, 4) | inferred |
| 224 | 0x768fe0 | (unique, 0x100006e2, 8) = cast((register, 0x4000, 8)) | (unique, 0x100006e2, 8) | (register, 0x4000, 8) | inferred |
| 225 | 0x768fe4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 226 | 0x768fe4 | (stack, 0xfffffffffffffbc8, 8) = phi((stack, 0xfffffffffffffbc8, 8), (stack, 0xfffffffffffffbc8, 8), (stack, 0xfffffffffffffbc8, 8)) | (stack, 0xfffffffffffffbc8, 8) | (stack, 0xfffffffffffffbc8, 8), (stack, 0xfffffffffffffbc8, 8), (st... | inferred |
| 227 | 0x768fe4 | (stack, 0xfffffffffffffc48, 4) = phi((stack, 0xfffffffffffffc48, 4), (stack, 0xfffffffffffffc48, 4), (stack, 0xfffffffffffffc48, 4)) | (stack, 0xfffffffffffffc48, 4) | (stack, 0xfffffffffffffc48, 4), (stack, 0xfffffffffffffc48, 4), (st... | inferred |
| 228 | 0x768fe4 | (stack, 0xfffffffffffffd40, 4) = phi((stack, 0xfffffffffffffd40, 4), (stack, 0xfffffffffffffd40, 4), (stack, 0xfffffffffffffd40, 4)) | (stack, 0xfffffffffffffd40, 4) | (stack, 0xfffffffffffffd40, 4), (stack, 0xfffffffffffffd40, 4), (st... | inferred |
| 229 | 0x768fe4 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (st... | inferred |
| 230 | 0x768fe4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 231 | 0x768fe8 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xffffffff, 4) | inferred |
| 232 | 0x768fec | if ((register, 0x108, 1)) goto (ram, 0x76900c, 1) |  | (ram, 0x76900c, 1), (register, 0x108, 1) | inferred |
| 233 | 0x768ff4 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x28, 8) | inferred |
| 234 | 0x768ff4 | (stack, 0xfffffffffffffbc8, 8) = indirect((stack, 0xfffffffffffffbc8, 8), (const, 0x207, 4)) | (stack, 0xfffffffffffffbc8, 8) | (stack, 0xfffffffffffffbc8, 8), (const, 0x207, 4) | inferred |
| 235 | 0x768ff4 | (stack, 0xfffffffffffffc48, 4) = indirect((stack, 0xfffffffffffffc48, 4), (const, 0x207, 4)) | (stack, 0xfffffffffffffc48, 4) | (stack, 0xfffffffffffffc48, 4), (const, 0x207, 4) | inferred |
| 236 | 0x768ff4 | (stack, 0xfffffffffffffd40, 4) = indirect((stack, 0xfffffffffffffd40, 4), (const, 0x207, 4)) | (stack, 0xfffffffffffffd40, 4) | (stack, 0xfffffffffffffd40, 4), (const, 0x207, 4) | inferred |
| 237 | 0x768ff4 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x207, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x207, 4) | inferred |
| 238 | 0x768ff8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 239 | 0x768ff8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 240 | 0x768ffc | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 241 | 0x768ffc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 242 | 0x769004 | (ram, 0x320f20, 8)((unique, 0x100006fa, 8), (unique, 0x48f00, 4), (register, 0x4010, 8)) |  | (ram, 0x320f20, 8), (unique, 0x100006fa, 8), (unique, 0x48f00, 4), ... | inferred |
| 243 | 0x769004 | (stack, 0xfffffffffffffbc8, 8) = indirect((stack, 0xfffffffffffffbc8, 8), (const, 0x20f, 4)) | (stack, 0xfffffffffffffbc8, 8) | (stack, 0xfffffffffffffbc8, 8), (const, 0x20f, 4) | inferred |
| 244 | 0x769004 | (stack, 0xfffffffffffffc48, 4) = indirect((stack, 0xfffffffffffffc48, 4), (const, 0x20f, 4)) | (stack, 0xfffffffffffffc48, 4) | (stack, 0xfffffffffffffc48, 4), (const, 0x20f, 4) | inferred |
| 245 | 0x769004 | (stack, 0xfffffffffffffd40, 4) = indirect((stack, 0xfffffffffffffd40, 4), (const, 0x20f, 4)) | (stack, 0xfffffffffffffd40, 4) | (stack, 0xfffffffffffffd40, 4), (const, 0x20f, 4) | inferred |
| 246 | 0x769004 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x20f, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x20f, 4) | inferred |
| 247 | 0x769004 | (unique, 0x100006fa, 8) = cast((register, 0x4000, 8)) | (unique, 0x100006fa, 8) | (register, 0x4000, 8) | inferred |
| 248 | 0x769008 | branch((ram, 0x769098, 1)) |  | (ram, 0x769098, 1) | inferred |
| 249 | 0x769010 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x50, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x50, 8) | inferred |
| 250 | 0x769010 | (stack, 0xfffffffffffffbc8, 8) = indirect((stack, 0xfffffffffffffbc8, 8), (const, 0x3b2, 4)) | (stack, 0xfffffffffffffbc8, 8) | (stack, 0xfffffffffffffbc8, 8), (const, 0x3b2, 4) | inferred |
| 251 | 0x769010 | (stack, 0xfffffffffffffc48, 4) = indirect((stack, 0xfffffffffffffc48, 4), (const, 0x3b2, 4)) | (stack, 0xfffffffffffffc48, 4) | (stack, 0xfffffffffffffc48, 4), (const, 0x3b2, 4) | inferred |
| 252 | 0x769010 | (stack, 0xfffffffffffffd40, 4) = indirect((stack, 0xfffffffffffffd40, 4), (const, 0x3b2, 4)) | (stack, 0xfffffffffffffd40, 4) | (stack, 0xfffffffffffffd40, 4), (const, 0x3b2, 4) | inferred |
| 253 | 0x769010 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x3b2, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x3b2, 4) | inferred |
| 254 | 0x769014 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 255 | 0x769014 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 256 | 0x769030 | (ram, 0x328040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0xffffffff, 4), (const, 0x0, 4), (const, 0x0, 4), (const, 0x0, 4), (const, 0x2, 4)) |  | (ram, 0x328040, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 257 | 0x769030 | (stack, 0xfffffffffffffbc8, 8) = indirect((stack, 0xfffffffffffffbc8, 8), (const, 0x3bf, 4)) | (stack, 0xfffffffffffffbc8, 8) | (stack, 0xfffffffffffffbc8, 8), (const, 0x3bf, 4) | inferred |
| 258 | 0x769030 | (stack, 0xfffffffffffffc48, 4) = indirect((stack, 0xfffffffffffffc48, 4), (const, 0x3bf, 4)) | (stack, 0xfffffffffffffc48, 4) | (stack, 0xfffffffffffffc48, 4), (const, 0x3bf, 4) | inferred |
| 259 | 0x769030 | (stack, 0xfffffffffffffd40, 4) = indirect((stack, 0xfffffffffffffd40, 4), (const, 0x3bf, 4)) | (stack, 0xfffffffffffffd40, 4) | (stack, 0xfffffffffffffd40, 4), (const, 0x3bf, 4) | inferred |
| 260 | 0x769030 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x3bf, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x3bf, 4) | inferred |
| 261 | 0x769034 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffbd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffbd8, 8) | inferred |
| 262 | 0x76903c | (ram, 0x319f60, 8)((unique, 0x23700, 8), (unique, 0x100006ea, 8)) |  | (ram, 0x319f60, 8), (unique, 0x23700, 8), (unique, 0x100006ea, 8) | inferred |
| 263 | 0x76903c | (stack, 0xfffffffffffffbc8, 8) = indirect((stack, 0xfffffffffffffbc8, 8), (const, 0x3c9, 4)) | (stack, 0xfffffffffffffbc8, 8) | (stack, 0xfffffffffffffbc8, 8), (const, 0x3c9, 4) | inferred |
| 264 | 0x76903c | (stack, 0xfffffffffffffc48, 4) = indirect((stack, 0xfffffffffffffc48, 4), (const, 0x3c9, 4)) | (stack, 0xfffffffffffffc48, 4) | (stack, 0xfffffffffffffc48, 4), (const, 0x3c9, 4) | inferred |
| 265 | 0x76903c | (stack, 0xfffffffffffffd40, 4) = indirect((stack, 0xfffffffffffffd40, 4), (const, 0x3c9, 4)) | (stack, 0xfffffffffffffd40, 4) | (stack, 0xfffffffffffffd40, 4), (const, 0x3c9, 4) | inferred |
| 266 | 0x76903c | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x3c9, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x3c9, 4) | inferred |
| 267 | 0x76903c | (unique, 0x100006ea, 8) = cast((register, 0x4000, 8)) | (unique, 0x100006ea, 8) | (register, 0x4000, 8) | inferred |
| 268 | 0x769044 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x40, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x40, 8) | inferred |
| 269 | 0x769044 | (stack, 0xfffffffffffffbc8, 8) = indirect((stack, 0xfffffffffffffbc8, 8), (const, 0x3cc, 4)) | (stack, 0xfffffffffffffbc8, 8) | (stack, 0xfffffffffffffbc8, 8), (const, 0x3cc, 4) | inferred |
| 270 | 0x769044 | (stack, 0xfffffffffffffc48, 4) = indirect((stack, 0xfffffffffffffc48, 4), (const, 0x3cc, 4)) | (stack, 0xfffffffffffffc48, 4) | (stack, 0xfffffffffffffc48, 4), (const, 0x3cc, 4) | inferred |
| 271 | 0x769044 | (stack, 0xfffffffffffffd40, 4) = indirect((stack, 0xfffffffffffffd40, 4), (const, 0x3cc, 4)) | (stack, 0xfffffffffffffd40, 4) | (stack, 0xfffffffffffffd40, 4), (const, 0x3cc, 4) | inferred |
| 272 | 0x769044 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x3cc, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x3cc, 4) | inferred |
| 273 | 0x76904c | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 274 | 0x76904c | (stack, 0xfffffffffffffbc8, 8) = indirect((stack, 0xfffffffffffffbc8, 8), (const, 0x3cf, 4)) | (stack, 0xfffffffffffffbc8, 8) | (stack, 0xfffffffffffffbc8, 8), (const, 0x3cf, 4) | inferred |
| 275 | 0x76904c | (stack, 0xfffffffffffffc48, 4) = indirect((stack, 0xfffffffffffffc48, 4), (const, 0x3cf, 4)) | (stack, 0xfffffffffffffc48, 4) | (stack, 0xfffffffffffffc48, 4), (const, 0x3cf, 4) | inferred |
| 276 | 0x76904c | (stack, 0xfffffffffffffd40, 4) = indirect((stack, 0xfffffffffffffd40, 4), (const, 0x3cf, 4)) | (stack, 0xfffffffffffffd40, 4) | (stack, 0xfffffffffffffd40, 4), (const, 0x3cf, 4) | inferred |
| 277 | 0x76904c | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x3cf, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x3cf, 4) | inferred |
| 278 | 0x769050 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 279 | 0x769054 | (register, 0x5000, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5000, 4) | (unique, 0x24300, 4) | inferred |
| 280 | 0x769058 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x37800000, 4) | inferred |
| 281 | 0x76905c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x447a0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x447a0000, 4) | inferred |
| 282 | 0x769060 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 283 | 0x769068 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x3e8, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x3e8, 4) | exact |
| 284 | 0x76908c | (ram, 0x32d110, 8)((register, 0x4000, 8), (const, 0x0, 4), (const, 0x9, 4), (const, 0x40800000, 4), (const, 0xc0800000, 4), (unique, 0x22f00, 4), (const, 0x1a6, 4), (unique, 0x100002aa, 8), (const, 0x0, 1)) |  | (ram, 0x32d110, 8), (register, 0x4000, 8), (const, 0x0, 4), (const,... | inferred |
| 285 | 0x76908c | (stack, 0xfffffffffffffbc8, 8) = indirect((stack, 0xfffffffffffffbc8, 8), (const, 0x400, 4)) | (stack, 0xfffffffffffffbc8, 8) | (stack, 0xfffffffffffffbc8, 8), (const, 0x400, 4) | inferred |
| 286 | 0x76908c | (stack, 0xfffffffffffffc48, 4) = indirect((stack, 0xfffffffffffffc48, 4), (const, 0x400, 4)) | (stack, 0xfffffffffffffc48, 4) | (stack, 0xfffffffffffffc48, 4), (const, 0x400, 4) | inferred |
| 287 | 0x76908c | (stack, 0xfffffffffffffd40, 4) = indirect((stack, 0xfffffffffffffd40, 4), (const, 0x400, 4)) | (stack, 0xfffffffffffffd40, 4) | (stack, 0xfffffffffffffd40, 4), (const, 0x400, 4) | inferred |
| 288 | 0x76908c | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x400, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x400, 4) | inferred |
| 289 | 0x76908c | (unique, 0x100002aa, 8) = copy((const, 0x843c90, 8)) | (unique, 0x100002aa, 8) | (const, 0x843c90, 8) | inferred |
| 290 | 0x769094 | *((unique, 0x10000662, 8)) = (unique, 0x100006f2, 8) |  | (const, 0x1b1, 4), (unique, 0x10000662, 8), (unique, 0x100006f2, 8) | exact |
| 291 | 0x769094 | (unique, 0x100002b2, 8) = ptrsub((const, 0x0, 8), (const, 0x92c1f0, 8)) | (unique, 0x100002b2, 8) | (const, 0x0, 8), (const, 0x92c1f0, 8) | inferred |
| 292 | 0x769094 | (unique, 0x1000042a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000042a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 293 | 0x769094 | (unique, 0x1000058a, 8) = ptrsub((unique, 0x1000042a, 8), (const, 0x0, 8)) | (unique, 0x1000058a, 8) | (unique, 0x1000042a, 8), (const, 0x0, 8) | inferred |
| 294 | 0x769094 | (unique, 0x1000061a, 8) = ptrsub((unique, 0x1000058a, 8), (const, 0x0, 8)) | (unique, 0x1000061a, 8) | (unique, 0x1000058a, 8), (const, 0x0, 8) | inferred |
| 295 | 0x769094 | (unique, 0x10000662, 8) = ptrsub((unique, 0x1000061a, 8), (const, 0x0, 8)) | (unique, 0x10000662, 8) | (unique, 0x1000061a, 8), (const, 0x0, 8) | inferred |
| 296 | 0x769094 | (unique, 0x100006f2, 8) = cast((unique, 0x100002b2, 8)) | (unique, 0x100006f2, 8) | (unique, 0x100002b2, 8) | inferred |
| 297 | 0x769098 | (register, 0x40c0, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x40c0, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 298 | 0x769098 | (stack, 0xfffffffffffffbc8, 8) = phi((stack, 0xfffffffffffffbc8, 8), (stack, 0xfffffffffffffbc8, 8)) | (stack, 0xfffffffffffffbc8, 8) | (stack, 0xfffffffffffffbc8, 8), (stack, 0xfffffffffffffbc8, 8) | inferred |
| 299 | 0x769098 | (stack, 0xfffffffffffffc48, 4) = phi((stack, 0xfffffffffffffc48, 4), (stack, 0xfffffffffffffc48, 4)) | (stack, 0xfffffffffffffc48, 4) | (stack, 0xfffffffffffffc48, 4), (stack, 0xfffffffffffffc48, 4) | inferred |
| 300 | 0x769098 | (stack, 0xfffffffffffffd40, 4) = phi((stack, 0xfffffffffffffd40, 4), (stack, 0xfffffffffffffd40, 4)) | (stack, 0xfffffffffffffd40, 4) | (stack, 0xfffffffffffffd40, 4), (stack, 0xfffffffffffffd40, 4) | inferred |
| 301 | 0x769098 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 302 | 0x769098 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffbd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffbd8, 8) | inferred |
| 303 | 0x7690a0 | (ram, 0x319f60, 8)((unique, 0x23700, 8), (unique, 0x10000702, 8)) |  | (ram, 0x319f60, 8), (unique, 0x23700, 8), (unique, 0x10000702, 8) | inferred |
| 304 | 0x7690a0 | (stack, 0xfffffffffffffbc8, 8) = indirect((stack, 0xfffffffffffffbc8, 8), (const, 0x21a, 4)) | (stack, 0xfffffffffffffbc8, 8) | (stack, 0xfffffffffffffbc8, 8), (const, 0x21a, 4) | inferred |
| 305 | 0x7690a0 | (stack, 0xfffffffffffffc48, 4) = indirect((stack, 0xfffffffffffffc48, 4), (const, 0x21a, 4)) | (stack, 0xfffffffffffffc48, 4) | (stack, 0xfffffffffffffc48, 4), (const, 0x21a, 4) | inferred |
| 306 | 0x7690a0 | (stack, 0xfffffffffffffd40, 4) = indirect((stack, 0xfffffffffffffd40, 4), (const, 0x21a, 4)) | (stack, 0xfffffffffffffd40, 4) | (stack, 0xfffffffffffffd40, 4), (const, 0x21a, 4) | inferred |
| 307 | 0x7690a0 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x21a, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x21a, 4) | inferred |
| 308 | 0x7690a0 | (unique, 0x10000702, 8) = cast((register, 0x40c0, 8)) | (unique, 0x10000702, 8) | (register, 0x40c0, 8) | inferred |
| 309 | 0x7690a4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffbc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffbc8, 8) | inferred |
| 310 | 0x7690a8 | (ram, 0x32b7f0, 8)((unique, 0x1000070a, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x1000070a, 8) | inferred |
| 311 | 0x7690a8 | (stack, 0xfffffffffffffbc8, 8) = indirect((stack, 0xfffffffffffffbc8, 8), (const, 0x223, 4)) | (stack, 0xfffffffffffffbc8, 8) | (stack, 0xfffffffffffffbc8, 8), (const, 0x223, 4) | inferred |
| 312 | 0x7690a8 | (stack, 0xfffffffffffffc48, 4) = indirect((stack, 0xfffffffffffffc48, 4), (const, 0x223, 4)) | (stack, 0xfffffffffffffc48, 4) | (stack, 0xfffffffffffffc48, 4), (const, 0x223, 4) | inferred |
| 313 | 0x7690a8 | (stack, 0xfffffffffffffd40, 4) = indirect((stack, 0xfffffffffffffd40, 4), (const, 0x223, 4)) | (stack, 0xfffffffffffffd40, 4) | (stack, 0xfffffffffffffd40, 4), (const, 0x223, 4) | inferred |
| 314 | 0x7690a8 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x223, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x223, 4) | inferred |
| 315 | 0x7690a8 | (unique, 0x1000070a, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000070a, 8) | (unique, 0x23700, 8) | inferred |
| 316 | 0x7690b0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffbd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffbd8, 8) | inferred |
| 317 | 0x7690b4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffbc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffbc8, 8) | inferred |
| 318 | 0x7690cc | (ram, 0x3252d0, 8)((register, 0x4008, 8), (register, 0x40b8, 8), (const, 0x1, 1), (unique, 0x1000071a, 8), (const, 0x0, 1), (unique, 0x23700, 8), (const, 0xffffffff, 4)) |  | (ram, 0x3252d0, 8), (register, 0x4008, 8), (register, 0x40b8, 8), (... | inferred |
| 319 | 0x7690cc | (stack, 0xfffffffffffffbc8, 8) = indirect((unique, 0x10000692, 8), (const, 0x23b, 4)) | (stack, 0xfffffffffffffbc8, 8) | (unique, 0x10000692, 8), (const, 0x23b, 4) | inferred |
| 320 | 0x7690cc | (stack, 0xfffffffffffffc48, 4) = indirect((stack, 0xfffffffffffffc48, 4), (const, 0x23b, 4)) | (stack, 0xfffffffffffffc48, 4) | (stack, 0xfffffffffffffc48, 4), (const, 0x23b, 4) | inferred |
| 321 | 0x7690cc | (stack, 0xfffffffffffffd40, 4) = indirect((stack, 0xfffffffffffffd40, 4), (const, 0x23b, 4)) | (stack, 0xfffffffffffffd40, 4) | (stack, 0xfffffffffffffd40, 4), (const, 0x23b, 4) | inferred |
| 322 | 0x7690cc | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x23b, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x23b, 4) | inferred |
| 323 | 0x7690cc | (unique, 0x10000692, 8) = copy((unique, 0x10000712, 8)) | (unique, 0x10000692, 8) | (unique, 0x10000712, 8) | inferred |
| 324 | 0x7690cc | (unique, 0x10000712, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000712, 8) | (unique, 0x23700, 8) | inferred |
| 325 | 0x7690cc | (unique, 0x1000071a, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000071a, 8) | (unique, 0x23700, 8) | inferred |
| 326 | 0x7690d0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffbc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffbc8, 8) | inferred |
| 327 | 0x7690d4 | (ram, 0x330470, 8)((unique, 0x23700, 8)) |  | (ram, 0x330470, 8), (unique, 0x23700, 8) | inferred |
| 328 | 0x7690d4 | (stack, 0xfffffffffffffbc8, 8) = indirect((stack, 0xfffffffffffffbc8, 8), (const, 0x244, 4)) | (stack, 0xfffffffffffffbc8, 8) | (stack, 0xfffffffffffffbc8, 8), (const, 0x244, 4) | inferred |
| 329 | 0x7690d4 | (stack, 0xfffffffffffffc48, 4) = indirect((stack, 0xfffffffffffffc48, 4), (const, 0x244, 4)) | (stack, 0xfffffffffffffc48, 4) | (stack, 0xfffffffffffffc48, 4), (const, 0x244, 4) | inferred |
| 330 | 0x7690d4 | (stack, 0xfffffffffffffd40, 4) = indirect((stack, 0xfffffffffffffd40, 4), (const, 0x244, 4)) | (stack, 0xfffffffffffffd40, 4) | (stack, 0xfffffffffffffd40, 4), (const, 0x244, 4) | inferred |
| 331 | 0x7690d4 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x244, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x244, 4) | inferred |
| 332 | 0x7690d8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffbd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffbd8, 8) | inferred |
| 333 | 0x7690dc | (ram, 0x3274d0, 8)((unique, 0x23700, 8)) |  | (ram, 0x3274d0, 8), (unique, 0x23700, 8) | inferred |
| 334 | 0x7690dc | (stack, 0xfffffffffffffbc8, 8) = indirect((stack, 0xfffffffffffffbc8, 8), (const, 0x24d, 4)) | (stack, 0xfffffffffffffbc8, 8) | (stack, 0xfffffffffffffbc8, 8), (const, 0x24d, 4) | inferred |
| 335 | 0x7690dc | (stack, 0xfffffffffffffc48, 4) = indirect((stack, 0xfffffffffffffc48, 4), (const, 0x24d, 4)) | (stack, 0xfffffffffffffc48, 4) | (stack, 0xfffffffffffffc48, 4), (const, 0x24d, 4) | inferred |
| 336 | 0x7690dc | (stack, 0xfffffffffffffd40, 4) = indirect((stack, 0xfffffffffffffd40, 4), (const, 0x24d, 4)) | (stack, 0xfffffffffffffd40, 4) | (stack, 0xfffffffffffffd40, 4), (const, 0x24d, 4) | inferred |
| 337 | 0x7690dc | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x24d, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x24d, 4) | inferred |
| 338 | 0x7690e0 | (register, 0x4040, 8) = int_sext((stack, 0xfffffffffffffd40, 4)) | (register, 0x4040, 8) | (stack, 0xfffffffffffffd40, 4) | inferred |
| 339 | 0x7690e0 | (stack, 0xfffffffffffffbc8, 8) = phi((stack, 0xfffffffffffffbc8, 8), (stack, 0xfffffffffffffbc8, 8), (stack, 0xfffffffffffffbc8, 8), (stack, 0xfffffffffffffbc8, 8)) | (stack, 0xfffffffffffffbc8, 8) | (stack, 0xfffffffffffffbc8, 8), (stack, 0xfffffffffffffbc8, 8), (st... | inferred |
| 340 | 0x7690e0 | (stack, 0xfffffffffffffc48, 4) = phi((stack, 0xfffffffffffffc48, 4), (stack, 0xfffffffffffffc48, 4), (stack, 0xfffffffffffffc48, 4), (stack, 0xfffffffffffffc48, 4)) | (stack, 0xfffffffffffffc48, 4) | (stack, 0xfffffffffffffc48, 4), (stack, 0xfffffffffffffc48, 4), (st... | inferred |
| 341 | 0x7690e0 | (stack, 0xfffffffffffffd40, 4) = phi((stack, 0xfffffffffffffd40, 4), (stack, 0xfffffffffffffd40, 4), (stack, 0xfffffffffffffd40, 4), (stack, 0xfffffffffffffd40, 4)) | (stack, 0xfffffffffffffd40, 4) | (stack, 0xfffffffffffffd40, 4), (stack, 0xfffffffffffffd40, 4), (st... | inferred |
| 342 | 0x7690e0 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (st... | inferred |
| 343 | 0x7690e4 | (unique, 0x23700, 8) = (register, 0x40d0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40d0, 8), (const, 0x1, 8) | exact |
| 344 | 0x7690ec | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 345 | 0x7690ec | if ((unique, 0x2400, 1)) goto (ram, 0x768f50, 1) |  | (ram, 0x768f50, 1), (unique, 0x2400, 1) | inferred |
| 346 | 0x7690f0 | (stack, 0xfffffffffffffbc8, 8) = phi((stack, 0xfffffffffffffbc8, 8), (stack, 0xfffffffffffffbc8, 8), (stack, 0xfffffffffffffbc8, 8), (stack, 0xfffffffffffffbc8, 8)) | (stack, 0xfffffffffffffbc8, 8) | (stack, 0xfffffffffffffbc8, 8), (stack, 0xfffffffffffffbc8, 8), (st... | inferred |
| 347 | 0x7690f0 | (stack, 0xfffffffffffffc48, 4) = phi((stack, 0xfffffffffffffc48, 4), (stack, 0xfffffffffffffc48, 4), (stack, 0xfffffffffffffc48, 4), (stack, 0xfffffffffffffc48, 4)) | (stack, 0xfffffffffffffc48, 4) | (stack, 0xfffffffffffffc48, 4), (stack, 0xfffffffffffffc48, 4), (st... | inferred |
| 348 | 0x7690f0 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (st... | inferred |
| 349 | 0x7690f8 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (stack, 0xfffffffffffffc48, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (stack, 0xfffffffffffffc48, 4) | inferred |
| 350 | 0x7690f8 | if ((unique, 0x2400, 1)) goto (ram, 0x769238, 1) |  | (ram, 0x769238, 1), (unique, 0x2400, 1) | inferred |
| 351 | 0x769100 | (register, 0x40c0, 8) = copy((const, 0x0, 8)) | (register, 0x40c0, 8) | (const, 0x0, 8) | inferred |
| 352 | 0x769104 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x18, 8) | inferred |
| 353 | 0x769114 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 354 | 0x769114 | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (unique, 0x23700, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (unique, 0x23700, 8) | inferred |
| 355 | 0x769114 | (stack, 0xfffffffffffffbc8, 8) = phi((stack, 0xfffffffffffffbc8, 8), (stack, 0xfffffffffffffbc8, 8)) | (stack, 0xfffffffffffffbc8, 8) | (stack, 0xfffffffffffffbc8, 8), (stack, 0xfffffffffffffbc8, 8) | inferred |
| 356 | 0x769114 | (stack, 0xfffffffffffffc48, 4) = phi((stack, 0xfffffffffffffc48, 4), (stack, 0xfffffffffffffc48, 4)) | (stack, 0xfffffffffffffc48, 4) | (stack, 0xfffffffffffffc48, 4), (stack, 0xfffffffffffffc48, 4) | inferred |
| 357 | 0x769114 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 358 | 0x769114 | (unique, 0x100005a2, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffc48, 8)) | (unique, 0x100005a2, 8) | (register, 0x8, 8), (const, 0xfffffffffffffc48, 8) | inferred |
| 359 | 0x769114 | (unique, 0x1000062a, 8) = ptrsub((unique, 0x100005a2, 8), (const, 0x8, 8)) | (unique, 0x1000062a, 8) | (unique, 0x100005a2, 8), (const, 0x8, 8) | inferred |
| 360 | 0x769114 | (unique, 0xe300, 8) = ptradd((unique, 0x1000062a, 8), (register, 0x40c0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000062a, 8), (register, 0x40c0, 8), (const, 0x8, 8) | inferred |
| 361 | 0x769124 | (register, 0x4000, 8) = (ram, 0x322410, 8)((register, 0x4008, 8), (register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x322410, 8), (register, 0x4008, 8), (register, 0x40b0, 8), (... | inferred |
| 362 | 0x769124 | (stack, 0xfffffffffffffbc8, 8) = indirect((stack, 0xfffffffffffffbc8, 8), (const, 0x293, 4)) | (stack, 0xfffffffffffffbc8, 8) | (stack, 0xfffffffffffffbc8, 8), (const, 0x293, 4) | inferred |
| 363 | 0x769124 | (stack, 0xfffffffffffffc48, 4) = indirect((stack, 0xfffffffffffffc48, 4), (const, 0x293, 4)) | (stack, 0xfffffffffffffc48, 4) | (stack, 0xfffffffffffffc48, 4), (const, 0x293, 4) | inferred |
| 364 | 0x769124 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x293, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x293, 4) | inferred |
| 365 | 0x769128 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 366 | 0x769128 | if ((unique, 0x31600, 1)) goto (ram, 0x769160, 1) |  | (ram, 0x769160, 1), (unique, 0x31600, 1) | inferred |
| 367 | 0x76912c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000048a, 8) | exact |
| 368 | 0x76912c | (unique, 0x1000048a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000048a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 369 | 0x769130 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 370 | 0x769130 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 371 | 0x769134 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 372 | 0x769134 | (stack, 0xfffffffffffffbc8, 8) = indirect((stack, 0xfffffffffffffbc8, 8), (const, 0x29c, 4)) | (stack, 0xfffffffffffffbc8, 8) | (stack, 0xfffffffffffffbc8, 8), (const, 0x29c, 4) | inferred |
| 373 | 0x769134 | (stack, 0xfffffffffffffc48, 4) = indirect((stack, 0xfffffffffffffc48, 4), (const, 0x29c, 4)) | (stack, 0xfffffffffffffc48, 4) | (stack, 0xfffffffffffffc48, 4), (const, 0x29c, 4) | inferred |
| 374 | 0x769134 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x29c, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x29c, 4) | inferred |
| 375 | 0x769138 | (unique, 0x78c00, 4) = (register, 0x4000, 4) - (const, 0x3fc, 4) | (unique, 0x78c00, 4) | (register, 0x4000, 4), (const, 0x3fc, 4) | exact |
| 376 | 0x769140 | (unique, 0x1d00, 1) = int_less((const, 0x9, 4), (unique, 0x78c00, 4)) | (unique, 0x1d00, 1) | (const, 0x9, 4), (unique, 0x78c00, 4) | inferred |
| 377 | 0x769140 | if ((unique, 0x1d00, 1)) goto (ram, 0x769150, 1) |  | (ram, 0x769150, 1), (unique, 0x1d00, 1) | inferred |
| 378 | 0x769144 | (unique, 0x4ee00, 4) = int_and((unique, 0x78c00, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (unique, 0x78c00, 4), (const, 0x1f, 4) | inferred |
| 379 | 0x769144 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 380 | 0x769144 | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 381 | 0x769148 | (unique, 0x24900, 4) = int_and((unique, 0x4f200, 4), (const, 0x35d, 4)) | (unique, 0x24900, 4) | (unique, 0x4f200, 4), (const, 0x35d, 4) | inferred |
| 382 | 0x76914c | (unique, 0x31300, 1) = int_equal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 383 | 0x76914c | if ((unique, 0x31300, 1)) goto (ram, 0x769228, 1) |  | (ram, 0x769228, 1), (unique, 0x31300, 1) | inferred |
| 384 | 0x769150 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x44d, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x44d, 4) | inferred |
| 385 | 0x769154 | if ((register, 0x108, 1)) goto (ram, 0x769228, 1) |  | (ram, 0x769228, 1), (register, 0x108, 1) | inferred |
| 386 | 0x769158 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x5de, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x5de, 4) | inferred |
| 387 | 0x76915c | if ((register, 0x108, 1)) goto (ram, 0x769228, 1) |  | (ram, 0x769228, 1), (register, 0x108, 1) | inferred |
| 388 | 0x769160 | (stack, 0xfffffffffffffbc8, 8) = phi((stack, 0xfffffffffffffbc8, 8), (stack, 0xfffffffffffffbc8, 8)) | (stack, 0xfffffffffffffbc8, 8) | (stack, 0xfffffffffffffbc8, 8), (stack, 0xfffffffffffffbc8, 8) | inferred |
| 389 | 0x769160 | (stack, 0xfffffffffffffc48, 4) = phi((stack, 0xfffffffffffffc48, 4), (stack, 0xfffffffffffffc48, 4)) | (stack, 0xfffffffffffffc48, 4) | (stack, 0xfffffffffffffc48, 4), (stack, 0xfffffffffffffc48, 4) | inferred |
| 390 | 0x769160 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 391 | 0x769160 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffbd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffbd8, 8) | inferred |
| 392 | 0x769164 | (ram, 0x32ed90, 8)((unique, 0x23700, 8)) |  | (ram, 0x32ed90, 8), (unique, 0x23700, 8) | inferred |
| 393 | 0x769164 | (stack, 0xfffffffffffffbc8, 8) = indirect((stack, 0xfffffffffffffbc8, 8), (const, 0x2d2, 4)) | (stack, 0xfffffffffffffbc8, 8) | (stack, 0xfffffffffffffbc8, 8), (const, 0x2d2, 4) | inferred |
| 394 | 0x769164 | (stack, 0xfffffffffffffc48, 4) = indirect((stack, 0xfffffffffffffc48, 4), (const, 0x2d2, 4)) | (stack, 0xfffffffffffffc48, 4) | (stack, 0xfffffffffffffc48, 4), (const, 0x2d2, 4) | inferred |
| 395 | 0x769164 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x2d2, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x2d2, 4) | inferred |
| 396 | 0x769168 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 397 | 0x769168 | (unique, 0x1000049a, 8) = ptrsub((register, 0x40b0, 8), (const, 0x584, 8)) | (unique, 0x1000049a, 8) | (register, 0x40b0, 8), (const, 0x584, 8) | inferred |
| 398 | 0x769168 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000049a, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000049a, 8), (const, 0x1, 8) | inferred |
| 399 | 0x76916c | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000026e, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000026e, 1), (const, 0x0, 1) | inferred |
| 400 | 0x76916c | if ((unique, 0x30c00, 1)) goto (ram, 0x7691a8, 1) |  | (ram, 0x7691a8, 1), (unique, 0x30c00, 1) | inferred |
| 401 | 0x76916c | (unique, 0x1000026e, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x1000026e, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 402 | 0x769170 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 403 | 0x769170 | (unique, 0xc200, 8) = ptrsub((register, 0x40b0, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x40b0, 8), (const, 0x708, 8) | inferred |
| 404 | 0x769174 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 405 | 0x769174 | if ((unique, 0x31600, 1)) goto (ram, 0x7691a8, 1) |  | (ram, 0x7691a8, 1), (unique, 0x31600, 1) | inferred |
| 406 | 0x76917c | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x50, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x50, 8) | inferred |
| 407 | 0x76917c | (stack, 0xfffffffffffffbc8, 8) = indirect((stack, 0xfffffffffffffbc8, 8), (const, 0x2e1, 4)) | (stack, 0xfffffffffffffbc8, 8) | (stack, 0xfffffffffffffbc8, 8), (const, 0x2e1, 4) | inferred |
| 408 | 0x76917c | (stack, 0xfffffffffffffc48, 4) = indirect((stack, 0xfffffffffffffc48, 4), (const, 0x2e1, 4)) | (stack, 0xfffffffffffffc48, 4) | (stack, 0xfffffffffffffc48, 4), (const, 0x2e1, 4) | inferred |
| 409 | 0x76917c | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x2e1, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x2e1, 4) | inferred |
| 410 | 0x769180 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 411 | 0x769180 | (unique, 0xc200, 8) = ptrsub((register, 0x40b0, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x40b0, 8), (const, 0x708, 8) | inferred |
| 412 | 0x769198 | (ram, 0x32f480, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x0, 4), (const, 0x0, 4), (const, 0x1, 1), (const, 0x0, 1)) |  | (ram, 0x32f480, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 413 | 0x769198 | (stack, 0xfffffffffffffbc8, 8) = indirect((stack, 0xfffffffffffffbc8, 8), (const, 0x2ed, 4)) | (stack, 0xfffffffffffffbc8, 8) | (stack, 0xfffffffffffffbc8, 8), (const, 0x2ed, 4) | inferred |
| 414 | 0x769198 | (stack, 0xfffffffffffffc48, 4) = indirect((stack, 0xfffffffffffffc48, 4), (const, 0x2ed, 4)) | (stack, 0xfffffffffffffc48, 4) | (stack, 0xfffffffffffffc48, 4), (const, 0x2ed, 4) | inferred |
| 415 | 0x769198 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x2ed, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x2ed, 4) | inferred |
| 416 | 0x76919c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffbd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffbd8, 8) | inferred |
| 417 | 0x7691a4 | (ram, 0x319f60, 8)((unique, 0x23700, 8), (unique, 0x10000722, 8)) |  | (ram, 0x319f60, 8), (unique, 0x23700, 8), (unique, 0x10000722, 8) | inferred |
| 418 | 0x7691a4 | (stack, 0xfffffffffffffbc8, 8) = indirect((stack, 0xfffffffffffffbc8, 8), (const, 0x2f7, 4)) | (stack, 0xfffffffffffffbc8, 8) | (stack, 0xfffffffffffffbc8, 8), (const, 0x2f7, 4) | inferred |
| 419 | 0x7691a4 | (stack, 0xfffffffffffffc48, 4) = indirect((stack, 0xfffffffffffffc48, 4), (const, 0x2f7, 4)) | (stack, 0xfffffffffffffc48, 4) | (stack, 0xfffffffffffffc48, 4), (const, 0x2f7, 4) | inferred |
| 420 | 0x7691a4 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x2f7, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x2f7, 4) | inferred |
| 421 | 0x7691a4 | (unique, 0x10000722, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000722, 8) | (register, 0x4000, 8) | inferred |
| 422 | 0x7691a8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 423 | 0x7691a8 | (stack, 0xfffffffffffffbc8, 8) = phi((stack, 0xfffffffffffffbc8, 8), (stack, 0xfffffffffffffbc8, 8), (stack, 0xfffffffffffffbc8, 8)) | (stack, 0xfffffffffffffbc8, 8) | (stack, 0xfffffffffffffbc8, 8), (stack, 0xfffffffffffffbc8, 8), (st... | inferred |
| 424 | 0x7691a8 | (stack, 0xfffffffffffffc48, 4) = phi((stack, 0xfffffffffffffc48, 4), (stack, 0xfffffffffffffc48, 4), (stack, 0xfffffffffffffc48, 4)) | (stack, 0xfffffffffffffc48, 4) | (stack, 0xfffffffffffffc48, 4), (stack, 0xfffffffffffffc48, 4), (st... | inferred |
| 425 | 0x7691a8 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (st... | inferred |
| 426 | 0x7691a8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 427 | 0x7691ac | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xffffffff, 4) | inferred |
| 428 | 0x7691b0 | if ((register, 0x108, 1)) goto (ram, 0x7691d0, 1) |  | (ram, 0x7691d0, 1), (register, 0x108, 1) | inferred |
| 429 | 0x7691b8 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x28, 8) | inferred |
| 430 | 0x7691b8 | (stack, 0xfffffffffffffbc8, 8) = indirect((stack, 0xfffffffffffffbc8, 8), (const, 0x308, 4)) | (stack, 0xfffffffffffffbc8, 8) | (stack, 0xfffffffffffffbc8, 8), (const, 0x308, 4) | inferred |
| 431 | 0x7691b8 | (stack, 0xfffffffffffffc48, 4) = indirect((stack, 0xfffffffffffffc48, 4), (const, 0x308, 4)) | (stack, 0xfffffffffffffc48, 4) | (stack, 0xfffffffffffffc48, 4), (const, 0x308, 4) | inferred |
| 432 | 0x7691b8 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x308, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x308, 4) | inferred |
| 433 | 0x7691bc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 434 | 0x7691bc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 435 | 0x7691c0 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 436 | 0x7691c0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 437 | 0x7691c8 | (ram, 0x320f20, 8)((unique, 0x1000072a, 8), (unique, 0x48f00, 4), (register, 0x4010, 8)) |  | (ram, 0x320f20, 8), (unique, 0x1000072a, 8), (unique, 0x48f00, 4), ... | inferred |
| 438 | 0x7691c8 | (stack, 0xfffffffffffffbc8, 8) = indirect((stack, 0xfffffffffffffbc8, 8), (const, 0x310, 4)) | (stack, 0xfffffffffffffbc8, 8) | (stack, 0xfffffffffffffbc8, 8), (const, 0x310, 4) | inferred |
| 439 | 0x7691c8 | (stack, 0xfffffffffffffc48, 4) = indirect((stack, 0xfffffffffffffc48, 4), (const, 0x310, 4)) | (stack, 0xfffffffffffffc48, 4) | (stack, 0xfffffffffffffc48, 4), (const, 0x310, 4) | inferred |
| 440 | 0x7691c8 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x310, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x310, 4) | inferred |
| 441 | 0x7691c8 | (unique, 0x1000072a, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000072a, 8) | (register, 0x4000, 8) | inferred |
| 442 | 0x7691cc | branch((ram, 0x7691f8, 1)) |  | (ram, 0x7691f8, 1) | inferred |
| 443 | 0x7691d4 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x50, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x50, 8) | inferred |
| 444 | 0x7691d4 | (stack, 0xfffffffffffffbc8, 8) = indirect((stack, 0xfffffffffffffbc8, 8), (const, 0x3a2, 4)) | (stack, 0xfffffffffffffbc8, 8) | (stack, 0xfffffffffffffbc8, 8), (const, 0x3a2, 4) | inferred |
| 445 | 0x7691d4 | (stack, 0xfffffffffffffc48, 4) = indirect((stack, 0xfffffffffffffc48, 4), (const, 0x3a2, 4)) | (stack, 0xfffffffffffffc48, 4) | (stack, 0xfffffffffffffc48, 4), (const, 0x3a2, 4) | inferred |
| 446 | 0x7691d4 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x3a2, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x3a2, 4) | inferred |
| 447 | 0x7691d8 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 448 | 0x7691d8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 449 | 0x7691f4 | (ram, 0x328040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0xffffffff, 4), (const, 0x0, 4), (const, 0x0, 4), (const, 0x0, 4), (const, 0x1, 4)) |  | (ram, 0x328040, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 450 | 0x7691f4 | (stack, 0xfffffffffffffbc8, 8) = indirect((stack, 0xfffffffffffffbc8, 8), (const, 0x3af, 4)) | (stack, 0xfffffffffffffbc8, 8) | (stack, 0xfffffffffffffbc8, 8), (const, 0x3af, 4) | inferred |
| 451 | 0x7691f4 | (stack, 0xfffffffffffffc48, 4) = indirect((stack, 0xfffffffffffffc48, 4), (const, 0x3af, 4)) | (stack, 0xfffffffffffffc48, 4) | (stack, 0xfffffffffffffc48, 4), (const, 0x3af, 4) | inferred |
| 452 | 0x7691f4 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x3af, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x3af, 4) | inferred |
| 453 | 0x7691f8 | (register, 0x40b8, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x40b8, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 454 | 0x7691f8 | (stack, 0xfffffffffffffbc8, 8) = phi((stack, 0xfffffffffffffbc8, 8), (stack, 0xfffffffffffffbc8, 8)) | (stack, 0xfffffffffffffbc8, 8) | (stack, 0xfffffffffffffbc8, 8), (stack, 0xfffffffffffffbc8, 8) | inferred |
| 455 | 0x7691f8 | (stack, 0xfffffffffffffc48, 4) = phi((stack, 0xfffffffffffffc48, 4), (stack, 0xfffffffffffffc48, 4)) | (stack, 0xfffffffffffffc48, 4) | (stack, 0xfffffffffffffc48, 4), (stack, 0xfffffffffffffc48, 4) | inferred |
| 456 | 0x7691f8 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 457 | 0x7691f8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffbd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffbd8, 8) | inferred |
| 458 | 0x769200 | (ram, 0x319f60, 8)((unique, 0x23700, 8), (unique, 0x10000732, 8)) |  | (ram, 0x319f60, 8), (unique, 0x23700, 8), (unique, 0x10000732, 8) | inferred |
| 459 | 0x769200 | (stack, 0xfffffffffffffbc8, 8) = indirect((stack, 0xfffffffffffffbc8, 8), (const, 0x31b, 4)) | (stack, 0xfffffffffffffbc8, 8) | (stack, 0xfffffffffffffbc8, 8), (const, 0x31b, 4) | inferred |
| 460 | 0x769200 | (stack, 0xfffffffffffffc48, 4) = indirect((stack, 0xfffffffffffffc48, 4), (const, 0x31b, 4)) | (stack, 0xfffffffffffffc48, 4) | (stack, 0xfffffffffffffc48, 4), (const, 0x31b, 4) | inferred |
| 461 | 0x769200 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x31b, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x31b, 4) | inferred |
| 462 | 0x769200 | (unique, 0x10000732, 8) = cast((register, 0x40b8, 8)) | (unique, 0x10000732, 8) | (register, 0x40b8, 8) | inferred |
| 463 | 0x769204 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffbd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffbd8, 8) | inferred |
| 464 | 0x76921c | (ram, 0x32fb10, 8)((register, 0x4008, 8), (register, 0x40b0, 8), (unique, 0x1000073a, 8), (unique, 0x23700, 8), (const, 0xffffffff, 4), (const, 0x0, 1)) |  | (ram, 0x32fb10, 8), (register, 0x4008, 8), (register, 0x40b0, 8), (... | inferred |
| 465 | 0x76921c | (stack, 0xfffffffffffffbc8, 8) = indirect((stack, 0xfffffffffffffbc8, 8), (const, 0x32a, 4)) | (stack, 0xfffffffffffffbc8, 8) | (stack, 0xfffffffffffffbc8, 8), (const, 0x32a, 4) | inferred |
| 466 | 0x76921c | (stack, 0xfffffffffffffc48, 4) = indirect((stack, 0xfffffffffffffc48, 4), (const, 0x32a, 4)) | (stack, 0xfffffffffffffc48, 4) | (stack, 0xfffffffffffffc48, 4), (const, 0x32a, 4) | inferred |
| 467 | 0x76921c | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x32a, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x32a, 4) | inferred |
| 468 | 0x76921c | (unique, 0x1000073a, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000073a, 8) | (unique, 0x23700, 8) | inferred |
| 469 | 0x769220 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffbd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffbd8, 8) | inferred |
| 470 | 0x769224 | (ram, 0x3274d0, 8)((unique, 0x23700, 8)) |  | (ram, 0x3274d0, 8), (unique, 0x23700, 8) | inferred |
| 471 | 0x769224 | (stack, 0xfffffffffffffbc8, 8) = indirect((stack, 0xfffffffffffffbc8, 8), (const, 0x333, 4)) | (stack, 0xfffffffffffffbc8, 8) | (stack, 0xfffffffffffffbc8, 8), (const, 0x333, 4) | inferred |
| 472 | 0x769224 | (stack, 0xfffffffffffffc48, 4) = indirect((stack, 0xfffffffffffffc48, 4), (const, 0x333, 4)) | (stack, 0xfffffffffffffc48, 4) | (stack, 0xfffffffffffffc48, 4), (const, 0x333, 4) | inferred |
| 473 | 0x769224 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x333, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x333, 4) | inferred |
| 474 | 0x769228 | (register, 0x4040, 8) = int_sext((stack, 0xfffffffffffffc48, 4)) | (register, 0x4040, 8) | (stack, 0xfffffffffffffc48, 4) | inferred |
| 475 | 0x769228 | (stack, 0xfffffffffffffbc8, 8) = phi((stack, 0xfffffffffffffbc8, 8), (stack, 0xfffffffffffffbc8, 8), (stack, 0xfffffffffffffbc8, 8), (stack, 0xfffffffffffffbc8, 8)) | (stack, 0xfffffffffffffbc8, 8) | (stack, 0xfffffffffffffbc8, 8), (stack, 0xfffffffffffffbc8, 8), (st... | inferred |
| 476 | 0x769228 | (stack, 0xfffffffffffffc48, 4) = phi((stack, 0xfffffffffffffc48, 4), (stack, 0xfffffffffffffc48, 4), (stack, 0xfffffffffffffc48, 4), (stack, 0xfffffffffffffc48, 4)) | (stack, 0xfffffffffffffc48, 4) | (stack, 0xfffffffffffffc48, 4), (stack, 0xfffffffffffffc48, 4), (st... | inferred |
| 477 | 0x769228 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (st... | inferred |
| 478 | 0x76922c | (unique, 0x23700, 8) = (register, 0x40c0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40c0, 8), (const, 0x1, 8) | exact |
| 479 | 0x769234 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 480 | 0x769234 | if ((unique, 0x2400, 1)) goto (ram, 0x769114, 1) |  | (ram, 0x769114, 1), (unique, 0x2400, 1) | inferred |
| 481 | 0x769238 | (stack, 0xfffffffffffffbc8, 8) = phi((stack, 0xfffffffffffffbc8, 8), (stack, 0xfffffffffffffbc8, 8)) | (stack, 0xfffffffffffffbc8, 8) | (stack, 0xfffffffffffffbc8, 8), (stack, 0xfffffffffffffbc8, 8) | inferred |
| 482 | 0x769238 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 483 | 0x76923c | (unique, 0x10000742, 8) = (unique, 0x10000195, 8) + (const, 0x28, 8) | (unique, 0x10000742, 8) | (unique, 0x10000195, 8), (const, 0x28, 8) | exact |
| 484 | 0x76923c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 485 | 0x76923c | (unique, 0xc200, 8) = cast((unique, 0x10000742, 8)) | (unique, 0xc200, 8) | (unique, 0x10000742, 8) | inferred |
| 486 | 0x769244 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (stack, 0xffffffffffffff78, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 487 | 0x769248 | if ((register, 0x108, 1)) goto (ram, 0x769274, 1) |  | (ram, 0x769274, 1), (register, 0x108, 1) | inferred |
| 488 | 0x769270 | return  |  | (const, 0x0, 8) | inferred |
| 489 | 0x769274 | (ram, 0x323d00, 8)() |  | (ram, 0x323d00, 8) | inferred |
| 490 | 0x769274 | return  |  | (const, 0x1, 4) | inferred |
| 491 | 0x769274 | (stack, 0xfffffffffffffbc8, 8) = indirect((stack, 0xfffffffffffffbc8, 8), (const, 0x39d, 4)) | (stack, 0xfffffffffffffbc8, 8) | (stack, 0xfffffffffffffbc8, 8), (const, 0x39d, 4) | inferred |
| 492 | 0x769274 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x39d, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x39d, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -1096 | local_448 | undefined8 | local | 0 | 0 | 0 |
| -1088 | local_440 | undefined8 | local | 0 | 0 | 0 |
| -1080 | local_438 | undefined8 | local | 0 | 0 | 0 |
| -952 | local_3b8 | undefined4 | local | 0 | 0 | 0 |
| -944 | local_3b0 | undefined8 | local | 0 | 0 | 0 |
| -704 | local_2c0 | undefined4 | local | 0 | 0 | 0 |
| -696 | local_2b8 | undefined8 | local | 0 | 0 | 0 |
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

**Basic Blocks:** 42 | **Edges:** 67

```mermaid
flowchart TD
    BB0["Block 0\n0x768dec\n0x768e60"]
    BB1["Block 1\n0x768e64\n0x768e74"]
    BB2["Block 2\n0x768e78\n0x768e7c"]
    BB3["Block 3\n0x768e80\n0x768e84"]
    BB4["Block 4\n0x768e88\n0x768e98"]
    BB5["Block 5\n0x768e9c\n0x768ec4"]
    BB6["Block 6\n0x768ec4\n0x768ec4"]
    BB7["Block 7\n0x768ec4\n0x768eec"]
    BB8["Block 8\n0x768eec\n0x768eec"]
    BB9["Block 9\n0x768eec\n0x768f04"]
    BB10["Block 10\n0x768f08\n0x768f4c"]
    BB11["Block 11\n0x768f50\n0x768f64"]
    BB12["Block 12\n0x768f68\n0x768f7c"]
    BB13["Block 13\n0x768f80\n0x768f88"]
    BB14["Block 14\n0x768f8c\n0x768f90"]
    BB15["Block 15\n0x768f94\n0x768f98"]
    BB16["Block 16\n0x768f9c\n0x768fa8"]
    BB17["Block 17\n0x768fac\n0x768fb0"]
    BB18["Block 18\n0x768fb4\n0x768fe0"]
    BB19["Block 19\n0x768fe4\n0x768fec"]
    BB20["Block 20\n0x76900c\n0x769094"]
    BB21["Block 21\n0x768ff0\n0x769008"]
    BB22["Block 22\n0x769098\n0x7690dc"]
    BB23["Block 23\n0x7690e0\n0x7690ec"]
    BB24["Block 24\n0x7690f0\n0x7690f8"]
    BB25["Block 25\n0x7690fc\n0x769110"]
    BB26["Block 26\n0x769114\n0x769128"]
    BB27["Block 27\n0x76912c\n0x769140"]
    BB28["Block 28\n0x769144\n0x76914c"]
    BB29["Block 29\n0x769150\n0x769154"]
    BB30["Block 30\n0x769158\n0x76915c"]
    BB31["Block 31\n0x769160\n0x76916c"]
    BB32["Block 32\n0x769170\n0x769174"]
    BB33["Block 33\n0x769178\n0x7691a4"]
    BB34["Block 34\n0x7691a8\n0x7691b0"]
    BB35["Block 35\n0x7691d0\n0x7691f4"]
    BB36["Block 36\n0x7691b4\n0x7691cc"]
    BB37["Block 37\n0x7691f8\n0x769224"]
    BB38["Block 38\n0x769228\n0x769234"]
    BB39["Block 39\n0x769238\n0x769248"]
    BB40["Block 40\n0x769274\n0x769274"]
    BB41["Block 41\n0x76924c\n0x769270"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB24
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB24
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB24
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB16
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"branch false"| BB23
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB23
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB23
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB19
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB11
    BB24 -->|"branch false"| BB39
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB31
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB29
    BB28 -->|"branch false"| BB38
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB38
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB38
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB34
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB37
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB26
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB41
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x768dec | 0x768e60 | 0 | 2 |
| 1 | 0x768e64 | 0x768e74 | 1 | 2 |
| 2 | 0x768e78 | 0x768e7c | 1 | 1 |
| 3 | 0x768e80 | 0x768e84 | 3 | 2 |
| 4 | 0x768e88 | 0x768e98 | 1 | 2 |
| 5 | 0x768e9c | 0x768ec4 | 1 | 2 |
| 6 | 0x768ec4 | 0x768ec4 | 1 | 1 |
| 7 | 0x768ec4 | 0x768eec | 2 | 2 |
| 8 | 0x768eec | 0x768eec | 1 | 1 |
| 9 | 0x768eec | 0x768f04 | 2 | 2 |
| 10 | 0x768f08 | 0x768f4c | 1 | 1 |
| 11 | 0x768f50 | 0x768f64 | 2 | 2 |
| 12 | 0x768f68 | 0x768f7c | 1 | 2 |
| 13 | 0x768f80 | 0x768f88 | 1 | 2 |
| 14 | 0x768f8c | 0x768f90 | 2 | 2 |
| 15 | 0x768f94 | 0x768f98 | 1 | 2 |
| 16 | 0x768f9c | 0x768fa8 | 2 | 2 |
| 17 | 0x768fac | 0x768fb0 | 1 | 2 |
| 18 | 0x768fb4 | 0x768fe0 | 1 | 1 |
| 19 | 0x768fe4 | 0x768fec | 3 | 2 |
| 20 | 0x76900c | 0x769094 | 1 | 1 |
| 21 | 0x768ff0 | 0x769008 | 1 | 1 |
| 22 | 0x769098 | 0x7690dc | 2 | 1 |
| 23 | 0x7690e0 | 0x7690ec | 4 | 2 |
| 24 | 0x7690f0 | 0x7690f8 | 4 | 2 |
| 25 | 0x7690fc | 0x769110 | 1 | 1 |
| 26 | 0x769114 | 0x769128 | 2 | 2 |
| 27 | 0x76912c | 0x769140 | 1 | 2 |
| 28 | 0x769144 | 0x76914c | 1 | 2 |
| 29 | 0x769150 | 0x769154 | 2 | 2 |
| 30 | 0x769158 | 0x76915c | 1 | 2 |
| 31 | 0x769160 | 0x76916c | 2 | 2 |
| 32 | 0x769170 | 0x769174 | 1 | 2 |
| 33 | 0x769178 | 0x7691a4 | 1 | 1 |
| 34 | 0x7691a8 | 0x7691b0 | 3 | 2 |
| 35 | 0x7691d0 | 0x7691f4 | 1 | 1 |
| 36 | 0x7691b4 | 0x7691cc | 1 | 1 |
| 37 | 0x7691f8 | 0x769224 | 2 | 1 |
| 38 | 0x769228 | 0x769234 | 4 | 2 |
| 39 | 0x769238 | 0x769248 | 2 | 2 |
| 40 | 0x769274 | 0x769274 | 1 | 0 |
| 41 | 0x76924c | 0x769270 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 38 | **Edges:** 61

```mermaid
flowchart TD
    BB0["Block 0\n0x768dec\n0x768e63"]
    BB1["Block 1\n0x768e64\n0x768e77"]
    BB2["Block 2\n0x768e78\n0x768e7f"]
    BB3["Block 3\n0x768e80\n0x768e87"]
    BB4["Block 4\n0x768e88\n0x768e9b"]
    BB5["Block 5\n0x768e9c\n0x768f07"]
    BB6["Block 6\n0x768f08\n0x768f4f"]
    BB7["Block 7\n0x768f50\n0x768f67"]
    BB8["Block 8\n0x768f68\n0x768f7f"]
    BB9["Block 9\n0x768f80\n0x768f8b"]
    BB10["Block 10\n0x768f8c\n0x768f93"]
    BB11["Block 11\n0x768f94\n0x768f9b"]
    BB12["Block 12\n0x768f9c\n0x768fab"]
    BB13["Block 13\n0x768fac\n0x768fb3"]
    BB14["Block 14\n0x768fb4\n0x768fe3"]
    BB15["Block 15\n0x768fe4\n0x768fef"]
    BB16["Block 16\n0x768ff0\n0x76900b"]
    BB17["Block 17\n0x76900c\n0x769097"]
    BB18["Block 18\n0x769098\n0x7690df"]
    BB19["Block 19\n0x7690e0\n0x7690ef"]
    BB20["Block 20\n0x7690f0\n0x7690fb"]
    BB21["Block 21\n0x7690fc\n0x769113"]
    BB22["Block 22\n0x769114\n0x76912b"]
    BB23["Block 23\n0x76912c\n0x769143"]
    BB24["Block 24\n0x769144\n0x76914f"]
    BB25["Block 25\n0x769150\n0x769157"]
    BB26["Block 26\n0x769158\n0x76915f"]
    BB27["Block 27\n0x769160\n0x76916f"]
    BB28["Block 28\n0x769170\n0x769177"]
    BB29["Block 29\n0x769178\n0x7691a7"]
    BB30["Block 30\n0x7691a8\n0x7691b3"]
    BB31["Block 31\n0x7691b4\n0x7691cf"]
    BB32["Block 32\n0x7691d0\n0x7691f7"]
    BB33["Block 33\n0x7691f8\n0x769227"]
    BB34["Block 34\n0x769228\n0x769237"]
    BB35["Block 35\n0x769238\n0x76924b"]
    BB36["Block 36\n0x76924c\n0x769273"]
    BB37["Block 37\n0x769274\n0x769277"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB20
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB20
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB20
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB12
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB19
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB19
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB19
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB15
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB18
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB7
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB35
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB27
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB34
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB34
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB34
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB30
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB30
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB32
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"UNCONDITIONAL JUMP"| BB33
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB22
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB37
    BB35 -->|"FALL THROUGH"| BB36
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x768dec | 0x768e63 | 30 |
| 1 | 0x768e64 | 0x768e77 | 5 |
| 2 | 0x768e78 | 0x768e7f | 2 |
| 3 | 0x768e80 | 0x768e87 | 2 |
| 4 | 0x768e88 | 0x768e9b | 5 |
| 5 | 0x768e9c | 0x768f07 | 27 |
| 6 | 0x768f08 | 0x768f4f | 18 |
| 7 | 0x768f50 | 0x768f67 | 6 |
| 8 | 0x768f68 | 0x768f7f | 6 |
| 9 | 0x768f80 | 0x768f8b | 3 |
| 10 | 0x768f8c | 0x768f93 | 2 |
| 11 | 0x768f94 | 0x768f9b | 2 |
| 12 | 0x768f9c | 0x768fab | 4 |
| 13 | 0x768fac | 0x768fb3 | 2 |
| 14 | 0x768fb4 | 0x768fe3 | 12 |
| 15 | 0x768fe4 | 0x768fef | 3 |
| 16 | 0x768ff0 | 0x76900b | 7 |
| 17 | 0x76900c | 0x769097 | 35 |
| 18 | 0x769098 | 0x7690df | 18 |
| 19 | 0x7690e0 | 0x7690ef | 4 |
| 20 | 0x7690f0 | 0x7690fb | 3 |
| 21 | 0x7690fc | 0x769113 | 6 |
| 22 | 0x769114 | 0x76912b | 6 |
| 23 | 0x76912c | 0x769143 | 6 |
| 24 | 0x769144 | 0x76914f | 3 |
| 25 | 0x769150 | 0x769157 | 2 |
| 26 | 0x769158 | 0x76915f | 2 |
| 27 | 0x769160 | 0x76916f | 4 |
| 28 | 0x769170 | 0x769177 | 2 |
| 29 | 0x769178 | 0x7691a7 | 12 |
| 30 | 0x7691a8 | 0x7691b3 | 3 |
| 31 | 0x7691b4 | 0x7691cf | 7 |
| 32 | 0x7691d0 | 0x7691f7 | 10 |
| 33 | 0x7691f8 | 0x769227 | 12 |
| 34 | 0x769228 | 0x769237 | 4 |
| 35 | 0x769238 | 0x76924b | 5 |
| 36 | 0x76924c | 0x769273 | 10 |
| 37 | 0x769274 | 0x769277 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 4 | 5 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 11 | 16 |
| 16 | 17 |
| 17 | 18 |
| 16 | 19 |
| 19 | 20 |
| 19 | 21 |
| 19 | 22 |
| 11 | 23 |
| 24 | 25 |
| 25 | 26 |
| 26 | 27 |
| 27 | 28 |
| 27 | 29 |
| 29 | 30 |
| 26 | 31 |
| 31 | 32 |
| 32 | 33 |
| 31 | 34 |
| 34 | 35 |
| 34 | 36 |
| 34 | 37 |
| 26 | 38 |
| 24 | 39 |
| 39 | 40 |
| 39 | 41 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskAllocatorKillOnFoot * |
| parameter | pGroupIntelligence | CPedGroupIntelligence * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x329710, 8) |
| call_arg | callee: (ram, 0x329710, 8) |
| call_arg | callee: (ram, 0x319040, 8) |
| call_arg | callee: (ram, 0x32ab40, 8) |
| call_arg | callee: (ram, 0x31a9c0, 8) |
| call_arg | callee: (ram, 0x31a9c0, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x321460, 8) |
| call_arg | callee: (ram, 0x3230d0, 8) |
| call_arg | callee: (ram, 0x3318a0, 8) |
| call_arg | callee: (ram, 0x31c010, 8) |
| call_arg | callee: (ram, 0x324370, 8) |
| call_arg | callee: (ram, 0x322410, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32ed90, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32f480, 8) |
| call_arg | callee: (ram, 0x319f60, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x320f20, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x328040, 8) |
| call_arg | callee: (ram, 0x319f60, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x32d110, 8) |
| global_write | addr: (unique, 0x10000662, 8) |
| call_arg | callee: (ram, 0x319f60, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |

## Call Graph

```mermaid
flowchart LR
    AllocateTasks["AllocateTasks"]
    ProcessGroup_caller["ProcessGroup"]
    ProcessGroup_caller --> AllocateTasks
    AllocateTasks_caller["AllocateTasks"]
    AllocateTasks_caller --> AllocateTasks
    AllocateTasks_caller["AllocateTasks"]
    AllocateTasks_caller --> AllocateTasks
    None_callee[""]
    AllocateTasks -->|"call"| None_callee
    Empty_callee["Empty"]
    AllocateTasks -->|"call"| Empty_callee
    Empty_callee["Empty"]
    AllocateTasks -->|"call"| Empty_callee
    Empty_callee["Empty"]
    AllocateTasks -->|"call"| Empty_callee
    BuildListFromGroup_NoLeader_callee["BuildListFromGroup_NoLeader"]
    AllocateTasks -->|"call"| BuildListFromGroup_NoLeader_callee
    GetLeader_callee["GetLeader"]
    AllocateTasks -->|"call"| GetLeader_callee
    GetLeader_callee["GetLeader"]
    AllocateTasks -->|"call"| GetLeader_callee
    IsPlayer_callee["IsPlayer"]
    AllocateTasks -->|"call"| IsPlayer_callee
    RemovePedsThatDontListenToPlayer_callee["RemovePedsThatDontListenToPlayer"]
    AllocateTasks -->|"call"| RemovePedsThatDontListenToPlayer_callee
    IsTypeMelee_callee["IsTypeMelee"]
    AllocateTasks -->|"call"| IsTypeMelee_callee
    ExtractPedsWithGuns_callee["ExtractPedsWithGuns"]
    AllocateTasks -->|"call"| ExtractPedsWithGuns_callee
    FindCoverPoints_callee["FindCoverPoints"]
    AllocateTasks -->|"call"| FindCoverPoints_callee
    DistributeDestinations_CoverPoints_callee["DistributeDestinations_CoverPoints"]
    AllocateTasks -->|"call"| DistributeDestinations_CoverPoints_callee
    GetTask_callee["GetTask"]
    AllocateTasks -->|"call"| GetTask_callee
    None_callee[""]
    AllocateTasks --->|"indirect"| None_callee
    CTaskComplexSequence_callee["CTaskComplexSequence"]
    AllocateTasks -->|"call"| CTaskComplexSequence_callee
    operator_new_callee["operator_new"]
    AllocateTasks -->|"call"| operator_new_callee
    CTaskComplexLeaveCar_callee["CTaskComplexLeaveCar"]
    AllocateTasks -->|"call"| CTaskComplexLeaveCar_callee
    AddTask_callee["AddTask"]
    AllocateTasks -->|"call"| AddTask_callee
    operator_new_callee["operator_new"]
    AllocateTasks -->|"call"| operator_new_callee
    CTaskComplexKillPedGroupOnFoot_callee["CTaskComplexKillPedGroupOnFoot"]
    AllocateTasks -->|"call"| CTaskComplexKillPedGroupOnFoot_callee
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
    GetTask_callee["GetTask"]
    AllocateTasks -->|"call"| GetTask_callee
    None_callee[""]
    AllocateTasks --->|"indirect"| None_callee
    CTaskComplexSequence_callee["CTaskComplexSequence"]
    AllocateTasks -->|"call"| CTaskComplexSequence_callee
    operator_new_callee["operator_new"]
    AllocateTasks -->|"call"| operator_new_callee
    CTaskComplexLeaveCar_callee["CTaskComplexLeaveCar"]
    AllocateTasks -->|"call"| CTaskComplexLeaveCar_callee
    AddTask_callee["AddTask"]
    AllocateTasks -->|"call"| AddTask_callee
    operator_new_callee["operator_new"]
    AllocateTasks -->|"call"| operator_new_callee
    CTaskComplexKillPedGroupOnFoot_callee["CTaskComplexKillPedGroupOnFoot"]
    AllocateTasks -->|"call"| CTaskComplexKillPedGroupOnFoot_callee
    operator_new_callee["operator_new"]
    AllocateTasks -->|"call"| operator_new_callee
    CTaskComplexKillPedOnFoot_callee["CTaskComplexKillPedOnFoot"]
    AllocateTasks -->|"call"| CTaskComplexKillPedOnFoot_callee
    AddTask_callee["AddTask"]
    AllocateTasks -->|"call"| AddTask_callee
    SetTask_callee["SetTask"]
    AllocateTasks -->|"call"| SetTask_callee
    _CTaskComplexSequence_callee["~CTaskComplexSequence"]
    AllocateTasks -->|"call"| _CTaskComplexSequence_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    AllocateTasks -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessGroup` | `CTaskAllocatorAttack` | `0x769564` |
| `AllocateTasks` | `CTaskAllocatorAttack` | `0x769654` |
| `AllocateTasks` | `CTaskAllocatorPlayerCommandAttack` | `0x7697e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x768e14` | No | No |  |
| `Empty` | `CPedList` | `0x329710` | `0x768e30` | No | Yes | Empty |
| `Empty` | `CPedList` | `0x329710` | `0x768e38` | No | Yes | Empty |
| `Empty` | `CPointList` | `0x319040` | `0x768e40` | No | Yes | Empty |
| `BuildListFromGroup_NoLeader` | `CPedList` | `0x32ab40` | `0x768e50` | No | Yes | BuildListFromGroup_NoLeader |
| `GetLeader` | `CPedGroupMembership` | `0x31a9c0` | `0x768e5c` | No | Yes | GetLeader |
| `GetLeader` | `CPedGroupMembership` | `0x31a9c0` | `0x768e6c` | No | Yes | GetLeader |
| `IsPlayer` | `CPed` | `0x328750` | `0x768e70` | No | Yes | IsPlayer |
| `RemovePedsThatDontListenToPlayer` | `CPedList` | `0x321460` | `0x768e7c` | No | Yes | RemovePedsThatDontListenToPlayer |
| `IsTypeMelee` | `CWeapon` | `0x3230d0` | `0x768e94` | No | Yes | IsTypeMelee |
| `ExtractPedsWithGuns` | `CPedList` | `0x3318a0` | `0x768ea8` | No | Yes | ExtractPedsWithGuns |
| `FindCoverPoints` | `CFormation` | `0x31c010` | `0x768ed0` | No | Yes | FindCoverPoints |
| `DistributeDestinations_CoverPoints` | `CFormation` | `0x324370` | `0x768ef8` | No | Yes | DistributeDestinations_CoverPoints |
| `GetTask` | `CPedGroupIntelligence` | `0x322410` | `0x768f60` | No | Yes | GetTask |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x768f70` | Yes | No |  |
| `CTaskComplexSequence` | `CTaskComplexSequence` | `0x32ed90` | `0x768fa0` | No | Yes | CTaskComplexSequence |
| `operator_new` | `CTask` | `0x32c460` | `0x768fb8` | No | Yes | operator_new |
| `CTaskComplexLeaveCar` | `CTaskComplexLeaveCar` | `0x32f480` | `0x768fd4` | No | Yes | CTaskComplexLeaveCar |
| `AddTask` | `CTaskComplexSequence` | `0x319f60` | `0x768fe0` | No | Yes | AddTask |
| `operator_new` | `CTask` | `0x32c460` | `0x768ff4` | No | Yes | operator_new |
| `CTaskComplexKillPedGroupOnFoot` | `CTaskComplexKillPedGroupOnFoot` | `0x320f20` | `0x769004` | No | Yes | CTaskComplexKillPedGroupOnFoot |
| `operator_new` | `CTask` | `0x32c460` | `0x769010` | No | Yes | operator_new |
| `CTaskComplexKillPedOnFoot` | `CTaskComplexKillPedOnFoot` | `0x328040` | `0x769030` | No | Yes | CTaskComplexKillPedOnFoot |
| `AddTask` | `CTaskComplexSequence` | `0x319f60` | `0x76903c` | No | Yes | AddTask |
| `operator_new` | `CTask` | `0x32c460` | `0x769044` | No | Yes | operator_new |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x76904c` | No | Yes | rand |
| `CTaskSimpleRunTimedAnim` | `CTaskSimpleRunTimedAnim` | `0x32d110` | `0x76908c` | No | Yes | CTaskSimpleRunTimedAnim |
| `AddTask` | `CTaskComplexSequence` | `0x319f60` | `0x7690a0` | No | Yes | AddTask |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x7690a8` | No | Yes | CTaskSimple |
| `SetEventResponseTask` | `CPedGroupIntelligence` | `0x3252d0` | `0x7690cc` | No | Yes | SetEventResponseTask |
| `~CTask` | `CTask` | `0x330470` | `0x7690d4` | No | Yes | ~CTask |
| `~CTaskComplexSequence` | `CTaskComplexSequence` | `0x3274d0` | `0x7690dc` | No | Yes | ~CTaskComplexSequence |
| `GetTask` | `CPedGroupIntelligence` | `0x322410` | `0x769124` | No | Yes | GetTask |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x769134` | Yes | No |  |
| `CTaskComplexSequence` | `CTaskComplexSequence` | `0x32ed90` | `0x769164` | No | Yes | CTaskComplexSequence |
| `operator_new` | `CTask` | `0x32c460` | `0x76917c` | No | Yes | operator_new |
| `CTaskComplexLeaveCar` | `CTaskComplexLeaveCar` | `0x32f480` | `0x769198` | No | Yes | CTaskComplexLeaveCar |
| `AddTask` | `CTaskComplexSequence` | `0x319f60` | `0x7691a4` | No | Yes | AddTask |
| `operator_new` | `CTask` | `0x32c460` | `0x7691b8` | No | Yes | operator_new |
| `CTaskComplexKillPedGroupOnFoot` | `CTaskComplexKillPedGroupOnFoot` | `0x320f20` | `0x7691c8` | No | Yes | CTaskComplexKillPedGroupOnFoot |
| `operator_new` | `CTask` | `0x32c460` | `0x7691d4` | No | Yes | operator_new |
| `CTaskComplexKillPedOnFoot` | `CTaskComplexKillPedOnFoot` | `0x328040` | `0x7691f4` | No | Yes | CTaskComplexKillPedOnFoot |
| `AddTask` | `CTaskComplexSequence` | `0x319f60` | `0x769200` | No | Yes | AddTask |
| `SetTask` | `CPedGroupIntelligence` | `0x32fb10` | `0x76921c` | No | Yes | SetTask |
| `~CTaskComplexSequence` | `CTaskComplexSequence` | `0x3274d0` | `0x769224` | No | Yes | ~CTaskComplexSequence |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x769274` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x884590` | — | — | INDIRECTION | No | Yes |
| `0x901998` | — | — | DATA | No | Yes |
| `0x769624` | CTaskAllocatorAttack::ProcessGroup | CTaskAllocatorAttack | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7696c4` | CTaskAllocatorAttack::AllocateTasks | CTaskAllocatorAttack | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7699fc` | CTaskAllocatorPlayerCommandAttack::AllocateTasks | CTaskAllocatorPlayerCommandAttack | UNCONDITIONAL_CALL | Yes | Yes |
| `0x93b8d8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffff80` | — | CTaskAllocatorKillOnFoot::AllocateTasks | CTaskAllocatorKillOnFoot | WRITE | Yes | Yes |

## Class Context: `CTaskAllocatorKillOnFoot`

```mermaid
classDiagram
    class CTaskAllocatorKillOnFoot {
        CTaskAllocator super_CTaskAllocator
        CPed * m_pTarget
        int m_GroupTargetID
        CTaskAllocatorKillOnFoot()
        virtual ~CTaskAllocatorKillOnFoot()
        virtual ~CTaskAllocatorKillOnFoot()
        virtual AllocateTasks()
        virtual GetType()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93b8b8`
