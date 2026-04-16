# Function: `AllocateDefaultTasks`

> **Qualified Name:** `CPedGroupDefaultTaskAllocatorChat::AllocateDefaultTasks`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6ac108` |
| **Signature** | `void AllocateDefaultTasks(CPedGroupDefaultTaskAllocatorChat * this, CPedGroup * pPedGroup, CPed * pPed)` |
| **Return Type** | `void` |
| **Namespace** | `CPedGroupDefaultTaskAllocatorChat` |
| **Class** | `CPedGroupDefaultTaskAllocatorChat` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 263 |
| **Body Range** | `0x6ac108` .. `0x6ac523` |

## Function Metadata

**Comment:**

PedGroup.cpp:539
DWARF DIE: db025b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void AllocateDefaultTasks(CPedGroupDefaultTaskAllocatorChat * this, CPedGroup * pPedGroup, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6ac108
 * Qualified namespace: CPedGroupDefaultTaskAllocatorChat
 * Class / struct (namespace): CPedGroupDefaultTaskAllocatorChat
 * Signature: void AllocateDefaultTasks(CPedGroupDefaultTaskAllocatorChat * this, CPedGroup * pPedGroup, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplexSequence @ 0x32ed90 | CTaskComplexSequence
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplexGoToPointAndStandStill @ 0x319aa0 | CTaskComplexGoToPointAndStandStill
 * CALLEE: AddTask @ 0x319f60 | CTaskComplexSequence
 * CALLEE: CTaskSimpleAchieveHeading @ 0x32de50 | CTaskSimpleAchieveHeading
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: CTaskSimpleStandStill @ 0x322130 | CTaskSimpleStandStill
 * CALLEE: CTaskSimpleRunTimedAnim @ 0x32d110 | CTaskSimpleRunTimedAnim
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: ~CTaskComplexSequence @ 0x3274d0 | CTaskComplexSequence
 * TYPE: CPedGroupDefaultTaskAllocatorChat * | CPedGroupDefaultTaskAllocatorChat
 * TYPE: int[8] | int[8
 * TYPE: ulong | ulong
 * TYPE: uint | uint
 * TYPE: int * | int
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: bool | bool
 * TYPE: CPed * | CPed
 * TYPE: CPedGroup * | CPedGroup
 * TYPE: CMatrix * | CMatrix
 * TYPE: CTaskSimpleRunTimedAnim * | CTaskSimpleRunTimedAnim
 * TYPE: CTaskComplexGoToPointAndStandStill * | CTaskComplexGoToPointAndStandStill
 * TYPE: CTaskSimpleAchieveHeading * | CTaskSimpleAchieveHeading
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CTaskSimpleRunTimedAnim": ignoring overlapping field "m_animGroup" */
/* PedGroup.cpp:539
   DWARF DIE: db025b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void AllocateDefaultTasks(CPedGroupDefaultTaskAllocatorChat * this,
   CPedGroup * pPedGroup, CPed * pPed) */

void __thiscall
CPedGroupDefaultTaskAllocatorChat::AllocateDefaultTasks
          (CPedGroupDefaultTaskAllocatorChat *this,CPedGroup *pPedGroup,CPed *pPed)

{
  bool bVar1;
  CSimpleTransform *vTarget;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  CTaskComplexGoToPointAndStandStill *this_00;
  CTaskSimpleAchieveHeading *this_01;
  CTaskSimpleRunTimedAnim *this_02;
  CPed *pCVar7;
  CMatrix *pCVar8;
  ulong uVar9;
  int *piVar10;
  ulong uVar11;
  ulong uVar12;
  uint uVar13;
  CTaskComplexSequence aCStack_430 [4];
  CTaskComplexSequence CStack_270;
  CTaskComplexSequence CStack_200;
  CTaskComplexSequence CStack_190;
  CTaskComplexSequence CStack_120;
  int local_b0 [8];
  
                    /* Unresolved local var: int[8] pedSlots@[DW_OP_fbreg: -160]
                       Unresolved local var: CTaskComplexSequence[0] tasks@[DW_OP_breg31(sp): +96]
                       Unresolved local var: CPedGroupMembership * membership@[???]
                       Unresolved local var: CPedGroupIntelligence * pGroupIntelligence@[???]
                       Unresolved local var: int iNoOfPeds@[???]
                       Unresolved local var: int i@[???] */
                    /* Begin: inline CPed * GetMember(CPedGroupMembership * this, int i) */
  bVar1 = (pPedGroup->m_membership).m_pMembers[0] == (CPed *)0x0;
  if (bVar1) {
    pCVar7 = (pPedGroup->m_membership).m_pMembers[1];
  }
  else {
    local_b0[0] = 0;
    pCVar7 = (pPedGroup->m_membership).m_pMembers[1];
  }
  uVar6 = (uint)!bVar1;
  if (pCVar7 != (CPed *)0x0) {
    local_b0[!bVar1] = 1;
    uVar6 = !bVar1 + 1;
  }
  if ((pPedGroup->m_membership).m_pMembers[2] != (CPed *)0x0) {
    local_b0[(int)uVar6] = 2;
    uVar6 = uVar6 + 1;
  }
  if ((pPedGroup->m_membership).m_pMembers[3] != (CPed *)0x0) {
    local_b0[(int)uVar6] = 3;
    uVar6 = uVar6 + 1;
  }
  if ((pPedGroup->m_membership).m_pMembers[4] != (CPed *)0x0) {
    local_b0[(int)uVar6] = 4;
    uVar6 = uVar6 + 1;
  }
  if ((pPedGroup->m_membership).m_pMembers[5] != (CPed *)0x0) {
    local_b0[(int)uVar6] = 5;
    uVar6 = uVar6 + 1;
  }
  if ((pPedGroup->m_membership).m_pMembers[6] != (CPed *)0x0) {
    local_b0[(int)uVar6] = 6;
    uVar6 = uVar6 + 1;
  }
  if ((pPedGroup->m_membership).m_pMembers[7] != (CPed *)0x0) {
    local_b0[(int)uVar6] = 7;
    uVar6 = uVar6 + 1;
  }
  CTaskComplexSequence::CTaskComplexSequence(aCStack_430);
  CTaskComplexSequence::CTaskComplexSequence(aCStack_430 + 1);
  CTaskComplexSequence::CTaskComplexSequence(aCStack_430 + 2);
  CTaskComplexSequence::CTaskComplexSequence(aCStack_430 + 3);
  CTaskComplexSequence::CTaskComplexSequence(&CStack_270);
  CTaskComplexSequence::CTaskComplexSequence(&CStack_200);
  CTaskComplexSequence::CTaskComplexSequence(&CStack_190);
  CTaskComplexSequence::CTaskComplexSequence(&CStack_120);
  if (uVar6 != 0) {
    uVar11 = (ulong)uVar6;
    piVar10 = local_b0;
    uVar12 = uVar11;
    do {
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: CPed * pMember@[???]
                       Unresolved local var: int iSlot@[???]
                       Begin: inline CPed * GetMember(CPedGroupMembership * this, int i) */
      iVar2 = *piVar10;
      pCVar7 = (pPedGroup->m_membership).m_pMembers[iVar2];
      this_00 = CTask::operator_new(0x38);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar8 = (pCVar7->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      vTarget = &(pCVar7->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
      if (pCVar8 != (CMatrix *)0x0) {
        vTarget = (CSimpleTransform *)&pCVar8->tx;
      }
      CTaskComplexGoToPointAndStandStill::CTaskComplexGoToPointAndStandStill
                (this_00,4,&vTarget->m_translate,0.5,2.0,false,false);
      CTaskComplexSequence::AddTask(aCStack_430 + iVar2,(CTask *)this_00);
      this_01 = CTask::operator_new(0x20);
      CTaskSimpleAchieveHeading::CTaskSimpleAchieveHeading
                (this_01,pCVar7->m_fCurrentHeading,0.5,0.2);
      CTaskComplexSequence::AddTask(aCStack_430 + iVar2,(CTask *)this_01);
      uVar12 = uVar12 - 1;
      aCStack_430[iVar2].m_iRepeatMode = 1;
      piVar10 = piVar10 + 1;
    } while (uVar12 != 0);
    if (uVar6 != 0) {
      uVar13 = 0;
      do {
                    /* Begin: lexical_block_2
                       Unresolved local var: int iTalker@[???]
                       Unresolved local var: int j@[???]
                       Unresolved local var: int iTime@[???]
                       Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
        uVar4 = rand();
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
        uVar5 = rand();
        uVar9 = (ulong)(uint)(int)((float)(uVar4 & 0xffff) * 1.5258789e-05 * (float)uVar6);
        iVar2 = (int)((float)(uVar5 & 0xffff) * 1.5258789e-05 * 3000.0) + 3000;
        piVar10 = local_b0;
        uVar12 = uVar11;
        do {
          iVar3 = *piVar10;
          if (uVar9 == 0) {
            this_02 = CTask::operator_new(0x40);
                    /* Begin: inline void CTaskSimpleChat(CTaskSimpleChat * this, int iDuration) */
            CTaskSimpleRunTimedAnim::CTaskSimpleRunTimedAnim
                      (this_02,ANIM_STD_PED,ANIM_STD_CHAT,4.0,-4.0,iVar2,0x1a0,"Chat",false);
            (this_02->super_CTaskSimpleAnim).super_CTaskSimple.super_CTask._vptr_CTask =
                 (_func_int **)&PTR__CTaskSimpleAnim_00931770;
          }
          else {
                    /* Begin: lexical_block_2_2
                       Unresolved local var: int iSlot@[???] */
            this_02 = CTask::operator_new(0x28);
            CTaskSimpleStandStill::CTaskSimpleStandStill
                      ((CTaskSimpleStandStill *)this_02,iVar2,false,false,8.0);
          }
          CTaskComplexSequence::AddTask(aCStack_430 + iVar3,(CTask *)this_02);
          piVar10 = piVar10 + 1;
          uVar12 = uVar12 - 1;
          uVar9 = uVar9 - 1;
        } while (uVar12 != 0);
        uVar13 = uVar13 + 1;
      } while (uVar13 != uVar6);
      if (uVar6 != 0) {
        piVar10 = local_b0;
        do {
          iVar2 = *piVar10;
                    /* Begin: lexical_block_3
                       Unresolved local var: int iSlot@[???] */
          if ((pPed == (CPed *)0x0) ||
             ((pPedGroup->m_intelligence).m_defaultPedTaskPairs[iVar2].m_pPed == pPed)) {
            uVar6 = (*aCStack_430[iVar2].super_CTaskComplex.super_CTask._vptr_CTask[2])();
            (pPedGroup->m_intelligence).m_defaultPedTaskPairs[iVar2].m_pTask = (CTask *)(ulong)uVar6
            ;
          }
          uVar11 = uVar11 - 1;
          piVar10 = piVar10 + 1;
        } while (uVar11 != 0);
      }
    }
  }
  CTaskComplexSequence::~CTaskComplexSequence(&CStack_120);
  CTaskComplexSequence::~CTaskComplexSequence(&CStack_190);
  CTaskComplexSequence::~CTaskComplexSequence(&CStack_200);
  CTaskComplexSequence::~CTaskComplexSequence(&CStack_270);
  CTaskComplexSequence::~CTaskComplexSequence(aCStack_430 + 3);
  CTaskComplexSequence::~CTaskComplexSequence(aCStack_430 + 2);
  CTaskComplexSequence::~CTaskComplexSequence(aCStack_430 + 1);
  CTaskComplexSequence::~CTaskComplexSequence(aCStack_430);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6ac138` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x6ac138` | **PTRSUB** | `(unique, 0x1000027a, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6ac138` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000027a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6ac140` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 4 | `0x6ac140` | **CBRANCH** | `` | `(ram, 0x6ac514, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x6ac148` | **COPY** | `(stack, 0xffffffffffffff50, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 6 | `0x6ac14c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x6ac14c` | **PTRSUB** | `(unique, 0x10000292, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6ac14c` | **PTRSUB** | `(unique, 0x100002a2, 8)` | `(unique, 0x10000292, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6ac14c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100002a2, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x6ac15c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x1, 4)` | Store value to memory address |
| 11 | `0x6ac15c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x100006c7, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x6ac15c` | **PTRSUB** | `(unique, 0x100002ca, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6ac15c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100002ca, 8), (unique, 0x100006ba, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x6ac160` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4098, 4), (const, 0x1, 4)` | Integer addition |
| 15 | `0x6ac160` | **INT_ZEXT** | `(register, 0x4098, 4)` | `(unique, 0x100006cb, 1)` | Zero-extend integer to a larger bit-width |
| 16 | `0x6ac164` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17 | `0x6ac164` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(unique, 0x100006c3, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x6ac164` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x100006c7, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x6ac164` | **PTRSUB** | `(unique, 0x100002e2, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6ac164` | **PTRSUB** | `(unique, 0x100002f2, 8)` | `(unique, 0x100002e2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6ac164` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100002f2, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x6ac168` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 23 | `0x6ac168` | **CBRANCH** | `` | `(ram, 0x6ac17c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 24 | `0x6ac174` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10000846, 4)` | Sign-extend integer to a larger bit-width |
| 25 | `0x6ac174` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x2, 4)` | Store value to memory address |
| 26 | `0x6ac174` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x6ac174` | **PTRSUB** | `(unique, 0x1000031a, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x6ac174` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000031a, 8), (unique, 0xb700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x6ac174` | **CAST** | `(unique, 0x10000846, 4)` | `(register, 0x4098, 4)` | Type cast without changing bit representation |
| 30 | `0x6ac178` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4098, 4), (const, 0x1, 4)` | Integer addition |
| 31 | `0x6ac17c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 32 | `0x6ac17c` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(register, 0x4098, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x6ac17c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x6ac17c` | **PTRSUB** | `(unique, 0x10000332, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x6ac17c` | **PTRSUB** | `(unique, 0x10000342, 8)` | `(unique, 0x10000332, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x6ac17c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000342, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x6ac180` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 38 | `0x6ac180` | **CBRANCH** | `` | `(ram, 0x6ac194, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 39 | `0x6ac18c` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x1000084a, 4)` | Sign-extend integer to a larger bit-width |
| 40 | `0x6ac18c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x3, 4)` | Store value to memory address |
| 41 | `0x6ac18c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x6ac18c` | **PTRSUB** | `(unique, 0x1000036a, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x6ac18c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000036a, 8), (unique, 0xb700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x6ac18c` | **CAST** | `(unique, 0x1000084a, 4)` | `(register, 0x4098, 4)` | Type cast without changing bit representation |
| 45 | `0x6ac190` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4098, 4), (const, 0x1, 4)` | Integer addition |
| 46 | `0x6ac194` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 47 | `0x6ac194` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(register, 0x4098, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x6ac194` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x6ac194` | **PTRSUB** | `(unique, 0x10000382, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x6ac194` | **PTRSUB** | `(unique, 0x10000392, 8)` | `(unique, 0x10000382, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x6ac194` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000392, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x6ac198` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 53 | `0x6ac198` | **CBRANCH** | `` | `(ram, 0x6ac1ac, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 54 | `0x6ac1a4` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x1000084e, 4)` | Sign-extend integer to a larger bit-width |
| 55 | `0x6ac1a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x4, 4)` | Store value to memory address |
| 56 | `0x6ac1a4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x6ac1a4` | **PTRSUB** | `(unique, 0x100003ba, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x6ac1a4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100003ba, 8), (unique, 0xb700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x6ac1a4` | **CAST** | `(unique, 0x1000084e, 4)` | `(register, 0x4098, 4)` | Type cast without changing bit representation |
| 60 | `0x6ac1a8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4098, 4), (const, 0x1, 4)` | Integer addition |
| 61 | `0x6ac1ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 62 | `0x6ac1ac` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(register, 0x4098, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x6ac1ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x6ac1ac` | **PTRSUB** | `(unique, 0x100003d2, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x6ac1ac` | **PTRSUB** | `(unique, 0x100003e2, 8)` | `(unique, 0x100003d2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x6ac1ac` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100003e2, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x6ac1b0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 68 | `0x6ac1b0` | **CBRANCH** | `` | `(ram, 0x6ac1c4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 69 | `0x6ac1bc` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10000852, 4)` | Sign-extend integer to a larger bit-width |
| 70 | `0x6ac1bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x5, 4)` | Store value to memory address |
| 71 | `0x6ac1bc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x6ac1bc` | **PTRSUB** | `(unique, 0x1000040a, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x6ac1bc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000040a, 8), (unique, 0xb700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x6ac1bc` | **CAST** | `(unique, 0x10000852, 4)` | `(register, 0x4098, 4)` | Type cast without changing bit representation |
| 75 | `0x6ac1c0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4098, 4), (const, 0x1, 4)` | Integer addition |
| 76 | `0x6ac1c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 77 | `0x6ac1c4` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(register, 0x4098, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x6ac1c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x6ac1c4` | **PTRSUB** | `(unique, 0x10000422, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x6ac1c4` | **PTRSUB** | `(unique, 0x10000432, 8)` | `(unique, 0x10000422, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x6ac1c4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000432, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 82 | `0x6ac1c8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 83 | `0x6ac1c8` | **CBRANCH** | `` | `(ram, 0x6ac1dc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 84 | `0x6ac1d4` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10000856, 4)` | Sign-extend integer to a larger bit-width |
| 85 | `0x6ac1d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x6, 4)` | Store value to memory address |
| 86 | `0x6ac1d4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x6ac1d4` | **PTRSUB** | `(unique, 0x1000045a, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x6ac1d4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000045a, 8), (unique, 0xb700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 89 | `0x6ac1d4` | **CAST** | `(unique, 0x10000856, 4)` | `(register, 0x4098, 4)` | Type cast without changing bit representation |
| 90 | `0x6ac1d8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4098, 4), (const, 0x1, 4)` | Integer addition |
| 91 | `0x6ac1dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 92 | `0x6ac1dc` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(register, 0x4098, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x6ac1dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x6ac1dc` | **PTRSUB** | `(unique, 0x10000472, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x6ac1dc` | **PTRSUB** | `(unique, 0x10000482, 8)` | `(unique, 0x10000472, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x6ac1dc` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000482, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 97 | `0x6ac1e0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 98 | `0x6ac1e0` | **CBRANCH** | `` | `(ram, 0x6ac1f4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 99 | `0x6ac1ec` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x1000085a, 4)` | Sign-extend integer to a larger bit-width |
| 100 | `0x6ac1ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x7, 4)` | Store value to memory address |
| 101 | `0x6ac1ec` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x6ac1ec` | **PTRSUB** | `(unique, 0x100004aa, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x6ac1ec` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100004aa, 8), (unique, 0xb700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 104 | `0x6ac1ec` | **CAST** | `(unique, 0x1000085a, 4)` | `(register, 0x4098, 4)` | Type cast without changing bit representation |
| 105 | `0x6ac1f0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4098, 4), (const, 0x1, 4)` | Integer addition |
| 106 | `0x6ac1f4` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(register, 0x4098, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x6ac1f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x6ac1f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffbd0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x6ac1fc` | **CALL** | `` | `(ram, 0x32ed90, 8), (unique, 0x23700, 8)` | Direct function call |
| 110 | `0x6ac1fc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x6ac200` | **PTRSUB** | `(unique, 0x100006cd, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffbd0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x6ac200` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100006cd, 8), (const, 0x1, 8), (const, 0x70, 8)` | Pointer arithmetic with element-size scaling |
| 113 | `0x6ac208` | **CALL** | `` | `(ram, 0x32ed90, 8), (unique, 0x23700, 8)` | Direct function call |
| 114 | `0x6ac208` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x6ac20c` | **PTRSUB** | `(unique, 0x100006e5, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffbd0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x6ac20c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100006e5, 8), (const, 0x2, 8), (const, 0x70, 8)` | Pointer arithmetic with element-size scaling |
| 117 | `0x6ac214` | **CALL** | `` | `(ram, 0x32ed90, 8), (unique, 0x23700, 8)` | Direct function call |
| 118 | `0x6ac214` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x6ac218` | **PTRSUB** | `(unique, 0x100006fd, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffbd0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x6ac218` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100006fd, 8), (const, 0x3, 8), (const, 0x70, 8)` | Pointer arithmetic with element-size scaling |
| 121 | `0x6ac220` | **CALL** | `` | `(ram, 0x32ed90, 8), (unique, 0x23700, 8)` | Direct function call |
| 122 | `0x6ac220` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x6ac224` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd90, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x6ac22c` | **CALL** | `` | `(ram, 0x32ed90, 8), (unique, 0x23700, 8)` | Direct function call |
| 125 | `0x6ac22c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x6ac230` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe00, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x6ac238` | **CALL** | `` | `(ram, 0x32ed90, 8), (unique, 0x23700, 8)` | Direct function call |
| 128 | `0x6ac238` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x6ac23c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe70, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x6ac244` | **CALL** | `` | `(ram, 0x32ed90, 8), (unique, 0x23700, 8)` | Direct function call |
| 131 | `0x6ac244` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x6ac248` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffee0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x6ac250` | **CALL** | `` | `(ram, 0x32ed90, 8), (unique, 0x23700, 8)` | Direct function call |
| 134 | `0x6ac250` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x6ac258` | **INT_NOTEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x4098, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 136 | `0x6ac258` | **CBRANCH** | `` | `(ram, 0x6ac4a8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 137 | `0x6ac290` | **INT_ZEXT** | `(register, 0x40c8, 8)` | `(register, 0x4098, 4)` | Zero-extend integer to a larger bit-width |
| 138 | `0x6ac294` | **PTRSUB** | `(register, 0x4098, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x6ac2a0` | **COPY** | `(unique, 0x10000826, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 140 | `0x6ac2a0` | **COPY** | `(unique, 0x10000836, 8)` | `(register, 0x40c8, 8)` | Direct copy/assignment of a value |
| 141 | `0x6ac2a4` | **LOAD** | `(unique, 0x4cb00, 4)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 142 | `0x6ac2a4` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(unique, 0x10000826, 8), (unique, 0x1000082e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x6ac2a4` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(unique, 0x10000836, 8), (register, 0x40c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x6ac2a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x6ac2a4` | **PTRADD** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 146 | `0x6ac2a4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cb00, 4)` | Sign-extend integer to a larger bit-width |
| 147 | `0x6ac2a4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cb00, 4)` | Sign-extend integer to a larger bit-width |
| 148 | `0x6ac2a4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cb00, 4)` | Sign-extend integer to a larger bit-width |
| 149 | `0x6ac2b0` | **LOAD** | `(register, 0x40d0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 150 | `0x6ac2b0` | **PTRSUB** | `(unique, 0x1000052a, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x6ac2b0` | **PTRSUB** | `(unique, 0x10000542, 8)` | `(unique, 0x1000052a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x6ac2b0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000542, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 153 | `0x6ac2b8` | **PTRSUB** | `(unique, 0x10000562, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffbd0, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x6ac2b8` | **PTRADD** | `(register, 0x40a8, 8)` | `(unique, 0x10000562, 8), (register, 0x4040, 8), (const, 0x70, 8)` | Pointer arithmetic with element-size scaling |
| 155 | `0x6ac2bc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 156 | `0x6ac2bc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x6ac2c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 158 | `0x6ac2c0` | **PTRSUB** | `(unique, 0x1000071d, 8)` | `(register, 0x40d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x6ac2c0` | **PTRSUB** | `(unique, 0x1000072d, 8)` | `(unique, 0x1000071d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x6ac2c0` | **PTRSUB** | `(unique, 0x1000073d, 8)` | `(unique, 0x1000072d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x6ac2c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000073d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x6ac2c4` | **PTRSUB** | `(unique, 0x10000755, 8)` | `(register, 0x40d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x6ac2c4` | **PTRSUB** | `(unique, 0x10000765, 8)` | `(unique, 0x10000755, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x6ac2c4` | **PTRSUB** | `(unique, 0x10000775, 8)` | `(unique, 0x10000765, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x6ac2c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000775, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x6ac2d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x6ac2d4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 168 | `0x6ac2d8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 169 | `0x6ac2d8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000816, 8), (unique, 0x1000081e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x6ac2d8` | **COPY** | `(unique, 0x10000816, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 171 | `0x6ac2d8` | **COPY** | `(unique, 0x1000081e, 8)` | `(unique, 0x1000085e, 8)` | Direct copy/assignment of a value |
| 172 | `0x6ac2d8` | **CAST** | `(unique, 0x1000085e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 173 | `0x6ac2ec` | **CALL** | `` | `(ram, 0x319aa0, 8), (register, 0x4000, 8), (const, 0x4, 4), (unique, ...` | Direct function call |
| 174 | `0x6ac2ec` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x6ac2ec` | **PTRSUB** | `(unique, 0x10000866, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 176 | `0x6ac2f8` | **CALL** | `` | `(ram, 0x319f60, 8), (register, 0x40a8, 8), (unique, 0x1000086e, 8)` | Direct function call |
| 177 | `0x6ac2f8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x6ac2f8` | **CAST** | `(unique, 0x1000086e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 179 | `0x6ac300` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x20, 8)` | Direct function call |
| 180 | `0x6ac300` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x6ac304` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 182 | `0x6ac304` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40d0, 8), (const, 0x6c4, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x6ac314` | **CALL** | `` | `(ram, 0x32de50, 8), (register, 0x4000, 8), (register, 0x5000, 4), (co...` | Direct function call |
| 184 | `0x6ac314` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x6ac320` | **CALL** | `` | `(ram, 0x319f60, 8), (register, 0x40a8, 8), (unique, 0x10000876, 8)` | Direct function call |
| 186 | `0x6ac320` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x6ac320` | **CAST** | `(unique, 0x10000876, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 188 | `0x6ac324` | **INT_SUB** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (const, 0x1, 8)` | Integer subtraction |
| 189 | `0x6ac328` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4)` | Store value to memory address |
| 190 | `0x6ac328` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x6ac328` | **PTRSUB** | `(unique, 0x100007ad, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffbd0, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x6ac328` | **PTRADD** | `(unique, 0x100007bd, 8)` | `(unique, 0x100007ad, 8), (register, 0x4040, 8), (const, 0x70, 8)` | Pointer arithmetic with element-size scaling |
| 193 | `0x6ac328` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100007bd, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x6ac32c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40c8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 195 | `0x6ac32c` | **CBRANCH** | `` | `(ram, 0x6ac2a4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 196 | `0x6ac32c` | **COPY** | `(unique, 0x1000082e, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 197 | `0x6ac338` | **INT_NOTEQUAL** | `(unique, 0x2400, 1)` | `(register, 0x4098, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 198 | `0x6ac338` | **CBRANCH** | `` | `(ram, 0x6ac4a8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 199 | `0x6ac33c` | **INT2FLOAT** | `(register, 0x5160, 4)` | `(register, 0x4098, 4)` | P-code operation |
| 200 | `0x6ac35c` | **COPY** | `(register, 0x40d0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 201 | `0x6ac378` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 202 | `0x6ac378` | **MULTIEQUAL** | `(register, 0x40d0, 4)` | `(register, 0x40d0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 203 | `0x6ac378` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x6ac378` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 205 | `0x6ac380` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 206 | `0x6ac380` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x6ac384` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 208 | `0x6ac388` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 209 | `0x6ac38c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 210 | `0x6ac390` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 211 | `0x6ac394` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 212 | `0x6ac39c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 213 | `0x6ac3a0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x453b8000, 4)` | Floating-point multiplication |
| 214 | `0x6ac3a4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 215 | `0x6ac3a8` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 216 | `0x6ac3ac` | **TRUNC** | `(register, 0x4098, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 217 | `0x6ac3ac` | **INT_ZEXT** | `(register, 0x4098, 8)` | `(unique, 0x1000087e, 4)` | Zero-extend integer to a larger bit-width |
| 218 | `0x6ac3ac` | **CAST** | `(unique, 0x1000087e, 4)` | `(register, 0x4098, 4)` | Type cast without changing bit representation |
| 219 | `0x6ac3b0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0xbb8, 4)` | Integer addition |
| 220 | `0x6ac3b4` | **PTRSUB** | `(register, 0x40c8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x6ac3b4` | **COPY** | `(unique, 0x1000083e, 8)` | `(register, 0x40c8, 8)` | Direct copy/assignment of a value |
| 222 | `0x6ac3b8` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (register, 0x40c8, 8)` | Load value from memory address |
| 223 | `0x6ac3b8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 224 | `0x6ac3b8` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x6ac3b8` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 226 | `0x6ac3b8` | **MULTIEQUAL** | `(register, 0x40e0, 8)` | `(unique, 0x1000083e, 8), (register, 0x40e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x6ac3b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x6ac3c0` | **PTRSUB** | `(unique, 0x10000592, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffbd0, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x6ac3c0` | **PTRADD** | `(register, 0x40b0, 8)` | `(unique, 0x10000592, 8), (register, 0x4040, 8), (const, 0x70, 8)` | Pointer arithmetic with element-size scaling |
| 230 | `0x6ac3c4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 231 | `0x6ac3c4` | **CBRANCH** | `` | `(ram, 0x6ac3ec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 232 | `0x6ac3cc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 233 | `0x6ac3cc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x6ac3e4` | **CALL** | `` | `(ram, 0x322130, 8), (unique, 0x1000088a, 8), (unique, 0x22f00, 4), (c...` | Direct function call |
| 235 | `0x6ac3e4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x6ac3e4` | **CAST** | `(unique, 0x1000088a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 237 | `0x6ac3e8` | **BRANCH** | `` | `(ram, 0x6ac424, 1)` | Unconditional jump to target address |
| 238 | `0x6ac3f0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x40, 8)` | Direct function call |
| 239 | `0x6ac3f0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x6ac41c` | **CALL** | `` | `(ram, 0x32d110, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 241 | `0x6ac41c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x365, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x6ac41c` | **COPY** | `(unique, 0x1000026a, 8)` | `(const, 0x85f17e, 8)` | Direct copy/assignment of a value |
| 243 | `0x6ac420` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007f6, 8), (unique, 0x10000882, 8)` | Store value to memory address |
| 244 | `0x6ac420` | **PTRSUB** | `(unique, 0x10000272, 8)` | `(const, 0x0, 8), (const, 0x931770, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x6ac420` | **PTRSUB** | `(unique, 0x100005a2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x6ac420` | **PTRSUB** | `(unique, 0x100007d5, 8)` | `(unique, 0x100005a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x6ac420` | **PTRSUB** | `(unique, 0x100007e6, 8)` | `(unique, 0x100007d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x6ac420` | **PTRSUB** | `(unique, 0x100007f6, 8)` | `(unique, 0x100007e6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x6ac420` | **CAST** | `(unique, 0x10000882, 8)` | `(unique, 0x10000272, 8)` | Type cast without changing bit representation |
| 250 | `0x6ac424` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 251 | `0x6ac424` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 252 | `0x6ac42c` | **CALL** | `` | `(ram, 0x319f60, 8), (register, 0x40b0, 8), (unique, 0x10000892, 8)` | Direct function call |
| 253 | `0x6ac42c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x6ac42c` | **CAST** | `(unique, 0x10000892, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 255 | `0x6ac430` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40c8, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 256 | `0x6ac434` | **INT_SUB** | `(register, 0x40e0, 8)` | `(register, 0x40e0, 8), (const, 0x1, 8)` | Integer subtraction |
| 257 | `0x6ac438` | **INT_SUB** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (const, 0x1, 8)` | Integer subtraction |
| 258 | `0x6ac43c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40e0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 259 | `0x6ac43c` | **CBRANCH** | `` | `(ram, 0x6ac3b8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 260 | `0x6ac444` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40d0, 4), (const, 0x1, 4)` | Integer addition |
| 261 | `0x6ac448` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (register, 0x4098, 4)` | Integer inequality comparison (!=) |
| 262 | `0x6ac44c` | **CBRANCH** | `` | `(ram, 0x6ac378, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 263 | `0x6ac45c` | **INT_NOTEQUAL** | `(unique, 0x2400, 1)` | `(register, 0x4098, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 264 | `0x6ac45c` | **CBRANCH** | `` | `(ram, 0x6ac4a8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 265 | `0x6ac460` | **PTRSUB** | `(register, 0x4098, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x6ac46c` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 267 | `0x6ac46c` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 268 | `0x6ac46c` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (register, 0x40c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 269 | `0x6ac46c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 270 | `0x6ac46c` | **INT_SEXT** | `(register, 0x40b0, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 271 | `0x6ac46c` | **INT_SEXT** | `(register, 0x40b0, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 272 | `0x6ac46c` | **INT_SEXT** | `(register, 0x40b0, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 273 | `0x6ac470` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 274 | `0x6ac470` | **CBRANCH** | `` | `(ram, 0x6ac484, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 275 | `0x6ac478` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 276 | `0x6ac478` | **PTRSUB** | `(unique, 0x100005d2, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x6ac478` | **PTRSUB** | `(unique, 0x100005ea, 8)` | `(unique, 0x100005d2, 8), (const, 0x318, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x6ac478` | **PTRADD** | `(unique, 0x100005fa, 8)` | `(unique, 0x100005ea, 8), (register, 0x40b0, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 279 | `0x6ac478` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x6ac47c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4010, 8)` | Integer equality comparison (==) |
| 281 | `0x6ac480` | **CBRANCH** | `` | `(ram, 0x6ac49c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 282 | `0x6ac484` | **PTRSUB** | `(unique, 0x10000612, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffbd0, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x6ac484` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x10000612, 8), (register, 0x40b0, 8), (const, 0x70, 8)` | Pointer arithmetic with element-size scaling |
| 284 | `0x6ac488` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000806, 8)` | Load value from memory address |
| 285 | `0x6ac488` | **PTRSUB** | `(unique, 0x100007ee, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x6ac488` | **PTRSUB** | `(unique, 0x100007fe, 8)` | `(unique, 0x100007ee, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x6ac488` | **PTRSUB** | `(unique, 0x10000806, 8)` | `(unique, 0x100007fe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x6ac48c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 289 | `0x6ac48c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 290 | `0x6ac490` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 291 | `0x6ac490` | **INT_ZEXT** | `(unique, 0x1000089a, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 292 | `0x6ac490` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x6ac490` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000089a, 8)` | Type cast without changing bit representation |
| 294 | `0x6ac498` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 295 | `0x6ac498` | **PTRSUB** | `(unique, 0x10000632, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x6ac498` | **PTRSUB** | `(unique, 0x1000064a, 8)` | `(unique, 0x10000632, 8), (const, 0x318, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x6ac498` | **PTRADD** | `(unique, 0x1000065a, 8)` | `(unique, 0x1000064a, 8), (register, 0x40b0, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 298 | `0x6ac498` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000065a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x6ac49c` | **INT_SUB** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (const, 0x1, 8)` | Integer subtraction |
| 300 | `0x6ac49c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 301 | `0x6ac4a0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 302 | `0x6ac4a4` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40c8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 303 | `0x6ac4a4` | **CBRANCH** | `` | `(ram, 0x6ac46c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 304 | `0x6ac4a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 305 | `0x6ac4ac` | **CALL** | `` | `(ram, 0x3274d0, 8), (unique, 0x23700, 8)` | Direct function call |
| 306 | `0x6ac4ac` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x6ac4b4` | **CALL** | `` | `(ram, 0x3274d0, 8), (unique, 0x23700, 8)` | Direct function call |
| 308 | `0x6ac4b4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x6ac4bc` | **CALL** | `` | `(ram, 0x3274d0, 8), (unique, 0x23700, 8)` | Direct function call |
| 310 | `0x6ac4bc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x6ac4c4` | **CALL** | `` | `(ram, 0x3274d0, 8), (unique, 0x23700, 8)` | Direct function call |
| 312 | `0x6ac4c4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x6ac4cc` | **CALL** | `` | `(ram, 0x3274d0, 8), (unique, 0x23700, 8)` | Direct function call |
| 314 | `0x6ac4cc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x6ac4d4` | **CALL** | `` | `(ram, 0x3274d0, 8), (unique, 0x23700, 8)` | Direct function call |
| 316 | `0x6ac4d4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x6ac4dc` | **CALL** | `` | `(ram, 0x3274d0, 8), (unique, 0x23700, 8)` | Direct function call |
| 318 | `0x6ac4dc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x6ac4e0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffbd0, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x6ac4e4` | **CALL** | `` | `(ram, 0x3274d0, 8), (unique, 0x23700, 8)` | Direct function call |
| 321 | `0x6ac4e4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x6ac510` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 323 | `0x6ac518` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 324 | `0x6ac518` | **PTRSUB** | `(unique, 0x1000067a, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 325 | `0x6ac518` | **PTRSUB** | `(unique, 0x1000068a, 8)` | `(unique, 0x1000067a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x6ac518` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000068a, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 327 | `0x6ac51c` | **INT_NOTEQUAL** | `(unique, 0x100006c2, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 328 | `0x6ac51c` | **CBRANCH** | `` | `(ram, 0x6ac154, 1), (unique, 0x100006c2, 1)` | Conditional branch based on boolean condition |
| 329 | `0x6ac51c` | **INT_ZEXT** | `(unique, 0x100006ba, 8)` | `(unique, 0x100006cb, 1)` | Zero-extend integer to a larger bit-width |
| 330 | `0x6ac51c` | **INT_ZEXT** | `(unique, 0x100006c3, 4)` | `(unique, 0x100006cc, 1)` | Zero-extend integer to a larger bit-width |
| 331 | `0x6ac51c` | **MULTIEQUAL** | `(unique, 0x100006c7, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 332 | `0x6ac51c` | **BOOL_NEGATE** | `(unique, 0x100006cb, 1)` | `(unique, 0x31600, 1)` | Boolean NOT (logical negation) |
| 333 | `0x6ac51c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 334 | `0x6ac51c` | **BOOL_NEGATE** | `(unique, 0x100006cc, 1)` | `(unique, 0x31600, 1)` | Boolean NOT (logical negation) |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_ADD | Integer addition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INT_SUB | Integer subtraction |
| INT2FLOAT | P-code operation |
| INT_AND | Bitwise AND |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| BRANCH | Unconditional jump to target address |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |
| BOOL_NEGATE | Boolean NOT (logical negation) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| local_b0 | (unique, 0x100006c7, 4) | ? | — | 4056 | 5244 | 1188 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 5244 | 5244 | 0 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 66 | 5244 | 5178 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 4056 | 4081 | 25 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 4057 | 4081 | 24 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 4057 | 4080 | 23 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 4058 | 4080 | 22 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 4058 | 4079 | 21 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 4059 | 4079 | 20 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 4059 | 4078 | 19 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 4060 | 4078 | 18 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 4060 | 4077 | 17 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 4061 | 4077 | 16 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 4061 | 4076 | 15 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 4062 | 4076 | 14 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 4062 | 4075 | 13 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 4026 | 4075 | 49 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 4026 | 4027 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 4027 | 4028 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 4028 | 4029 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 4029 | 4030 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 4030 | 4031 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 4031 | 4032 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 4032 | 4033 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 4033 | 4074 | 41 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 4034 | 4074 | 40 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 4034 | 4035 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 4035 | 4036 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 4036 | 4037 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 4037 | 4038 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 4038 | 4039 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 4039 | 4063 | 24 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 4063 | 4074 | 11 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 4040 | 4041 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 4040 | 4072 | 32 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 4041 | 4071 | 30 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 4042 | 4071 | 29 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 4044 | 4045 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 4045 | 4073 | 28 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 4042 | 4043 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 4043 | 4073 | 30 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 4046 | 4073 | 27 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 4046 | 4072 | 26 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 4047 | 4070 | 23 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 4047 | 4068 | 21 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 4068 | 4070 | 2 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 4048 | 4069 | 21 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 4048 | 4049 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 4049 | 4050 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 4050 | 4051 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 4051 | 4052 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 4052 | 4053 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 4053 | 4054 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 4054 | 4055 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 4055 | 4055 | 0 |
| uVar12 | (unique, 0x10000836, 8) | ? | — | 2058 | 5300 | 3242 |
| uVar12 | (unique, 0x1000083e, 8) | ? | — | 2069 | 5301 | 3232 |
| uVar12 | (register, 0x40c8, 8) | ? | — | 449 | 2058 | 1609 |
| uVar12 | (register, 0x40c8, 8) | ? | — | 449 | 2058 | 1609 |
| uVar12 | (register, 0x40e0, 8) | ? | — | 617 | 2069 | 1452 |
| uVar12 | (register, 0x40e0, 8) | ? | — | 617 | 2069 | 1452 |
| uVar13 | (unique, 0x22f00, 4) | ? | — | 627 | 3335 | 2708 |
| uVar13 | (register, 0x40d0, 4) | ? | — | 627 | 3335 | 2708 |
| uVar13 | (register, 0x40d0, 4) | ? | — | 3334 | 3335 | 1 |
| piVar10 | (unique, 0x23700, 8) | ? | — | 2056 | 5207 | 3151 |
| piVar10 | (unique, 0x23700, 8) | ? | — | 2024 | 5231 | 3207 |
| piVar10 | (unique, 0x10000826, 8) | ? | — | 2027 | 5298 | 3271 |
| piVar10 | (unique, 0x1000082e, 8) | ? | — | 2027 | 5299 | 3272 |
| piVar10 | (register, 0x4098, 8) | ? | — | 360 | 5188 | 4828 |
| piVar10 | (register, 0x4098, 8) | ? | — | 674 | 5231 | 4557 |
| piVar10 | (register, 0x4098, 8) | ? | — | 2024 | 5208 | 3184 |
| piVar10 | (register, 0x40c8, 8) | ? | — | 585 | 5207 | 4622 |
| piVar10 | (register, 0x40c8, 8) | ? | — | 2056 | 5202 | 3146 |
| uVar11 | (register, 0x40c8, 8) | ? | — | 718 | 2055 | 1337 |
| uVar11 | (register, 0x40c8, 8) | ? | — | 350 | 5301 | 4951 |
| uVar11 | (register, 0x40c8, 8) | ? | — | 718 | 2055 | 1337 |
| iVar3 | (unique, 0x4cd00, 4) | ? | — | 585 | 586 | 1 |
| uVar4 | (register, 0x4000, 4) | ? | — | 532 | 538 | 6 |
| vTarget | (unique, 0x3b500, 8) | ? | — | 1101 | 5309 | 4208 |
| vTarget | (unique, 0x10000816, 8) | ? | — | 1101 | 5296 | 4195 |
| vTarget | (unique, 0x1000081e, 8) | ? | — | 1101 | 5297 | 4196 |
| iVar2 | (unique, 0x22f00, 4) | ? | — | 579 | 869 | 290 |
| iVar2 | (unique, 0x4cb00, 4) | ? | — | 360 | 5292 | 4932 |
| iVar2 | (unique, 0x4cd00, 4) | ? | — | 674 | 5295 | 4621 |
| bVar1 | (unique, 0x31600, 1) | ? | — | 60 | 5247 | 5187 |
| pPed | (register, 0x4010, 8) | ? | — | 676 | 692 | 16 |
| pPedGroup | (register, 0x4008, 8) | ? | — | 5105 | 5233 | 128 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 380 | 5272 | 4892 |
| uVar9 | (register, 0x4098, 8) | ? | — | 589 | 2025 | 1436 |
| uVar9 | (register, 0x4098, 8) | ? | — | 2022 | 2025 | 3 |
| uVar9 | (register, 0x4098, 8) | ? | — | 618 | 2025 | 1407 |
| this_02 | (register, 0x4000, 8) | ? | — | 593 | 5314 | 4721 |
| this_02 | (register, 0x4000, 8) | ? | — | 843 | 5206 | 4363 |
| this_02 | (register, 0x40b8, 8) | ? | — | 2049 | 5315 | 3266 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 876 | 5246 | 4370 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 875 | 5246 | 4371 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 68 | 5246 | 5178 |
| pCVar7 | (register, 0x40d0, 8) | ? | — | 374 | 5273 | 4899 |
| this_00 | (register, 0x4000, 8) | ? | — | 378 | 5310 | 4932 |
| this_01 | (register, 0x4000, 8) | ? | — | 429 | 5311 | 4882 |
| uVar5 | (register, 0x4000, 4) | ? | — | 535 | 536 | 1 |
| uVar6 | (unique, 0x22f00, 4) | ? | — | 202 | 3302 | 3100 |
| uVar6 | (unique, 0x22f00, 4) | ? | — | 181 | 3392 | 3211 |
| uVar6 | (unique, 0x22f00, 4) | ? | — | 160 | 3396 | 3236 |
| uVar6 | (unique, 0x22f00, 4) | ? | — | 141 | 3399 | 3258 |
| uVar6 | (unique, 0x22f00, 4) | ? | — | 122 | 3402 | 3280 |
| uVar6 | (unique, 0x22f00, 4) | ? | — | 101 | 3405 | 3304 |
| uVar6 | (unique, 0x22f00, 4) | ? | — | 82 | 3409 | 3327 |
| uVar6 | (unique, 0x100006c3, 4) | ? | — | 3409 | 5243 | 1834 |
| uVar6 | (register, 0x4000, 4) | ? | — | 707 | 1529 | 822 |
| uVar6 | (register, 0x4098, 4) | ? | — | 310 | 3302 | 2992 |
| uVar6 | (register, 0x4098, 4) | ? | — | 202 | 5307 | 5105 |
| uVar6 | (register, 0x4098, 4) | ? | — | 181 | 5306 | 5125 |
| uVar6 | (register, 0x4098, 4) | ? | — | 160 | 5305 | 5145 |
| uVar6 | (register, 0x4098, 4) | ? | — | 141 | 5304 | 5163 |
| uVar6 | (register, 0x4098, 4) | ? | — | 122 | 5303 | 5181 |
| uVar6 | (register, 0x4098, 4) | ? | — | 101 | 5302 | 5201 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPedGroupDefaultTaskAllocatorChat * | 1 |
| pPed | CPed * | 1 |
| pPedGroup | CPedGroup * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_b0 | (unique, 0x100006c7, 4) | 0x6ac51c | INDIRECT@0x6ac15c, MULTIEQUAL@0x6ac164 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x6ac164 | INDIRECT@0x6ac174, MULTIEQUAL@0x6ac17c |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x6ac17c | INDIRECT@0x6ac18c, MULTIEQUAL@0x6ac194 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x6ac194 | INDIRECT@0x6ac1a4, MULTIEQUAL@0x6ac1ac |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x6ac1ac | INDIRECT@0x6ac1bc, MULTIEQUAL@0x6ac1c4 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x6ac1c4 | INDIRECT@0x6ac1d4, MULTIEQUAL@0x6ac1dc |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x6ac1dc | INDIRECT@0x6ac1ec, MULTIEQUAL@0x6ac1f4 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x6ac1f4 | INDIRECT@0x6ac1fc |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x6ac2a4 | INDIRECT@0x6ac2bc |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x6ac378 | INDIRECT@0x6ac378 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x6ac3b8 | INDIRECT@0x6ac3f0, INDIRECT@0x6ac3cc |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x6ac424 | INDIRECT@0x6ac42c |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x6ac46c | INDIRECT@0x6ac490, MULTIEQUAL@0x6ac49c |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x6ac49c | MULTIEQUAL@0x6ac46c, MULTIEQUAL@0x6ac4a8 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x6ac4a8 | INDIRECT@0x6ac4ac |
| uVar12 | (register, 0x40c8, 8) | 0x6ac2a4 | INT_SUB@0x6ac324 |
| uVar12 | (register, 0x40e0, 8) | 0x6ac3b8 | INT_SUB@0x6ac434 |
| uVar13 | (register, 0x40d0, 4) | 0x6ac378 | INT_ADD@0x6ac444 |
| piVar10 | (register, 0x4098, 8) | 0x6ac2a4 | PTRADD@0x6ac2a4, LOAD@0x6ac2a4 |
| piVar10 | (register, 0x4098, 8) | 0x6ac46c | LOAD@0x6ac46c, PTRADD@0x6ac4a0 |
| piVar10 | (register, 0x40c8, 8) | 0x6ac3b8 | LOAD@0x6ac3b8, PTRADD@0x6ac430 |
| uVar11 | (register, 0x40c8, 8) | 0x6ac46c | INT_SUB@0x6ac49c |
| vTarget | (unique, 0x3b500, 8) | 0x6ac2d8 | PTRSUB@0x6ac2ec |
| uVar9 | (register, 0x4098, 8) | 0x6ac3b8 | INT_EQUAL@0x6ac3c4, INT_SUB@0x6ac438 |
| this_02 | (register, 0x40b8, 8) | 0x6ac424 | CAST@0x6ac42c |
| pCVar7 | (register, 0x4040, 8) | 0x6ac51c | INT_NOTEQUAL@0x6ac51c |
| uVar6 | (register, 0x4098, 4) | 0x6ac1f4 | INT_NOTEQUAL@0x6ac258, INT_ZEXT@0x6ac290, INT_NOTEQUAL@0x6ac338, INT2FLOAT@0x6ac33c, IN... |
| uVar6 | (register, 0x4098, 4) | 0x6ac1dc | CAST@0x6ac1ec, INT_ADD@0x6ac1f0, MULTIEQUAL@0x6ac1f4 |
| uVar6 | (register, 0x4098, 4) | 0x6ac1c4 | CAST@0x6ac1d4, INT_ADD@0x6ac1d8, MULTIEQUAL@0x6ac1dc |
| uVar6 | (register, 0x4098, 4) | 0x6ac1ac | CAST@0x6ac1bc, INT_ADD@0x6ac1c0, MULTIEQUAL@0x6ac1c4 |
| uVar6 | (register, 0x4098, 4) | 0x6ac194 | CAST@0x6ac1a4, INT_ADD@0x6ac1a8, MULTIEQUAL@0x6ac1ac |
| uVar6 | (register, 0x4098, 4) | 0x6ac17c | CAST@0x6ac18c, INT_ADD@0x6ac190, MULTIEQUAL@0x6ac194 |
| uVar6 | (register, 0x4098, 4) | 0x6ac164 | CAST@0x6ac174, INT_ADD@0x6ac178, MULTIEQUAL@0x6ac17c |

### SSA Def-Use Graph

Nodes: 118 | Edges: 300

## Decompiler AST

Nodes: 708 | Edges: 707

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6ac108 | — |
| block_1 | BlockNode | B1 | 0x6ac514 | — |
| block_2 | BlockNode | B2 | 0x6ac144 | — |
| block_3 | BlockNode | B3 | 0x6ac51c | — |
| block_4 | BlockNode | B4 | 0x6ac154 | — |
| block_5 | BlockNode | B5 | 0x6ac164 | — |
| block_6 | BlockNode | B6 | 0x6ac16c | — |
| block_7 | BlockNode | B7 | 0x6ac17c | — |
| block_8 | BlockNode | B8 | 0x6ac184 | — |
| block_9 | BlockNode | B9 | 0x6ac194 | — |
| block_10 | BlockNode | B10 | 0x6ac19c | — |
| block_11 | BlockNode | B11 | 0x6ac1ac | — |
| block_12 | BlockNode | B12 | 0x6ac1b4 | — |
| block_13 | BlockNode | B13 | 0x6ac1c4 | — |
| block_14 | BlockNode | B14 | 0x6ac1cc | — |
| block_15 | BlockNode | B15 | 0x6ac1dc | — |
| block_16 | BlockNode | B16 | 0x6ac1e4 | — |
| block_17 | BlockNode | B17 | 0x6ac1f4 | — |
| block_18 | BlockNode | B18 | 0x6ac25c | — |
| block_19 | BlockNode | B19 | 0x6ac2a4 | — |
| block_20 | BlockNode | B20 | 0x6ac2d8 | — |
| block_21 | BlockNode | B21 | 0x6ac2d8 | — |
| block_22 | BlockNode | B22 | 0x6ac330 | — |
| block_23 | BlockNode | B23 | 0x6ac33c | — |
| block_24 | BlockNode | B24 | 0x6ac378 | — |
| block_25 | BlockNode | B25 | 0x6ac3b8 | — |
| block_26 | BlockNode | B26 | 0x6ac3ec | — |
| block_27 | BlockNode | B27 | 0x6ac3c8 | — |
| block_28 | BlockNode | B28 | 0x6ac424 | — |
| block_29 | BlockNode | B29 | 0x6ac440 | — |
| block_30 | BlockNode | B30 | 0x6ac450 | — |
| block_31 | BlockNode | B31 | 0x6ac460 | — |
| block_32 | BlockNode | B32 | 0x6ac46c | — |
| block_33 | BlockNode | B33 | 0x6ac474 | — |
| block_34 | BlockNode | B34 | 0x6ac484 | — |
| block_35 | BlockNode | B35 | 0x6ac49c | — |
| block_36 | BlockNode | B36 | 0x6ac4a8 | — |
| stmt_0 | StmtNode | load | 0x6ac138 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6ac138 | 1 |
| expr_3 | ExprNode | (unique, 0x1000027a, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6ac138 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000027a, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6ac140 | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x6ac140 | 4 |
| expr_9 | ExprNode | None (ram, 0x6ac514, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x6ac148 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffff50, 4) (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | load | 0x6ac14c | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6ac14c | 7 |
| expr_15 | ExprNode | (unique, 0x10000292, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6ac14c | 8 |
| expr_17 | ExprNode | (unique, 0x100002a2, 8) (unique, 0x10000292, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6ac14c | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002a2, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | store | 0x6ac15c | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x1, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x6ac15c | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffff50, 4) (unique, 0x100006c7, 4), (const, 0x4e, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x6ac15c | 12 |
| expr_25 | ExprNode | (unique, 0x100002ca, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6ac15c | 13 |
| expr_27 | ExprNode | (unique, 0xe300, 8) (unique, 0x100002ca, 8), (unique, 0x100006ba, 8), (const,... | — | — |
| stmt_28 | StmtNode | assignment | 0x6ac160 | 14 |
| expr_29 | ExprNode | (unique, 0x22f00, 4) (register, 0x4098, 4), (const, 0x1, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x6ac160 | 15 |
| expr_31 | ExprNode | (register, 0x4098, 4) (unique, 0x100006cb, 1) | — | — |
| stmt_32 | StmtNode | load | 0x6ac164 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6ac164 | 17 |
| expr_35 | ExprNode | (register, 0x4098, 4) (unique, 0x100006c3, 4), (unique, 0x22f00, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x6ac164 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffff50, 4) (unique, 0x100006c7, 4), (stack, 0xfffffffffff... | — | — |
| stmt_38 | StmtNode | assignment | 0x6ac164 | 19 |
| expr_39 | ExprNode | (unique, 0x100002e2, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6ac164 | 20 |
| expr_41 | ExprNode | (unique, 0x100002f2, 8) (unique, 0x100002e2, 8), (const, 0x8, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6ac164 | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002f2, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6ac168 | 22 |
| expr_45 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x6ac168 | 23 |
| expr_47 | ExprNode | None (ram, 0x6ac17c, 1), (unique, 0x31600, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x6ac174 | 24 |
| expr_49 | ExprNode | (unique, 0xb700, 8) (unique, 0x10000846, 4) | — | — |
| stmt_50 | StmtNode | store | 0x6ac174 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x2, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x6ac174 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x61, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x6ac174 | 27 |
| expr_55 | ExprNode | (unique, 0x1000031a, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6ac174 | 28 |
| expr_57 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000031a, 8), (unique, 0xb700, 8), (const, 0x4... | — | — |
| stmt_58 | StmtNode | assignment | 0x6ac174 | 29 |
| expr_59 | ExprNode | (unique, 0x10000846, 4) (register, 0x4098, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x6ac178 | 30 |
| expr_61 | ExprNode | (unique, 0x22f00, 4) (register, 0x4098, 4), (const, 0x1, 4) | — | — |
| stmt_62 | StmtNode | load | 0x6ac17c | 31 |
| expr_63 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6ac17c | 32 |
| expr_65 | ExprNode | (register, 0x4098, 4) (register, 0x4098, 4), (unique, 0x22f00, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x6ac17c | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (stack, 0xffff... | — | — |
| stmt_68 | StmtNode | assignment | 0x6ac17c | 34 |
| expr_69 | ExprNode | (unique, 0x10000332, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6ac17c | 35 |
| expr_71 | ExprNode | (unique, 0x10000342, 8) (unique, 0x10000332, 8), (const, 0x8, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6ac17c | 36 |
| expr_73 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000342, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6ac180 | 37 |
| expr_75 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | branch | 0x6ac180 | 38 |
| expr_77 | ExprNode | None (ram, 0x6ac194, 1), (unique, 0x31600, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x6ac18c | 39 |
| expr_79 | ExprNode | (unique, 0xb700, 8) (unique, 0x1000084a, 4) | — | — |
| stmt_80 | StmtNode | store | 0x6ac18c | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x3, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x6ac18c | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x76, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x6ac18c | 42 |
| expr_85 | ExprNode | (unique, 0x1000036a, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6ac18c | 43 |
| expr_87 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000036a, 8), (unique, 0xb700, 8), (const, 0x4... | — | — |
| stmt_88 | StmtNode | assignment | 0x6ac18c | 44 |
| expr_89 | ExprNode | (unique, 0x1000084a, 4) (register, 0x4098, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x6ac190 | 45 |
| expr_91 | ExprNode | (unique, 0x22f00, 4) (register, 0x4098, 4), (const, 0x1, 4) | — | — |
| stmt_92 | StmtNode | load | 0x6ac194 | 46 |
| expr_93 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6ac194 | 47 |
| expr_95 | ExprNode | (register, 0x4098, 4) (register, 0x4098, 4), (unique, 0x22f00, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x6ac194 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (stack, 0xffff... | — | — |
| stmt_98 | StmtNode | assignment | 0x6ac194 | 49 |
| expr_99 | ExprNode | (unique, 0x10000382, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6ac194 | 50 |
| expr_101 | ExprNode | (unique, 0x10000392, 8) (unique, 0x10000382, 8), (const, 0x8, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6ac194 | 51 |
| expr_103 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000392, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6ac198 | 52 |
| expr_105 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | branch | 0x6ac198 | 53 |
| expr_107 | ExprNode | None (ram, 0x6ac1ac, 1), (unique, 0x31600, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x6ac1a4 | 54 |
| expr_109 | ExprNode | (unique, 0xb700, 8) (unique, 0x1000084e, 4) | — | — |
| stmt_110 | StmtNode | store | 0x6ac1a4 | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x4, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x6ac1a4 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x89, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x6ac1a4 | 57 |
| expr_115 | ExprNode | (unique, 0x100003ba, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6ac1a4 | 58 |
| expr_117 | ExprNode | (unique, 0xe300, 8) (unique, 0x100003ba, 8), (unique, 0xb700, 8), (const, 0x4... | — | — |
| stmt_118 | StmtNode | assignment | 0x6ac1a4 | 59 |
| expr_119 | ExprNode | (unique, 0x1000084e, 4) (register, 0x4098, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x6ac1a8 | 60 |
| expr_121 | ExprNode | (unique, 0x22f00, 4) (register, 0x4098, 4), (const, 0x1, 4) | — | — |
| stmt_122 | StmtNode | load | 0x6ac1ac | 61 |
| expr_123 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6ac1ac | 62 |
| expr_125 | ExprNode | (register, 0x4098, 4) (register, 0x4098, 4), (unique, 0x22f00, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x6ac1ac | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (stack, 0xffff... | — | — |
| stmt_128 | StmtNode | assignment | 0x6ac1ac | 64 |
| expr_129 | ExprNode | (unique, 0x100003d2, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6ac1ac | 65 |
| expr_131 | ExprNode | (unique, 0x100003e2, 8) (unique, 0x100003d2, 8), (const, 0x8, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6ac1ac | 66 |
| expr_133 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003e2, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6ac1b0 | 67 |
| expr_135 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | branch | 0x6ac1b0 | 68 |
| expr_137 | ExprNode | None (ram, 0x6ac1c4, 1), (unique, 0x31600, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x6ac1bc | 69 |
| expr_139 | ExprNode | (unique, 0xb700, 8) (unique, 0x10000852, 4) | — | — |
| stmt_140 | StmtNode | store | 0x6ac1bc | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x5, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x6ac1bc | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x9c, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x6ac1bc | 72 |
| expr_145 | ExprNode | (unique, 0x1000040a, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x6ac1bc | 73 |
| expr_147 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000040a, 8), (unique, 0xb700, 8), (const, 0x4... | — | — |
| stmt_148 | StmtNode | assignment | 0x6ac1bc | 74 |
| expr_149 | ExprNode | (unique, 0x10000852, 4) (register, 0x4098, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x6ac1c0 | 75 |
| expr_151 | ExprNode | (unique, 0x22f00, 4) (register, 0x4098, 4), (const, 0x1, 4) | — | — |
| stmt_152 | StmtNode | load | 0x6ac1c4 | 76 |
| expr_153 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x6ac1c4 | 77 |
| expr_155 | ExprNode | (register, 0x4098, 4) (register, 0x4098, 4), (unique, 0x22f00, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x6ac1c4 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (stack, 0xffff... | — | — |
| stmt_158 | StmtNode | assignment | 0x6ac1c4 | 79 |
| expr_159 | ExprNode | (unique, 0x10000422, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x6ac1c4 | 80 |
| expr_161 | ExprNode | (unique, 0x10000432, 8) (unique, 0x10000422, 8), (const, 0x8, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x6ac1c4 | 81 |
| expr_163 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000432, 8), (const, 0x6, 8), (const, 0x8, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x6ac1c8 | 82 |
| expr_165 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | branch | 0x6ac1c8 | 83 |
| expr_167 | ExprNode | None (ram, 0x6ac1dc, 1), (unique, 0x31600, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x6ac1d4 | 84 |
| expr_169 | ExprNode | (unique, 0xb700, 8) (unique, 0x10000856, 4) | — | — |
| stmt_170 | StmtNode | store | 0x6ac1d4 | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x6, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x6ac1d4 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0xb1, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x6ac1d4 | 87 |
| expr_175 | ExprNode | (unique, 0x1000045a, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x6ac1d4 | 88 |
| expr_177 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000045a, 8), (unique, 0xb700, 8), (const, 0x4... | — | — |
| stmt_178 | StmtNode | assignment | 0x6ac1d4 | 89 |
| expr_179 | ExprNode | (unique, 0x10000856, 4) (register, 0x4098, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x6ac1d8 | 90 |
| expr_181 | ExprNode | (unique, 0x22f00, 4) (register, 0x4098, 4), (const, 0x1, 4) | — | — |
| stmt_182 | StmtNode | load | 0x6ac1dc | 91 |
| expr_183 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x6ac1dc | 92 |
| expr_185 | ExprNode | (register, 0x4098, 4) (register, 0x4098, 4), (unique, 0x22f00, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x6ac1dc | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (stack, 0xffff... | — | — |
| stmt_188 | StmtNode | assignment | 0x6ac1dc | 94 |
| expr_189 | ExprNode | (unique, 0x10000472, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x6ac1dc | 95 |
| expr_191 | ExprNode | (unique, 0x10000482, 8) (unique, 0x10000472, 8), (const, 0x8, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x6ac1dc | 96 |
| expr_193 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000482, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x6ac1e0 | 97 |
| expr_195 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | branch | 0x6ac1e0 | 98 |
| expr_197 | ExprNode | None (ram, 0x6ac1f4, 1), (unique, 0x31600, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x6ac1ec | 99 |
| expr_199 | ExprNode | (unique, 0xb700, 8) (unique, 0x1000085a, 4) | — | — |
| stmt_200 | StmtNode | store | 0x6ac1ec | 100 |
| expr_201 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x7, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x6ac1ec | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0xc6, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x6ac1ec | 102 |
| expr_205 | ExprNode | (unique, 0x100004aa, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x6ac1ec | 103 |
| expr_207 | ExprNode | (unique, 0xe300, 8) (unique, 0x100004aa, 8), (unique, 0xb700, 8), (const, 0x4... | — | — |
| stmt_208 | StmtNode | assignment | 0x6ac1ec | 104 |
| expr_209 | ExprNode | (unique, 0x1000085a, 4) (register, 0x4098, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x6ac1f0 | 105 |
| expr_211 | ExprNode | (unique, 0x22f00, 4) (register, 0x4098, 4), (const, 0x1, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x6ac1f4 | 106 |
| expr_213 | ExprNode | (register, 0x4098, 4) (register, 0x4098, 4), (unique, 0x22f00, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x6ac1f4 | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (stack, 0xffff... | — | — |
| stmt_216 | StmtNode | assignment | 0x6ac1f4 | 108 |
| expr_217 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffbd0, 8) | — | — |
| stmt_218 | StmtNode | call | 0x6ac1fc | 109 |
| expr_219 | ExprNode | None (ram, 0x32ed90, 8), (unique, 0x23700, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x6ac1fc | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0xdd, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x6ac200 | 111 |
| expr_223 | ExprNode | (unique, 0x100006cd, 8) (register, 0x8, 8), (const, 0xfffffffffffffbd0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x6ac200 | 112 |
| expr_225 | ExprNode | (unique, 0x23700, 8) (unique, 0x100006cd, 8), (const, 0x1, 8), (const, 0x70, 8) | — | — |
| stmt_226 | StmtNode | call | 0x6ac208 | 113 |
| expr_227 | ExprNode | None (ram, 0x32ed90, 8), (unique, 0x23700, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x6ac208 | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0xe8, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x6ac20c | 115 |
| expr_231 | ExprNode | (unique, 0x100006e5, 8) (register, 0x8, 8), (const, 0xfffffffffffffbd0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x6ac20c | 116 |
| expr_233 | ExprNode | (unique, 0x23700, 8) (unique, 0x100006e5, 8), (const, 0x2, 8), (const, 0x70, 8) | — | — |
| stmt_234 | StmtNode | call | 0x6ac214 | 117 |
| expr_235 | ExprNode | None (ram, 0x32ed90, 8), (unique, 0x23700, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x6ac214 | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0xf3, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x6ac218 | 119 |
| expr_239 | ExprNode | (unique, 0x100006fd, 8) (register, 0x8, 8), (const, 0xfffffffffffffbd0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x6ac218 | 120 |
| expr_241 | ExprNode | (unique, 0x23700, 8) (unique, 0x100006fd, 8), (const, 0x3, 8), (const, 0x70, 8) | — | — |
| stmt_242 | StmtNode | call | 0x6ac220 | 121 |
| expr_243 | ExprNode | None (ram, 0x32ed90, 8), (unique, 0x23700, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x6ac220 | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0xfe, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x6ac224 | 123 |
| expr_247 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffd90, 8) | — | — |
| stmt_248 | StmtNode | call | 0x6ac22c | 124 |
| expr_249 | ExprNode | None (ram, 0x32ed90, 8), (unique, 0x23700, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x6ac22c | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x109, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x6ac230 | 126 |
| expr_253 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe00, 8) | — | — |
| stmt_254 | StmtNode | call | 0x6ac238 | 127 |
| expr_255 | ExprNode | None (ram, 0x32ed90, 8), (unique, 0x23700, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x6ac238 | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x114, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x6ac23c | 129 |
| expr_259 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe70, 8) | — | — |
| stmt_260 | StmtNode | call | 0x6ac244 | 130 |
| expr_261 | ExprNode | None (ram, 0x32ed90, 8), (unique, 0x23700, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x6ac244 | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x11f, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x6ac248 | 132 |
| expr_265 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffee0, 8) | — | — |
| stmt_266 | StmtNode | call | 0x6ac250 | 133 |
| expr_267 | ExprNode | None (ram, 0x32ed90, 8), (unique, 0x23700, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x6ac250 | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x12a, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x6ac258 | 135 |
| expr_271 | ExprNode | (unique, 0x2b00, 1) (register, 0x4098, 4), (const, 0x0, 4) | — | — |
| stmt_272 | StmtNode | branch | 0x6ac258 | 136 |
| expr_273 | ExprNode | None (ram, 0x6ac4a8, 1), (unique, 0x2b00, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x6ac290 | 137 |
| expr_275 | ExprNode | (register, 0x40c8, 8) (register, 0x4098, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x6ac294 | 138 |
| expr_277 | ExprNode | (register, 0x4098, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x6ac2a0 | 139 |
| expr_279 | ExprNode | (unique, 0x10000826, 8) (register, 0x4098, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x6ac2a0 | 140 |
| expr_281 | ExprNode | (unique, 0x10000836, 8) (register, 0x40c8, 8) | — | — |
| stmt_282 | StmtNode | load | 0x6ac2a4 | 141 |
| expr_283 | ExprNode | (unique, 0x4cb00, 4) (const, 0x1b1, 4), (register, 0x4098, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x6ac2a4 | 142 |
| expr_285 | ExprNode | (register, 0x4098, 8) (unique, 0x10000826, 8), (unique, 0x1000082e, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x6ac2a4 | 143 |
| expr_287 | ExprNode | (register, 0x40c8, 8) (unique, 0x10000836, 8), (register, 0x40c8, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x6ac2a4 | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (stack, 0xffff... | — | — |
| stmt_290 | StmtNode | assignment | 0x6ac2a4 | 145 |
| expr_291 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x6ac2a4 | 146 |
| expr_293 | ExprNode | (register, 0x4040, 8) (unique, 0x4cb00, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x6ac2a4 | 147 |
| expr_295 | ExprNode | (register, 0x4040, 8) (unique, 0x4cb00, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x6ac2a4 | 148 |
| expr_297 | ExprNode | (register, 0x4040, 8) (unique, 0x4cb00, 4) | — | — |
| stmt_298 | StmtNode | load | 0x6ac2b0 | 149 |
| expr_299 | ExprNode | (register, 0x40d0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x6ac2b0 | 150 |
| expr_301 | ExprNode | (unique, 0x1000052a, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x6ac2b0 | 151 |
| expr_303 | ExprNode | (unique, 0x10000542, 8) (unique, 0x1000052a, 8), (const, 0x8, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x6ac2b0 | 152 |
| expr_305 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000542, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_306 | StmtNode | assignment | 0x6ac2b8 | 153 |
| expr_307 | ExprNode | (unique, 0x10000562, 8) (register, 0x8, 8), (const, 0xfffffffffffffbd0, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x6ac2b8 | 154 |
| expr_309 | ExprNode | (register, 0x40a8, 8) (unique, 0x10000562, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_310 | StmtNode | call | 0x6ac2bc | 155 |
| expr_311 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x38, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x6ac2bc | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x17a, 4) | — | — |
| stmt_314 | StmtNode | load | 0x6ac2c0 | 157 |
| expr_315 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x6ac2c0 | 158 |
| expr_317 | ExprNode | (unique, 0x1000071d, 8) (register, 0x40d0, 8), (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x6ac2c0 | 159 |
| expr_319 | ExprNode | (unique, 0x1000072d, 8) (unique, 0x1000071d, 8), (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x6ac2c0 | 160 |
| expr_321 | ExprNode | (unique, 0x1000073d, 8) (unique, 0x1000072d, 8), (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x6ac2c0 | 161 |
| expr_323 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000073d, 8), (const, 0x18, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x6ac2c4 | 162 |
| expr_325 | ExprNode | (unique, 0x10000755, 8) (register, 0x40d0, 8), (const, 0x0, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x6ac2c4 | 163 |
| expr_327 | ExprNode | (unique, 0x10000765, 8) (unique, 0x10000755, 8), (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x6ac2c4 | 164 |
| expr_329 | ExprNode | (unique, 0x10000775, 8) (unique, 0x10000765, 8), (const, 0x0, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x6ac2c4 | 165 |
| expr_331 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000775, 8), (const, 0x8, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x6ac2d0 | 166 |
| expr_333 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x6ac2d4 | 167 |
| expr_335 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_336 | StmtNode | branch | 0x6ac2d8 | 168 |
| expr_337 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_338 | StmtNode | assignment | 0x6ac2d8 | 169 |
| expr_339 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000816, 8), (unique, 0x1000081e, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x6ac2d8 | 170 |
| expr_341 | ExprNode | (unique, 0x10000816, 8) (unique, 0x23700, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x6ac2d8 | 171 |
| expr_343 | ExprNode | (unique, 0x1000081e, 8) (unique, 0x1000085e, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x6ac2d8 | 172 |
| expr_345 | ExprNode | (unique, 0x1000085e, 8) (unique, 0x23700, 8) | — | — |
| stmt_346 | StmtNode | call | 0x6ac2ec | 173 |
| expr_347 | ExprNode | None (ram, 0x319aa0, 8), (register, 0x4000, 8), (const, 0x4, 4), (unique, 0x1... | — | — |
| stmt_348 | StmtNode | assignment | 0x6ac2ec | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x1a6, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x6ac2ec | 175 |
| expr_351 | ExprNode | (unique, 0x10000866, 8) (unique, 0x3b500, 8), (const, 0x0, 4) | — | — |
| stmt_352 | StmtNode | call | 0x6ac2f8 | 176 |
| expr_353 | ExprNode | None (ram, 0x319f60, 8), (register, 0x40a8, 8), (unique, 0x1000086e, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x6ac2f8 | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x1aa, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x6ac2f8 | 178 |
| expr_357 | ExprNode | (unique, 0x1000086e, 8) (register, 0x4000, 8) | — | — |
| stmt_358 | StmtNode | call | 0x6ac300 | 179 |
| expr_359 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x20, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x6ac300 | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x1ad, 4) | — | — |
| stmt_362 | StmtNode | load | 0x6ac304 | 181 |
| expr_363 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x6ac304 | 182 |
| expr_365 | ExprNode | (unique, 0xc000, 8) (register, 0x40d0, 8), (const, 0x6c4, 8) | — | — |
| stmt_366 | StmtNode | call | 0x6ac314 | 183 |
| expr_367 | ExprNode | None (ram, 0x32de50, 8), (register, 0x4000, 8), (register, 0x5000, 4), (const... | — | — |
| stmt_368 | StmtNode | assignment | 0x6ac314 | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x1bc, 4) | — | — |
| stmt_370 | StmtNode | call | 0x6ac320 | 185 |
| expr_371 | ExprNode | None (ram, 0x319f60, 8), (register, 0x40a8, 8), (unique, 0x10000876, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x6ac320 | 186 |
| expr_373 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x1c0, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x6ac320 | 187 |
| expr_375 | ExprNode | (unique, 0x10000876, 8) (register, 0x4000, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x6ac324 | 188 |
| expr_377 | ExprNode | (register, 0x40c8, 8) (register, 0x40c8, 8), (const, 0x1, 8) | — | — |
| stmt_378 | StmtNode | store | 0x6ac328 | 189 |
| expr_379 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x6ac328 | 190 |
| expr_381 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x1c3, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x6ac328 | 191 |
| expr_383 | ExprNode | (unique, 0x100007ad, 8) (register, 0x8, 8), (const, 0xfffffffffffffbd0, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x6ac328 | 192 |
| expr_385 | ExprNode | (unique, 0x100007bd, 8) (unique, 0x100007ad, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_386 | StmtNode | assignment | 0x6ac328 | 193 |
| expr_387 | ExprNode | (unique, 0xc000, 8) (unique, 0x100007bd, 8), (const, 0x60, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x6ac32c | 194 |
| expr_389 | ExprNode | (unique, 0x31400, 1) (register, 0x40c8, 8), (const, 0x0, 8) | — | — |
| stmt_390 | StmtNode | branch | 0x6ac32c | 195 |
| expr_391 | ExprNode | None (ram, 0x6ac2a4, 1), (unique, 0x31400, 1) | — | — |
| stmt_392 | StmtNode | assignment | 0x6ac32c | 196 |
| expr_393 | ExprNode | (unique, 0x1000082e, 8) (register, 0x4098, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x6ac338 | 197 |
| expr_395 | ExprNode | (unique, 0x2400, 1) (register, 0x4098, 4), (const, 0x0, 4) | — | — |
| stmt_396 | StmtNode | branch | 0x6ac338 | 198 |
| expr_397 | ExprNode | None (ram, 0x6ac4a8, 1), (unique, 0x2400, 1) | — | — |
| stmt_398 | StmtNode | assignment | 0x6ac33c | 199 |
| expr_399 | ExprNode | (register, 0x5160, 4) (register, 0x4098, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x6ac35c | 200 |
| expr_401 | ExprNode | (register, 0x40d0, 4) (const, 0x0, 4) | — | — |
| stmt_402 | StmtNode | call | 0x6ac378 | 201 |
| expr_403 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x6ac378 | 202 |
| expr_405 | ExprNode | (register, 0x40d0, 4) (register, 0x40d0, 4), (unique, 0x22f00, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x6ac378 | 203 |
| expr_407 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x214, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x6ac378 | 204 |
| expr_409 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (stack, 0xffff... | — | — |
| stmt_410 | StmtNode | call | 0x6ac380 | 205 |
| expr_411 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x6ac380 | 206 |
| expr_413 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x217, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x6ac384 | 207 |
| expr_415 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x6ac388 | 208 |
| expr_417 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x6ac38c | 209 |
| expr_419 | ExprNode | (register, 0x5000, 4) (unique, 0x24300, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x6ac390 | 210 |
| expr_421 | ExprNode | (register, 0x5020, 4) (unique, 0x24300, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x6ac394 | 211 |
| expr_423 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x37800000, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x6ac39c | 212 |
| expr_425 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x37800000, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x6ac3a0 | 213 |
| expr_427 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x453b8000, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x6ac3a4 | 214 |
| expr_429 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5160, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x6ac3a8 | 215 |
| expr_431 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x6ac3ac | 216 |
| expr_433 | ExprNode | (register, 0x4098, 4) (register, 0x5020, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x6ac3ac | 217 |
| expr_435 | ExprNode | (register, 0x4098, 8) (unique, 0x1000087e, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x6ac3ac | 218 |
| expr_437 | ExprNode | (unique, 0x1000087e, 4) (register, 0x4098, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x6ac3b0 | 219 |
| expr_439 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0xbb8, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x6ac3b4 | 220 |
| expr_441 | ExprNode | (register, 0x40c8, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x6ac3b4 | 221 |
| expr_443 | ExprNode | (unique, 0x1000083e, 8) (register, 0x40c8, 8) | — | — |
| stmt_444 | StmtNode | load | 0x6ac3b8 | 222 |
| expr_445 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (register, 0x40c8, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x6ac3b8 | 223 |
| expr_447 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x6ac3b8 | 224 |
| expr_449 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (register, 0x4098, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x6ac3b8 | 225 |
| expr_451 | ExprNode | (register, 0x40c8, 8) (register, 0x40c8, 8), (unique, 0x23700, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x6ac3b8 | 226 |
| expr_453 | ExprNode | (register, 0x40e0, 8) (unique, 0x1000083e, 8), (register, 0x40e0, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x6ac3b8 | 227 |
| expr_455 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (stack, 0xffff... | — | — |
| stmt_456 | StmtNode | assignment | 0x6ac3c0 | 228 |
| expr_457 | ExprNode | (unique, 0x10000592, 8) (register, 0x8, 8), (const, 0xfffffffffffffbd0, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x6ac3c0 | 229 |
| expr_459 | ExprNode | (register, 0x40b0, 8) (unique, 0x10000592, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_460 | StmtNode | assignment | 0x6ac3c4 | 230 |
| expr_461 | ExprNode | (unique, 0x31600, 1) (register, 0x4098, 8), (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6ac138 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x6ac138 | (unique, 0x1000027a, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x1000027a, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 2 | 0x6ac138 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000027a, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000027a, 8), (const, 0x8, 8) | inferred |
| 3 | 0x6ac140 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 4 | 0x6ac140 | if ((unique, 0x31600, 1)) goto (ram, 0x6ac514, 1) |  | (ram, 0x6ac514, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x6ac148 | (stack, 0xffffffffffffff50, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff50, 4) | (const, 0x0, 4) | inferred |
| 6 | 0x6ac14c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x6ac14c | (unique, 0x10000292, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x10000292, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 8 | 0x6ac14c | (unique, 0x100002a2, 8) = ptrsub((unique, 0x10000292, 8), (const, 0x8, 8)) | (unique, 0x100002a2, 8) | (unique, 0x10000292, 8), (const, 0x8, 8) | inferred |
| 9 | 0x6ac14c | (unique, 0xc200, 8) = ptradd((unique, 0x100002a2, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100002a2, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 10 | 0x6ac15c | *((unique, 0xe300, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x1, 4) | exact |
| 11 | 0x6ac15c | (stack, 0xffffffffffffff50, 4) = indirect((unique, 0x100006c7, 4), (const, 0x4e, 4)) | (stack, 0xffffffffffffff50, 4) | (unique, 0x100006c7, 4), (const, 0x4e, 4) | inferred |
| 12 | 0x6ac15c | (unique, 0x100002ca, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x100002ca, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 13 | 0x6ac15c | (unique, 0xe300, 8) = ptradd((unique, 0x100002ca, 8), (unique, 0x100006ba, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x100002ca, 8), (unique, 0x100006ba, 8), (const, 0x4, 8) | inferred |
| 14 | 0x6ac160 | (unique, 0x22f00, 4) = (register, 0x4098, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4098, 4), (const, 0x1, 4) | exact |
| 15 | 0x6ac160 | (register, 0x4098, 4) = int_zext((unique, 0x100006cb, 1)) | (register, 0x4098, 4) | (unique, 0x100006cb, 1) | inferred |
| 16 | 0x6ac164 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 17 | 0x6ac164 | (register, 0x4098, 4) = phi((unique, 0x100006c3, 4), (unique, 0x22f00, 4)) | (register, 0x4098, 4) | (unique, 0x100006c3, 4), (unique, 0x22f00, 4) | inferred |
| 18 | 0x6ac164 | (stack, 0xffffffffffffff50, 4) = phi((unique, 0x100006c7, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (unique, 0x100006c7, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 19 | 0x6ac164 | (unique, 0x100002e2, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x100002e2, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 20 | 0x6ac164 | (unique, 0x100002f2, 8) = ptrsub((unique, 0x100002e2, 8), (const, 0x8, 8)) | (unique, 0x100002f2, 8) | (unique, 0x100002e2, 8), (const, 0x8, 8) | inferred |
| 21 | 0x6ac164 | (unique, 0xc200, 8) = ptradd((unique, 0x100002f2, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100002f2, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 22 | 0x6ac168 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 23 | 0x6ac168 | if ((unique, 0x31600, 1)) goto (ram, 0x6ac17c, 1) |  | (ram, 0x6ac17c, 1), (unique, 0x31600, 1) | inferred |
| 24 | 0x6ac174 | (unique, 0xb700, 8) = int_sext((unique, 0x10000846, 4)) | (unique, 0xb700, 8) | (unique, 0x10000846, 4) | inferred |
| 25 | 0x6ac174 | *((unique, 0xe300, 8)) = (const, 0x2, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x2, 4) | exact |
| 26 | 0x6ac174 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x61, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x61, 4) | inferred |
| 27 | 0x6ac174 | (unique, 0x1000031a, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x1000031a, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 28 | 0x6ac174 | (unique, 0xe300, 8) = ptradd((unique, 0x1000031a, 8), (unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x1000031a, 8), (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 29 | 0x6ac174 | (unique, 0x10000846, 4) = cast((register, 0x4098, 4)) | (unique, 0x10000846, 4) | (register, 0x4098, 4) | inferred |
| 30 | 0x6ac178 | (unique, 0x22f00, 4) = (register, 0x4098, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4098, 4), (const, 0x1, 4) | exact |
| 31 | 0x6ac17c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 32 | 0x6ac17c | (register, 0x4098, 4) = phi((register, 0x4098, 4), (unique, 0x22f00, 4)) | (register, 0x4098, 4) | (register, 0x4098, 4), (unique, 0x22f00, 4) | inferred |
| 33 | 0x6ac17c | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 34 | 0x6ac17c | (unique, 0x10000332, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x10000332, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 35 | 0x6ac17c | (unique, 0x10000342, 8) = ptrsub((unique, 0x10000332, 8), (const, 0x8, 8)) | (unique, 0x10000342, 8) | (unique, 0x10000332, 8), (const, 0x8, 8) | inferred |
| 36 | 0x6ac17c | (unique, 0xc200, 8) = ptradd((unique, 0x10000342, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000342, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 37 | 0x6ac180 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 38 | 0x6ac180 | if ((unique, 0x31600, 1)) goto (ram, 0x6ac194, 1) |  | (ram, 0x6ac194, 1), (unique, 0x31600, 1) | inferred |
| 39 | 0x6ac18c | (unique, 0xb700, 8) = int_sext((unique, 0x1000084a, 4)) | (unique, 0xb700, 8) | (unique, 0x1000084a, 4) | inferred |
| 40 | 0x6ac18c | *((unique, 0xe300, 8)) = (const, 0x3, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x3, 4) | exact |
| 41 | 0x6ac18c | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x76, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x76, 4) | inferred |
| 42 | 0x6ac18c | (unique, 0x1000036a, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x1000036a, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 43 | 0x6ac18c | (unique, 0xe300, 8) = ptradd((unique, 0x1000036a, 8), (unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x1000036a, 8), (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 44 | 0x6ac18c | (unique, 0x1000084a, 4) = cast((register, 0x4098, 4)) | (unique, 0x1000084a, 4) | (register, 0x4098, 4) | inferred |
| 45 | 0x6ac190 | (unique, 0x22f00, 4) = (register, 0x4098, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4098, 4), (const, 0x1, 4) | exact |
| 46 | 0x6ac194 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 47 | 0x6ac194 | (register, 0x4098, 4) = phi((register, 0x4098, 4), (unique, 0x22f00, 4)) | (register, 0x4098, 4) | (register, 0x4098, 4), (unique, 0x22f00, 4) | inferred |
| 48 | 0x6ac194 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 49 | 0x6ac194 | (unique, 0x10000382, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x10000382, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 50 | 0x6ac194 | (unique, 0x10000392, 8) = ptrsub((unique, 0x10000382, 8), (const, 0x8, 8)) | (unique, 0x10000392, 8) | (unique, 0x10000382, 8), (const, 0x8, 8) | inferred |
| 51 | 0x6ac194 | (unique, 0xc200, 8) = ptradd((unique, 0x10000392, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000392, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 52 | 0x6ac198 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 53 | 0x6ac198 | if ((unique, 0x31600, 1)) goto (ram, 0x6ac1ac, 1) |  | (ram, 0x6ac1ac, 1), (unique, 0x31600, 1) | inferred |
| 54 | 0x6ac1a4 | (unique, 0xb700, 8) = int_sext((unique, 0x1000084e, 4)) | (unique, 0xb700, 8) | (unique, 0x1000084e, 4) | inferred |
| 55 | 0x6ac1a4 | *((unique, 0xe300, 8)) = (const, 0x4, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x4, 4) | exact |
| 56 | 0x6ac1a4 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x89, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x89, 4) | inferred |
| 57 | 0x6ac1a4 | (unique, 0x100003ba, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x100003ba, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 58 | 0x6ac1a4 | (unique, 0xe300, 8) = ptradd((unique, 0x100003ba, 8), (unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x100003ba, 8), (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 59 | 0x6ac1a4 | (unique, 0x1000084e, 4) = cast((register, 0x4098, 4)) | (unique, 0x1000084e, 4) | (register, 0x4098, 4) | inferred |
| 60 | 0x6ac1a8 | (unique, 0x22f00, 4) = (register, 0x4098, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4098, 4), (const, 0x1, 4) | exact |
| 61 | 0x6ac1ac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 62 | 0x6ac1ac | (register, 0x4098, 4) = phi((register, 0x4098, 4), (unique, 0x22f00, 4)) | (register, 0x4098, 4) | (register, 0x4098, 4), (unique, 0x22f00, 4) | inferred |
| 63 | 0x6ac1ac | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 64 | 0x6ac1ac | (unique, 0x100003d2, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x100003d2, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 65 | 0x6ac1ac | (unique, 0x100003e2, 8) = ptrsub((unique, 0x100003d2, 8), (const, 0x8, 8)) | (unique, 0x100003e2, 8) | (unique, 0x100003d2, 8), (const, 0x8, 8) | inferred |
| 66 | 0x6ac1ac | (unique, 0xc200, 8) = ptradd((unique, 0x100003e2, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100003e2, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 67 | 0x6ac1b0 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 68 | 0x6ac1b0 | if ((unique, 0x31600, 1)) goto (ram, 0x6ac1c4, 1) |  | (ram, 0x6ac1c4, 1), (unique, 0x31600, 1) | inferred |
| 69 | 0x6ac1bc | (unique, 0xb700, 8) = int_sext((unique, 0x10000852, 4)) | (unique, 0xb700, 8) | (unique, 0x10000852, 4) | inferred |
| 70 | 0x6ac1bc | *((unique, 0xe300, 8)) = (const, 0x5, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x5, 4) | exact |
| 71 | 0x6ac1bc | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x9c, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x9c, 4) | inferred |
| 72 | 0x6ac1bc | (unique, 0x1000040a, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x1000040a, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 73 | 0x6ac1bc | (unique, 0xe300, 8) = ptradd((unique, 0x1000040a, 8), (unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x1000040a, 8), (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 74 | 0x6ac1bc | (unique, 0x10000852, 4) = cast((register, 0x4098, 4)) | (unique, 0x10000852, 4) | (register, 0x4098, 4) | inferred |
| 75 | 0x6ac1c0 | (unique, 0x22f00, 4) = (register, 0x4098, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4098, 4), (const, 0x1, 4) | exact |
| 76 | 0x6ac1c4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 77 | 0x6ac1c4 | (register, 0x4098, 4) = phi((register, 0x4098, 4), (unique, 0x22f00, 4)) | (register, 0x4098, 4) | (register, 0x4098, 4), (unique, 0x22f00, 4) | inferred |
| 78 | 0x6ac1c4 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 79 | 0x6ac1c4 | (unique, 0x10000422, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x10000422, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 80 | 0x6ac1c4 | (unique, 0x10000432, 8) = ptrsub((unique, 0x10000422, 8), (const, 0x8, 8)) | (unique, 0x10000432, 8) | (unique, 0x10000422, 8), (const, 0x8, 8) | inferred |
| 81 | 0x6ac1c4 | (unique, 0xc200, 8) = ptradd((unique, 0x10000432, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000432, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 82 | 0x6ac1c8 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 83 | 0x6ac1c8 | if ((unique, 0x31600, 1)) goto (ram, 0x6ac1dc, 1) |  | (ram, 0x6ac1dc, 1), (unique, 0x31600, 1) | inferred |
| 84 | 0x6ac1d4 | (unique, 0xb700, 8) = int_sext((unique, 0x10000856, 4)) | (unique, 0xb700, 8) | (unique, 0x10000856, 4) | inferred |
| 85 | 0x6ac1d4 | *((unique, 0xe300, 8)) = (const, 0x6, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x6, 4) | exact |
| 86 | 0x6ac1d4 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0xb1, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0xb1, 4) | inferred |
| 87 | 0x6ac1d4 | (unique, 0x1000045a, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x1000045a, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 88 | 0x6ac1d4 | (unique, 0xe300, 8) = ptradd((unique, 0x1000045a, 8), (unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x1000045a, 8), (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 89 | 0x6ac1d4 | (unique, 0x10000856, 4) = cast((register, 0x4098, 4)) | (unique, 0x10000856, 4) | (register, 0x4098, 4) | inferred |
| 90 | 0x6ac1d8 | (unique, 0x22f00, 4) = (register, 0x4098, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4098, 4), (const, 0x1, 4) | exact |
| 91 | 0x6ac1dc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 92 | 0x6ac1dc | (register, 0x4098, 4) = phi((register, 0x4098, 4), (unique, 0x22f00, 4)) | (register, 0x4098, 4) | (register, 0x4098, 4), (unique, 0x22f00, 4) | inferred |
| 93 | 0x6ac1dc | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 94 | 0x6ac1dc | (unique, 0x10000472, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x10000472, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 95 | 0x6ac1dc | (unique, 0x10000482, 8) = ptrsub((unique, 0x10000472, 8), (const, 0x8, 8)) | (unique, 0x10000482, 8) | (unique, 0x10000472, 8), (const, 0x8, 8) | inferred |
| 96 | 0x6ac1dc | (unique, 0xc200, 8) = ptradd((unique, 0x10000482, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000482, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 97 | 0x6ac1e0 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 98 | 0x6ac1e0 | if ((unique, 0x31600, 1)) goto (ram, 0x6ac1f4, 1) |  | (ram, 0x6ac1f4, 1), (unique, 0x31600, 1) | inferred |
| 99 | 0x6ac1ec | (unique, 0xb700, 8) = int_sext((unique, 0x1000085a, 4)) | (unique, 0xb700, 8) | (unique, 0x1000085a, 4) | inferred |
| 100 | 0x6ac1ec | *((unique, 0xe300, 8)) = (const, 0x7, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x7, 4) | exact |
| 101 | 0x6ac1ec | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0xc6, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0xc6, 4) | inferred |
| 102 | 0x6ac1ec | (unique, 0x100004aa, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x100004aa, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 103 | 0x6ac1ec | (unique, 0xe300, 8) = ptradd((unique, 0x100004aa, 8), (unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x100004aa, 8), (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 104 | 0x6ac1ec | (unique, 0x1000085a, 4) = cast((register, 0x4098, 4)) | (unique, 0x1000085a, 4) | (register, 0x4098, 4) | inferred |
| 105 | 0x6ac1f0 | (unique, 0x22f00, 4) = (register, 0x4098, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4098, 4), (const, 0x1, 4) | exact |
| 106 | 0x6ac1f4 | (register, 0x4098, 4) = phi((register, 0x4098, 4), (unique, 0x22f00, 4)) | (register, 0x4098, 4) | (register, 0x4098, 4), (unique, 0x22f00, 4) | inferred |
| 107 | 0x6ac1f4 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 108 | 0x6ac1f4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffbd0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffbd0, 8) | inferred |
| 109 | 0x6ac1fc | (ram, 0x32ed90, 8)((unique, 0x23700, 8)) |  | (ram, 0x32ed90, 8), (unique, 0x23700, 8) | inferred |
| 110 | 0x6ac1fc | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0xdd, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0xdd, 4) | inferred |
| 111 | 0x6ac200 | (unique, 0x100006cd, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffbd0, 8)) | (unique, 0x100006cd, 8) | (register, 0x8, 8), (const, 0xfffffffffffffbd0, 8) | inferred |
| 112 | 0x6ac200 | (unique, 0x23700, 8) = ptradd((unique, 0x100006cd, 8), (const, 0x1, 8), (const, 0x70, 8)) | (unique, 0x23700, 8) | (unique, 0x100006cd, 8), (const, 0x1, 8), (const, 0x70, 8) | inferred |
| 113 | 0x6ac208 | (ram, 0x32ed90, 8)((unique, 0x23700, 8)) |  | (ram, 0x32ed90, 8), (unique, 0x23700, 8) | inferred |
| 114 | 0x6ac208 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0xe8, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0xe8, 4) | inferred |
| 115 | 0x6ac20c | (unique, 0x100006e5, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffbd0, 8)) | (unique, 0x100006e5, 8) | (register, 0x8, 8), (const, 0xfffffffffffffbd0, 8) | inferred |
| 116 | 0x6ac20c | (unique, 0x23700, 8) = ptradd((unique, 0x100006e5, 8), (const, 0x2, 8), (const, 0x70, 8)) | (unique, 0x23700, 8) | (unique, 0x100006e5, 8), (const, 0x2, 8), (const, 0x70, 8) | inferred |
| 117 | 0x6ac214 | (ram, 0x32ed90, 8)((unique, 0x23700, 8)) |  | (ram, 0x32ed90, 8), (unique, 0x23700, 8) | inferred |
| 118 | 0x6ac214 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0xf3, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0xf3, 4) | inferred |
| 119 | 0x6ac218 | (unique, 0x100006fd, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffbd0, 8)) | (unique, 0x100006fd, 8) | (register, 0x8, 8), (const, 0xfffffffffffffbd0, 8) | inferred |
| 120 | 0x6ac218 | (unique, 0x23700, 8) = ptradd((unique, 0x100006fd, 8), (const, 0x3, 8), (const, 0x70, 8)) | (unique, 0x23700, 8) | (unique, 0x100006fd, 8), (const, 0x3, 8), (const, 0x70, 8) | inferred |
| 121 | 0x6ac220 | (ram, 0x32ed90, 8)((unique, 0x23700, 8)) |  | (ram, 0x32ed90, 8), (unique, 0x23700, 8) | inferred |
| 122 | 0x6ac220 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0xfe, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0xfe, 4) | inferred |
| 123 | 0x6ac224 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd90, 8) | inferred |
| 124 | 0x6ac22c | (ram, 0x32ed90, 8)((unique, 0x23700, 8)) |  | (ram, 0x32ed90, 8), (unique, 0x23700, 8) | inferred |
| 125 | 0x6ac22c | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x109, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x109, 4) | inferred |
| 126 | 0x6ac230 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe00, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe00, 8) | inferred |
| 127 | 0x6ac238 | (ram, 0x32ed90, 8)((unique, 0x23700, 8)) |  | (ram, 0x32ed90, 8), (unique, 0x23700, 8) | inferred |
| 128 | 0x6ac238 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x114, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x114, 4) | inferred |
| 129 | 0x6ac23c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe70, 8) | inferred |
| 130 | 0x6ac244 | (ram, 0x32ed90, 8)((unique, 0x23700, 8)) |  | (ram, 0x32ed90, 8), (unique, 0x23700, 8) | inferred |
| 131 | 0x6ac244 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x11f, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x11f, 4) | inferred |
| 132 | 0x6ac248 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffee0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffee0, 8) | inferred |
| 133 | 0x6ac250 | (ram, 0x32ed90, 8)((unique, 0x23700, 8)) |  | (ram, 0x32ed90, 8), (unique, 0x23700, 8) | inferred |
| 134 | 0x6ac250 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x12a, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x12a, 4) | inferred |
| 135 | 0x6ac258 | (unique, 0x2b00, 1) = int_notequal((register, 0x4098, 4), (const, 0x0, 4)) | (unique, 0x2b00, 1) | (register, 0x4098, 4), (const, 0x0, 4) | inferred |
| 136 | 0x6ac258 | if ((unique, 0x2b00, 1)) goto (ram, 0x6ac4a8, 1) |  | (ram, 0x6ac4a8, 1), (unique, 0x2b00, 1) | inferred |
| 137 | 0x6ac290 | (register, 0x40c8, 8) = int_zext((register, 0x4098, 4)) | (register, 0x40c8, 8) | (register, 0x4098, 4) | inferred |
| 138 | 0x6ac294 | (register, 0x4098, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (register, 0x4098, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 139 | 0x6ac2a0 | (unique, 0x10000826, 8) = copy((register, 0x4098, 8)) | (unique, 0x10000826, 8) | (register, 0x4098, 8) | inferred |
| 140 | 0x6ac2a0 | (unique, 0x10000836, 8) = copy((register, 0x40c8, 8)) | (unique, 0x10000836, 8) | (register, 0x40c8, 8) | inferred |
| 141 | 0x6ac2a4 | (unique, 0x4cb00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cb00, 4) | (const, 0x1b1, 4), (register, 0x4098, 8) | exact |
| 142 | 0x6ac2a4 | (register, 0x4098, 8) = phi((unique, 0x10000826, 8), (unique, 0x1000082e, 8)) | (register, 0x4098, 8) | (unique, 0x10000826, 8), (unique, 0x1000082e, 8) | inferred |
| 143 | 0x6ac2a4 | (register, 0x40c8, 8) = phi((unique, 0x10000836, 8), (register, 0x40c8, 8)) | (register, 0x40c8, 8) | (unique, 0x10000836, 8), (register, 0x40c8, 8) | inferred |
| 144 | 0x6ac2a4 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 145 | 0x6ac2a4 | (register, 0x4098, 8) = ptradd((register, 0x4098, 8), (const, 0x1, 8), (const, 0x4, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 146 | 0x6ac2a4 | (register, 0x4040, 8) = int_sext((unique, 0x4cb00, 4)) | (register, 0x4040, 8) | (unique, 0x4cb00, 4) | inferred |
| 147 | 0x6ac2a4 | (register, 0x4040, 8) = int_sext((unique, 0x4cb00, 4)) | (register, 0x4040, 8) | (unique, 0x4cb00, 4) | inferred |
| 148 | 0x6ac2a4 | (register, 0x4040, 8) = int_sext((unique, 0x4cb00, 4)) | (register, 0x4040, 8) | (unique, 0x4cb00, 4) | inferred |
| 149 | 0x6ac2b0 | (register, 0x40d0, 8) = *((const, 0x1b1, 4)) | (register, 0x40d0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 150 | 0x6ac2b0 | (unique, 0x1000052a, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x1000052a, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 151 | 0x6ac2b0 | (unique, 0x10000542, 8) = ptrsub((unique, 0x1000052a, 8), (const, 0x8, 8)) | (unique, 0x10000542, 8) | (unique, 0x1000052a, 8), (const, 0x8, 8) | inferred |
| 152 | 0x6ac2b0 | (unique, 0xc200, 8) = ptradd((unique, 0x10000542, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000542, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 153 | 0x6ac2b8 | (unique, 0x10000562, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffbd0, 8)) | (unique, 0x10000562, 8) | (register, 0x8, 8), (const, 0xfffffffffffffbd0, 8) | inferred |
| 154 | 0x6ac2b8 | (register, 0x40a8, 8) = ptradd((unique, 0x10000562, 8), (register, 0x4040, 8), (const, 0x70, 8)) | (register, 0x40a8, 8) | (unique, 0x10000562, 8), (register, 0x4040, 8), (const, 0x70, 8) | inferred |
| 155 | 0x6ac2bc | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 156 | 0x6ac2bc | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x17a, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x17a, 4) | inferred |
| 157 | 0x6ac2c0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 158 | 0x6ac2c0 | (unique, 0x1000071d, 8) = ptrsub((register, 0x40d0, 8), (const, 0x0, 8)) | (unique, 0x1000071d, 8) | (register, 0x40d0, 8), (const, 0x0, 8) | inferred |
| 159 | 0x6ac2c0 | (unique, 0x1000072d, 8) = ptrsub((unique, 0x1000071d, 8), (const, 0x0, 8)) | (unique, 0x1000072d, 8) | (unique, 0x1000071d, 8), (const, 0x0, 8) | inferred |
| 160 | 0x6ac2c0 | (unique, 0x1000073d, 8) = ptrsub((unique, 0x1000072d, 8), (const, 0x0, 8)) | (unique, 0x1000073d, 8) | (unique, 0x1000072d, 8), (const, 0x0, 8) | inferred |
| 161 | 0x6ac2c0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000073d, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000073d, 8), (const, 0x18, 8) | inferred |
| 162 | 0x6ac2c4 | (unique, 0x10000755, 8) = ptrsub((register, 0x40d0, 8), (const, 0x0, 8)) | (unique, 0x10000755, 8) | (register, 0x40d0, 8), (const, 0x0, 8) | inferred |
| 163 | 0x6ac2c4 | (unique, 0x10000765, 8) = ptrsub((unique, 0x10000755, 8), (const, 0x0, 8)) | (unique, 0x10000765, 8) | (unique, 0x10000755, 8), (const, 0x0, 8) | inferred |
| 164 | 0x6ac2c4 | (unique, 0x10000775, 8) = ptrsub((unique, 0x10000765, 8), (const, 0x0, 8)) | (unique, 0x10000775, 8) | (unique, 0x10000765, 8), (const, 0x0, 8) | inferred |
| 165 | 0x6ac2c4 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000775, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000775, 8), (const, 0x8, 8) | inferred |
| 166 | 0x6ac2d0 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 167 | 0x6ac2d4 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 168 | 0x6ac2d8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 169 | 0x6ac2d8 | (unique, 0x3b500, 8) = phi((unique, 0x10000816, 8), (unique, 0x1000081e, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000816, 8), (unique, 0x1000081e, 8) | inferred |
| 170 | 0x6ac2d8 | (unique, 0x10000816, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000816, 8) | (unique, 0x23700, 8) | inferred |
| 171 | 0x6ac2d8 | (unique, 0x1000081e, 8) = copy((unique, 0x1000085e, 8)) | (unique, 0x1000081e, 8) | (unique, 0x1000085e, 8) | inferred |
| 172 | 0x6ac2d8 | (unique, 0x1000085e, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000085e, 8) | (unique, 0x23700, 8) | inferred |
| 173 | 0x6ac2ec | (ram, 0x319aa0, 8)((register, 0x4000, 8), (const, 0x4, 4), (unique, 0x10000866, 8), (const, 0x3f000000, 4), (const, 0x40000000, 4), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x319aa0, 8), (register, 0x4000, 8), (const, 0x4, 4), (unique... | inferred |
| 174 | 0x6ac2ec | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x1a6, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x1a6, 4) | inferred |
| 175 | 0x6ac2ec | (unique, 0x10000866, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 4)) | (unique, 0x10000866, 8) | (unique, 0x3b500, 8), (const, 0x0, 4) | inferred |
| 176 | 0x6ac2f8 | (ram, 0x319f60, 8)((register, 0x40a8, 8), (unique, 0x1000086e, 8)) |  | (ram, 0x319f60, 8), (register, 0x40a8, 8), (unique, 0x1000086e, 8) | inferred |
| 177 | 0x6ac2f8 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x1aa, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x1aa, 4) | inferred |
| 178 | 0x6ac2f8 | (unique, 0x1000086e, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000086e, 8) | (register, 0x4000, 8) | inferred |
| 179 | 0x6ac300 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x20, 8) | inferred |
| 180 | 0x6ac300 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x1ad, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x1ad, 4) | inferred |
| 181 | 0x6ac304 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 182 | 0x6ac304 | (unique, 0xc000, 8) = ptrsub((register, 0x40d0, 8), (const, 0x6c4, 8)) | (unique, 0xc000, 8) | (register, 0x40d0, 8), (const, 0x6c4, 8) | inferred |
| 183 | 0x6ac314 | (ram, 0x32de50, 8)((register, 0x4000, 8), (register, 0x5000, 4), (const, 0x3f000000, 4), (const, 0x3e4ccccd, 4)) |  | (ram, 0x32de50, 8), (register, 0x4000, 8), (register, 0x5000, 4), (... | inferred |
| 184 | 0x6ac314 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x1bc, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x1bc, 4) | inferred |
| 185 | 0x6ac320 | (ram, 0x319f60, 8)((register, 0x40a8, 8), (unique, 0x10000876, 8)) |  | (ram, 0x319f60, 8), (register, 0x40a8, 8), (unique, 0x10000876, 8) | inferred |
| 186 | 0x6ac320 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x1c0, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x1c0, 4) | inferred |
| 187 | 0x6ac320 | (unique, 0x10000876, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000876, 8) | (register, 0x4000, 8) | inferred |
| 188 | 0x6ac324 | (register, 0x40c8, 8) = (register, 0x40c8, 8) - (const, 0x1, 8) | (register, 0x40c8, 8) | (register, 0x40c8, 8), (const, 0x1, 8) | exact |
| 189 | 0x6ac328 | *((unique, 0xc000, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | exact |
| 190 | 0x6ac328 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x1c3, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x1c3, 4) | inferred |
| 191 | 0x6ac328 | (unique, 0x100007ad, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffbd0, 8)) | (unique, 0x100007ad, 8) | (register, 0x8, 8), (const, 0xfffffffffffffbd0, 8) | inferred |
| 192 | 0x6ac328 | (unique, 0x100007bd, 8) = ptradd((unique, 0x100007ad, 8), (register, 0x4040, 8), (const, 0x70, 8)) | (unique, 0x100007bd, 8) | (unique, 0x100007ad, 8), (register, 0x4040, 8), (const, 0x70, 8) | inferred |
| 193 | 0x6ac328 | (unique, 0xc000, 8) = ptrsub((unique, 0x100007bd, 8), (const, 0x60, 8)) | (unique, 0xc000, 8) | (unique, 0x100007bd, 8), (const, 0x60, 8) | inferred |
| 194 | 0x6ac32c | (unique, 0x31400, 1) = int_notequal((register, 0x40c8, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40c8, 8), (const, 0x0, 8) | inferred |
| 195 | 0x6ac32c | if ((unique, 0x31400, 1)) goto (ram, 0x6ac2a4, 1) |  | (ram, 0x6ac2a4, 1), (unique, 0x31400, 1) | inferred |
| 196 | 0x6ac32c | (unique, 0x1000082e, 8) = copy((register, 0x4098, 8)) | (unique, 0x1000082e, 8) | (register, 0x4098, 8) | inferred |
| 197 | 0x6ac338 | (unique, 0x2400, 1) = int_notequal((register, 0x4098, 4), (const, 0x0, 4)) | (unique, 0x2400, 1) | (register, 0x4098, 4), (const, 0x0, 4) | inferred |
| 198 | 0x6ac338 | if ((unique, 0x2400, 1)) goto (ram, 0x6ac4a8, 1) |  | (ram, 0x6ac4a8, 1), (unique, 0x2400, 1) | inferred |
| 199 | 0x6ac33c | (register, 0x5160, 4) = int2float((register, 0x4098, 4)) | (register, 0x5160, 4) | (register, 0x4098, 4) | inferred |
| 200 | 0x6ac35c | (register, 0x40d0, 4) = copy((const, 0x0, 4)) | (register, 0x40d0, 4) | (const, 0x0, 4) | inferred |
| 201 | 0x6ac378 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 202 | 0x6ac378 | (register, 0x40d0, 4) = phi((register, 0x40d0, 4), (unique, 0x22f00, 4)) | (register, 0x40d0, 4) | (register, 0x40d0, 4), (unique, 0x22f00, 4) | inferred |
| 203 | 0x6ac378 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x214, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x214, 4) | inferred |
| 204 | 0x6ac378 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 205 | 0x6ac380 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 206 | 0x6ac380 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x217, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x217, 4) | inferred |
| 207 | 0x6ac384 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 208 | 0x6ac388 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 209 | 0x6ac38c | (register, 0x5000, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5000, 4) | (unique, 0x24300, 4) | inferred |
| 210 | 0x6ac390 | (register, 0x5020, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5020, 4) | (unique, 0x24300, 4) | inferred |
| 211 | 0x6ac394 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x37800000, 4) | inferred |
| 212 | 0x6ac39c | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x37800000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x37800000, 4) | inferred |
| 213 | 0x6ac3a0 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x453b8000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x453b8000, 4) | inferred |
| 214 | 0x6ac3a4 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5160, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5160, 4) | inferred |
| 215 | 0x6ac3a8 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 216 | 0x6ac3ac | (register, 0x4098, 4) = trunc((register, 0x5020, 4)) | (register, 0x4098, 4) | (register, 0x5020, 4) | inferred |
| 217 | 0x6ac3ac | (register, 0x4098, 8) = int_zext((unique, 0x1000087e, 4)) | (register, 0x4098, 8) | (unique, 0x1000087e, 4) | inferred |
| 218 | 0x6ac3ac | (unique, 0x1000087e, 4) = cast((register, 0x4098, 4)) | (unique, 0x1000087e, 4) | (register, 0x4098, 4) | inferred |
| 219 | 0x6ac3b0 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0xbb8, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0xbb8, 4) | exact |
| 220 | 0x6ac3b4 | (register, 0x40c8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (register, 0x40c8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 221 | 0x6ac3b4 | (unique, 0x1000083e, 8) = copy((register, 0x40c8, 8)) | (unique, 0x1000083e, 8) | (register, 0x40c8, 8) | inferred |
| 222 | 0x6ac3b8 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (register, 0x40c8, 8) | exact |
| 223 | 0x6ac3b8 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 224 | 0x6ac3b8 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (register, 0x4098, 8) | inferred |
| 225 | 0x6ac3b8 | (register, 0x40c8, 8) = phi((register, 0x40c8, 8), (unique, 0x23700, 8)) | (register, 0x40c8, 8) | (register, 0x40c8, 8), (unique, 0x23700, 8) | inferred |
| 226 | 0x6ac3b8 | (register, 0x40e0, 8) = phi((unique, 0x1000083e, 8), (register, 0x40e0, 8)) | (register, 0x40e0, 8) | (unique, 0x1000083e, 8), (register, 0x40e0, 8) | inferred |
| 227 | 0x6ac3b8 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 228 | 0x6ac3c0 | (unique, 0x10000592, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffbd0, 8)) | (unique, 0x10000592, 8) | (register, 0x8, 8), (const, 0xfffffffffffffbd0, 8) | inferred |
| 229 | 0x6ac3c0 | (register, 0x40b0, 8) = ptradd((unique, 0x10000592, 8), (register, 0x4040, 8), (const, 0x70, 8)) | (register, 0x40b0, 8) | (unique, 0x10000592, 8), (register, 0x4040, 8), (const, 0x70, 8) | inferred |
| 230 | 0x6ac3c4 | (unique, 0x31600, 1) = int_equal((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 231 | 0x6ac3c4 | if ((unique, 0x31600, 1)) goto (ram, 0x6ac3ec, 1) |  | (ram, 0x6ac3ec, 1), (unique, 0x31600, 1) | inferred |
| 232 | 0x6ac3cc | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x28, 8) | inferred |
| 233 | 0x6ac3cc | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x251, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x251, 4) | inferred |
| 234 | 0x6ac3e4 | (ram, 0x322130, 8)((unique, 0x1000088a, 8), (unique, 0x22f00, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x41000000, 4)) |  | (ram, 0x322130, 8), (unique, 0x1000088a, 8), (unique, 0x22f00, 4), ... | inferred |
| 235 | 0x6ac3e4 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x25c, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x25c, 4) | inferred |
| 236 | 0x6ac3e4 | (unique, 0x1000088a, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000088a, 8) | (register, 0x4000, 8) | inferred |
| 237 | 0x6ac3e8 | branch((ram, 0x6ac424, 1)) |  | (ram, 0x6ac424, 1) | inferred |
| 238 | 0x6ac3f0 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x40, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x40, 8) | inferred |
| 239 | 0x6ac3f0 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x34b, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x34b, 4) | inferred |
| 240 | 0x6ac41c | (ram, 0x32d110, 8)((register, 0x4000, 8), (const, 0x0, 4), (const, 0xc, 4), (const, 0x40800000, 4), (const, 0xc0800000, 4), (unique, 0x22f00, 4), (const, 0x1a0, 4), (unique, 0x1000026a, 8), (const, 0x0, 1)) |  | (ram, 0x32d110, 8), (register, 0x4000, 8), (const, 0x0, 4), (const,... | inferred |
| 241 | 0x6ac41c | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x365, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x365, 4) | inferred |
| 242 | 0x6ac41c | (unique, 0x1000026a, 8) = copy((const, 0x85f17e, 8)) | (unique, 0x1000026a, 8) | (const, 0x85f17e, 8) | inferred |
| 243 | 0x6ac420 | *((unique, 0x100007f6, 8)) = (unique, 0x10000882, 8) |  | (const, 0x1b1, 4), (unique, 0x100007f6, 8), (unique, 0x10000882, 8) | exact |
| 244 | 0x6ac420 | (unique, 0x10000272, 8) = ptrsub((const, 0x0, 8), (const, 0x931770, 8)) | (unique, 0x10000272, 8) | (const, 0x0, 8), (const, 0x931770, 8) | inferred |
| 245 | 0x6ac420 | (unique, 0x100005a2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100005a2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 246 | 0x6ac420 | (unique, 0x100007d5, 8) = ptrsub((unique, 0x100005a2, 8), (const, 0x0, 8)) | (unique, 0x100007d5, 8) | (unique, 0x100005a2, 8), (const, 0x0, 8) | inferred |
| 247 | 0x6ac420 | (unique, 0x100007e6, 8) = ptrsub((unique, 0x100007d5, 8), (const, 0x0, 8)) | (unique, 0x100007e6, 8) | (unique, 0x100007d5, 8), (const, 0x0, 8) | inferred |
| 248 | 0x6ac420 | (unique, 0x100007f6, 8) = ptrsub((unique, 0x100007e6, 8), (const, 0x0, 8)) | (unique, 0x100007f6, 8) | (unique, 0x100007e6, 8), (const, 0x0, 8) | inferred |
| 249 | 0x6ac420 | (unique, 0x10000882, 8) = cast((unique, 0x10000272, 8)) | (unique, 0x10000882, 8) | (unique, 0x10000272, 8) | inferred |
| 250 | 0x6ac424 | (register, 0x40b8, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x40b8, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 251 | 0x6ac424 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 252 | 0x6ac42c | (ram, 0x319f60, 8)((register, 0x40b0, 8), (unique, 0x10000892, 8)) |  | (ram, 0x319f60, 8), (register, 0x40b0, 8), (unique, 0x10000892, 8) | inferred |
| 253 | 0x6ac42c | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x261, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x261, 4) | inferred |
| 254 | 0x6ac42c | (unique, 0x10000892, 8) = cast((register, 0x40b8, 8)) | (unique, 0x10000892, 8) | (register, 0x40b8, 8) | inferred |
| 255 | 0x6ac430 | (unique, 0x23700, 8) = ptradd((register, 0x40c8, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x40c8, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 256 | 0x6ac434 | (register, 0x40e0, 8) = (register, 0x40e0, 8) - (const, 0x1, 8) | (register, 0x40e0, 8) | (register, 0x40e0, 8), (const, 0x1, 8) | exact |
| 257 | 0x6ac438 | (register, 0x4098, 8) = (register, 0x4098, 8) - (const, 0x1, 8) | (register, 0x4098, 8) | (register, 0x4098, 8), (const, 0x1, 8) | exact |
| 258 | 0x6ac43c | (unique, 0x31400, 1) = int_notequal((register, 0x40e0, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40e0, 8), (const, 0x0, 8) | inferred |
| 259 | 0x6ac43c | if ((unique, 0x31400, 1)) goto (ram, 0x6ac3b8, 1) |  | (ram, 0x6ac3b8, 1), (unique, 0x31400, 1) | inferred |
| 260 | 0x6ac444 | (unique, 0x22f00, 4) = (register, 0x40d0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40d0, 4), (const, 0x1, 4) | exact |
| 261 | 0x6ac448 | (register, 0x108, 1) = int_notequal((unique, 0x22f00, 4), (register, 0x4098, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (register, 0x4098, 4) | inferred |
| 262 | 0x6ac44c | if ((register, 0x108, 1)) goto (ram, 0x6ac378, 1) |  | (ram, 0x6ac378, 1), (register, 0x108, 1) | inferred |
| 263 | 0x6ac45c | (unique, 0x2400, 1) = int_notequal((register, 0x4098, 4), (const, 0x0, 4)) | (unique, 0x2400, 1) | (register, 0x4098, 4), (const, 0x0, 4) | inferred |
| 264 | 0x6ac45c | if ((unique, 0x2400, 1)) goto (ram, 0x6ac4a8, 1) |  | (ram, 0x6ac4a8, 1), (unique, 0x2400, 1) | inferred |
| 265 | 0x6ac460 | (register, 0x4098, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (register, 0x4098, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 266 | 0x6ac46c | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (register, 0x4098, 8) | exact |
| 267 | 0x6ac46c | (register, 0x4098, 8) = phi((register, 0x4098, 8), (unique, 0x23700, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (unique, 0x23700, 8) | inferred |
| 268 | 0x6ac46c | (register, 0x40c8, 8) = phi((register, 0x40c8, 8), (register, 0x40c8, 8)) | (register, 0x40c8, 8) | (register, 0x40c8, 8), (register, 0x40c8, 8) | inferred |
| 269 | 0x6ac46c | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 270 | 0x6ac46c | (register, 0x40b0, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40b0, 8) | (unique, 0x4cd00, 4) | inferred |
| 271 | 0x6ac46c | (register, 0x40b0, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40b0, 8) | (unique, 0x4cd00, 4) | inferred |
| 272 | 0x6ac46c | (register, 0x40b0, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40b0, 8) | (unique, 0x4cd00, 4) | inferred |
| 273 | 0x6ac470 | (unique, 0x31600, 1) = int_equal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 274 | 0x6ac470 | if ((unique, 0x31600, 1)) goto (ram, 0x6ac484, 1) |  | (ram, 0x6ac484, 1), (unique, 0x31600, 1) | inferred |
| 275 | 0x6ac478 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 276 | 0x6ac478 | (unique, 0x100005d2, 8) = ptrsub((register, 0x4008, 8), (const, 0x60, 8)) | (unique, 0x100005d2, 8) | (register, 0x4008, 8), (const, 0x60, 8) | inferred |
| 277 | 0x6ac478 | (unique, 0x100005ea, 8) = ptrsub((unique, 0x100005d2, 8), (const, 0x318, 8)) | (unique, 0x100005ea, 8) | (unique, 0x100005d2, 8), (const, 0x318, 8) | inferred |
| 278 | 0x6ac478 | (unique, 0x100005fa, 8) = ptradd((unique, 0x100005ea, 8), (register, 0x40b0, 8), (const, 0x20, 8)) | (unique, 0x100005fa, 8) | (unique, 0x100005ea, 8), (register, 0x40b0, 8), (const, 0x20, 8) | inferred |
| 279 | 0x6ac478 | (unique, 0xc200, 8) = ptrsub((unique, 0x100005fa, 8), (const, 0x0, 8)) | (unique, 0xc200, 8) | (unique, 0x100005fa, 8), (const, 0x0, 8) | inferred |
| 280 | 0x6ac47c | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4010, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4010, 8) | inferred |
| 281 | 0x6ac480 | if ((register, 0x108, 1)) goto (ram, 0x6ac49c, 1) |  | (ram, 0x6ac49c, 1), (register, 0x108, 1) | inferred |
| 282 | 0x6ac484 | (unique, 0x10000612, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffbd0, 8)) | (unique, 0x10000612, 8) | (register, 0x8, 8), (const, 0xfffffffffffffbd0, 8) | inferred |
| 283 | 0x6ac484 | (register, 0x4000, 8) = ptradd((unique, 0x10000612, 8), (register, 0x40b0, 8), (const, 0x70, 8)) | (register, 0x4000, 8) | (unique, 0x10000612, 8), (register, 0x40b0, 8), (const, 0x70, 8) | inferred |
| 284 | 0x6ac488 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000806, 8) | exact |
| 285 | 0x6ac488 | (unique, 0x100007ee, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100007ee, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 286 | 0x6ac488 | (unique, 0x100007fe, 8) = ptrsub((unique, 0x100007ee, 8), (const, 0x0, 8)) | (unique, 0x100007fe, 8) | (unique, 0x100007ee, 8), (const, 0x0, 8) | inferred |
| 287 | 0x6ac488 | (unique, 0x10000806, 8) = ptrsub((unique, 0x100007fe, 8), (const, 0x0, 8)) | (unique, 0x10000806, 8) | (unique, 0x100007fe, 8), (const, 0x0, 8) | inferred |
| 288 | 0x6ac48c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 289 | 0x6ac48c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 290 | 0x6ac490 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 291 | 0x6ac490 | (unique, 0x1000089a, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x1000089a, 8) | (register, 0x4000, 4) | inferred |
| 292 | 0x6ac490 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x2c3, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x2c3, 4) | inferred |
| 293 | 0x6ac490 | (register, 0x4000, 8) = cast((unique, 0x1000089a, 8)) | (register, 0x4000, 8) | (unique, 0x1000089a, 8) | inferred |
| 294 | 0x6ac498 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 295 | 0x6ac498 | (unique, 0x10000632, 8) = ptrsub((register, 0x4008, 8), (const, 0x60, 8)) | (unique, 0x10000632, 8) | (register, 0x4008, 8), (const, 0x60, 8) | inferred |
| 296 | 0x6ac498 | (unique, 0x1000064a, 8) = ptrsub((unique, 0x10000632, 8), (const, 0x318, 8)) | (unique, 0x1000064a, 8) | (unique, 0x10000632, 8), (const, 0x318, 8) | inferred |
| 297 | 0x6ac498 | (unique, 0x1000065a, 8) = ptradd((unique, 0x1000064a, 8), (register, 0x40b0, 8), (const, 0x20, 8)) | (unique, 0x1000065a, 8) | (unique, 0x1000064a, 8), (register, 0x40b0, 8), (const, 0x20, 8) | inferred |
| 298 | 0x6ac498 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000065a, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000065a, 8), (const, 0x8, 8) | inferred |
| 299 | 0x6ac49c | (register, 0x40c8, 8) = (register, 0x40c8, 8) - (const, 0x1, 8) | (register, 0x40c8, 8) | (register, 0x40c8, 8), (const, 0x1, 8) | exact |
| 300 | 0x6ac49c | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 301 | 0x6ac4a0 | (unique, 0x23700, 8) = ptradd((register, 0x4098, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4098, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 302 | 0x6ac4a4 | (unique, 0x31400, 1) = int_notequal((register, 0x40c8, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40c8, 8), (const, 0x0, 8) | inferred |
| 303 | 0x6ac4a4 | if ((unique, 0x31400, 1)) goto (ram, 0x6ac46c, 1) |  | (ram, 0x6ac46c, 1), (unique, 0x31400, 1) | inferred |
| 304 | 0x6ac4a8 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (st... | inferred |
| 305 | 0x6ac4ac | (ram, 0x3274d0, 8)((unique, 0x23700, 8)) |  | (ram, 0x3274d0, 8), (unique, 0x23700, 8) | inferred |
| 306 | 0x6ac4ac | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x2db, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x2db, 4) | inferred |
| 307 | 0x6ac4b4 | (ram, 0x3274d0, 8)((unique, 0x23700, 8)) |  | (ram, 0x3274d0, 8), (unique, 0x23700, 8) | inferred |
| 308 | 0x6ac4b4 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x2df, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x2df, 4) | inferred |
| 309 | 0x6ac4bc | (ram, 0x3274d0, 8)((unique, 0x23700, 8)) |  | (ram, 0x3274d0, 8), (unique, 0x23700, 8) | inferred |
| 310 | 0x6ac4bc | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x2e3, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x2e3, 4) | inferred |
| 311 | 0x6ac4c4 | (ram, 0x3274d0, 8)((unique, 0x23700, 8)) |  | (ram, 0x3274d0, 8), (unique, 0x23700, 8) | inferred |
| 312 | 0x6ac4c4 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x2e7, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x2e7, 4) | inferred |
| 313 | 0x6ac4cc | (ram, 0x3274d0, 8)((unique, 0x23700, 8)) |  | (ram, 0x3274d0, 8), (unique, 0x23700, 8) | inferred |
| 314 | 0x6ac4cc | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x2eb, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x2eb, 4) | inferred |
| 315 | 0x6ac4d4 | (ram, 0x3274d0, 8)((unique, 0x23700, 8)) |  | (ram, 0x3274d0, 8), (unique, 0x23700, 8) | inferred |
| 316 | 0x6ac4d4 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x2ef, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x2ef, 4) | inferred |
| 317 | 0x6ac4dc | (ram, 0x3274d0, 8)((unique, 0x23700, 8)) |  | (ram, 0x3274d0, 8), (unique, 0x23700, 8) | inferred |
| 318 | 0x6ac4dc | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x2f3, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x2f3, 4) | inferred |
| 319 | 0x6ac4e0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffbd0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffbd0, 8) | inferred |
| 320 | 0x6ac4e4 | (ram, 0x3274d0, 8)((unique, 0x23700, 8)) |  | (ram, 0x3274d0, 8), (unique, 0x23700, 8) | inferred |
| 321 | 0x6ac4e4 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x2fc, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x2fc, 4) | inferred |
| 322 | 0x6ac510 | return  |  | (const, 0x0, 8) | inferred |
| 323 | 0x6ac518 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 324 | 0x6ac518 | (unique, 0x1000067a, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x1000067a, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 325 | 0x6ac518 | (unique, 0x1000068a, 8) = ptrsub((unique, 0x1000067a, 8), (const, 0x8, 8)) | (unique, 0x1000068a, 8) | (unique, 0x1000067a, 8), (const, 0x8, 8) | inferred |
| 326 | 0x6ac518 | (unique, 0xc200, 8) = ptradd((unique, 0x1000068a, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000068a, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 327 | 0x6ac51c | (unique, 0x100006c2, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100006c2, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 328 | 0x6ac51c | if ((unique, 0x100006c2, 1)) goto (ram, 0x6ac154, 1) |  | (ram, 0x6ac154, 1), (unique, 0x100006c2, 1) | inferred |
| 329 | 0x6ac51c | (unique, 0x100006ba, 8) = int_zext((unique, 0x100006cb, 1)) | (unique, 0x100006ba, 8) | (unique, 0x100006cb, 1) | inferred |
| 330 | 0x6ac51c | (unique, 0x100006c3, 4) = int_zext((unique, 0x100006cc, 1)) | (unique, 0x100006c3, 4) | (unique, 0x100006cc, 1) | inferred |
| 331 | 0x6ac51c | (unique, 0x100006c7, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (unique, 0x100006c7, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 332 | 0x6ac51c | (unique, 0x100006cb, 1) = bool_negate((unique, 0x31600, 1)) | (unique, 0x100006cb, 1) | (unique, 0x31600, 1) | inferred |
| 333 | 0x6ac51c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 334 | 0x6ac51c | (unique, 0x100006cc, 1) = bool_negate((unique, 0x31600, 1)) | (unique, 0x100006cc, 1) | (unique, 0x31600, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -1160 | local_488 | undefined8 | local | 0 | 0 | 0 |
| -1144 | local_478 | undefined8 | local | 0 | 0 | 0 |
| -1136 | local_470 | undefined8 | local | 0 | 0 | 0 |
| -1128 | local_468 | undefined8 | local | 0 | 0 | 0 |
| -1120 | local_460 | undefined8 | local | 0 | 0 | 0 |
| -1112 | local_458 | undefined8 | local | 0 | 0 | 0 |
| -1104 | local_450 | undefined8 | local | 0 | 0 | 0 |
| -1096 | local_448 | undefined8 | local | 0 | 0 | 0 |
| -1088 | local_440 | undefined8 | local | 0 | 0 | 0 |
| -1076 | local_434 | undefined4 | local | 0 | 0 | 0 |
| -960 | local_3c0 | undefined8 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined4 | local | 0 | 0 | 0 |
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

**Basic Blocks:** 37 | **Edges:** 55

```mermaid
flowchart TD
    BB0["Block 0\n0x6ac108\n0x6ac140"]
    BB1["Block 1\n0x6ac514\n0x6ac51c"]
    BB2["Block 2\n0x6ac144\n0x6ac150"]
    BB3["Block 3\n0x6ac51c\n0x6ac51c"]
    BB4["Block 4\n0x6ac154\n0x6ac160"]
    BB5["Block 5\n0x6ac164\n0x6ac168"]
    BB6["Block 6\n0x6ac16c\n0x6ac178"]
    BB7["Block 7\n0x6ac17c\n0x6ac180"]
    BB8["Block 8\n0x6ac184\n0x6ac190"]
    BB9["Block 9\n0x6ac194\n0x6ac198"]
    BB10["Block 10\n0x6ac19c\n0x6ac1a8"]
    BB11["Block 11\n0x6ac1ac\n0x6ac1b0"]
    BB12["Block 12\n0x6ac1b4\n0x6ac1c0"]
    BB13["Block 13\n0x6ac1c4\n0x6ac1c8"]
    BB14["Block 14\n0x6ac1cc\n0x6ac1d8"]
    BB15["Block 15\n0x6ac1dc\n0x6ac1e0"]
    BB16["Block 16\n0x6ac1e4\n0x6ac1f0"]
    BB17["Block 17\n0x6ac1f4\n0x6ac258"]
    BB18["Block 18\n0x6ac25c\n0x6ac2a0"]
    BB19["Block 19\n0x6ac2a4\n0x6ac2d8"]
    BB20["Block 20\n0x6ac2d8\n0x6ac2d8"]
    BB21["Block 21\n0x6ac2d8\n0x6ac32c"]
    BB22["Block 22\n0x6ac330\n0x6ac338"]
    BB23["Block 23\n0x6ac33c\n0x6ac374"]
    BB24["Block 24\n0x6ac378\n0x6ac3b4"]
    BB25["Block 25\n0x6ac3b8\n0x6ac3c4"]
    BB26["Block 26\n0x6ac3ec\n0x6ac420"]
    BB27["Block 27\n0x6ac3c8\n0x6ac3e8"]
    BB28["Block 28\n0x6ac424\n0x6ac43c"]
    BB29["Block 29\n0x6ac440\n0x6ac44c"]
    BB30["Block 30\n0x6ac450\n0x6ac45c"]
    BB31["Block 31\n0x6ac460\n0x6ac468"]
    BB32["Block 32\n0x6ac46c\n0x6ac470"]
    BB33["Block 33\n0x6ac474\n0x6ac480"]
    BB34["Block 34\n0x6ac484\n0x6ac498"]
    BB35["Block 35\n0x6ac49c\n0x6ac4a4"]
    BB36["Block 36\n0x6ac4a8\n0x6ac510"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB36
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB19
    BB22 -->|"branch false"| BB36
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB28
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB25
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB24
    BB30 -->|"branch false"| BB36
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB34
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB32
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6ac108 | 0x6ac140 | 0 | 2 |
| 1 | 0x6ac514 | 0x6ac51c | 1 | 1 |
| 2 | 0x6ac144 | 0x6ac150 | 1 | 1 |
| 3 | 0x6ac51c | 0x6ac51c | 2 | 2 |
| 4 | 0x6ac154 | 0x6ac160 | 1 | 1 |
| 5 | 0x6ac164 | 0x6ac168 | 2 | 2 |
| 6 | 0x6ac16c | 0x6ac178 | 1 | 1 |
| 7 | 0x6ac17c | 0x6ac180 | 2 | 2 |
| 8 | 0x6ac184 | 0x6ac190 | 1 | 1 |
| 9 | 0x6ac194 | 0x6ac198 | 2 | 2 |
| 10 | 0x6ac19c | 0x6ac1a8 | 1 | 1 |
| 11 | 0x6ac1ac | 0x6ac1b0 | 2 | 2 |
| 12 | 0x6ac1b4 | 0x6ac1c0 | 1 | 1 |
| 13 | 0x6ac1c4 | 0x6ac1c8 | 2 | 2 |
| 14 | 0x6ac1cc | 0x6ac1d8 | 1 | 1 |
| 15 | 0x6ac1dc | 0x6ac1e0 | 2 | 2 |
| 16 | 0x6ac1e4 | 0x6ac1f0 | 1 | 1 |
| 17 | 0x6ac1f4 | 0x6ac258 | 2 | 2 |
| 18 | 0x6ac25c | 0x6ac2a0 | 1 | 1 |
| 19 | 0x6ac2a4 | 0x6ac2d8 | 2 | 2 |
| 20 | 0x6ac2d8 | 0x6ac2d8 | 1 | 1 |
| 21 | 0x6ac2d8 | 0x6ac32c | 2 | 2 |
| 22 | 0x6ac330 | 0x6ac338 | 1 | 2 |
| 23 | 0x6ac33c | 0x6ac374 | 1 | 1 |
| 24 | 0x6ac378 | 0x6ac3b4 | 2 | 1 |
| 25 | 0x6ac3b8 | 0x6ac3c4 | 2 | 2 |
| 26 | 0x6ac3ec | 0x6ac420 | 1 | 1 |
| 27 | 0x6ac3c8 | 0x6ac3e8 | 1 | 1 |
| 28 | 0x6ac424 | 0x6ac43c | 2 | 2 |
| 29 | 0x6ac440 | 0x6ac44c | 1 | 2 |
| 30 | 0x6ac450 | 0x6ac45c | 1 | 2 |
| 31 | 0x6ac460 | 0x6ac468 | 1 | 1 |
| 32 | 0x6ac46c | 0x6ac470 | 2 | 2 |
| 33 | 0x6ac474 | 0x6ac480 | 1 | 2 |
| 34 | 0x6ac484 | 0x6ac498 | 2 | 1 |
| 35 | 0x6ac49c | 0x6ac4a4 | 2 | 2 |
| 36 | 0x6ac4a8 | 0x6ac510 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 35 | **Edges:** 53

```mermaid
flowchart TD
    BB0["Block 0\n0x6ac108\n0x6ac143"]
    BB1["Block 1\n0x6ac144\n0x6ac153"]
    BB2["Block 2\n0x6ac154\n0x6ac163"]
    BB3["Block 3\n0x6ac164\n0x6ac16b"]
    BB4["Block 4\n0x6ac16c\n0x6ac17b"]
    BB5["Block 5\n0x6ac17c\n0x6ac183"]
    BB6["Block 6\n0x6ac184\n0x6ac193"]
    BB7["Block 7\n0x6ac194\n0x6ac19b"]
    BB8["Block 8\n0x6ac19c\n0x6ac1ab"]
    BB9["Block 9\n0x6ac1ac\n0x6ac1b3"]
    BB10["Block 10\n0x6ac1b4\n0x6ac1c3"]
    BB11["Block 11\n0x6ac1c4\n0x6ac1cb"]
    BB12["Block 12\n0x6ac1cc\n0x6ac1db"]
    BB13["Block 13\n0x6ac1dc\n0x6ac1e3"]
    BB14["Block 14\n0x6ac1e4\n0x6ac1f3"]
    BB15["Block 15\n0x6ac1f4\n0x6ac25b"]
    BB16["Block 16\n0x6ac25c\n0x6ac2a3"]
    BB17["Block 17\n0x6ac2a4\n0x6ac32f"]
    BB18["Block 18\n0x6ac330\n0x6ac33b"]
    BB19["Block 19\n0x6ac33c\n0x6ac377"]
    BB20["Block 20\n0x6ac378\n0x6ac3b7"]
    BB21["Block 21\n0x6ac3b8\n0x6ac3c7"]
    BB22["Block 22\n0x6ac3c8\n0x6ac3eb"]
    BB23["Block 23\n0x6ac3ec\n0x6ac423"]
    BB24["Block 24\n0x6ac424\n0x6ac43f"]
    BB25["Block 25\n0x6ac440\n0x6ac44f"]
    BB26["Block 26\n0x6ac450\n0x6ac45f"]
    BB27["Block 27\n0x6ac460\n0x6ac46b"]
    BB28["Block 28\n0x6ac46c\n0x6ac473"]
    BB29["Block 29\n0x6ac474\n0x6ac483"]
    BB30["Block 30\n0x6ac484\n0x6ac49b"]
    BB31["Block 31\n0x6ac49c\n0x6ac4a7"]
    BB32["Block 32\n0x6ac4a8\n0x6ac513"]
    BB33["Block 33\n0x6ac514\n0x6ac51f"]
    BB34["Block 34\n0x6ac520\n0x6ac523"]
    BB0 -->|"CONDITIONAL JUMP"| BB33
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB32
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB32
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB24
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB21
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB20
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB32
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB30
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB31
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB28
    BB31 -->|"FALL THROUGH"| BB32
    BB33 -->|"CONDITIONAL JUMP"| BB2
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"UNCONDITIONAL JUMP"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6ac108 | 0x6ac143 | 15 |
| 1 | 0x6ac144 | 0x6ac153 | 4 |
| 2 | 0x6ac154 | 0x6ac163 | 4 |
| 3 | 0x6ac164 | 0x6ac16b | 2 |
| 4 | 0x6ac16c | 0x6ac17b | 4 |
| 5 | 0x6ac17c | 0x6ac183 | 2 |
| 6 | 0x6ac184 | 0x6ac193 | 4 |
| 7 | 0x6ac194 | 0x6ac19b | 2 |
| 8 | 0x6ac19c | 0x6ac1ab | 4 |
| 9 | 0x6ac1ac | 0x6ac1b3 | 2 |
| 10 | 0x6ac1b4 | 0x6ac1c3 | 4 |
| 11 | 0x6ac1c4 | 0x6ac1cb | 2 |
| 12 | 0x6ac1cc | 0x6ac1db | 4 |
| 13 | 0x6ac1dc | 0x6ac1e3 | 2 |
| 14 | 0x6ac1e4 | 0x6ac1f3 | 4 |
| 15 | 0x6ac1f4 | 0x6ac25b | 26 |
| 16 | 0x6ac25c | 0x6ac2a3 | 18 |
| 17 | 0x6ac2a4 | 0x6ac32f | 35 |
| 18 | 0x6ac330 | 0x6ac33b | 3 |
| 19 | 0x6ac33c | 0x6ac377 | 15 |
| 20 | 0x6ac378 | 0x6ac3b7 | 16 |
| 21 | 0x6ac3b8 | 0x6ac3c7 | 4 |
| 22 | 0x6ac3c8 | 0x6ac3eb | 9 |
| 23 | 0x6ac3ec | 0x6ac423 | 14 |
| 24 | 0x6ac424 | 0x6ac43f | 7 |
| 25 | 0x6ac440 | 0x6ac44f | 4 |
| 26 | 0x6ac450 | 0x6ac45f | 4 |
| 27 | 0x6ac460 | 0x6ac46b | 3 |
| 28 | 0x6ac46c | 0x6ac473 | 2 |
| 29 | 0x6ac474 | 0x6ac483 | 4 |
| 30 | 0x6ac484 | 0x6ac49b | 6 |
| 31 | 0x6ac49c | 0x6ac4a7 | 3 |
| 32 | 0x6ac4a8 | 0x6ac513 | 27 |
| 33 | 0x6ac514 | 0x6ac51f | 3 |
| 34 | 0x6ac520 | 0x6ac523 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 15 | 17 |
| 17 | 18 |
| 21 | 22 |
| 22 | 23 |
| 23 | 24 |
| 24 | 25 |
| 25 | 26 |
| 25 | 27 |
| 25 | 28 |
| 28 | 29 |
| 29 | 30 |
| 30 | 31 |
| 31 | 32 |
| 32 | 33 |
| 32 | 34 |
| 32 | 35 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPedGroupDefaultTaskAllocatorChat * |
| parameter | pPed | CPed * |
| parameter | pPedGroup | CPedGroup * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x32ed90, 8) |
| call_arg | callee: (ram, 0x32ed90, 8) |
| call_arg | callee: (ram, 0x32ed90, 8) |
| call_arg | callee: (ram, 0x32ed90, 8) |
| call_arg | callee: (ram, 0x32ed90, 8) |
| call_arg | callee: (ram, 0x32ed90, 8) |
| call_arg | callee: (ram, 0x32ed90, 8) |
| call_arg | callee: (ram, 0x32ed90, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x319aa0, 8) |
| call_arg | callee: (ram, 0x319f60, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32de50, 8) |
| call_arg | callee: (ram, 0x319f60, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x322130, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32d110, 8) |
| global_write | addr: (unique, 0x100007f6, 8) |
| call_arg | callee: (ram, 0x319f60, 8) |

## Call Graph

```mermaid
flowchart LR
    AllocateDefaultTasks["AllocateDefaultTasks"]
    CTaskComplexSequence_callee["CTaskComplexSequence"]
    AllocateDefaultTasks -->|"call"| CTaskComplexSequence_callee
    CTaskComplexSequence_callee["CTaskComplexSequence"]
    AllocateDefaultTasks -->|"call"| CTaskComplexSequence_callee
    CTaskComplexSequence_callee["CTaskComplexSequence"]
    AllocateDefaultTasks -->|"call"| CTaskComplexSequence_callee
    CTaskComplexSequence_callee["CTaskComplexSequence"]
    AllocateDefaultTasks -->|"call"| CTaskComplexSequence_callee
    CTaskComplexSequence_callee["CTaskComplexSequence"]
    AllocateDefaultTasks -->|"call"| CTaskComplexSequence_callee
    CTaskComplexSequence_callee["CTaskComplexSequence"]
    AllocateDefaultTasks -->|"call"| CTaskComplexSequence_callee
    CTaskComplexSequence_callee["CTaskComplexSequence"]
    AllocateDefaultTasks -->|"call"| CTaskComplexSequence_callee
    CTaskComplexSequence_callee["CTaskComplexSequence"]
    AllocateDefaultTasks -->|"call"| CTaskComplexSequence_callee
    operator_new_callee["operator_new"]
    AllocateDefaultTasks -->|"call"| operator_new_callee
    CTaskComplexGoToPointAndStandStill_callee["CTaskComplexGoToPointAndStandStill"]
    AllocateDefaultTasks -->|"call"| CTaskComplexGoToPointAndStandStill_callee
    AddTask_callee["AddTask"]
    AllocateDefaultTasks -->|"call"| AddTask_callee
    operator_new_callee["operator_new"]
    AllocateDefaultTasks -->|"call"| operator_new_callee
    CTaskSimpleAchieveHeading_callee["CTaskSimpleAchieveHeading"]
    AllocateDefaultTasks -->|"call"| CTaskSimpleAchieveHeading_callee
    AddTask_callee["AddTask"]
    AllocateDefaultTasks -->|"call"| AddTask_callee
    rand_callee["rand"]
    AllocateDefaultTasks -->|"call"| rand_callee
    rand_callee["rand"]
    AllocateDefaultTasks -->|"call"| rand_callee
    operator_new_callee["operator_new"]
    AllocateDefaultTasks -->|"call"| operator_new_callee
    CTaskSimpleStandStill_callee["CTaskSimpleStandStill"]
    AllocateDefaultTasks -->|"call"| CTaskSimpleStandStill_callee
    operator_new_callee["operator_new"]
    AllocateDefaultTasks -->|"call"| operator_new_callee
    CTaskSimpleRunTimedAnim_callee["CTaskSimpleRunTimedAnim"]
    AllocateDefaultTasks -->|"call"| CTaskSimpleRunTimedAnim_callee
    AddTask_callee["AddTask"]
    AllocateDefaultTasks -->|"call"| AddTask_callee
    None_callee[""]
    AllocateDefaultTasks --->|"indirect"| None_callee
    _CTaskComplexSequence_callee["~CTaskComplexSequence"]
    AllocateDefaultTasks -->|"call"| _CTaskComplexSequence_callee
    _CTaskComplexSequence_callee["~CTaskComplexSequence"]
    AllocateDefaultTasks -->|"call"| _CTaskComplexSequence_callee
    _CTaskComplexSequence_callee["~CTaskComplexSequence"]
    AllocateDefaultTasks -->|"call"| _CTaskComplexSequence_callee
    _CTaskComplexSequence_callee["~CTaskComplexSequence"]
    AllocateDefaultTasks -->|"call"| _CTaskComplexSequence_callee
    _CTaskComplexSequence_callee["~CTaskComplexSequence"]
    AllocateDefaultTasks -->|"call"| _CTaskComplexSequence_callee
    _CTaskComplexSequence_callee["~CTaskComplexSequence"]
    AllocateDefaultTasks -->|"call"| _CTaskComplexSequence_callee
    _CTaskComplexSequence_callee["~CTaskComplexSequence"]
    AllocateDefaultTasks -->|"call"| _CTaskComplexSequence_callee
    _CTaskComplexSequence_callee["~CTaskComplexSequence"]
    AllocateDefaultTasks -->|"call"| _CTaskComplexSequence_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplexSequence` | `CTaskComplexSequence` | `0x32ed90` | `0x6ac1fc` | No | Yes | CTaskComplexSequence |
| `CTaskComplexSequence` | `CTaskComplexSequence` | `0x32ed90` | `0x6ac208` | No | Yes | CTaskComplexSequence |
| `CTaskComplexSequence` | `CTaskComplexSequence` | `0x32ed90` | `0x6ac214` | No | Yes | CTaskComplexSequence |
| `CTaskComplexSequence` | `CTaskComplexSequence` | `0x32ed90` | `0x6ac220` | No | Yes | CTaskComplexSequence |
| `CTaskComplexSequence` | `CTaskComplexSequence` | `0x32ed90` | `0x6ac22c` | No | Yes | CTaskComplexSequence |
| `CTaskComplexSequence` | `CTaskComplexSequence` | `0x32ed90` | `0x6ac238` | No | Yes | CTaskComplexSequence |
| `CTaskComplexSequence` | `CTaskComplexSequence` | `0x32ed90` | `0x6ac244` | No | Yes | CTaskComplexSequence |
| `CTaskComplexSequence` | `CTaskComplexSequence` | `0x32ed90` | `0x6ac250` | No | Yes | CTaskComplexSequence |
| `operator_new` | `CTask` | `0x32c460` | `0x6ac2bc` | No | Yes | operator_new |
| `CTaskComplexGoToPointAndStandStill` | `CTaskComplexGoToPointAndStandStill` | `0x319aa0` | `0x6ac2ec` | No | Yes | CTaskComplexGoToPointAndStandStill |
| `AddTask` | `CTaskComplexSequence` | `0x319f60` | `0x6ac2f8` | No | Yes | AddTask |
| `operator_new` | `CTask` | `0x32c460` | `0x6ac300` | No | Yes | operator_new |
| `CTaskSimpleAchieveHeading` | `CTaskSimpleAchieveHeading` | `0x32de50` | `0x6ac314` | No | Yes | CTaskSimpleAchieveHeading |
| `AddTask` | `CTaskComplexSequence` | `0x319f60` | `0x6ac320` | No | Yes | AddTask |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x6ac378` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x6ac380` | No | Yes | rand |
| `operator_new` | `CTask` | `0x32c460` | `0x6ac3cc` | No | Yes | operator_new |
| `CTaskSimpleStandStill` | `CTaskSimpleStandStill` | `0x322130` | `0x6ac3e4` | No | Yes | CTaskSimpleStandStill |
| `operator_new` | `CTask` | `0x32c460` | `0x6ac3f0` | No | Yes | operator_new |
| `CTaskSimpleRunTimedAnim` | `CTaskSimpleRunTimedAnim` | `0x32d110` | `0x6ac41c` | No | Yes | CTaskSimpleRunTimedAnim |
| `AddTask` | `CTaskComplexSequence` | `0x319f60` | `0x6ac42c` | No | Yes | AddTask |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6ac490` | Yes | No |  |
| `~CTaskComplexSequence` | `CTaskComplexSequence` | `0x3274d0` | `0x6ac4ac` | No | Yes | ~CTaskComplexSequence |
| `~CTaskComplexSequence` | `CTaskComplexSequence` | `0x3274d0` | `0x6ac4b4` | No | Yes | ~CTaskComplexSequence |
| `~CTaskComplexSequence` | `CTaskComplexSequence` | `0x3274d0` | `0x6ac4bc` | No | Yes | ~CTaskComplexSequence |
| `~CTaskComplexSequence` | `CTaskComplexSequence` | `0x3274d0` | `0x6ac4c4` | No | Yes | ~CTaskComplexSequence |
| `~CTaskComplexSequence` | `CTaskComplexSequence` | `0x3274d0` | `0x6ac4cc` | No | Yes | ~CTaskComplexSequence |
| `~CTaskComplexSequence` | `CTaskComplexSequence` | `0x3274d0` | `0x6ac4d4` | No | Yes | ~CTaskComplexSequence |
| `~CTaskComplexSequence` | `CTaskComplexSequence` | `0x3274d0` | `0x6ac4dc` | No | Yes | ~CTaskComplexSequence |
| `~CTaskComplexSequence` | `CTaskComplexSequence` | `0x3274d0` | `0x6ac4e4` | No | Yes | ~CTaskComplexSequence |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87d488` | — | — | INDIRECTION | No | Yes |
| `0x8e4798` | — | — | DATA | No | Yes |
| `0x9327a0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffff70` | — | CPedGroupDefaultTaskAllocatorChat::AllocateDefaultTasks | CPedGroupDefaultTaskAllocatorChat | WRITE | Yes | Yes |

## Class Context: `CPedGroupDefaultTaskAllocatorChat`

```mermaid
classDiagram
    class CPedGroupDefaultTaskAllocatorChat {
        CPedGroupDefaultTaskAllocator super_CPedGroupDefaultTaskAllocator
        virtual AllocateDefaultTasks()
        virtual GetType()
        virtual 0x0()
        virtual AllocateDefaultTasks()
        virtual GetType()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x932790`
