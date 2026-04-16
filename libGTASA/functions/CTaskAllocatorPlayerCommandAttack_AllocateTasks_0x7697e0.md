# Function: `AllocateTasks`

> **Qualified Name:** `CTaskAllocatorPlayerCommandAttack::AllocateTasks`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7697e0` |
| **Signature** | `void AllocateTasks(CTaskAllocatorPlayerCommandAttack * this, CPedGroupIntelligence * pGroupIntelligence)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskAllocatorPlayerCommandAttack` |
| **Class** | `CTaskAllocatorPlayerCommandAttack` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 149 |
| **Body Range** | `0x7697e0` .. `0x769a33` |

## Function Metadata

**Comment:**

taskallocator.cpp:421
DWARF DIE: 109ee01
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void AllocateTasks(CTaskAllocatorPlayerCommandAttack * this, CPedGroupIntelligence * pGroupIntelligence)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7697e0
 * Qualified namespace: CTaskAllocatorPlayerCommandAttack
 * Class / struct (namespace): CTaskAllocatorPlayerCommandAttack
 * Signature: void AllocateTasks(CTaskAllocatorPlayerCommandAttack * this, CPedGroupIntelligence * pGroupIntelligence)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Empty @ 0x329710 | CPedList
 * CALLEE: BuildListFromGroup_NoLeader @ 0x32ab40 | CPedList
 * CALLEE: GetLeader @ 0x31a9c0 | CPedGroupMembership
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: RemovePedsThatDontListenToPlayer @ 0x321460 | CPedList
 * CALLEE: RemovePedsAttackingPedType @ 0x322610 | CPedList
 * CALLEE: BuildListOfPedsOfPedType @ 0x32bbd0 | CPedList
 * CALLEE: DistributeDestinations_PedsToAttack @ 0x32c5e0 | CFormation
 * CALLEE: CTaskComplexSequence @ 0x32ed90 | CTaskComplexSequence
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplexLeaveCar @ 0x32f480 | CTaskComplexLeaveCar
 * CALLEE: AddTask @ 0x319f60 | CTaskComplexSequence
 * CALLEE: ReturnTargetPedForPed @ 0x32fb60 | CFormation
 * CALLEE: CTaskComplexKillPedOnFoot @ 0x328040 | CTaskComplexKillPedOnFoot
 * CALLEE: CTaskSimpleStandStill @ 0x322130 | CTaskSimpleStandStill
 * CALLEE: SetTask @ 0x32fb10 | CPedGroupIntelligence
 * CALLEE: ~CTaskComplexSequence @ 0x3274d0 | CTaskComplexSequence
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * CALLEE: AllocateTasks @ 0x768dec | CTaskAllocatorKillOnFoot
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * TYPE: CPedGroupIntelligence * | CPedGroupIntelligence
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: bool | bool
 * TYPE: CPed * | CPed
 * TYPE: CTaskComplexLeaveCar * | CTaskComplexLeaveCar
 * TYPE: CTask * * | CTask
 * TYPE: /DWARF/TaskBasic.h/CTaskComplexSequence
pack()
Structure CTaskComplexSequence {
   0   CTaskComplex  | /DWARF/TaskBasic.h/CTaskComplexSequence
pack()
Structure CTaskComplexSequence {
   0   CTaskComplex   24   super_CTaskComplex   ""
   24   int   4   m_iProgress   ""
   32   CTask *[8]   64   m_tasks   ""
   96   int   4   m_iRepeatMode   ""
   100   int   4   m_iRepeatProgress   ""
   104   bool   1   m_bCanBeEmptied   ""
   108   int   4   m_iRefCount   ""
}
Length: 112 Alignment: 8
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
 * TYPE: CTaskAllocatorPlayerCommandAttack * | CTaskAllocatorPlayerCommandAttack
 * TYPE: CTaskComplexKillPedOnFoot * | CTaskComplexKillPedOnFoot
 * TYPE: CTaskSimpleStandStill * | CTaskSimpleStandStill
 * TYPE: long | long
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CTaskAllocatorPlayerCommandAttack": ignoring overlapping field
   "m_PedTypeToAttack" */
/* taskallocator.cpp:421
   DWARF DIE: 109ee01
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void AllocateTasks(CTaskAllocatorPlayerCommandAttack * this,
   CPedGroupIntelligence * pGroupIntelligence) */

void __thiscall
CTaskAllocatorPlayerCommandAttack::AllocateTasks
          (CTaskAllocatorPlayerCommandAttack *this,CPedGroupIntelligence *pGroupIntelligence)

{
  CTask **ppAddress;
  uint32 uVar1;
  bool bVar2;
  CPed *pCVar3;
  CTaskComplexLeaveCar *this_00;
  CTaskComplexKillPedOnFoot *this_01;
  CTaskSimpleStandStill *this_02;
  long lVar4;
  CPed *local_1c0;
  CTaskComplexSequence local_1b8;
  CPedList local_148;
  
                    /* Unresolved local var: int updatePause@[???]
                       Unresolved local var: CPedList PedsReadyToAttack@[???] */
                    /* Begin: inline void CPedList(CPedList * this) */
  CPedList::Empty(&local_148);
  uVar1 = CTimer::m_snTimeInMilliseconds;
  if (*(int *)&(this->super_CTaskAllocatorAttack).field_0x2c < 0) {
    local_1b8.super_CTaskComplex.super_CTask.m_pParent =
         (CTask *)(this->super_CTaskAllocatorAttack).m_pTarget;
    if ((CPed *)local_1b8.super_CTaskComplex.super_CTask.m_pParent != (CPed *)0x0) {
                    /* Begin: inline void AllocateTasks(CTaskAllocatorAttack * this,
                       CPedGroupIntelligence * pGroupIntelligence)
                       Unresolved local var: CTaskAllocatorKillOnFoot TaskAllocatorKillOnFoot@[???]
                       Begin: inline uint32 GetTimeInMilliseconds(void) */
                    /* Begin: inline void CTaskAllocatorKillOnFoot(CTaskAllocatorKillOnFoot * this,
                       CPed * pAttacked, int groupID) */
      local_1b8.super_CTaskComplex.m_pSubTask._0_4_ =
           (this->super_CTaskAllocatorAttack).m_GroupTargetID;
      ppAddress = &local_1b8.super_CTaskComplex.super_CTask.m_pParent;
                    /* Begin: inline void Set(CTaskTimer * this, int iStartTime, int iDuration) */
      (this->super_CTaskAllocatorAttack).m_NextUpdateTimer.m_bIsActive = '\x01';
      (this->super_CTaskAllocatorAttack).m_NextUpdateTimer.m_iStartTime = uVar1;
      (this->super_CTaskAllocatorAttack).m_NextUpdateTimer.m_iDuration = 3000;
      local_1b8.super_CTaskComplex.super_CTask._vptr_CTask =
           (_func_int **)&PTR__CTaskAllocatorKillOnFoot_0093b8c8;
      CEntity::RegisterReference
                ((CEntity *)local_1b8.super_CTaskComplex.super_CTask.m_pParent,(CEntity **)ppAddress
                );
      CTaskAllocatorKillOnFoot::AllocateTasks
                ((CTaskAllocatorKillOnFoot *)&local_1b8,pGroupIntelligence);
                    /* Begin: inline void ~CTaskAllocatorKillOnFoot(CTaskAllocatorKillOnFoot * this)
                        */
      if ((CPed *)local_1b8.super_CTaskComplex.super_CTask.m_pParent != (CPed *)0x0) {
        local_1b8.super_CTaskComplex.super_CTask._vptr_CTask =
             (_func_int **)&PTR__CTaskAllocatorKillOnFoot_0093b8c8;
        CEntity::CleanUpOldReference
                  ((CEntity *)local_1b8.super_CTaskComplex.super_CTask.m_pParent,
                   (CEntity **)ppAddress);
      }
    }
  }
  else {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
                    /* Begin: inline void Set(CTaskTimer * this, int iStartTime, int iDuration) */
    (this->super_CTaskAllocatorAttack).m_NextUpdateTimer.m_bIsActive = '\x01';
    (this->super_CTaskAllocatorAttack).m_NextUpdateTimer.m_iStartTime = uVar1;
    (this->super_CTaskAllocatorAttack).m_NextUpdateTimer.m_iDuration = 3000;
    CPedList::BuildListFromGroup_NoLeader(&local_148,&pGroupIntelligence->m_pPedGroup->m_membership)
    ;
    pCVar3 = CPedGroupMembership::GetLeader(&pGroupIntelligence->m_pPedGroup->m_membership);
    if (pCVar3 != (CPed *)0x0) {
      pCVar3 = CPedGroupMembership::GetLeader(&pGroupIntelligence->m_pPedGroup->m_membership);
      bVar2 = CPed::IsPlayer(pCVar3);
      if (bVar2) {
        CPedList::RemovePedsThatDontListenToPlayer(&local_148);
      }
    }
    CPedList::RemovePedsAttackingPedType
              (&local_148,*(Int32 *)&(this->super_CTaskAllocatorAttack).field_0x2c);
    CPedList::BuildListOfPedsOfPedType
              (&CFormation::m_DestinationPeds,
               *(Int32 *)&(this->super_CTaskAllocatorAttack).field_0x2c);
    CFormation::DistributeDestinations_PedsToAttack(&local_148);
                    /* Begin: lexical_block_9
                       Unresolved local var: Int32 i@[???] */
    if (0 < local_148.m_nMembers) {
      lVar4 = 0;
      do {
                    /* Begin: lexical_block_9_0
                       Unresolved local var: CPed * pPed@[???]
                       Unresolved local var: CTaskComplexSequence SequenceTask@[???]
                       Unresolved local var: CPed * pTargetPed@[???]
                       Unresolved local var: CTaskComplexKillPedOnFoot * pNewTask@[???]
                       Unresolved local var: CTaskSimpleStandStill * pNewWaitTask@[???] */
        pCVar3 = local_148.m_aMembers[lVar4];
        CTaskComplexSequence::CTaskComplexSequence(&local_1b8);
        if ((((pCVar3->m_nPedFlags).field_0x1 & 1) != 0) &&
           (pCVar3->m_pMyVehicle != (CVehicle *)0x0)) {
          this_00 = CTask::operator_new(0x50);
          CTaskComplexLeaveCar::CTaskComplexLeaveCar(this_00,pCVar3->m_pMyVehicle,0,0,true,false);
          CTaskComplexSequence::AddTask(&local_1b8,(CTask *)this_00);
        }
        CFormation::ReturnTargetPedForPed(pCVar3,&local_1c0);
        this_01 = CTask::operator_new(0x50);
        CTaskComplexKillPedOnFoot::CTaskComplexKillPedOnFoot(this_01,local_1c0,-1,0,0,0,2);
        CTaskComplexSequence::AddTask(&local_1b8,(CTask *)this_01);
        this_02 = CTask::operator_new(0x28);
        CTaskSimpleStandStill::CTaskSimpleStandStill(this_02,999999,true,false,8.0);
        CTaskComplexSequence::AddTask(&local_1b8,(CTask *)this_02);
        CPedGroupIntelligence::SetTask
                  (pGroupIntelligence,pCVar3,(CTask *)&local_1b8,pGroupIntelligence->m_pedTaskPairs,
                   -1,false);
        CTaskComplexSequence::~CTaskComplexSequence(&local_1b8);
        lVar4 = lVar4 + 1;
      } while (lVar4 < local_148.m_nMembers);
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7697e0` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe40, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x769804` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffeb8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x76980c` | **CALL** | `` | `(ram, 0x329710, 8), (unique, 0x23700, 8)` | Direct function call |
| 3 | `0x76980c` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 8)` | `(stack, 0xfffffffffffffe40, 8), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x76980c` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x76980c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x76980c` | **COPY** | `(unique, 0x100003d1, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 7 | `0x769810` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100003e5, 8)` | Load value from memory address |
| 8 | `0x769810` | **PTRSUB** | `(unique, 0x10000121, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x769810` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000121, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x769810` | **CAST** | `(unique, 0x100003e5, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 11 | `0x769814` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 12 | `0x769814` | **CBRANCH** | `` | `(ram, 0x7699a8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 13 | `0x769828` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffeb8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x769830` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 15 | `0x769830` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x769830` | **PTRSUB** | `(unique, 0x10000139, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x769830` | **PTRSUB** | `(unique, 0x100002a9, 8)` | `(unique, 0x10000139, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x769830` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002a9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x769834` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000159, 8), (unique, 0x100003d1, 4)` | Store value to memory address |
| 20 | `0x769834` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0xbb8, 4)` | Store value to memory address |
| 21 | `0x769834` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x769834` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x769834` | **PTRSUB** | `(unique, 0x10000149, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x769834` | **PTRSUB** | `(unique, 0x10000159, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x769834` | **PTRSUB** | `(unique, 0x10000161, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x769834` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000149, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x769834` | **PTRSUB** | `(unique, 0x100002c1, 8)` | `(unique, 0x10000161, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x769834` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x100002c1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x769838` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000171, 8)` | Load value from memory address |
| 30 | `0x769838` | **PTRSUB** | `(unique, 0x10000171, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x76983c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x769840` | **CALL** | `` | `(ram, 0x32ab40, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 33 | `0x769840` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 8)` | `(stack, 0xfffffffffffffe40, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x769840` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x769840` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x769844` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000179, 8)` | Load value from memory address |
| 37 | `0x769844` | **PTRSUB** | `(unique, 0x10000179, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x769848` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x76984c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a9c0, 8), (unique, 0x23700, 8)` | Direct function call |
| 40 | `0x76984c` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 8)` | `(stack, 0xfffffffffffffe40, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x76984c` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x76984c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x769850` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 44 | `0x769850` | **CBRANCH** | `` | `(ram, 0x769870, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 45 | `0x769854` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000181, 8)` | Load value from memory address |
| 46 | `0x769854` | **PTRSUB** | `(unique, 0x10000181, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x769858` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x76985c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a9c0, 8), (unique, 0x23700, 8)` | Direct function call |
| 49 | `0x76985c` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 8)` | `(stack, 0xfffffffffffffe40, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x76985c` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x76985c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x769860` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4000, 8)` | Direct function call |
| 53 | `0x769860` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 8)` | `(stack, 0xfffffffffffffe40, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x769860` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x769860` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x769864` | **CBRANCH** | `` | `(ram, 0x769870, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 57 | `0x769868` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffeb8, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x76986c` | **CALL** | `` | `(ram, 0x321460, 8), (unique, 0x23700, 8)` | Direct function call |
| 59 | `0x76986c` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 8)` | `(stack, 0xfffffffffffffe40, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x76986c` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x76986c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x769870` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000043d, 8)` | Load value from memory address |
| 63 | `0x769870` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 8)` | `(stack, 0xfffffffffffffe40, 8), (stack, 0xfffffffffffffe40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x769870` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x769870` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x769870` | **PTRSUB** | `(unique, 0x10000191, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x769870` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000191, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x769870` | **CAST** | `(unique, 0x1000043d, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 69 | `0x769874` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffeb8, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x76987c` | **CALL** | `` | `(ram, 0x322610, 8), (unique, 0x23700, 8), (unique, 0x48f00, 4)` | Direct function call |
| 71 | `0x76987c` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 8)` | `(stack, 0xfffffffffffffe40, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x76987c` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x76987c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x769884` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000445, 8)` | Load value from memory address |
| 75 | `0x769884` | **PTRSUB** | `(unique, 0x100001a9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x769884` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001a9, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x769884` | **CAST** | `(unique, 0x10000445, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 78 | `0x76988c` | **CALL** | `` | `(ram, 0x32bbd0, 8), (unique, 0x10000109, 8), (unique, 0x48f00, 4)` | Direct function call |
| 79 | `0x76988c` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 8)` | `(stack, 0xfffffffffffffe40, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x76988c` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x76988c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x76988c` | **PTRSUB** | `(unique, 0x10000109, 8)` | `(const, 0x0, 8), (const, 0xd9f758, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x769890` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffeb8, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x769894` | **CALL** | `` | `(ram, 0x32c5e0, 8), (unique, 0x23700, 8)` | Direct function call |
| 85 | `0x769894` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 8)` | `(stack, 0xfffffffffffffe40, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x769894` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x769894` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x7698a0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (stack, 0xfffffffffffffeb8, 4)` | Signed integer less-than (<) |
| 89 | `0x7698a0` | **CBRANCH** | `` | `(ram, 0x769a14, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 90 | `0x7698a4` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 91 | `0x7698a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x7698b4` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 93 | `0x7698b4` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x7698b4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 8)` | `(stack, 0xfffffffffffffe40, 8), (stack, 0xfffffffffffffe40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x7698b4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x7698b4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x7698b4` | **PTRSUB** | `(unique, 0x10000309, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffeb8, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x7698b4` | **PTRSUB** | `(unique, 0x10000381, 8)` | `(unique, 0x10000309, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x7698b4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000381, 8), (register, 0x40b8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 100 | `0x7698b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe48, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x7698bc` | **CALL** | `` | `(ram, 0x32ed90, 8), (unique, 0x23700, 8)` | Direct function call |
| 102 | `0x7698bc` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 8)` | `(stack, 0xfffffffffffffe40, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x7698bc` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x7698bc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x7698c0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 106 | `0x7698c0` | **PTRSUB** | `(unique, 0x100001f1, 8)` | `(register, 0x40a8, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x7698c0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001f1, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x7698c4` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000101, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 109 | `0x7698c4` | **CBRANCH** | `` | `(ram, 0x769900, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 110 | `0x7698c4` | **INT_AND** | `(unique, 0x10000101, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 111 | `0x7698c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 112 | `0x7698c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x7698cc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 114 | `0x7698cc` | **CBRANCH** | `` | `(ram, 0x769900, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 115 | `0x7698d4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 116 | `0x7698d4` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 8)` | `(stack, 0xfffffffffffffe40, 8), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x7698d4` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x7698d4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x7698d8` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 120 | `0x7698d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x7698f0` | **CALL** | `` | `(ram, 0x32f480, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 122 | `0x7698f0` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 8)` | `(stack, 0xfffffffffffffe40, 8), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x7698f0` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x7698f0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x7698f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe48, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x7698fc` | **CALL** | `` | `(ram, 0x319f60, 8), (unique, 0x23700, 8), (unique, 0x1000044d, 8)` | Direct function call |
| 127 | `0x7698fc` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 8)` | `(stack, 0xfffffffffffffe40, 8), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x7698fc` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x7698fc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x7698fc` | **CAST** | `(unique, 0x1000044d, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 131 | `0x769900` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 8)` | `(stack, 0xfffffffffffffe40, 8), (stack, 0xfffffffffffffe40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x769900` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x769900` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x769908` | **CALL** | `` | `(ram, 0x32fb60, 8), (register, 0x40a8, 8), (register, 0x8, 8)` | Direct function call |
| 135 | `0x769908` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 8)` | `(stack, 0xfffffffffffffe40, 8), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x769908` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x769908` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x769910` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 139 | `0x769910` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 8)` | `(stack, 0xfffffffffffffe40, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x769910` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x769910` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x769930` | **CALL** | `` | `(ram, 0x328040, 8), (register, 0x4000, 8), (stack, 0xfffffffffffffe40...` | Direct function call |
| 143 | `0x769930` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 8)` | `(stack, 0xfffffffffffffe40, 8), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x769930` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x769930` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x769934` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe48, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x76993c` | **CALL** | `` | `(ram, 0x319f60, 8), (unique, 0x23700, 8), (unique, 0x10000455, 8)` | Direct function call |
| 148 | `0x76993c` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 8)` | `(stack, 0xfffffffffffffe40, 8), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x76993c` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x76993c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x76993c` | **CAST** | `(unique, 0x10000455, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 152 | `0x769944` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 153 | `0x769944` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 8)` | `(stack, 0xfffffffffffffe40, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x769944` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x769944` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x769960` | **CALL** | `` | `(ram, 0x322130, 8), (register, 0x4000, 8), (const, 0xf423f, 4), (cons...` | Direct function call |
| 157 | `0x769960` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 8)` | `(stack, 0xfffffffffffffe40, 8), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x769960` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x769960` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x769964` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe48, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x76996c` | **CALL** | `` | `(ram, 0x319f60, 8), (unique, 0x23700, 8), (unique, 0x1000045d, 8)` | Direct function call |
| 162 | `0x76996c` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 8)` | `(stack, 0xfffffffffffffe40, 8), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x76996c` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x76996c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x76996c` | **CAST** | `(unique, 0x1000045d, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 166 | `0x769970` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe48, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x769988` | **CALL** | `` | `(ram, 0x32fb10, 8), (register, 0x4008, 8), (register, 0x40a8, 8), (un...` | Direct function call |
| 168 | `0x769988` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 8)` | `(stack, 0xfffffffffffffe40, 8), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x769988` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x769988` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x769988` | **CAST** | `(unique, 0x10000465, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 172 | `0x76998c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe48, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x769990` | **CALL** | `` | `(ram, 0x3274d0, 8), (unique, 0x23700, 8)` | Direct function call |
| 174 | `0x769990` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 8)` | `(stack, 0xfffffffffffffe40, 8), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x769990` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x769990` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x769994` | **INT_SEXT** | `(register, 0x4040, 8)` | `(stack, 0xfffffffffffffeb8, 4)` | Sign-extend integer to a larger bit-width |
| 178 | `0x769998` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8)` | Integer addition |
| 179 | `0x7699a0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 180 | `0x7699a0` | **CBRANCH** | `` | `(ram, 0x7698b4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 181 | `0x7699a8` | **LOAD** | `(unique, 0x100003ed, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 182 | `0x7699a8` | **PTRSUB** | `(unique, 0x10000239, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x7699a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000239, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x7699a8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100003ed, 8)` | Type cast without changing bit representation |
| 185 | `0x7699ac` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x100003f5, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 186 | `0x7699ac` | **CBRANCH** | `` | `(ram, 0x769a14, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 187 | `0x7699ac` | **CAST** | `(unique, 0x100003f5, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 188 | `0x7699bc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 189 | `0x7699bc` | **PTRSUB** | `(unique, 0x10000249, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x7699bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000249, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x7699cc` | **PTRSUB** | `(unique, 0x10000331, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe48, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x7699cc` | **PTRSUB** | `(unique, 0x10000391, 8)` | `(unique, 0x10000331, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x7699cc` | **PTRSUB** | `(unique, 0x100003b9, 8)` | `(unique, 0x10000391, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x7699cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100003b9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x7699d8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x93b8c8, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x7699e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 197 | `0x7699e0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x7699e0` | **PTRSUB** | `(unique, 0x10000261, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x7699e0` | **PTRSUB** | `(unique, 0x10000341, 8)` | `(unique, 0x10000261, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x7699e0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000341, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x7699e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000281, 8), (unique, 0x100003d1, 4)` | Store value to memory address |
| 202 | `0x7699e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0xbb8, 4)` | Store value to memory address |
| 203 | `0x7699e4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x7699e4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x7699e4` | **PTRSUB** | `(unique, 0x10000271, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x7699e4` | **PTRSUB** | `(unique, 0x10000281, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x7699e4` | **PTRSUB** | `(unique, 0x10000289, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x7699e4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000271, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x7699e4` | **PTRSUB** | `(unique, 0x10000359, 8)` | `(unique, 0x10000289, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x7699e4` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x10000359, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x7699f0` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10000405, 8), (unique, 0x1000040d, 8)` | Direct function call |
| 212 | `0x7699f0` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 8)` | `(unique, 0x100003d5, 8), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x7699f0` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 8)` | `(register, 0x4000, 8), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x7699f0` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(unique, 0x48f00, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x7699f0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x7699f0` | **COPY** | `(unique, 0x100003d5, 8)` | `(unique, 0x100003fd, 8)` | Direct copy/assignment of a value |
| 217 | `0x7699f0` | **CAST** | `(unique, 0x100003fd, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 218 | `0x7699f0` | **CAST** | `(unique, 0x10000405, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 219 | `0x7699f0` | **CAST** | `(unique, 0x1000040d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 220 | `0x7699f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe48, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x7699fc` | **CALL** | `` | `(ram, 0x768dec, 8), (unique, 0x10000415, 8), (register, 0x4008, 8)` | Direct function call |
| 222 | `0x7699fc` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 8)` | `(stack, 0xfffffffffffffe48, 8), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x7699fc` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 8)` | `(stack, 0xfffffffffffffe50, 8), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x7699fc` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x7699fc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x7699fc` | **CAST** | `(unique, 0x10000415, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 227 | `0x769a08` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x1000041d, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 228 | `0x769a08` | **CBRANCH** | `` | `(ram, 0x769a14, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 229 | `0x769a08` | **CAST** | `(unique, 0x1000041d, 8)` | `(stack, 0xfffffffffffffe50, 8)` | Type cast without changing bit representation |
| 230 | `0x769a10` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x1000042d, 8), (unique, 0x10000435, 8)` | Direct function call |
| 231 | `0x769a10` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 8)` | `(unique, 0x100003dd, 8), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x769a10` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 8)` | `(stack, 0xfffffffffffffe50, 8), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x769a10` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x769a10` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x769a10` | **COPY** | `(unique, 0x100003dd, 8)` | `(unique, 0x10000425, 8)` | Direct copy/assignment of a value |
| 236 | `0x769a10` | **CAST** | `(unique, 0x10000425, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 237 | `0x769a10` | **CAST** | `(unique, 0x1000042d, 8)` | `(stack, 0xfffffffffffffe50, 8)` | Type cast without changing bit representation |
| 238 | `0x769a10` | **CAST** | `(unique, 0x10000435, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 239 | `0x769a14` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x769a30` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 241 | `0x769a30` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_AND | Bitwise AND |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pGroupIntelligence | (register, 0x4008, 8) | ? | — | 322 | 2037 | 1715 |
| uVar1 | (unique, 0x100003d1, 4) | ? | — | 76 | 2103 | 2027 |
| bVar2 | (register, 0x4000, 1) | ? | — | 115 | 120 | 5 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 100 | 101 | 1 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 113 | 115 | 2 |
| pCVar3 | (register, 0x40a8, 8) | ? | — | 205 | 2046 | 1841 |
| this_00 | (register, 0x4000, 8) | ? | — | 229 | 2119 | 1890 |
| ppAddress | (unique, 0x23700, 8) | ? | — | 2102 | 2116 | 14 |
| local_1c0 | (stack, 0xfffffffffffffe40, 8) | ? | — | 1521 | 1521 | 0 |
| local_1c0 | (stack, 0xfffffffffffffe40, 8) | ? | — | 1521 | 1525 | 4 |
| local_1c0 | (stack, 0xfffffffffffffe40, 8) | ? | — | 1525 | 1526 | 1 |
| local_1c0 | (stack, 0xfffffffffffffe40, 8) | ? | — | 1526 | 1550 | 24 |
| local_1c0 | (stack, 0xfffffffffffffe40, 8) | ? | — | 1527 | 1528 | 1 |
| local_1c0 | (stack, 0xfffffffffffffe40, 8) | ? | — | 1528 | 1550 | 22 |
| local_1c0 | (stack, 0xfffffffffffffe40, 8) | ? | — | 1529 | 1550 | 21 |
| local_1c0 | (stack, 0xfffffffffffffe40, 8) | ? | — | 1530 | 1550 | 20 |
| local_1c0 | (stack, 0xfffffffffffffe40, 8) | ? | — | 1530 | 1531 | 1 |
| local_1c0 | (stack, 0xfffffffffffffe40, 8) | ? | — | 1531 | 1532 | 1 |
| local_1c0 | (stack, 0xfffffffffffffe40, 8) | ? | — | 1532 | 1548 | 16 |
| local_1c0 | (stack, 0xfffffffffffffe40, 8) | ? | — | 1533 | 1548 | 15 |
| local_1c0 | (stack, 0xfffffffffffffe40, 8) | ? | — | 1533 | 1547 | 14 |
| local_1c0 | (stack, 0xfffffffffffffe40, 8) | ? | — | 1534 | 1535 | 1 |
| local_1c0 | (stack, 0xfffffffffffffe40, 8) | ? | — | 1535 | 1536 | 1 |
| local_1c0 | (stack, 0xfffffffffffffe40, 8) | ? | — | 1536 | 1547 | 11 |
| local_1c0 | (stack, 0xfffffffffffffe40, 8) | ? | — | 1537 | 1547 | 10 |
| local_1c0 | (stack, 0xfffffffffffffe40, 8) | ? | — | 1537 | 1538 | 1 |
| local_1c0 | (stack, 0xfffffffffffffe40, 8) | ? | — | 271 | 1539 | 1268 |
| local_1c0 | (stack, 0xfffffffffffffe40, 8) | ? | — | 1539 | 1540 | 1 |
| local_1c0 | (stack, 0xfffffffffffffe40, 8) | ? | — | 1540 | 1541 | 1 |
| local_1c0 | (stack, 0xfffffffffffffe40, 8) | ? | — | 1541 | 1542 | 1 |
| local_1c0 | (stack, 0xfffffffffffffe40, 8) | ? | — | 1542 | 1543 | 1 |
| local_1c0 | (stack, 0xfffffffffffffe40, 8) | ? | — | 1543 | 1544 | 1 |
| local_1c0 | (stack, 0xfffffffffffffe40, 8) | ? | — | 1544 | 1545 | 1 |
| local_1c0 | (stack, 0xfffffffffffffe40, 8) | ? | — | 1545 | 1548 | 3 |
| local_1b8 | (unique, 0x100003d5, 8) | ? | — | 1552 | 2104 | 552 |
| local_1b8 | (unique, 0x100003dd, 8) | ? | — | 1554 | 2105 | 551 |
| local_1b8 | (stack, 0xfffffffffffffe48, 8) | ? | — | 1552 | 1553 | 1 |
| local_1b8 | (stack, 0xfffffffffffffe48, 8) | ? | — | 1553 | 1553 | 0 |
| local_1b8 | (stack, 0xfffffffffffffe48, 8) | ? | — | 1554 | 1554 | 0 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 1641 | 1641 | 0 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 1641 | 1645 | 4 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 1645 | 1646 | 1 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 1646 | 1670 | 24 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 1647 | 1648 | 1 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 1648 | 1670 | 22 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 1649 | 1670 | 21 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 1650 | 1670 | 20 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 1650 | 1651 | 1 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 1651 | 1652 | 1 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 179 | 1668 | 1489 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 1653 | 1668 | 15 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 1653 | 1667 | 14 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 1654 | 1655 | 1 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 1655 | 1656 | 1 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 1656 | 1667 | 11 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 1657 | 1667 | 10 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 1657 | 1658 | 1 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 1658 | 1659 | 1 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 1659 | 1660 | 1 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 1660 | 1661 | 1 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 1661 | 1662 | 1 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 1662 | 1663 | 1 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 1663 | 1664 | 1 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 1664 | 1665 | 1 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 334 | 1668 | 1334 |
| this | (register, 0x4000, 8) | ? | — | 2017 | 2062 | 45 |
| this_01 | (register, 0x4000, 8) | ? | — | 258 | 2120 | 1862 |
| this_02 | (register, 0x4000, 8) | ? | — | 284 | 2121 | 1837 |
| lVar4 | (unique, 0x23700, 8) | ? | — | 338 | 1275 | 937 |
| lVar4 | (register, 0x40b8, 8) | ? | — | 338 | 2099 | 1761 |
| lVar4 | (register, 0x40b8, 8) | ? | — | 181 | 1275 | 1094 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pGroupIntelligence | CPedGroupIntelligence * | 1 |
| this | CTaskAllocatorPlayerCommandAttack * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_1c0 | (stack, 0xfffffffffffffe40, 8) | 0x769870 | INDIRECT@0x76987c |
| local_1c0 | (stack, 0xfffffffffffffe40, 8) | 0x7698b4 | INDIRECT@0x7698bc |
| local_1c0 | (stack, 0xfffffffffffffe40, 8) | 0x769900 | INDIRECT@0x769908 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | 0x769870 | INDIRECT@0x76987c |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | 0x7698b4 | INDIRECT@0x7698bc |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | 0x769900 | INDIRECT@0x769908 |
| lVar4 | (register, 0x40b8, 8) | 0x7698b4 | PTRADD@0x7698b4, INT_ADD@0x769998 |

### SSA Def-Use Graph

Nodes: 71 | Edges: 173

## Decompiler AST

Nodes: 499 | Edges: 498

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7697e0 | — |
| block_1 | BlockNode | B1 | 0x7699a8 | — |
| block_2 | BlockNode | B2 | 0x7699b0 | — |
| block_3 | BlockNode | B3 | 0x769a0c | — |
| block_4 | BlockNode | B4 | 0x769818 | — |
| block_5 | BlockNode | B5 | 0x769854 | — |
| block_6 | BlockNode | B6 | 0x769868 | — |
| block_7 | BlockNode | B7 | 0x769870 | — |
| block_8 | BlockNode | B8 | 0x7698a4 | — |
| block_9 | BlockNode | B9 | 0x7698b4 | — |
| block_10 | BlockNode | B10 | 0x7698c8 | — |
| block_11 | BlockNode | B11 | 0x7698d0 | — |
| block_12 | BlockNode | B12 | 0x769900 | — |
| block_13 | BlockNode | B13 | 0x769a14 | — |
| stmt_0 | StmtNode | assignment | 0x7697e0 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xfffffffffffffe40, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x769804 | 1 |
| expr_3 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffeb8, 8) | — | — |
| stmt_4 | StmtNode | call | 0x76980c | 2 |
| expr_5 | ExprNode | None (ram, 0x329710, 8), (unique, 0x23700, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x76980c | 3 |
| expr_7 | ExprNode | (stack, 0xfffffffffffffe40, 8) (stack, 0xfffffffffffffe40, 8), (const, 0x2e, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x76980c | 4 |
| expr_9 | ExprNode | (stack, 0xfffffffffffffeb8, 4) (stack, 0xfffffffffffffeb8, 4), (const, 0x2e, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x76980c | 5 |
| expr_11 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2e, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x76980c | 6 |
| expr_13 | ExprNode | (unique, 0x100003d1, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_14 | StmtNode | load | 0x769810 | 7 |
| expr_15 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100003e5, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x769810 | 8 |
| expr_17 | ExprNode | (unique, 0x10000121, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x769810 | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000121, 8), (const, 0x2c, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x769810 | 10 |
| expr_21 | ExprNode | (unique, 0x100003e5, 8) (unique, 0xc000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x769814 | 11 |
| expr_23 | ExprNode | (unique, 0x30c00, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x769814 | 12 |
| expr_25 | ExprNode | None (ram, 0x7699a8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x769828 | 13 |
| expr_27 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffeb8, 8) | — | — |
| stmt_28 | StmtNode | store | 0x769830 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x769830 | 15 |
| expr_31 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x48, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x769830 | 16 |
| expr_33 | ExprNode | (unique, 0x10000139, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x769830 | 17 |
| expr_35 | ExprNode | (unique, 0x100002a9, 8) (unique, 0x10000139, 8), (const, 0x20, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x769830 | 18 |
| expr_37 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002a9, 8), (const, 0x8, 8) | — | — |
| stmt_38 | StmtNode | store | 0x769834 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000159, 8), (unique, 0x100003d1, 4) | — | — |
| stmt_40 | StmtNode | store | 0x769834 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0xbb8, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x769834 | 21 |
| expr_43 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x4c, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x769834 | 22 |
| expr_45 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x4e, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x769834 | 23 |
| expr_47 | ExprNode | (unique, 0x10000149, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x769834 | 24 |
| expr_49 | ExprNode | (unique, 0x10000159, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x769834 | 25 |
| expr_51 | ExprNode | (unique, 0x10000161, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x769834 | 26 |
| expr_53 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000149, 8), (const, 0x20, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x769834 | 27 |
| expr_55 | ExprNode | (unique, 0x100002c1, 8) (unique, 0x10000161, 8), (const, 0x20, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x769834 | 28 |
| expr_57 | ExprNode | (unique, 0x73e00, 8) (unique, 0x100002c1, 8), (const, 0x4, 8) | — | — |
| stmt_58 | StmtNode | load | 0x769838 | 29 |
| expr_59 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000171, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x769838 | 30 |
| expr_61 | ExprNode | (unique, 0x10000171, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x76983c | 31 |
| expr_63 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_64 | StmtNode | call | 0x769840 | 32 |
| expr_65 | ExprNode | None (ram, 0x32ab40, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x769840 | 33 |
| expr_67 | ExprNode | (stack, 0xfffffffffffffe40, 8) (stack, 0xfffffffffffffe40, 8), (const, 0x59, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x769840 | 34 |
| expr_69 | ExprNode | (stack, 0xfffffffffffffeb8, 4) (stack, 0xfffffffffffffeb8, 4), (const, 0x59, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x769840 | 35 |
| expr_71 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x59, 4) | — | — |
| stmt_72 | StmtNode | load | 0x769844 | 36 |
| expr_73 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000179, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x769844 | 37 |
| expr_75 | ExprNode | (unique, 0x10000179, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x769848 | 38 |
| expr_77 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_78 | StmtNode | call | 0x76984c | 39 |
| expr_79 | ExprNode | (register, 0x4000, 8) (ram, 0x31a9c0, 8), (unique, 0x23700, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x76984c | 40 |
| expr_81 | ExprNode | (stack, 0xfffffffffffffe40, 8) (stack, 0xfffffffffffffe40, 8), (const, 0x64, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x76984c | 41 |
| expr_83 | ExprNode | (stack, 0xfffffffffffffeb8, 4) (stack, 0xfffffffffffffeb8, 4), (const, 0x64, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x76984c | 42 |
| expr_85 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x64, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x769850 | 43 |
| expr_87 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | branch | 0x769850 | 44 |
| expr_89 | ExprNode | None (ram, 0x769870, 1), (unique, 0x31600, 1) | — | — |
| stmt_90 | StmtNode | load | 0x769854 | 45 |
| expr_91 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000181, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x769854 | 46 |
| expr_93 | ExprNode | (unique, 0x10000181, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x769858 | 47 |
| expr_95 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_96 | StmtNode | call | 0x76985c | 48 |
| expr_97 | ExprNode | (register, 0x4000, 8) (ram, 0x31a9c0, 8), (unique, 0x23700, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x76985c | 49 |
| expr_99 | ExprNode | (stack, 0xfffffffffffffe40, 8) (stack, 0xfffffffffffffe40, 8), (const, 0x71, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x76985c | 50 |
| expr_101 | ExprNode | (stack, 0xfffffffffffffeb8, 4) (stack, 0xfffffffffffffeb8, 4), (const, 0x71, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x76985c | 51 |
| expr_103 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x71, 4) | — | — |
| stmt_104 | StmtNode | call | 0x769860 | 52 |
| expr_105 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4000, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x769860 | 53 |
| expr_107 | ExprNode | (stack, 0xfffffffffffffe40, 8) (stack, 0xfffffffffffffe40, 8), (const, 0x73, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x769860 | 54 |
| expr_109 | ExprNode | (stack, 0xfffffffffffffeb8, 4) (stack, 0xfffffffffffffeb8, 4), (const, 0x73, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x769860 | 55 |
| expr_111 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x73, 4) | — | — |
| stmt_112 | StmtNode | branch | 0x769864 | 56 |
| expr_113 | ExprNode | None (ram, 0x769870, 1), (register, 0x4000, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x769868 | 57 |
| expr_115 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffeb8, 8) | — | — |
| stmt_116 | StmtNode | call | 0x76986c | 58 |
| expr_117 | ExprNode | None (ram, 0x321460, 8), (unique, 0x23700, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x76986c | 59 |
| expr_119 | ExprNode | (stack, 0xfffffffffffffe40, 8) (stack, 0xfffffffffffffe40, 8), (const, 0x81, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x76986c | 60 |
| expr_121 | ExprNode | (stack, 0xfffffffffffffeb8, 4) (stack, 0xfffffffffffffeb8, 4), (const, 0x81, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x76986c | 61 |
| expr_123 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x81, 4) | — | — |
| stmt_124 | StmtNode | load | 0x769870 | 62 |
| expr_125 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000043d, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x769870 | 63 |
| expr_127 | ExprNode | (stack, 0xfffffffffffffe40, 8) (stack, 0xfffffffffffffe40, 8), (stack, 0xffff... | — | — |
| stmt_128 | StmtNode | assignment | 0x769870 | 64 |
| expr_129 | ExprNode | (stack, 0xfffffffffffffeb8, 4) (stack, 0xfffffffffffffeb8, 4), (stack, 0xffff... | — | — |
| stmt_130 | StmtNode | assignment | 0x769870 | 65 |
| expr_131 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x769870 | 66 |
| expr_133 | ExprNode | (unique, 0x10000191, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x769870 | 67 |
| expr_135 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000191, 8), (const, 0x2c, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x769870 | 68 |
| expr_137 | ExprNode | (unique, 0x1000043d, 8) (unique, 0xc000, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x769874 | 69 |
| expr_139 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffeb8, 8) | — | — |
| stmt_140 | StmtNode | call | 0x76987c | 70 |
| expr_141 | ExprNode | None (ram, 0x322610, 8), (unique, 0x23700, 8), (unique, 0x48f00, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x76987c | 71 |
| expr_143 | ExprNode | (stack, 0xfffffffffffffe40, 8) (stack, 0xfffffffffffffe40, 8), (const, 0x94, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x76987c | 72 |
| expr_145 | ExprNode | (stack, 0xfffffffffffffeb8, 4) (stack, 0xfffffffffffffeb8, 4), (const, 0x94, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x76987c | 73 |
| expr_147 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x94, 4) | — | — |
| stmt_148 | StmtNode | load | 0x769884 | 74 |
| expr_149 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000445, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x769884 | 75 |
| expr_151 | ExprNode | (unique, 0x100001a9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x769884 | 76 |
| expr_153 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001a9, 8), (const, 0x2c, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x769884 | 77 |
| expr_155 | ExprNode | (unique, 0x10000445, 8) (unique, 0xc000, 8) | — | — |
| stmt_156 | StmtNode | call | 0x76988c | 78 |
| expr_157 | ExprNode | None (ram, 0x32bbd0, 8), (unique, 0x10000109, 8), (unique, 0x48f00, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x76988c | 79 |
| expr_159 | ExprNode | (stack, 0xfffffffffffffe40, 8) (stack, 0xfffffffffffffe40, 8), (const, 0x9c, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x76988c | 80 |
| expr_161 | ExprNode | (stack, 0xfffffffffffffeb8, 4) (stack, 0xfffffffffffffeb8, 4), (const, 0x9c, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x76988c | 81 |
| expr_163 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x9c, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x76988c | 82 |
| expr_165 | ExprNode | (unique, 0x10000109, 8) (const, 0x0, 8), (const, 0xd9f758, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x769890 | 83 |
| expr_167 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffeb8, 8) | — | — |
| stmt_168 | StmtNode | call | 0x769894 | 84 |
| expr_169 | ExprNode | None (ram, 0x32c5e0, 8), (unique, 0x23700, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x769894 | 85 |
| expr_171 | ExprNode | (stack, 0xfffffffffffffe40, 8) (stack, 0xfffffffffffffe40, 8), (const, 0xa5, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x769894 | 86 |
| expr_173 | ExprNode | (stack, 0xfffffffffffffeb8, 4) (stack, 0xfffffffffffffeb8, 4), (const, 0xa5, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x769894 | 87 |
| expr_175 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xa5, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x7698a0 | 88 |
| expr_177 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (stack, 0xfffffffffffffeb8, 4) | — | — |
| stmt_178 | StmtNode | branch | 0x7698a0 | 89 |
| expr_179 | ExprNode | None (ram, 0x769a14, 1), (unique, 0x2400, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x7698a4 | 90 |
| expr_181 | ExprNode | (register, 0x40b8, 8) (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x7698a8 | 91 |
| expr_183 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x18, 8) | — | — |
| stmt_184 | StmtNode | load | 0x7698b4 | 92 |
| expr_185 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x7698b4 | 93 |
| expr_187 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (unique, 0x23700, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x7698b4 | 94 |
| expr_189 | ExprNode | (stack, 0xfffffffffffffe40, 8) (stack, 0xfffffffffffffe40, 8), (stack, 0xffff... | — | — |
| stmt_190 | StmtNode | assignment | 0x7698b4 | 95 |
| expr_191 | ExprNode | (stack, 0xfffffffffffffeb8, 4) (stack, 0xfffffffffffffeb8, 4), (stack, 0xffff... | — | — |
| stmt_192 | StmtNode | assignment | 0x7698b4 | 96 |
| expr_193 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x7698b4 | 97 |
| expr_195 | ExprNode | (unique, 0x10000309, 8) (register, 0x8, 8), (const, 0xfffffffffffffeb8, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x7698b4 | 98 |
| expr_197 | ExprNode | (unique, 0x10000381, 8) (unique, 0x10000309, 8), (const, 0x8, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x7698b4 | 99 |
| expr_199 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000381, 8), (register, 0x40b8, 8), (const, 0... | — | — |
| stmt_200 | StmtNode | assignment | 0x7698b8 | 100 |
| expr_201 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe48, 8) | — | — |
| stmt_202 | StmtNode | call | 0x7698bc | 101 |
| expr_203 | ExprNode | None (ram, 0x32ed90, 8), (unique, 0x23700, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x7698bc | 102 |
| expr_205 | ExprNode | (stack, 0xfffffffffffffe40, 8) (stack, 0xfffffffffffffe40, 8), (const, 0xd6, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x7698bc | 103 |
| expr_207 | ExprNode | (stack, 0xfffffffffffffeb8, 4) (stack, 0xfffffffffffffeb8, 4), (const, 0xd6, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x7698bc | 104 |
| expr_209 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xd6, 4) | — | — |
| stmt_210 | StmtNode | load | 0x7698c0 | 105 |
| expr_211 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x7698c0 | 106 |
| expr_213 | ExprNode | (unique, 0x100001f1, 8) (register, 0x40a8, 8), (const, 0x584, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x7698c0 | 107 |
| expr_215 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001f1, 8), (const, 0x1, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x7698c4 | 108 |
| expr_217 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000101, 1), (const, 0x0, 1) | — | — |
| stmt_218 | StmtNode | branch | 0x7698c4 | 109 |
| expr_219 | ExprNode | None (ram, 0x769900, 1), (unique, 0x30c00, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x7698c4 | 110 |
| expr_221 | ExprNode | (unique, 0x10000101, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_222 | StmtNode | load | 0x7698c8 | 111 |
| expr_223 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x7698c8 | 112 |
| expr_225 | ExprNode | (unique, 0xc200, 8) (register, 0x40a8, 8), (const, 0x708, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x7698cc | 113 |
| expr_227 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | branch | 0x7698cc | 114 |
| expr_229 | ExprNode | None (ram, 0x769900, 1), (unique, 0x31600, 1) | — | — |
| stmt_230 | StmtNode | call | 0x7698d4 | 115 |
| expr_231 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x50, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x7698d4 | 116 |
| expr_233 | ExprNode | (stack, 0xfffffffffffffe40, 8) (stack, 0xfffffffffffffe40, 8), (const, 0xe5, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x7698d4 | 117 |
| expr_235 | ExprNode | (stack, 0xfffffffffffffeb8, 4) (stack, 0xfffffffffffffeb8, 4), (const, 0xe5, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x7698d4 | 118 |
| expr_237 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xe5, 4) | — | — |
| stmt_238 | StmtNode | load | 0x7698d8 | 119 |
| expr_239 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x7698d8 | 120 |
| expr_241 | ExprNode | (unique, 0xc200, 8) (register, 0x40a8, 8), (const, 0x708, 8) | — | — |
| stmt_242 | StmtNode | call | 0x7698f0 | 121 |
| expr_243 | ExprNode | None (ram, 0x32f480, 8), (register, 0x4000, 8), (register, 0x4008, 8), (const... | — | — |
| stmt_244 | StmtNode | assignment | 0x7698f0 | 122 |
| expr_245 | ExprNode | (stack, 0xfffffffffffffe40, 8) (stack, 0xfffffffffffffe40, 8), (const, 0xf1, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x7698f0 | 123 |
| expr_247 | ExprNode | (stack, 0xfffffffffffffeb8, 4) (stack, 0xfffffffffffffeb8, 4), (const, 0xf1, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x7698f0 | 124 |
| expr_249 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xf1, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x7698f4 | 125 |
| expr_251 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe48, 8) | — | — |
| stmt_252 | StmtNode | call | 0x7698fc | 126 |
| expr_253 | ExprNode | None (ram, 0x319f60, 8), (unique, 0x23700, 8), (unique, 0x1000044d, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x7698fc | 127 |
| expr_255 | ExprNode | (stack, 0xfffffffffffffe40, 8) (stack, 0xfffffffffffffe40, 8), (const, 0xfb, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x7698fc | 128 |
| expr_257 | ExprNode | (stack, 0xfffffffffffffeb8, 4) (stack, 0xfffffffffffffeb8, 4), (const, 0xfb, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x7698fc | 129 |
| expr_259 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xfb, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x7698fc | 130 |
| expr_261 | ExprNode | (unique, 0x1000044d, 8) (register, 0x4000, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x769900 | 131 |
| expr_263 | ExprNode | (stack, 0xfffffffffffffe40, 8) (stack, 0xfffffffffffffe40, 8), (stack, 0xffff... | — | — |
| stmt_264 | StmtNode | assignment | 0x769900 | 132 |
| expr_265 | ExprNode | (stack, 0xfffffffffffffeb8, 4) (stack, 0xfffffffffffffeb8, 4), (stack, 0xffff... | — | — |
| stmt_266 | StmtNode | assignment | 0x769900 | 133 |
| expr_267 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_268 | StmtNode | call | 0x769908 | 134 |
| expr_269 | ExprNode | None (ram, 0x32fb60, 8), (register, 0x40a8, 8), (register, 0x8, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x769908 | 135 |
| expr_271 | ExprNode | (stack, 0xfffffffffffffe40, 8) (stack, 0xfffffffffffffe40, 8), (const, 0xff, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x769908 | 136 |
| expr_273 | ExprNode | (stack, 0xfffffffffffffeb8, 4) (stack, 0xfffffffffffffeb8, 4), (const, 0xff, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x769908 | 137 |
| expr_275 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xff, 4) | — | — |
| stmt_276 | StmtNode | call | 0x769910 | 138 |
| expr_277 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x50, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x769910 | 139 |
| expr_279 | ExprNode | (stack, 0xfffffffffffffe40, 8) (stack, 0xfffffffffffffe40, 8), (const, 0x102, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x769910 | 140 |
| expr_281 | ExprNode | (stack, 0xfffffffffffffeb8, 4) (stack, 0xfffffffffffffeb8, 4), (const, 0x102, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x769910 | 141 |
| expr_283 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x102, 4) | — | — |
| stmt_284 | StmtNode | call | 0x769930 | 142 |
| expr_285 | ExprNode | None (ram, 0x328040, 8), (register, 0x4000, 8), (stack, 0xfffffffffffffe40, 8... | — | — |
| stmt_286 | StmtNode | assignment | 0x769930 | 143 |
| expr_287 | ExprNode | (stack, 0xfffffffffffffe40, 8) (stack, 0xfffffffffffffe40, 8), (const, 0x10f, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x769930 | 144 |
| expr_289 | ExprNode | (stack, 0xfffffffffffffeb8, 4) (stack, 0xfffffffffffffeb8, 4), (const, 0x10f, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x769930 | 145 |
| expr_291 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x10f, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x769934 | 146 |
| expr_293 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe48, 8) | — | — |
| stmt_294 | StmtNode | call | 0x76993c | 147 |
| expr_295 | ExprNode | None (ram, 0x319f60, 8), (unique, 0x23700, 8), (unique, 0x10000455, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x76993c | 148 |
| expr_297 | ExprNode | (stack, 0xfffffffffffffe40, 8) (stack, 0xfffffffffffffe40, 8), (const, 0x119, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x76993c | 149 |
| expr_299 | ExprNode | (stack, 0xfffffffffffffeb8, 4) (stack, 0xfffffffffffffeb8, 4), (const, 0x119, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x76993c | 150 |
| expr_301 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x119, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x76993c | 151 |
| expr_303 | ExprNode | (unique, 0x10000455, 8) (register, 0x4000, 8) | — | — |
| stmt_304 | StmtNode | call | 0x769944 | 152 |
| expr_305 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x28, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x769944 | 153 |
| expr_307 | ExprNode | (stack, 0xfffffffffffffe40, 8) (stack, 0xfffffffffffffe40, 8), (const, 0x11c, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x769944 | 154 |
| expr_309 | ExprNode | (stack, 0xfffffffffffffeb8, 4) (stack, 0xfffffffffffffeb8, 4), (const, 0x11c, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x769944 | 155 |
| expr_311 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x11c, 4) | — | — |
| stmt_312 | StmtNode | call | 0x769960 | 156 |
| expr_313 | ExprNode | None (ram, 0x322130, 8), (register, 0x4000, 8), (const, 0xf423f, 4), (const, ... | — | — |
| stmt_314 | StmtNode | assignment | 0x769960 | 157 |
| expr_315 | ExprNode | (stack, 0xfffffffffffffe40, 8) (stack, 0xfffffffffffffe40, 8), (const, 0x129, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x769960 | 158 |
| expr_317 | ExprNode | (stack, 0xfffffffffffffeb8, 4) (stack, 0xfffffffffffffeb8, 4), (const, 0x129, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x769960 | 159 |
| expr_319 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x129, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x769964 | 160 |
| expr_321 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe48, 8) | — | — |
| stmt_322 | StmtNode | call | 0x76996c | 161 |
| expr_323 | ExprNode | None (ram, 0x319f60, 8), (unique, 0x23700, 8), (unique, 0x1000045d, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x76996c | 162 |
| expr_325 | ExprNode | (stack, 0xfffffffffffffe40, 8) (stack, 0xfffffffffffffe40, 8), (const, 0x133, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x76996c | 163 |
| expr_327 | ExprNode | (stack, 0xfffffffffffffeb8, 4) (stack, 0xfffffffffffffeb8, 4), (const, 0x133, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x76996c | 164 |
| expr_329 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x133, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x76996c | 165 |
| expr_331 | ExprNode | (unique, 0x1000045d, 8) (register, 0x4000, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x769970 | 166 |
| expr_333 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe48, 8) | — | — |
| stmt_334 | StmtNode | call | 0x769988 | 167 |
| expr_335 | ExprNode | None (ram, 0x32fb10, 8), (register, 0x4008, 8), (register, 0x40a8, 8), (uniqu... | — | — |
| stmt_336 | StmtNode | assignment | 0x769988 | 168 |
| expr_337 | ExprNode | (stack, 0xfffffffffffffe40, 8) (stack, 0xfffffffffffffe40, 8), (const, 0x142, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x769988 | 169 |
| expr_339 | ExprNode | (stack, 0xfffffffffffffeb8, 4) (stack, 0xfffffffffffffeb8, 4), (const, 0x142, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x769988 | 170 |
| expr_341 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x142, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x769988 | 171 |
| expr_343 | ExprNode | (unique, 0x10000465, 8) (unique, 0x23700, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x76998c | 172 |
| expr_345 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe48, 8) | — | — |
| stmt_346 | StmtNode | call | 0x769990 | 173 |
| expr_347 | ExprNode | None (ram, 0x3274d0, 8), (unique, 0x23700, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x769990 | 174 |
| expr_349 | ExprNode | (stack, 0xfffffffffffffe40, 8) (stack, 0xfffffffffffffe40, 8), (const, 0x14b, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x769990 | 175 |
| expr_351 | ExprNode | (stack, 0xfffffffffffffeb8, 4) (stack, 0xfffffffffffffeb8, 4), (const, 0x14b, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x769990 | 176 |
| expr_353 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x14b, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x769994 | 177 |
| expr_355 | ExprNode | (register, 0x4040, 8) (stack, 0xfffffffffffffeb8, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x769998 | 178 |
| expr_357 | ExprNode | (unique, 0x23700, 8) (register, 0x40b8, 8), (const, 0x1, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x7699a0 | 179 |
| expr_359 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_360 | StmtNode | branch | 0x7699a0 | 180 |
| expr_361 | ExprNode | None (ram, 0x7698b4, 1), (unique, 0x2400, 1) | — | — |
| stmt_362 | StmtNode | load | 0x7699a8 | 181 |
| expr_363 | ExprNode | (unique, 0x100003ed, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x7699a8 | 182 |
| expr_365 | ExprNode | (unique, 0x10000239, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x7699a8 | 183 |
| expr_367 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000239, 8), (const, 0x8, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x7699a8 | 184 |
| expr_369 | ExprNode | (register, 0x4000, 8) (unique, 0x100003ed, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x7699ac | 185 |
| expr_371 | ExprNode | (unique, 0x31600, 1) (unique, 0x100003f5, 8), (const, 0x0, 8) | — | — |
| stmt_372 | StmtNode | branch | 0x7699ac | 186 |
| expr_373 | ExprNode | None (ram, 0x769a14, 1), (unique, 0x31600, 1) | — | — |
| stmt_374 | StmtNode | assignment | 0x7699ac | 187 |
| expr_375 | ExprNode | (unique, 0x100003f5, 8) (register, 0x4000, 8) | — | — |
| stmt_376 | StmtNode | load | 0x7699bc | 188 |
| expr_377 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x7699bc | 189 |
| expr_379 | ExprNode | (unique, 0x10000249, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x7699bc | 190 |
| expr_381 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000249, 8), (const, 0x10, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x7699cc | 191 |
| expr_383 | ExprNode | (unique, 0x10000331, 8) (register, 0x8, 8), (const, 0xfffffffffffffe48, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x7699cc | 192 |
| expr_385 | ExprNode | (unique, 0x10000391, 8) (unique, 0x10000331, 8), (const, 0x0, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x7699cc | 193 |
| expr_387 | ExprNode | (unique, 0x100003b9, 8) (unique, 0x10000391, 8), (const, 0x0, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x7699cc | 194 |
| expr_389 | ExprNode | (unique, 0x23700, 8) (unique, 0x100003b9, 8), (const, 0x8, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x7699d8 | 195 |
| expr_391 | ExprNode | (unique, 0x23700, 8) (const, 0x0, 8), (const, 0x93b8c8, 8) | — | — |
| stmt_392 | StmtNode | store | 0x7699e0 | 196 |
| expr_393 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_394 | StmtNode | assignment | 0x7699e0 | 197 |
| expr_395 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1b4, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x7699e0 | 198 |
| expr_397 | ExprNode | (unique, 0x10000261, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x7699e0 | 199 |
| expr_399 | ExprNode | (unique, 0x10000341, 8) (unique, 0x10000261, 8), (const, 0x20, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x7699e0 | 200 |
| expr_401 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000341, 8), (const, 0x8, 8) | — | — |
| stmt_402 | StmtNode | store | 0x7699e4 | 201 |
| expr_403 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000281, 8), (unique, 0x100003d1, 4) | — | — |
| stmt_404 | StmtNode | store | 0x7699e4 | 202 |
| expr_405 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0xbb8, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x7699e4 | 203 |
| expr_407 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1b8, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x7699e4 | 204 |
| expr_409 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1ba, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x7699e4 | 205 |
| expr_411 | ExprNode | (unique, 0x10000271, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x7699e4 | 206 |
| expr_413 | ExprNode | (unique, 0x10000281, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x7699e4 | 207 |
| expr_415 | ExprNode | (unique, 0x10000289, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x7699e4 | 208 |
| expr_417 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000271, 8), (const, 0x20, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x7699e4 | 209 |
| expr_419 | ExprNode | (unique, 0x10000359, 8) (unique, 0x10000289, 8), (const, 0x20, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x7699e4 | 210 |
| expr_421 | ExprNode | (unique, 0x73e00, 8) (unique, 0x10000359, 8), (const, 0x4, 8) | — | — |
| stmt_422 | StmtNode | call | 0x7699f0 | 211 |
| expr_423 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x10000405, 8), (unique, 0x1000040d, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x7699f0 | 212 |
| expr_425 | ExprNode | (stack, 0xfffffffffffffe48, 8) (unique, 0x100003d5, 8), (const, 0x1c4, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x7699f0 | 213 |
| expr_427 | ExprNode | (stack, 0xfffffffffffffe50, 8) (register, 0x4000, 8), (const, 0x1c4, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x7699f0 | 214 |
| expr_429 | ExprNode | (stack, 0xfffffffffffffe58, 4) (unique, 0x48f00, 4), (const, 0x1c4, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x7699f0 | 215 |
| expr_431 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1c4, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x7699f0 | 216 |
| expr_433 | ExprNode | (unique, 0x100003d5, 8) (unique, 0x100003fd, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x7699f0 | 217 |
| expr_435 | ExprNode | (unique, 0x100003fd, 8) (unique, 0x23700, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x7699f0 | 218 |
| expr_437 | ExprNode | (unique, 0x10000405, 8) (register, 0x4000, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x7699f0 | 219 |
| expr_439 | ExprNode | (unique, 0x1000040d, 8) (unique, 0x23700, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x7699f4 | 220 |
| expr_441 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe48, 8) | — | — |
| stmt_442 | StmtNode | call | 0x7699fc | 221 |
| expr_443 | ExprNode | None (ram, 0x768dec, 8), (unique, 0x10000415, 8), (register, 0x4008, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x7699fc | 222 |
| expr_445 | ExprNode | (stack, 0xfffffffffffffe48, 8) (stack, 0xfffffffffffffe48, 8), (const, 0x1ce, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x7699fc | 223 |
| expr_447 | ExprNode | (stack, 0xfffffffffffffe50, 8) (stack, 0xfffffffffffffe50, 8), (const, 0x1ce, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x7699fc | 224 |
| expr_449 | ExprNode | (stack, 0xfffffffffffffe58, 4) (stack, 0xfffffffffffffe58, 4), (const, 0x1ce, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x7699fc | 225 |
| expr_451 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1ce, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x7699fc | 226 |
| expr_453 | ExprNode | (unique, 0x10000415, 8) (unique, 0x23700, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x769a08 | 227 |
| expr_455 | ExprNode | (unique, 0x31600, 1) (unique, 0x1000041d, 8), (const, 0x0, 8) | — | — |
| stmt_456 | StmtNode | branch | 0x769a08 | 228 |
| expr_457 | ExprNode | None (ram, 0x769a14, 1), (unique, 0x31600, 1) | — | — |
| stmt_458 | StmtNode | assignment | 0x769a08 | 229 |
| expr_459 | ExprNode | (unique, 0x1000041d, 8) (stack, 0xfffffffffffffe50, 8) | — | — |
| stmt_460 | StmtNode | call | 0x769a10 | 230 |
| expr_461 | ExprNode | None (ram, 0x32e120, 8), (unique, 0x1000042d, 8), (unique, 0x10000435, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x769a10 | 231 |
| expr_463 | ExprNode | (stack, 0xfffffffffffffe48, 8) (unique, 0x100003dd, 8), (const, 0x1d7, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x769a10 | 232 |
| expr_465 | ExprNode | (stack, 0xfffffffffffffe50, 8) (stack, 0xfffffffffffffe50, 8), (const, 0x1d7, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x769a10 | 233 |
| expr_467 | ExprNode | (stack, 0xfffffffffffffe58, 4) (stack, 0xfffffffffffffe58, 4), (const, 0x1d7, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x769a10 | 234 |
| expr_469 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1d7, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x769a10 | 235 |
| expr_471 | ExprNode | (unique, 0x100003dd, 8) (unique, 0x10000425, 8) | — | — |
| stmt_472 | StmtNode | assignment | 0x769a10 | 236 |
| expr_473 | ExprNode | (unique, 0x10000425, 8) (unique, 0x23700, 8) | — | — |
| stmt_474 | StmtNode | assignment | 0x769a10 | 237 |
| expr_475 | ExprNode | (unique, 0x1000042d, 8) (stack, 0xfffffffffffffe50, 8) | — | — |
| stmt_476 | StmtNode | assignment | 0x769a10 | 238 |
| expr_477 | ExprNode | (unique, 0x10000435, 8) (unique, 0x23700, 8) | — | — |
| stmt_478 | StmtNode | assignment | 0x769a14 | 239 |
| expr_479 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)... | — | — |
| stmt_480 | StmtNode | return | 0x769a30 | 240 |
| expr_481 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_482 | StmtNode | assignment | 0x769a30 | 241 |
| expr_483 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7697e0 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe40, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe40, 8) | inferred |
| 1 | 0x769804 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffeb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffeb8, 8) | inferred |
| 2 | 0x76980c | (ram, 0x329710, 8)((unique, 0x23700, 8)) |  | (ram, 0x329710, 8), (unique, 0x23700, 8) | inferred |
| 3 | 0x76980c | (stack, 0xfffffffffffffe40, 8) = indirect((stack, 0xfffffffffffffe40, 8), (const, 0x2e, 4)) | (stack, 0xfffffffffffffe40, 8) | (stack, 0xfffffffffffffe40, 8), (const, 0x2e, 4) | inferred |
| 4 | 0x76980c | (stack, 0xfffffffffffffeb8, 4) = indirect((stack, 0xfffffffffffffeb8, 4), (const, 0x2e, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (const, 0x2e, 4) | inferred |
| 5 | 0x76980c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2e, 4) | inferred |
| 6 | 0x76980c | (unique, 0x100003d1, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x100003d1, 4) | (ram, 0xcdc558, 4) | inferred |
| 7 | 0x769810 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100003e5, 8) | exact |
| 8 | 0x769810 | (unique, 0x10000121, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000121, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x769810 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000121, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000121, 8), (const, 0x2c, 8) | inferred |
| 10 | 0x769810 | (unique, 0x100003e5, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100003e5, 8) | (unique, 0xc000, 8) | inferred |
| 11 | 0x769814 | (unique, 0x30c00, 1) = int_sless((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 12 | 0x769814 | if ((unique, 0x30c00, 1)) goto (ram, 0x7699a8, 1) |  | (ram, 0x7699a8, 1), (unique, 0x30c00, 1) | inferred |
| 13 | 0x769828 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffeb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffeb8, 8) | inferred |
| 14 | 0x769830 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 15 | 0x769830 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x48, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x48, 4) | inferred |
| 16 | 0x769830 | (unique, 0x10000139, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000139, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x769830 | (unique, 0x100002a9, 8) = ptrsub((unique, 0x10000139, 8), (const, 0x20, 8)) | (unique, 0x100002a9, 8) | (unique, 0x10000139, 8), (const, 0x20, 8) | inferred |
| 18 | 0x769830 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002a9, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002a9, 8), (const, 0x8, 8) | inferred |
| 19 | 0x769834 | *((unique, 0x10000159, 8)) = (unique, 0x100003d1, 4) |  | (const, 0x1b1, 4), (unique, 0x10000159, 8), (unique, 0x100003d1, 4) | exact |
| 20 | 0x769834 | *((unique, 0x73e00, 8)) = (const, 0xbb8, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0xbb8, 4) | exact |
| 21 | 0x769834 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4c, 4) | inferred |
| 22 | 0x769834 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4e, 4) | inferred |
| 23 | 0x769834 | (unique, 0x10000149, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000149, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x769834 | (unique, 0x10000159, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000159, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 25 | 0x769834 | (unique, 0x10000161, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000161, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 26 | 0x769834 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000149, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (unique, 0x10000149, 8), (const, 0x20, 8) | inferred |
| 27 | 0x769834 | (unique, 0x100002c1, 8) = ptrsub((unique, 0x10000161, 8), (const, 0x20, 8)) | (unique, 0x100002c1, 8) | (unique, 0x10000161, 8), (const, 0x20, 8) | inferred |
| 28 | 0x769834 | (unique, 0x73e00, 8) = ptrsub((unique, 0x100002c1, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (unique, 0x100002c1, 8), (const, 0x4, 8) | inferred |
| 29 | 0x769838 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000171, 8) | exact |
| 30 | 0x769838 | (unique, 0x10000171, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000171, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 31 | 0x76983c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 32 | 0x769840 | (ram, 0x32ab40, 8)((unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x32ab40, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 33 | 0x769840 | (stack, 0xfffffffffffffe40, 8) = indirect((stack, 0xfffffffffffffe40, 8), (const, 0x59, 4)) | (stack, 0xfffffffffffffe40, 8) | (stack, 0xfffffffffffffe40, 8), (const, 0x59, 4) | inferred |
| 34 | 0x769840 | (stack, 0xfffffffffffffeb8, 4) = indirect((stack, 0xfffffffffffffeb8, 4), (const, 0x59, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (const, 0x59, 4) | inferred |
| 35 | 0x769840 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x59, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x59, 4) | inferred |
| 36 | 0x769844 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000179, 8) | exact |
| 37 | 0x769844 | (unique, 0x10000179, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000179, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 38 | 0x769848 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 39 | 0x76984c | (register, 0x4000, 8) = (ram, 0x31a9c0, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x31a9c0, 8), (unique, 0x23700, 8) | inferred |
| 40 | 0x76984c | (stack, 0xfffffffffffffe40, 8) = indirect((stack, 0xfffffffffffffe40, 8), (const, 0x64, 4)) | (stack, 0xfffffffffffffe40, 8) | (stack, 0xfffffffffffffe40, 8), (const, 0x64, 4) | inferred |
| 41 | 0x76984c | (stack, 0xfffffffffffffeb8, 4) = indirect((stack, 0xfffffffffffffeb8, 4), (const, 0x64, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (const, 0x64, 4) | inferred |
| 42 | 0x76984c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x64, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x64, 4) | inferred |
| 43 | 0x769850 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 44 | 0x769850 | if ((unique, 0x31600, 1)) goto (ram, 0x769870, 1) |  | (ram, 0x769870, 1), (unique, 0x31600, 1) | inferred |
| 45 | 0x769854 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000181, 8) | exact |
| 46 | 0x769854 | (unique, 0x10000181, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000181, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 47 | 0x769858 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 48 | 0x76985c | (register, 0x4000, 8) = (ram, 0x31a9c0, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x31a9c0, 8), (unique, 0x23700, 8) | inferred |
| 49 | 0x76985c | (stack, 0xfffffffffffffe40, 8) = indirect((stack, 0xfffffffffffffe40, 8), (const, 0x71, 4)) | (stack, 0xfffffffffffffe40, 8) | (stack, 0xfffffffffffffe40, 8), (const, 0x71, 4) | inferred |
| 50 | 0x76985c | (stack, 0xfffffffffffffeb8, 4) = indirect((stack, 0xfffffffffffffeb8, 4), (const, 0x71, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (const, 0x71, 4) | inferred |
| 51 | 0x76985c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x71, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x71, 4) | inferred |
| 52 | 0x769860 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4000, 8) | inferred |
| 53 | 0x769860 | (stack, 0xfffffffffffffe40, 8) = indirect((stack, 0xfffffffffffffe40, 8), (const, 0x73, 4)) | (stack, 0xfffffffffffffe40, 8) | (stack, 0xfffffffffffffe40, 8), (const, 0x73, 4) | inferred |
| 54 | 0x769860 | (stack, 0xfffffffffffffeb8, 4) = indirect((stack, 0xfffffffffffffeb8, 4), (const, 0x73, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (const, 0x73, 4) | inferred |
| 55 | 0x769860 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x73, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x73, 4) | inferred |
| 56 | 0x769864 | if ((register, 0x4000, 1)) goto (ram, 0x769870, 1) |  | (ram, 0x769870, 1), (register, 0x4000, 1) | inferred |
| 57 | 0x769868 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffeb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffeb8, 8) | inferred |
| 58 | 0x76986c | (ram, 0x321460, 8)((unique, 0x23700, 8)) |  | (ram, 0x321460, 8), (unique, 0x23700, 8) | inferred |
| 59 | 0x76986c | (stack, 0xfffffffffffffe40, 8) = indirect((stack, 0xfffffffffffffe40, 8), (const, 0x81, 4)) | (stack, 0xfffffffffffffe40, 8) | (stack, 0xfffffffffffffe40, 8), (const, 0x81, 4) | inferred |
| 60 | 0x76986c | (stack, 0xfffffffffffffeb8, 4) = indirect((stack, 0xfffffffffffffeb8, 4), (const, 0x81, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (const, 0x81, 4) | inferred |
| 61 | 0x76986c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x81, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x81, 4) | inferred |
| 62 | 0x769870 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000043d, 8) | exact |
| 63 | 0x769870 | (stack, 0xfffffffffffffe40, 8) = phi((stack, 0xfffffffffffffe40, 8), (stack, 0xfffffffffffffe40, 8), (stack, 0xfffffffffffffe40, 8)) | (stack, 0xfffffffffffffe40, 8) | (stack, 0xfffffffffffffe40, 8), (stack, 0xfffffffffffffe40, 8), (st... | inferred |
| 64 | 0x769870 | (stack, 0xfffffffffffffeb8, 4) = phi((stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4), (st... | inferred |
| 65 | 0x769870 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 66 | 0x769870 | (unique, 0x10000191, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000191, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 67 | 0x769870 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000191, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000191, 8), (const, 0x2c, 8) | inferred |
| 68 | 0x769870 | (unique, 0x1000043d, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000043d, 8) | (unique, 0xc000, 8) | inferred |
| 69 | 0x769874 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffeb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffeb8, 8) | inferred |
| 70 | 0x76987c | (ram, 0x322610, 8)((unique, 0x23700, 8), (unique, 0x48f00, 4)) |  | (ram, 0x322610, 8), (unique, 0x23700, 8), (unique, 0x48f00, 4) | inferred |
| 71 | 0x76987c | (stack, 0xfffffffffffffe40, 8) = indirect((stack, 0xfffffffffffffe40, 8), (const, 0x94, 4)) | (stack, 0xfffffffffffffe40, 8) | (stack, 0xfffffffffffffe40, 8), (const, 0x94, 4) | inferred |
| 72 | 0x76987c | (stack, 0xfffffffffffffeb8, 4) = indirect((stack, 0xfffffffffffffeb8, 4), (const, 0x94, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (const, 0x94, 4) | inferred |
| 73 | 0x76987c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x94, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x94, 4) | inferred |
| 74 | 0x769884 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000445, 8) | exact |
| 75 | 0x769884 | (unique, 0x100001a9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001a9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 76 | 0x769884 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001a9, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (unique, 0x100001a9, 8), (const, 0x2c, 8) | inferred |
| 77 | 0x769884 | (unique, 0x10000445, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000445, 8) | (unique, 0xc000, 8) | inferred |
| 78 | 0x76988c | (ram, 0x32bbd0, 8)((unique, 0x10000109, 8), (unique, 0x48f00, 4)) |  | (ram, 0x32bbd0, 8), (unique, 0x10000109, 8), (unique, 0x48f00, 4) | inferred |
| 79 | 0x76988c | (stack, 0xfffffffffffffe40, 8) = indirect((stack, 0xfffffffffffffe40, 8), (const, 0x9c, 4)) | (stack, 0xfffffffffffffe40, 8) | (stack, 0xfffffffffffffe40, 8), (const, 0x9c, 4) | inferred |
| 80 | 0x76988c | (stack, 0xfffffffffffffeb8, 4) = indirect((stack, 0xfffffffffffffeb8, 4), (const, 0x9c, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (const, 0x9c, 4) | inferred |
| 81 | 0x76988c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x9c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x9c, 4) | inferred |
| 82 | 0x76988c | (unique, 0x10000109, 8) = ptrsub((const, 0x0, 8), (const, 0xd9f758, 8)) | (unique, 0x10000109, 8) | (const, 0x0, 8), (const, 0xd9f758, 8) | inferred |
| 83 | 0x769890 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffeb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffeb8, 8) | inferred |
| 84 | 0x769894 | (ram, 0x32c5e0, 8)((unique, 0x23700, 8)) |  | (ram, 0x32c5e0, 8), (unique, 0x23700, 8) | inferred |
| 85 | 0x769894 | (stack, 0xfffffffffffffe40, 8) = indirect((stack, 0xfffffffffffffe40, 8), (const, 0xa5, 4)) | (stack, 0xfffffffffffffe40, 8) | (stack, 0xfffffffffffffe40, 8), (const, 0xa5, 4) | inferred |
| 86 | 0x769894 | (stack, 0xfffffffffffffeb8, 4) = indirect((stack, 0xfffffffffffffeb8, 4), (const, 0xa5, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (const, 0xa5, 4) | inferred |
| 87 | 0x769894 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xa5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xa5, 4) | inferred |
| 88 | 0x7698a0 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (stack, 0xfffffffffffffeb8, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (stack, 0xfffffffffffffeb8, 4) | inferred |
| 89 | 0x7698a0 | if ((unique, 0x2400, 1)) goto (ram, 0x769a14, 1) |  | (ram, 0x769a14, 1), (unique, 0x2400, 1) | inferred |
| 90 | 0x7698a4 | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 91 | 0x7698a8 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x18, 8) | inferred |
| 92 | 0x7698b4 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 93 | 0x7698b4 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x23700, 8) | inferred |
| 94 | 0x7698b4 | (stack, 0xfffffffffffffe40, 8) = phi((stack, 0xfffffffffffffe40, 8), (stack, 0xfffffffffffffe40, 8)) | (stack, 0xfffffffffffffe40, 8) | (stack, 0xfffffffffffffe40, 8), (stack, 0xfffffffffffffe40, 8) | inferred |
| 95 | 0x7698b4 | (stack, 0xfffffffffffffeb8, 4) = phi((stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4) | inferred |
| 96 | 0x7698b4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 97 | 0x7698b4 | (unique, 0x10000309, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffeb8, 8)) | (unique, 0x10000309, 8) | (register, 0x8, 8), (const, 0xfffffffffffffeb8, 8) | inferred |
| 98 | 0x7698b4 | (unique, 0x10000381, 8) = ptrsub((unique, 0x10000309, 8), (const, 0x8, 8)) | (unique, 0x10000381, 8) | (unique, 0x10000309, 8), (const, 0x8, 8) | inferred |
| 99 | 0x7698b4 | (unique, 0xe300, 8) = ptradd((unique, 0x10000381, 8), (register, 0x40b8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000381, 8), (register, 0x40b8, 8), (const, 0x8, 8) | inferred |
| 100 | 0x7698b8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe48, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe48, 8) | inferred |
| 101 | 0x7698bc | (ram, 0x32ed90, 8)((unique, 0x23700, 8)) |  | (ram, 0x32ed90, 8), (unique, 0x23700, 8) | inferred |
| 102 | 0x7698bc | (stack, 0xfffffffffffffe40, 8) = indirect((stack, 0xfffffffffffffe40, 8), (const, 0xd6, 4)) | (stack, 0xfffffffffffffe40, 8) | (stack, 0xfffffffffffffe40, 8), (const, 0xd6, 4) | inferred |
| 103 | 0x7698bc | (stack, 0xfffffffffffffeb8, 4) = indirect((stack, 0xfffffffffffffeb8, 4), (const, 0xd6, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (const, 0xd6, 4) | inferred |
| 104 | 0x7698bc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xd6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xd6, 4) | inferred |
| 105 | 0x7698c0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 106 | 0x7698c0 | (unique, 0x100001f1, 8) = ptrsub((register, 0x40a8, 8), (const, 0x584, 8)) | (unique, 0x100001f1, 8) | (register, 0x40a8, 8), (const, 0x584, 8) | inferred |
| 107 | 0x7698c0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001f1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001f1, 8), (const, 0x1, 8) | inferred |
| 108 | 0x7698c4 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000101, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000101, 1), (const, 0x0, 1) | inferred |
| 109 | 0x7698c4 | if ((unique, 0x30c00, 1)) goto (ram, 0x769900, 1) |  | (ram, 0x769900, 1), (unique, 0x30c00, 1) | inferred |
| 110 | 0x7698c4 | (unique, 0x10000101, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000101, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 111 | 0x7698c8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 112 | 0x7698c8 | (unique, 0xc200, 8) = ptrsub((register, 0x40a8, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x40a8, 8), (const, 0x708, 8) | inferred |
| 113 | 0x7698cc | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 114 | 0x7698cc | if ((unique, 0x31600, 1)) goto (ram, 0x769900, 1) |  | (ram, 0x769900, 1), (unique, 0x31600, 1) | inferred |
| 115 | 0x7698d4 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x50, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x50, 8) | inferred |
| 116 | 0x7698d4 | (stack, 0xfffffffffffffe40, 8) = indirect((stack, 0xfffffffffffffe40, 8), (const, 0xe5, 4)) | (stack, 0xfffffffffffffe40, 8) | (stack, 0xfffffffffffffe40, 8), (const, 0xe5, 4) | inferred |
| 117 | 0x7698d4 | (stack, 0xfffffffffffffeb8, 4) = indirect((stack, 0xfffffffffffffeb8, 4), (const, 0xe5, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (const, 0xe5, 4) | inferred |
| 118 | 0x7698d4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xe5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xe5, 4) | inferred |
| 119 | 0x7698d8 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 120 | 0x7698d8 | (unique, 0xc200, 8) = ptrsub((register, 0x40a8, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x40a8, 8), (const, 0x708, 8) | inferred |
| 121 | 0x7698f0 | (ram, 0x32f480, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x0, 4), (const, 0x0, 4), (const, 0x1, 1), (const, 0x0, 1)) |  | (ram, 0x32f480, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 122 | 0x7698f0 | (stack, 0xfffffffffffffe40, 8) = indirect((stack, 0xfffffffffffffe40, 8), (const, 0xf1, 4)) | (stack, 0xfffffffffffffe40, 8) | (stack, 0xfffffffffffffe40, 8), (const, 0xf1, 4) | inferred |
| 123 | 0x7698f0 | (stack, 0xfffffffffffffeb8, 4) = indirect((stack, 0xfffffffffffffeb8, 4), (const, 0xf1, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (const, 0xf1, 4) | inferred |
| 124 | 0x7698f0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xf1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xf1, 4) | inferred |
| 125 | 0x7698f4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe48, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe48, 8) | inferred |
| 126 | 0x7698fc | (ram, 0x319f60, 8)((unique, 0x23700, 8), (unique, 0x1000044d, 8)) |  | (ram, 0x319f60, 8), (unique, 0x23700, 8), (unique, 0x1000044d, 8) | inferred |
| 127 | 0x7698fc | (stack, 0xfffffffffffffe40, 8) = indirect((stack, 0xfffffffffffffe40, 8), (const, 0xfb, 4)) | (stack, 0xfffffffffffffe40, 8) | (stack, 0xfffffffffffffe40, 8), (const, 0xfb, 4) | inferred |
| 128 | 0x7698fc | (stack, 0xfffffffffffffeb8, 4) = indirect((stack, 0xfffffffffffffeb8, 4), (const, 0xfb, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (const, 0xfb, 4) | inferred |
| 129 | 0x7698fc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xfb, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xfb, 4) | inferred |
| 130 | 0x7698fc | (unique, 0x1000044d, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000044d, 8) | (register, 0x4000, 8) | inferred |
| 131 | 0x769900 | (stack, 0xfffffffffffffe40, 8) = phi((stack, 0xfffffffffffffe40, 8), (stack, 0xfffffffffffffe40, 8), (stack, 0xfffffffffffffe40, 8)) | (stack, 0xfffffffffffffe40, 8) | (stack, 0xfffffffffffffe40, 8), (stack, 0xfffffffffffffe40, 8), (st... | inferred |
| 132 | 0x769900 | (stack, 0xfffffffffffffeb8, 4) = phi((stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4), (st... | inferred |
| 133 | 0x769900 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 134 | 0x769908 | (ram, 0x32fb60, 8)((register, 0x40a8, 8), (register, 0x8, 8)) |  | (ram, 0x32fb60, 8), (register, 0x40a8, 8), (register, 0x8, 8) | inferred |
| 135 | 0x769908 | (stack, 0xfffffffffffffe40, 8) = indirect((stack, 0xfffffffffffffe40, 8), (const, 0xff, 4)) | (stack, 0xfffffffffffffe40, 8) | (stack, 0xfffffffffffffe40, 8), (const, 0xff, 4) | inferred |
| 136 | 0x769908 | (stack, 0xfffffffffffffeb8, 4) = indirect((stack, 0xfffffffffffffeb8, 4), (const, 0xff, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (const, 0xff, 4) | inferred |
| 137 | 0x769908 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xff, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xff, 4) | inferred |
| 138 | 0x769910 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x50, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x50, 8) | inferred |
| 139 | 0x769910 | (stack, 0xfffffffffffffe40, 8) = indirect((stack, 0xfffffffffffffe40, 8), (const, 0x102, 4)) | (stack, 0xfffffffffffffe40, 8) | (stack, 0xfffffffffffffe40, 8), (const, 0x102, 4) | inferred |
| 140 | 0x769910 | (stack, 0xfffffffffffffeb8, 4) = indirect((stack, 0xfffffffffffffeb8, 4), (const, 0x102, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (const, 0x102, 4) | inferred |
| 141 | 0x769910 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x102, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x102, 4) | inferred |
| 142 | 0x769930 | (ram, 0x328040, 8)((register, 0x4000, 8), (stack, 0xfffffffffffffe40, 8), (const, 0xffffffff, 4), (const, 0x0, 4), (const, 0x0, 4), (const, 0x0, 4), (const, 0x2, 4)) |  | (ram, 0x328040, 8), (register, 0x4000, 8), (stack, 0xfffffffffffffe... | inferred |
| 143 | 0x769930 | (stack, 0xfffffffffffffe40, 8) = indirect((stack, 0xfffffffffffffe40, 8), (const, 0x10f, 4)) | (stack, 0xfffffffffffffe40, 8) | (stack, 0xfffffffffffffe40, 8), (const, 0x10f, 4) | inferred |
| 144 | 0x769930 | (stack, 0xfffffffffffffeb8, 4) = indirect((stack, 0xfffffffffffffeb8, 4), (const, 0x10f, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (const, 0x10f, 4) | inferred |
| 145 | 0x769930 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x10f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x10f, 4) | inferred |
| 146 | 0x769934 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe48, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe48, 8) | inferred |
| 147 | 0x76993c | (ram, 0x319f60, 8)((unique, 0x23700, 8), (unique, 0x10000455, 8)) |  | (ram, 0x319f60, 8), (unique, 0x23700, 8), (unique, 0x10000455, 8) | inferred |
| 148 | 0x76993c | (stack, 0xfffffffffffffe40, 8) = indirect((stack, 0xfffffffffffffe40, 8), (const, 0x119, 4)) | (stack, 0xfffffffffffffe40, 8) | (stack, 0xfffffffffffffe40, 8), (const, 0x119, 4) | inferred |
| 149 | 0x76993c | (stack, 0xfffffffffffffeb8, 4) = indirect((stack, 0xfffffffffffffeb8, 4), (const, 0x119, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (const, 0x119, 4) | inferred |
| 150 | 0x76993c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x119, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x119, 4) | inferred |
| 151 | 0x76993c | (unique, 0x10000455, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000455, 8) | (register, 0x4000, 8) | inferred |
| 152 | 0x769944 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x28, 8) | inferred |
| 153 | 0x769944 | (stack, 0xfffffffffffffe40, 8) = indirect((stack, 0xfffffffffffffe40, 8), (const, 0x11c, 4)) | (stack, 0xfffffffffffffe40, 8) | (stack, 0xfffffffffffffe40, 8), (const, 0x11c, 4) | inferred |
| 154 | 0x769944 | (stack, 0xfffffffffffffeb8, 4) = indirect((stack, 0xfffffffffffffeb8, 4), (const, 0x11c, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (const, 0x11c, 4) | inferred |
| 155 | 0x769944 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x11c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x11c, 4) | inferred |
| 156 | 0x769960 | (ram, 0x322130, 8)((register, 0x4000, 8), (const, 0xf423f, 4), (const, 0x1, 1), (const, 0x0, 1), (const, 0x41000000, 4)) |  | (ram, 0x322130, 8), (register, 0x4000, 8), (const, 0xf423f, 4), (co... | inferred |
| 157 | 0x769960 | (stack, 0xfffffffffffffe40, 8) = indirect((stack, 0xfffffffffffffe40, 8), (const, 0x129, 4)) | (stack, 0xfffffffffffffe40, 8) | (stack, 0xfffffffffffffe40, 8), (const, 0x129, 4) | inferred |
| 158 | 0x769960 | (stack, 0xfffffffffffffeb8, 4) = indirect((stack, 0xfffffffffffffeb8, 4), (const, 0x129, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (const, 0x129, 4) | inferred |
| 159 | 0x769960 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x129, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x129, 4) | inferred |
| 160 | 0x769964 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe48, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe48, 8) | inferred |
| 161 | 0x76996c | (ram, 0x319f60, 8)((unique, 0x23700, 8), (unique, 0x1000045d, 8)) |  | (ram, 0x319f60, 8), (unique, 0x23700, 8), (unique, 0x1000045d, 8) | inferred |
| 162 | 0x76996c | (stack, 0xfffffffffffffe40, 8) = indirect((stack, 0xfffffffffffffe40, 8), (const, 0x133, 4)) | (stack, 0xfffffffffffffe40, 8) | (stack, 0xfffffffffffffe40, 8), (const, 0x133, 4) | inferred |
| 163 | 0x76996c | (stack, 0xfffffffffffffeb8, 4) = indirect((stack, 0xfffffffffffffeb8, 4), (const, 0x133, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (const, 0x133, 4) | inferred |
| 164 | 0x76996c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x133, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x133, 4) | inferred |
| 165 | 0x76996c | (unique, 0x1000045d, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000045d, 8) | (register, 0x4000, 8) | inferred |
| 166 | 0x769970 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe48, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe48, 8) | inferred |
| 167 | 0x769988 | (ram, 0x32fb10, 8)((register, 0x4008, 8), (register, 0x40a8, 8), (unique, 0x10000465, 8), (unique, 0x23700, 8), (const, 0xffffffff, 4), (const, 0x0, 1)) |  | (ram, 0x32fb10, 8), (register, 0x4008, 8), (register, 0x40a8, 8), (... | inferred |
| 168 | 0x769988 | (stack, 0xfffffffffffffe40, 8) = indirect((stack, 0xfffffffffffffe40, 8), (const, 0x142, 4)) | (stack, 0xfffffffffffffe40, 8) | (stack, 0xfffffffffffffe40, 8), (const, 0x142, 4) | inferred |
| 169 | 0x769988 | (stack, 0xfffffffffffffeb8, 4) = indirect((stack, 0xfffffffffffffeb8, 4), (const, 0x142, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (const, 0x142, 4) | inferred |
| 170 | 0x769988 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x142, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x142, 4) | inferred |
| 171 | 0x769988 | (unique, 0x10000465, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000465, 8) | (unique, 0x23700, 8) | inferred |
| 172 | 0x76998c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe48, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe48, 8) | inferred |
| 173 | 0x769990 | (ram, 0x3274d0, 8)((unique, 0x23700, 8)) |  | (ram, 0x3274d0, 8), (unique, 0x23700, 8) | inferred |
| 174 | 0x769990 | (stack, 0xfffffffffffffe40, 8) = indirect((stack, 0xfffffffffffffe40, 8), (const, 0x14b, 4)) | (stack, 0xfffffffffffffe40, 8) | (stack, 0xfffffffffffffe40, 8), (const, 0x14b, 4) | inferred |
| 175 | 0x769990 | (stack, 0xfffffffffffffeb8, 4) = indirect((stack, 0xfffffffffffffeb8, 4), (const, 0x14b, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (const, 0x14b, 4) | inferred |
| 176 | 0x769990 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x14b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x14b, 4) | inferred |
| 177 | 0x769994 | (register, 0x4040, 8) = int_sext((stack, 0xfffffffffffffeb8, 4)) | (register, 0x4040, 8) | (stack, 0xfffffffffffffeb8, 4) | inferred |
| 178 | 0x769998 | (unique, 0x23700, 8) = (register, 0x40b8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x1, 8) | exact |
| 179 | 0x7699a0 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 180 | 0x7699a0 | if ((unique, 0x2400, 1)) goto (ram, 0x7698b4, 1) |  | (ram, 0x7698b4, 1), (unique, 0x2400, 1) | inferred |
| 181 | 0x7699a8 | (unique, 0x100003ed, 8) = *((const, 0x1b1, 4)) | (unique, 0x100003ed, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 182 | 0x7699a8 | (unique, 0x10000239, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000239, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 183 | 0x7699a8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000239, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000239, 8), (const, 0x8, 8) | inferred |
| 184 | 0x7699a8 | (register, 0x4000, 8) = cast((unique, 0x100003ed, 8)) | (register, 0x4000, 8) | (unique, 0x100003ed, 8) | inferred |
| 185 | 0x7699ac | (unique, 0x31600, 1) = int_notequal((unique, 0x100003f5, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x100003f5, 8), (const, 0x0, 8) | inferred |
| 186 | 0x7699ac | if ((unique, 0x31600, 1)) goto (ram, 0x769a14, 1) |  | (ram, 0x769a14, 1), (unique, 0x31600, 1) | inferred |
| 187 | 0x7699ac | (unique, 0x100003f5, 8) = cast((register, 0x4000, 8)) | (unique, 0x100003f5, 8) | (register, 0x4000, 8) | inferred |
| 188 | 0x7699bc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 189 | 0x7699bc | (unique, 0x10000249, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000249, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 190 | 0x7699bc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000249, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x10000249, 8), (const, 0x10, 8) | inferred |
| 191 | 0x7699cc | (unique, 0x10000331, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe48, 8)) | (unique, 0x10000331, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe48, 8) | inferred |
| 192 | 0x7699cc | (unique, 0x10000391, 8) = ptrsub((unique, 0x10000331, 8), (const, 0x0, 8)) | (unique, 0x10000391, 8) | (unique, 0x10000331, 8), (const, 0x0, 8) | inferred |
| 193 | 0x7699cc | (unique, 0x100003b9, 8) = ptrsub((unique, 0x10000391, 8), (const, 0x0, 8)) | (unique, 0x100003b9, 8) | (unique, 0x10000391, 8), (const, 0x0, 8) | inferred |
| 194 | 0x7699cc | (unique, 0x23700, 8) = ptrsub((unique, 0x100003b9, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100003b9, 8), (const, 0x8, 8) | inferred |
| 195 | 0x7699d8 | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0x93b8c8, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0x93b8c8, 8) | inferred |
| 196 | 0x7699e0 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 197 | 0x7699e0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1b4, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1b4, 4) | inferred |
| 198 | 0x7699e0 | (unique, 0x10000261, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000261, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 199 | 0x7699e0 | (unique, 0x10000341, 8) = ptrsub((unique, 0x10000261, 8), (const, 0x20, 8)) | (unique, 0x10000341, 8) | (unique, 0x10000261, 8), (const, 0x20, 8) | inferred |
| 200 | 0x7699e0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000341, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000341, 8), (const, 0x8, 8) | inferred |
| 201 | 0x7699e4 | *((unique, 0x10000281, 8)) = (unique, 0x100003d1, 4) |  | (const, 0x1b1, 4), (unique, 0x10000281, 8), (unique, 0x100003d1, 4) | exact |
| 202 | 0x7699e4 | *((unique, 0x73e00, 8)) = (const, 0xbb8, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0xbb8, 4) | exact |
| 203 | 0x7699e4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1b8, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1b8, 4) | inferred |
| 204 | 0x7699e4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1ba, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1ba, 4) | inferred |
| 205 | 0x7699e4 | (unique, 0x10000271, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000271, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 206 | 0x7699e4 | (unique, 0x10000281, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000281, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 207 | 0x7699e4 | (unique, 0x10000289, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000289, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 208 | 0x7699e4 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000271, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (unique, 0x10000271, 8), (const, 0x20, 8) | inferred |
| 209 | 0x7699e4 | (unique, 0x10000359, 8) = ptrsub((unique, 0x10000289, 8), (const, 0x20, 8)) | (unique, 0x10000359, 8) | (unique, 0x10000289, 8), (const, 0x20, 8) | inferred |
| 210 | 0x7699e4 | (unique, 0x73e00, 8) = ptrsub((unique, 0x10000359, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (unique, 0x10000359, 8), (const, 0x4, 8) | inferred |
| 211 | 0x7699f0 | (ram, 0x325aa0, 8)((unique, 0x10000405, 8), (unique, 0x1000040d, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x10000405, 8), (unique, 0x1000040d, 8) | inferred |
| 212 | 0x7699f0 | (stack, 0xfffffffffffffe48, 8) = indirect((unique, 0x100003d5, 8), (const, 0x1c4, 4)) | (stack, 0xfffffffffffffe48, 8) | (unique, 0x100003d5, 8), (const, 0x1c4, 4) | inferred |
| 213 | 0x7699f0 | (stack, 0xfffffffffffffe50, 8) = indirect((register, 0x4000, 8), (const, 0x1c4, 4)) | (stack, 0xfffffffffffffe50, 8) | (register, 0x4000, 8), (const, 0x1c4, 4) | inferred |
| 214 | 0x7699f0 | (stack, 0xfffffffffffffe58, 4) = indirect((unique, 0x48f00, 4), (const, 0x1c4, 4)) | (stack, 0xfffffffffffffe58, 4) | (unique, 0x48f00, 4), (const, 0x1c4, 4) | inferred |
| 215 | 0x7699f0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1c4, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1c4, 4) | inferred |
| 216 | 0x7699f0 | (unique, 0x100003d5, 8) = copy((unique, 0x100003fd, 8)) | (unique, 0x100003d5, 8) | (unique, 0x100003fd, 8) | inferred |
| 217 | 0x7699f0 | (unique, 0x100003fd, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100003fd, 8) | (unique, 0x23700, 8) | inferred |
| 218 | 0x7699f0 | (unique, 0x10000405, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000405, 8) | (register, 0x4000, 8) | inferred |
| 219 | 0x7699f0 | (unique, 0x1000040d, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000040d, 8) | (unique, 0x23700, 8) | inferred |
| 220 | 0x7699f4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe48, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe48, 8) | inferred |
| 221 | 0x7699fc | (ram, 0x768dec, 8)((unique, 0x10000415, 8), (register, 0x4008, 8)) |  | (ram, 0x768dec, 8), (unique, 0x10000415, 8), (register, 0x4008, 8) | inferred |
| 222 | 0x7699fc | (stack, 0xfffffffffffffe48, 8) = indirect((stack, 0xfffffffffffffe48, 8), (const, 0x1ce, 4)) | (stack, 0xfffffffffffffe48, 8) | (stack, 0xfffffffffffffe48, 8), (const, 0x1ce, 4) | inferred |
| 223 | 0x7699fc | (stack, 0xfffffffffffffe50, 8) = indirect((stack, 0xfffffffffffffe50, 8), (const, 0x1ce, 4)) | (stack, 0xfffffffffffffe50, 8) | (stack, 0xfffffffffffffe50, 8), (const, 0x1ce, 4) | inferred |
| 224 | 0x7699fc | (stack, 0xfffffffffffffe58, 4) = indirect((stack, 0xfffffffffffffe58, 4), (const, 0x1ce, 4)) | (stack, 0xfffffffffffffe58, 4) | (stack, 0xfffffffffffffe58, 4), (const, 0x1ce, 4) | inferred |
| 225 | 0x7699fc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1ce, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1ce, 4) | inferred |
| 226 | 0x7699fc | (unique, 0x10000415, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000415, 8) | (unique, 0x23700, 8) | inferred |
| 227 | 0x769a08 | (unique, 0x31600, 1) = int_notequal((unique, 0x1000041d, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x1000041d, 8), (const, 0x0, 8) | inferred |
| 228 | 0x769a08 | if ((unique, 0x31600, 1)) goto (ram, 0x769a14, 1) |  | (ram, 0x769a14, 1), (unique, 0x31600, 1) | inferred |
| 229 | 0x769a08 | (unique, 0x1000041d, 8) = cast((stack, 0xfffffffffffffe50, 8)) | (unique, 0x1000041d, 8) | (stack, 0xfffffffffffffe50, 8) | inferred |
| 230 | 0x769a10 | (ram, 0x32e120, 8)((unique, 0x1000042d, 8), (unique, 0x10000435, 8)) |  | (ram, 0x32e120, 8), (unique, 0x1000042d, 8), (unique, 0x10000435, 8) | inferred |
| 231 | 0x769a10 | (stack, 0xfffffffffffffe48, 8) = indirect((unique, 0x100003dd, 8), (const, 0x1d7, 4)) | (stack, 0xfffffffffffffe48, 8) | (unique, 0x100003dd, 8), (const, 0x1d7, 4) | inferred |
| 232 | 0x769a10 | (stack, 0xfffffffffffffe50, 8) = indirect((stack, 0xfffffffffffffe50, 8), (const, 0x1d7, 4)) | (stack, 0xfffffffffffffe50, 8) | (stack, 0xfffffffffffffe50, 8), (const, 0x1d7, 4) | inferred |
| 233 | 0x769a10 | (stack, 0xfffffffffffffe58, 4) = indirect((stack, 0xfffffffffffffe58, 4), (const, 0x1d7, 4)) | (stack, 0xfffffffffffffe58, 4) | (stack, 0xfffffffffffffe58, 4), (const, 0x1d7, 4) | inferred |
| 234 | 0x769a10 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1d7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1d7, 4) | inferred |
| 235 | 0x769a10 | (unique, 0x100003dd, 8) = copy((unique, 0x10000425, 8)) | (unique, 0x100003dd, 8) | (unique, 0x10000425, 8) | inferred |
| 236 | 0x769a10 | (unique, 0x10000425, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000425, 8) | (unique, 0x23700, 8) | inferred |
| 237 | 0x769a10 | (unique, 0x1000042d, 8) = cast((stack, 0xfffffffffffffe50, 8)) | (unique, 0x1000042d, 8) | (stack, 0xfffffffffffffe50, 8) | inferred |
| 238 | 0x769a10 | (unique, 0x10000435, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000435, 8) | (unique, 0x23700, 8) | inferred |
| 239 | 0x769a14 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 240 | 0x769a30 | return  |  | (const, 0x0, 8) | inferred |
| 241 | 0x769a30 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -448 | local_1c0 | undefined8 | local | 0 | 0 | 0 |
| -440 | local_1b8 | undefined8 | local | 0 | 0 | 0 |
| -432 | local_1b0 | undefined8 | local | 0 | 0 | 0 |
| -424 | local_1a8 | undefined4 | local | 0 | 0 | 0 |
| -328 | local_148 | undefined4 | local | 0 | 0 | 0 |
| -320 | local_140 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x7697e0\n0x769814"]
    BB1["Block 1\n0x7699a8\n0x7699ac"]
    BB2["Block 2\n0x7699b0\n0x769a08"]
    BB3["Block 3\n0x769a0c\n0x769a10"]
    BB4["Block 4\n0x769818\n0x769850"]
    BB5["Block 5\n0x769854\n0x769864"]
    BB6["Block 6\n0x769868\n0x76986c"]
    BB7["Block 7\n0x769870\n0x7698a0"]
    BB8["Block 8\n0x7698a4\n0x7698b0"]
    BB9["Block 9\n0x7698b4\n0x7698c4"]
    BB10["Block 10\n0x7698c8\n0x7698cc"]
    BB11["Block 11\n0x7698d0\n0x7698fc"]
    BB12["Block 12\n0x769900\n0x7699a0"]
    BB13["Block 13\n0x769a14\n0x769a30"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB13
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB13
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB13
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB13
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7697e0 | 0x769814 | 0 | 2 |
| 1 | 0x7699a8 | 0x7699ac | 1 | 2 |
| 2 | 0x7699b0 | 0x769a08 | 1 | 2 |
| 3 | 0x769a0c | 0x769a10 | 1 | 1 |
| 4 | 0x769818 | 0x769850 | 1 | 2 |
| 5 | 0x769854 | 0x769864 | 1 | 2 |
| 6 | 0x769868 | 0x76986c | 1 | 1 |
| 7 | 0x769870 | 0x7698a0 | 3 | 2 |
| 8 | 0x7698a4 | 0x7698b0 | 1 | 1 |
| 9 | 0x7698b4 | 0x7698c4 | 2 | 2 |
| 10 | 0x7698c8 | 0x7698cc | 1 | 2 |
| 11 | 0x7698d0 | 0x7698fc | 1 | 1 |
| 12 | 0x769900 | 0x7699a0 | 3 | 2 |
| 13 | 0x769a14 | 0x769a30 | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 15 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x7697e0\n0x769817"]
    BB1["Block 1\n0x769818\n0x769853"]
    BB2["Block 2\n0x769854\n0x769867"]
    BB3["Block 3\n0x769868\n0x76986f"]
    BB4["Block 4\n0x769870\n0x7698a3"]
    BB5["Block 5\n0x7698a4\n0x7698b3"]
    BB6["Block 6\n0x7698b4\n0x7698c7"]
    BB7["Block 7\n0x7698c8\n0x7698cf"]
    BB8["Block 8\n0x7698d0\n0x7698ff"]
    BB9["Block 9\n0x769900\n0x7699a3"]
    BB10["Block 10\n0x7699a4\n0x7699a7"]
    BB11["Block 11\n0x7699a8\n0x7699af"]
    BB12["Block 12\n0x7699b0\n0x769a0b"]
    BB13["Block 13\n0x769a0c\n0x769a13"]
    BB14["Block 14\n0x769a14\n0x769a33"]
    BB0 -->|"CONDITIONAL JUMP"| BB11
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB14
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB6
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB14
    BB11 -->|"CONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7697e0 | 0x769817 | 14 |
| 1 | 0x769818 | 0x769853 | 15 |
| 2 | 0x769854 | 0x769867 | 5 |
| 3 | 0x769868 | 0x76986f | 2 |
| 4 | 0x769870 | 0x7698a3 | 13 |
| 5 | 0x7698a4 | 0x7698b3 | 4 |
| 6 | 0x7698b4 | 0x7698c7 | 5 |
| 7 | 0x7698c8 | 0x7698cf | 2 |
| 8 | 0x7698d0 | 0x7698ff | 12 |
| 9 | 0x769900 | 0x7699a3 | 41 |
| 10 | 0x7699a4 | 0x7699a7 | 1 |
| 11 | 0x7699a8 | 0x7699af | 2 |
| 12 | 0x7699b0 | 0x769a0b | 23 |
| 13 | 0x769a0c | 0x769a13 | 2 |
| 14 | 0x769a14 | 0x769a33 | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 0 | 4 |
| 4 | 5 |
| 5 | 6 |
| 4 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 9 | 12 |
| 0 | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pGroupIntelligence | CPedGroupIntelligence * |
| parameter | this | CTaskAllocatorPlayerCommandAttack * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329710, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000159, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| call_arg | callee: (ram, 0x32ab40, 8) |
| call_arg | callee: (ram, 0x31a9c0, 8) |
| call_arg | callee: (ram, 0x31a9c0, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x321460, 8) |
| call_arg | callee: (ram, 0x322610, 8) |
| call_arg | callee: (ram, 0x32bbd0, 8) |
| call_arg | callee: (ram, 0x32c5e0, 8) |
| call_arg | callee: (ram, 0x32ed90, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32f480, 8) |
| call_arg | callee: (ram, 0x319f60, 8) |
| call_arg | callee: (ram, 0x32fb60, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x328040, 8) |
| call_arg | callee: (ram, 0x319f60, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x322130, 8) |
| call_arg | callee: (ram, 0x319f60, 8) |
| call_arg | callee: (ram, 0x32fb10, 8) |
| call_arg | callee: (ram, 0x3274d0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000281, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| call_arg | callee: (ram, 0x768dec, 8) |

## Call Graph

```mermaid
flowchart LR
    AllocateTasks["AllocateTasks"]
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
    RemovePedsAttackingPedType_callee["RemovePedsAttackingPedType"]
    AllocateTasks -->|"call"| RemovePedsAttackingPedType_callee
    BuildListOfPedsOfPedType_callee["BuildListOfPedsOfPedType"]
    AllocateTasks -->|"call"| BuildListOfPedsOfPedType_callee
    DistributeDestinations_PedsToAttack_callee["DistributeDestinations_PedsToAttack"]
    AllocateTasks -->|"call"| DistributeDestinations_PedsToAttack_callee
    CTaskComplexSequence_callee["CTaskComplexSequence"]
    AllocateTasks -->|"call"| CTaskComplexSequence_callee
    operator_new_callee["operator_new"]
    AllocateTasks -->|"call"| operator_new_callee
    CTaskComplexLeaveCar_callee["CTaskComplexLeaveCar"]
    AllocateTasks -->|"call"| CTaskComplexLeaveCar_callee
    AddTask_callee["AddTask"]
    AllocateTasks -->|"call"| AddTask_callee
    ReturnTargetPedForPed_callee["ReturnTargetPedForPed"]
    AllocateTasks -->|"call"| ReturnTargetPedForPed_callee
    operator_new_callee["operator_new"]
    AllocateTasks -->|"call"| operator_new_callee
    CTaskComplexKillPedOnFoot_callee["CTaskComplexKillPedOnFoot"]
    AllocateTasks -->|"call"| CTaskComplexKillPedOnFoot_callee
    AddTask_callee["AddTask"]
    AllocateTasks -->|"call"| AddTask_callee
    operator_new_callee["operator_new"]
    AllocateTasks -->|"call"| operator_new_callee
    CTaskSimpleStandStill_callee["CTaskSimpleStandStill"]
    AllocateTasks -->|"call"| CTaskSimpleStandStill_callee
    AddTask_callee["AddTask"]
    AllocateTasks -->|"call"| AddTask_callee
    SetTask_callee["SetTask"]
    AllocateTasks -->|"call"| SetTask_callee
    _CTaskComplexSequence_callee["~CTaskComplexSequence"]
    AllocateTasks -->|"call"| _CTaskComplexSequence_callee
    RegisterReference_callee["RegisterReference"]
    AllocateTasks -->|"call"| RegisterReference_callee
    AllocateTasks_callee["AllocateTasks"]
    AllocateTasks -->|"call"| AllocateTasks_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    AllocateTasks -->|"call"| CleanUpOldReference_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Empty` | `CPedList` | `0x329710` | `0x76980c` | No | Yes | Empty |
| `BuildListFromGroup_NoLeader` | `CPedList` | `0x32ab40` | `0x769840` | No | Yes | BuildListFromGroup_NoLeader |
| `GetLeader` | `CPedGroupMembership` | `0x31a9c0` | `0x76984c` | No | Yes | GetLeader |
| `GetLeader` | `CPedGroupMembership` | `0x31a9c0` | `0x76985c` | No | Yes | GetLeader |
| `IsPlayer` | `CPed` | `0x328750` | `0x769860` | No | Yes | IsPlayer |
| `RemovePedsThatDontListenToPlayer` | `CPedList` | `0x321460` | `0x76986c` | No | Yes | RemovePedsThatDontListenToPlayer |
| `RemovePedsAttackingPedType` | `CPedList` | `0x322610` | `0x76987c` | No | Yes | RemovePedsAttackingPedType |
| `BuildListOfPedsOfPedType` | `CPedList` | `0x32bbd0` | `0x76988c` | No | Yes | BuildListOfPedsOfPedType |
| `DistributeDestinations_PedsToAttack` | `CFormation` | `0x32c5e0` | `0x769894` | No | Yes | DistributeDestinations_PedsToAttack |
| `CTaskComplexSequence` | `CTaskComplexSequence` | `0x32ed90` | `0x7698bc` | No | Yes | CTaskComplexSequence |
| `operator_new` | `CTask` | `0x32c460` | `0x7698d4` | No | Yes | operator_new |
| `CTaskComplexLeaveCar` | `CTaskComplexLeaveCar` | `0x32f480` | `0x7698f0` | No | Yes | CTaskComplexLeaveCar |
| `AddTask` | `CTaskComplexSequence` | `0x319f60` | `0x7698fc` | No | Yes | AddTask |
| `ReturnTargetPedForPed` | `CFormation` | `0x32fb60` | `0x769908` | No | Yes | ReturnTargetPedForPed |
| `operator_new` | `CTask` | `0x32c460` | `0x769910` | No | Yes | operator_new |
| `CTaskComplexKillPedOnFoot` | `CTaskComplexKillPedOnFoot` | `0x328040` | `0x769930` | No | Yes | CTaskComplexKillPedOnFoot |
| `AddTask` | `CTaskComplexSequence` | `0x319f60` | `0x76993c` | No | Yes | AddTask |
| `operator_new` | `CTask` | `0x32c460` | `0x769944` | No | Yes | operator_new |
| `CTaskSimpleStandStill` | `CTaskSimpleStandStill` | `0x322130` | `0x769960` | No | Yes | CTaskSimpleStandStill |
| `AddTask` | `CTaskComplexSequence` | `0x319f60` | `0x76996c` | No | Yes | AddTask |
| `SetTask` | `CPedGroupIntelligence` | `0x32fb10` | `0x769988` | No | Yes | SetTask |
| `~CTaskComplexSequence` | `CTaskComplexSequence` | `0x3274d0` | `0x769990` | No | Yes | ~CTaskComplexSequence |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x7699f0` | No | Yes | RegisterReference |
| `AllocateTasks` | `CTaskAllocatorKillOnFoot` | `0x768dec` | `0x7699fc` | No | No |  |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x769a10` | No | Yes | CleanUpOldReference |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8845d8` | — | — | INDIRECTION | No | Yes |
| `0x901ad8` | — | — | DATA | No | Yes |
| `0x93b968` | — | — | DATA | No | Yes |

## Class Context: `CTaskAllocatorPlayerCommandAttack`

```mermaid
classDiagram
    class CTaskAllocatorPlayerCommandAttack {
        CTaskAllocatorAttack super_CTaskAllocatorAttack
        Int32 m_PedTypeToAttack
        CTaskAllocatorPlayerCommandAttack()
        CTaskAllocatorPlayerCommandAttack()
        virtual AllocateTasks()
        virtual ProcessGroup()
        virtual ~CTaskAllocatorPlayerCommandAttack()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93b948`
