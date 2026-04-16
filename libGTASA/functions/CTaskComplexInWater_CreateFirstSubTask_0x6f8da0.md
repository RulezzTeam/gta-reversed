# Function: `CreateFirstSubTask`

> **Qualified Name:** `CTaskComplexInWater::CreateFirstSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f8da0` |
| **Signature** | `CTask * CreateFirstSubTask(CTaskComplexInWater * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexInWater` |
| **Class** | `CTaskComplexInWater` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 90 |
| **Body Range** | `0x6f8da0` .. `0x6f8f07` |

## Function Metadata

**Comment:**

TaskBasic.cpp:6265
DWARF DIE: ee4981
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexInWater * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6f8da0
 * Qualified namespace: CTaskComplexInWater
 * Class / struct (namespace): CTaskComplexInWater
 * Signature: CTask * CreateFirstSubTask(CTaskComplexInWater * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: IsSunbather @ 0x3254b0 | CPopulation
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimpleSwim @ 0x320c70 | CTaskSimpleSwim
 * CALLEE: GetPedsGroup @ 0x31a3b0 | CPedGroups
 * CALLEE: GetLeader @ 0x31a9c0 | CPedGroupMembership
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: FindTaskByType @ 0x328e20 | CPedIntelligence
 * CALLEE: CTaskSimpleRunAnim @ 0x32ee80 | CTaskSimpleRunAnim
 * TYPE: CTaskComplexInWater * | CTaskComplexInWater
 * TYPE: /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   " | /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   ""
   8   RwReal   4   z   ""
}
Length: 12 Alignment: 4
 * TYPE: CPed * | CPed
 * TYPE: CTaskComplex * | CTaskComplex
 * TYPE: CTask * | CTask
 * TYPE: CTaskSimpleSwim * | CTaskSimpleSwim
 * TYPE: CPedGroup * | CPedGroup
 * TYPE: byte | byte
 * TYPE: bool | bool
 * TYPE: CPedGroupMembership * | CPedGroupMembership
 * TYPE: CTaskSimpleRunAnim * | CTaskSimpleRunAnim
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CTaskSimpleRunAnim": ignoring overlapping field "m_animGroup" */
/* TaskBasic.cpp:6265
   DWARF DIE: ee4981
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexInWater * this, CPed * pPed) */

CTask * __thiscall CTaskComplexInWater::CreateFirstSubTask(CTaskComplexInWater *this,CPed *pPed)

{
  CPedGroupMembership *this_00;
  byte bVar1;
  bool bVar2;
  CTaskSimpleSwim *this_01;
  CPedGroup *pCVar3;
  CTaskComplex *this_02;
  CTask *pCVar4;
  CTaskSimpleRunAnim *this_03;
  RwV3d *pTargetPos;
  CPed *pCVar5;
  RwV3d local_30;
  
  pTargetPos = &local_30;
  bVar2 = CPed::IsPlayer(pPed);
  if ((bVar2) ||
     (bVar2 = CPopulation::IsSunbather((int)(pPed->super_CPhysical).super_CEntity.m_nModelIndex),
     bVar2)) {
    this_01 = CTask::operator_new(0x80);
    pTargetPos = (RwV3d *)0x0;
  }
  else {
    if (((byte)(pPed->m_nPedFlags).field_0x6 >> 4 & 1) != 0) {
      this_02 = CTask::operator_new(0x38);
                    /* Begin: inline void CTaskComplexDie(CTaskComplexDie * this, eWeaponType
                       eMeansOfDeath, AssocGroupId animGroup, AnimationId animID, float fBlendDelta,
                       float fAnimSpeed, bool bBeingKilledByStealth, bool bFallingToDeath, int
                       iFallToDeathDir, bool bFallToDeathOverRailing) */
      CTaskComplex::CTaskComplex(this_02);
      bVar1 = *(byte *)((long)&this_02[1].m_pSubTask + 4);
      (this_02->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplexDie_009347c0;
      *(undefined4 *)&this_02[1].m_pSubTask = 0;
      this_02[1].super_CTask._vptr_CTask = (_func_int **)0x35;
      this_02[1].super_CTask.m_pParent = (CTask *)0x408000000000008c;
      *(byte *)((long)&this_02[1].m_pSubTask + 4) = bVar1 & 0xf8;
      *(undefined4 *)&this_02[2].super_CTask._vptr_CTask = 0;
      return &this_02->super_CTask;
    }
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: CPedGroup * pThisPedsGroup@[???] */
    pCVar3 = CPedGroups::GetPedsGroup(pPed);
    if (pCVar3 != (CPedGroup *)0x0) {
      this_00 = &pCVar3->m_membership;
      pCVar5 = CPedGroupMembership::GetLeader(this_00);
      if ((pCVar5 != (CPed *)0x0) &&
         (pCVar5 = CPedGroupMembership::GetLeader(this_00),
         pCVar5->m_pPlayerData != (CPlayerPedData *)0x0)) {
        this_01 = CTask::operator_new(0x80);
        pCVar5 = CPedGroupMembership::GetLeader(this_00);
        pTargetPos = (RwV3d *)0x0;
        goto LAB_006f8de0;
      }
    }
    if ((pPed->CharCreatedBy != '\x02') ||
       (pCVar4 = CPedIntelligence::FindTaskByType(pPed->m_pPedIntelligence,900),
       pCVar4 == (CTask *)0x0)) {
      this_03 = CTask::operator_new(0x30);
      CTaskSimpleRunAnim::CTaskSimpleRunAnim(this_03,ANIM_STD_PED,ANIM_STD_IDLE_SWIM,8.0,false);
      return (CTask *)this_03;
    }
                    /* Begin: lexical_block_1_4
                       Unresolved local var: CVector vecTargetPos@[???] */
    pCVar4 = CPedIntelligence::FindTaskByType(pPed->m_pPedIntelligence,900);
    local_30.z = *(RwReal *)((long)&pCVar4[1].m_pParent + 4);
    local_30._0_8_ = *(undefined8 *)((long)&pCVar4[1]._vptr_CTask + 4);
    this_01 = CTask::operator_new(0x80);
  }
  pCVar5 = (CPed *)0x0;
LAB_006f8de0:
  CTaskSimpleSwim::CTaskSimpleSwim(this_01,(CVector *)pTargetPos,pCVar5);
  return (CTask *)this_01;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f8da0` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x6f8db8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4008, 8)` | Direct function call |
| 2 | `0x6f8db8` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x6f8db8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x6f8dbc` | **CBRANCH** | `` | `(ram, 0x6f8dcc, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 5 | `0x6f8dc0` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 6 | `0x6f8dc0` | **PTRSUB** | `(unique, 0x100000af, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6f8dc0` | **PTRSUB** | `(unique, 0x100001aa, 8)` | `(unique, 0x100000af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6f8dc0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100001aa, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6f8dc4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3254b0, 8), (register, 0x4000, 4)` | Direct function call |
| 10 | `0x6f8dc4` | **INT_SEXT** | `(register, 0x4000, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 11 | `0x6f8dc4` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x6f8dc4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x6f8dc8` | **CBRANCH** | `` | `(ram, 0x6f8df8, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 14 | `0x6f8dcc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x6f8dcc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x6f8dd0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x80, 8)` | Direct function call |
| 17 | `0x6f8dd0` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x6f8dd0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x6f8dd8` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 20 | `0x6f8ddc` | **COPY** | `(register, 0x4010, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 21 | `0x6f8ddc` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x6f8ddc` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x6f8ddc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x6f8ddc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x6f8de0` | **CALL** | `` | `(ram, 0x320c70, 8), (register, 0x4098, 8), (unique, 0x10000253, 8), (...` | Direct function call |
| 26 | `0x6f8de0` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x6f8de0` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x6f8de0` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x6f8de0` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x6f8de0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x6f8de0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x6f8de0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x6f8de0` | **CAST** | `(unique, 0x10000253, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 34 | `0x6f8de4` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 35 | `0x6f8de4` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 36 | `0x6f8de4` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 37 | `0x6f8df4` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x1000025b, 8)` | Return from current function |
| 38 | `0x6f8df4` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000223, 8)` | Return from current function |
| 39 | `0x6f8df4` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x1000022b, 8)` | Return from current function |
| 40 | `0x6f8df4` | **PTRSUB** | `(unique, 0x10000223, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 41 | `0x6f8df4` | **CAST** | `(unique, 0x1000022b, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 42 | `0x6f8df4` | **CAST** | `(unique, 0x1000025b, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 43 | `0x6f8df8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 44 | `0x6f8df8` | **PTRSUB** | `(unique, 0x100000bf, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x6f8df8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000bf, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x6f8dfc` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000009d, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 47 | `0x6f8dfc` | **CBRANCH** | `` | `(ram, 0x6f8e50, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 48 | `0x6f8dfc` | **INT_RIGHT** | `(unique, 0x1000009c, 1)` | `(unique, 0x100001ea, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 49 | `0x6f8dfc` | **INT_AND** | `(unique, 0x1000009d, 1)` | `(unique, 0x1000009c, 1), (const, 0x1, 1)` | Bitwise AND |
| 50 | `0x6f8dfc` | **CAST** | `(unique, 0x100001ea, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 51 | `0x6f8e04` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a3b0, 8), (register, 0x4008, 8)` | Direct function call |
| 52 | `0x6f8e04` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x6f8e04` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x6f8e08` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 55 | `0x6f8e08` | **CBRANCH** | `` | `(ram, 0x6f8e98, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 56 | `0x6f8e0c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x6f8e14` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a9c0, 8), (unique, 0x23700, 8)` | Direct function call |
| 58 | `0x6f8e14` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x6f8e14` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x6f8e18` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 61 | `0x6f8e18` | **CBRANCH** | `` | `(ram, 0x6f8e98, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 62 | `0x6f8e20` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a9c0, 8), (unique, 0x23700, 8)` | Direct function call |
| 63 | `0x6f8e20` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x6f8e20` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x6f8e24` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 66 | `0x6f8e24` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x6f8e28` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 68 | `0x6f8e28` | **CBRANCH** | `` | `(ram, 0x6f8e98, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 69 | `0x6f8e30` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x80, 8)` | Direct function call |
| 70 | `0x6f8e30` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x6f8e30` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x6f8e3c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a9c0, 8), (unique, 0x23700, 8)` | Direct function call |
| 73 | `0x6f8e3c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x6f8e3c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x6f8e48` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 76 | `0x6f8e4c` | **BRANCH** | `` | `(ram, 0x6f8de0, 1)` | Unconditional jump to target address |
| 77 | `0x6f8e54` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 78 | `0x6f8e5c` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 79 | `0x6f8e68` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 80 | `0x6f8e68` | **PTRADD** | `(unique, 0x100000df, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 81 | `0x6f8e68` | **PTRSUB** | `(unique, 0x100000e7, 8)` | `(unique, 0x100000df, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x6f8e68` | **INT_ADD** | `(unique, 0x100001f3, 8)` | `(unique, 0x100001eb, 8), (const, 0x4, 8)` | Integer addition |
| 83 | `0x6f8e68` | **CAST** | `(unique, 0x100001eb, 8)` | `(unique, 0x100000e7, 8)` | Type cast without changing bit representation |
| 84 | `0x6f8e68` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100001f3, 8)` | Type cast without changing bit representation |
| 85 | `0x6f8e7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001c2, 8), (unique, 0x100001fb, 8)` | Store value to memory address |
| 86 | `0x6f8e7c` | **PTRSUB** | `(unique, 0x1000009f, 8)` | `(const, 0x0, 8), (const, 0x9347c0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x6f8e7c` | **PTRSUB** | `(unique, 0x100000f7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x6f8e7c` | **PTRSUB** | `(unique, 0x100001c2, 8)` | `(unique, 0x100000f7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x6f8e7c` | **CAST** | `(unique, 0x100001fb, 8)` | `(unique, 0x1000009f, 8)` | Type cast without changing bit representation |
| 90 | `0x6f8e80` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xf8, 1)` | Bitwise AND |
| 91 | `0x6f8e84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000203, 8), (const, 0x0, 4)` | Store value to memory address |
| 92 | `0x6f8e84` | **PTRADD** | `(unique, 0x100000ff, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 93 | `0x6f8e84` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000ff, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x6f8e84` | **CAST** | `(unique, 0x10000203, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 95 | `0x6f8e88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001ca, 8), (const, 0x35, 8)` | Store value to memory address |
| 96 | `0x6f8e88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x408000000000008c, 8)` | Store value to memory address |
| 97 | `0x6f8e88` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 98 | `0x6f8e88` | **PTRSUB** | `(unique, 0x10000117, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x6f8e88` | **PTRADD** | `(unique, 0x1000011f, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 100 | `0x6f8e88` | **PTRSUB** | `(unique, 0x10000127, 8)` | `(unique, 0x1000011f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x6f8e88` | **PTRSUB** | `(unique, 0x100001ca, 8)` | `(unique, 0x10000117, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x6f8e88` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x10000127, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x6f8e8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 104 | `0x6f8e8c` | **PTRADD** | `(unique, 0x10000137, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 105 | `0x6f8e8c` | **PTRSUB** | `(unique, 0x1000013f, 8)` | `(unique, 0x10000137, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x6f8e8c` | **INT_ADD** | `(unique, 0x10000213, 8)` | `(unique, 0x1000020b, 8), (const, 0x4, 8)` | Integer addition |
| 107 | `0x6f8e8c` | **CAST** | `(unique, 0x1000020b, 8)` | `(unique, 0x1000013f, 8)` | Type cast without changing bit representation |
| 108 | `0x6f8e8c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000213, 8)` | Type cast without changing bit representation |
| 109 | `0x6f8e90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000021b, 8), (const, 0x0, 4)` | Store value to memory address |
| 110 | `0x6f8e90` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 111 | `0x6f8e90` | **PTRSUB** | `(unique, 0x10000157, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x6f8e90` | **PTRSUB** | `(unique, 0x100001da, 8)` | `(unique, 0x10000157, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x6f8e90` | **CAST** | `(unique, 0x1000021b, 8)` | `(unique, 0x100001da, 8)` | Type cast without changing bit representation |
| 114 | `0x6f8e98` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 115 | `0x6f8e98` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x548, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x6f8e9c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 117 | `0x6f8ea0` | **CBRANCH** | `` | `(ram, 0x6f8ee4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 118 | `0x6f8ea4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 119 | `0x6f8ea4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x6f8eac` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328e20, 8), (register, 0x4000, 8), (const, 0x384, 4)` | Direct function call |
| 121 | `0x6f8eb0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 122 | `0x6f8eb0` | **CBRANCH** | `` | `(ram, 0x6f8ee4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 123 | `0x6f8eb4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 124 | `0x6f8eb4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x6f8ebc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328e20, 8), (register, 0x4000, 8), (const, 0x384, 4)` | Direct function call |
| 126 | `0x6f8ec0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 127 | `0x6f8ec0` | **PTRADD** | `(unique, 0x10000177, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 128 | `0x6f8ec0` | **PTRSUB** | `(unique, 0x1000017f, 8)` | `(unique, 0x10000177, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x6f8ec0` | **INT_ADD** | `(unique, 0x1000023b, 8)` | `(unique, 0x10000233, 8), (const, 0x4, 8)` | Integer addition |
| 130 | `0x6f8ec0` | **CAST** | `(unique, 0x10000233, 8)` | `(unique, 0x1000017f, 8)` | Type cast without changing bit representation |
| 131 | `0x6f8ec0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000023b, 8)` | Type cast without changing bit representation |
| 132 | `0x6f8ec8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 133 | `0x6f8ec8` | **PTRADD** | `(unique, 0x1000018f, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 134 | `0x6f8ec8` | **PTRSUB** | `(unique, 0x10000197, 8)` | `(unique, 0x1000018f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x6f8ec8` | **INT_ADD** | `(unique, 0x1000024b, 8)` | `(unique, 0x10000243, 8), (const, 0x4, 8)` | Integer addition |
| 136 | `0x6f8ec8` | **CAST** | `(unique, 0x10000243, 8)` | `(unique, 0x10000197, 8)` | Type cast without changing bit representation |
| 137 | `0x6f8ec8` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000024b, 8)` | Type cast without changing bit representation |
| 138 | `0x6f8ed4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x80, 8)` | Direct function call |
| 139 | `0x6f8ed4` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(register, 0x4040, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x6f8ed4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x48f00, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x6f8ee0` | **BRANCH** | `` | `(ram, 0x6f8ddc, 1)` | Unconditional jump to target address |
| 142 | `0x6f8ee8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x30, 8)` | Direct function call |
| 143 | `0x6f8f00` | **CALL** | `` | `(ram, 0x32ee80, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0...` | Direct function call |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| BRANCH | Unconditional jump to target address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| INT_EQUAL | Integer equality comparison (==) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| local_30 | (register, 0x4040, 8) | ? | — | 145 | 867 | 722 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 856 | 856 | 0 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 856 | 877 | 21 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 857 | 877 | 20 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 870 | 877 | 7 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 870 | 873 | 3 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 872 | 873 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 871 | 871 | 0 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 871 | 872 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 860 | 861 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 861 | 862 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 862 | 868 | 6 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 868 | 869 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 869 | 872 | 3 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 867 | 873 | 6 |
| pPed | (register, 0x4008, 8) | ? | — | 23 | 1021 | 998 |
| this_02 | (register, 0x4000, 8) | ? | — | 179 | 1017 | 838 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 131 | 132 | 1 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 138 | 1025 | 887 |
| this_01 | (register, 0x4000, 8) | ? | — | 546 | 719 | 173 |
| this_01 | (register, 0x4000, 8) | ? | — | 41 | 546 | 505 |
| this_01 | (register, 0x4000, 8) | ? | — | 150 | 546 | 396 |
| this_01 | (register, 0x4000, 8) | ? | — | 103 | 719 | 616 |
| this_01 | (register, 0x4098, 8) | ? | — | 46 | 719 | 673 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 79 | 1001 | 922 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 187 | 844 | 657 |
| bVar2 | (register, 0x4000, 1) | ? | — | 23 | 28 | 5 |
| bVar2 | (register, 0x4000, 1) | ? | — | 33 | 38 | 5 |
| this_00 | (unique, 0x23700, 8) | ? | — | 91 | 1001 | 910 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 91 | 92 | 1 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 96 | 1002 | 906 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 107 | 595 | 488 |
| pCVar5 | (register, 0x4010, 8) | ? | — | 46 | 595 | 549 |
| pCVar5 | (register, 0x4010, 8) | ? | — | 44 | 595 | 551 |
| this_03 | (register, 0x4000, 8) | ? | — | 158 | 993 | 835 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexInWater * | 1 |
| pPed | CPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_30 | (stack, 0xffffffffffffffd0, 8) | 0x6f8dcc | INDIRECT@0x6f8dd0 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | 0x6f8ddc | MULTIEQUAL@0x6f8de0 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | 0x6f8de0 | INDIRECT@0x6f8de0 |
| this_01 | (register, 0x4000, 8) | 0x6f8ddc | MULTIEQUAL@0x6f8de0 |
| this_01 | (register, 0x4098, 8) | 0x6f8de0 | CALL@0x6f8de0, COPY@0x6f8de4 |
| pCVar5 | (register, 0x4010, 8) | 0x6f8de0 | CALL@0x6f8de0 |

### SSA Def-Use Graph

Nodes: 36 | Edges: 89

## Decompiler AST

Nodes: 304 | Edges: 303

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6f8da0 | — |
| block_1 | BlockNode | B1 | 0x6f8dc0 | — |
| block_2 | BlockNode | B2 | 0x6f8dcc | — |
| block_3 | BlockNode | B3 | 0x6f8df8 | — |
| block_4 | BlockNode | B4 | 0x6f8de4 | — |
| block_5 | BlockNode | B5 | 0x6f8e00 | — |
| block_6 | BlockNode | B6 | 0x6f8e0c | — |
| block_7 | BlockNode | B7 | 0x6f8e1c | — |
| block_8 | BlockNode | B8 | 0x6f8e98 | — |
| block_9 | BlockNode | B9 | 0x6f8ea4 | — |
| block_10 | BlockNode | B10 | 0x6f8de4 | — |
| block_11 | BlockNode | B11 | 0x6f8eb4 | — |
| block_12 | BlockNode | B12 | 0x6f8ddc | — |
| block_13 | BlockNode | B13 | 0x6f8e2c | — |
| block_14 | BlockNode | B14 | 0x6f8de0 | — |
| stmt_0 | StmtNode | assignment | 0x6f8da0 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_2 | StmtNode | call | 0x6f8db8 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4008, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6f8db8 | 2 |
| expr_5 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x17, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x6f8db8 | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x17, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x6f8dbc | 4 |
| expr_9 | ExprNode | None (ram, 0x6f8dcc, 1), (register, 0x4000, 1) | — | — |
| stmt_10 | StmtNode | load | 0x6f8dc0 | 5 |
| expr_11 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6f8dc0 | 6 |
| expr_13 | ExprNode | (unique, 0x100000af, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6f8dc0 | 7 |
| expr_15 | ExprNode | (unique, 0x100001aa, 8) (unique, 0x100000af, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6f8dc0 | 8 |
| expr_17 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100001aa, 8), (const, 0x32, 8) | — | — |
| stmt_18 | StmtNode | call | 0x6f8dc4 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 1) (ram, 0x3254b0, 8), (register, 0x4000, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x6f8dc4 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_22 | StmtNode | assignment | 0x6f8dc4 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x21, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x6f8dc4 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x21, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x6f8dc8 | 13 |
| expr_27 | ExprNode | None (ram, 0x6f8df8, 1), (register, 0x4000, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x6f8dcc | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (stack, 0xffff... | — | — |
| stmt_30 | StmtNode | assignment | 0x6f8dcc | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (stack, 0xffff... | — | — |
| stmt_32 | StmtNode | call | 0x6f8dd0 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x80, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6f8dd0 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x29, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x6f8dd0 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x29, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x6f8dd8 | 19 |
| expr_39 | ExprNode | (register, 0x4008, 8) (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6f8ddc | 20 |
| expr_41 | ExprNode | (register, 0x4010, 8) (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6f8ddc | 21 |
| expr_43 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6f8ddc | 22 |
| expr_45 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (register, 0x8, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6f8ddc | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (stack, 0xffff... | — | — |
| stmt_48 | StmtNode | assignment | 0x6f8ddc | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (stack, 0xffff... | — | — |
| stmt_50 | StmtNode | call | 0x6f8de0 | 25 |
| expr_51 | ExprNode | None (ram, 0x320c70, 8), (register, 0x4098, 8), (unique, 0x10000253, 8), (reg... | — | — |
| stmt_52 | StmtNode | assignment | 0x6f8de0 | 26 |
| expr_53 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6f8de0 | 27 |
| expr_55 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 8), (register, 0x4000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6f8de0 | 28 |
| expr_57 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6f8de0 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x2e, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x6f8de0 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (stack, 0xffff... | — | — |
| stmt_62 | StmtNode | assignment | 0x6f8de0 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x2e, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x6f8de0 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (stack, 0xffff... | — | — |
| stmt_66 | StmtNode | assignment | 0x6f8de0 | 33 |
| expr_67 | ExprNode | (unique, 0x10000253, 8) (register, 0x4008, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6f8de4 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6f8de4 | 35 |
| expr_71 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6f8de4 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_74 | StmtNode | return | 0x6f8df4 | 37 |
| expr_75 | ExprNode | None (const, 0x0, 8), (unique, 0x1000025b, 8) | — | — |
| stmt_76 | StmtNode | return | 0x6f8df4 | 38 |
| expr_77 | ExprNode | None (const, 0x0, 8), (unique, 0x10000223, 8) | — | — |
| stmt_78 | StmtNode | return | 0x6f8df4 | 39 |
| expr_79 | ExprNode | None (const, 0x0, 8), (unique, 0x1000022b, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6f8df4 | 40 |
| expr_81 | ExprNode | (unique, 0x10000223, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x6f8df4 | 41 |
| expr_83 | ExprNode | (unique, 0x1000022b, 8) (register, 0x4000, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6f8df4 | 42 |
| expr_85 | ExprNode | (unique, 0x1000025b, 8) (register, 0x4000, 8) | — | — |
| stmt_86 | StmtNode | load | 0x6f8df8 | 43 |
| expr_87 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6f8df8 | 44 |
| expr_89 | ExprNode | (unique, 0x100000bf, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6f8df8 | 45 |
| expr_91 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000bf, 8), (const, 0x6, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6f8dfc | 46 |
| expr_93 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000009d, 1), (const, 0x0, 1) | — | — |
| stmt_94 | StmtNode | branch | 0x6f8dfc | 47 |
| expr_95 | ExprNode | None (ram, 0x6f8e50, 1), (unique, 0x30c00, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x6f8dfc | 48 |
| expr_97 | ExprNode | (unique, 0x1000009c, 1) (unique, 0x100001ea, 1), (const, 0x4, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x6f8dfc | 49 |
| expr_99 | ExprNode | (unique, 0x1000009d, 1) (unique, 0x1000009c, 1), (const, 0x1, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x6f8dfc | 50 |
| expr_101 | ExprNode | (unique, 0x100001ea, 1) (unique, 0x4a100, 1) | — | — |
| stmt_102 | StmtNode | call | 0x6f8e04 | 51 |
| expr_103 | ExprNode | (register, 0x4000, 8) (ram, 0x31a3b0, 8), (register, 0x4008, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6f8e04 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x4f, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x6f8e04 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x4f, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x6f8e08 | 54 |
| expr_109 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | branch | 0x6f8e08 | 55 |
| expr_111 | ExprNode | None (ram, 0x6f8e98, 1), (unique, 0x31600, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x6f8e0c | 56 |
| expr_113 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_114 | StmtNode | call | 0x6f8e14 | 57 |
| expr_115 | ExprNode | (register, 0x4000, 8) (ram, 0x31a9c0, 8), (unique, 0x23700, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6f8e14 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x5b, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x6f8e14 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x5b, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x6f8e18 | 60 |
| expr_121 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | branch | 0x6f8e18 | 61 |
| expr_123 | ExprNode | None (ram, 0x6f8e98, 1), (unique, 0x31600, 1) | — | — |
| stmt_124 | StmtNode | call | 0x6f8e20 | 62 |
| expr_125 | ExprNode | (register, 0x4000, 8) (ram, 0x31a9c0, 8), (unique, 0x23700, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6f8e20 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x60, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x6f8e20 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x60, 4) | — | — |
| stmt_130 | StmtNode | load | 0x6f8e24 | 65 |
| expr_131 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6f8e24 | 66 |
| expr_133 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x540, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6f8e28 | 67 |
| expr_135 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | branch | 0x6f8e28 | 68 |
| expr_137 | ExprNode | None (ram, 0x6f8e98, 1), (unique, 0x31600, 1) | — | — |
| stmt_138 | StmtNode | call | 0x6f8e30 | 69 |
| expr_139 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x80, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x6f8e30 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x67, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x6f8e30 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x67, 4) | — | — |
| stmt_144 | StmtNode | call | 0x6f8e3c | 72 |
| expr_145 | ExprNode | (register, 0x4000, 8) (ram, 0x31a9c0, 8), (unique, 0x23700, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x6f8e3c | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x6b, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x6f8e3c | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x6b, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x6f8e48 | 75 |
| expr_151 | ExprNode | (register, 0x4008, 8) (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | branch | 0x6f8e4c | 76 |
| expr_153 | ExprNode | None (ram, 0x6f8de0, 1) | — | — |
| stmt_154 | StmtNode | call | 0x6f8e54 | 77 |
| expr_155 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x38, 8) | — | — |
| stmt_156 | StmtNode | call | 0x6f8e5c | 78 |
| expr_157 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_158 | StmtNode | load | 0x6f8e68 | 79 |
| expr_159 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x6f8e68 | 80 |
| expr_161 | ExprNode | (unique, 0x100000df, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x6f8e68 | 81 |
| expr_163 | ExprNode | (unique, 0x100000e7, 8) (unique, 0x100000df, 8), (const, 0x10, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x6f8e68 | 82 |
| expr_165 | ExprNode | (unique, 0x100001f3, 8) (unique, 0x100001eb, 8), (const, 0x4, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x6f8e68 | 83 |
| expr_167 | ExprNode | (unique, 0x100001eb, 8) (unique, 0x100000e7, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x6f8e68 | 84 |
| expr_169 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001f3, 8) | — | — |
| stmt_170 | StmtNode | store | 0x6f8e7c | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001c2, 8), (unique, 0x100001fb, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x6f8e7c | 86 |
| expr_173 | ExprNode | (unique, 0x1000009f, 8) (const, 0x0, 8), (const, 0x9347c0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x6f8e7c | 87 |
| expr_175 | ExprNode | (unique, 0x100000f7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x6f8e7c | 88 |
| expr_177 | ExprNode | (unique, 0x100001c2, 8) (unique, 0x100000f7, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x6f8e7c | 89 |
| expr_179 | ExprNode | (unique, 0x100001fb, 8) (unique, 0x1000009f, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x6f8e80 | 90 |
| expr_181 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0xf8, 1) | — | — |
| stmt_182 | StmtNode | store | 0x6f8e84 | 91 |
| expr_183 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000203, 8), (const, 0x0, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x6f8e84 | 92 |
| expr_185 | ExprNode | (unique, 0x100000ff, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x6f8e84 | 93 |
| expr_187 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000ff, 8), (const, 0x10, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x6f8e84 | 94 |
| expr_189 | ExprNode | (unique, 0x10000203, 8) (unique, 0xc000, 8) | — | — |
| stmt_190 | StmtNode | store | 0x6f8e88 | 95 |
| expr_191 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001ca, 8), (const, 0x35, 8) | — | — |
| stmt_192 | StmtNode | store | 0x6f8e88 | 96 |
| expr_193 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x408000000000008c, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x6f8e88 | 97 |
| expr_195 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x6f8e88 | 98 |
| expr_197 | ExprNode | (unique, 0x10000117, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x6f8e88 | 99 |
| expr_199 | ExprNode | (unique, 0x1000011f, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x6f8e88 | 100 |
| expr_201 | ExprNode | (unique, 0x10000127, 8) (unique, 0x1000011f, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x6f8e88 | 101 |
| expr_203 | ExprNode | (unique, 0x100001ca, 8) (unique, 0x10000117, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x6f8e88 | 102 |
| expr_205 | ExprNode | (unique, 0x74100, 8) (unique, 0x10000127, 8), (const, 0x8, 8) | — | — |
| stmt_206 | StmtNode | store | 0x6f8e8c | 103 |
| expr_207 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x6f8e8c | 104 |
| expr_209 | ExprNode | (unique, 0x10000137, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x6f8e8c | 105 |
| expr_211 | ExprNode | (unique, 0x1000013f, 8) (unique, 0x10000137, 8), (const, 0x10, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x6f8e8c | 106 |
| expr_213 | ExprNode | (unique, 0x10000213, 8) (unique, 0x1000020b, 8), (const, 0x4, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x6f8e8c | 107 |
| expr_215 | ExprNode | (unique, 0x1000020b, 8) (unique, 0x1000013f, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x6f8e8c | 108 |
| expr_217 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000213, 8) | — | — |
| stmt_218 | StmtNode | store | 0x6f8e90 | 109 |
| expr_219 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000021b, 8), (const, 0x0, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x6f8e90 | 110 |
| expr_221 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x6f8e90 | 111 |
| expr_223 | ExprNode | (unique, 0x10000157, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x6f8e90 | 112 |
| expr_225 | ExprNode | (unique, 0x100001da, 8) (unique, 0x10000157, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x6f8e90 | 113 |
| expr_227 | ExprNode | (unique, 0x1000021b, 8) (unique, 0x100001da, 8) | — | — |
| stmt_228 | StmtNode | load | 0x6f8e98 | 114 |
| expr_229 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x6f8e98 | 115 |
| expr_231 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x548, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x6f8e9c | 116 |
| expr_233 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x2, 1) | — | — |
| stmt_234 | StmtNode | branch | 0x6f8ea0 | 117 |
| expr_235 | ExprNode | None (ram, 0x6f8ee4, 1), (register, 0x108, 1) | — | — |
| stmt_236 | StmtNode | load | 0x6f8ea4 | 118 |
| expr_237 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x6f8ea4 | 119 |
| expr_239 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_240 | StmtNode | call | 0x6f8eac | 120 |
| expr_241 | ExprNode | (register, 0x4000, 8) (ram, 0x328e20, 8), (register, 0x4000, 8), (const, 0x38... | — | — |
| stmt_242 | StmtNode | assignment | 0x6f8eb0 | 121 |
| expr_243 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | branch | 0x6f8eb0 | 122 |
| expr_245 | ExprNode | None (ram, 0x6f8ee4, 1), (unique, 0x31600, 1) | — | — |
| stmt_246 | StmtNode | load | 0x6f8eb4 | 123 |
| expr_247 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x6f8eb4 | 124 |
| expr_249 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_250 | StmtNode | call | 0x6f8ebc | 125 |
| expr_251 | ExprNode | (register, 0x4000, 8) (ram, 0x328e20, 8), (register, 0x4000, 8), (const, 0x38... | — | — |
| stmt_252 | StmtNode | load | 0x6f8ec0 | 126 |
| expr_253 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x6f8ec0 | 127 |
| expr_255 | ExprNode | (unique, 0x10000177, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x6f8ec0 | 128 |
| expr_257 | ExprNode | (unique, 0x1000017f, 8) (unique, 0x10000177, 8), (const, 0x8, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x6f8ec0 | 129 |
| expr_259 | ExprNode | (unique, 0x1000023b, 8) (unique, 0x10000233, 8), (const, 0x4, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x6f8ec0 | 130 |
| expr_261 | ExprNode | (unique, 0x10000233, 8) (unique, 0x1000017f, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x6f8ec0 | 131 |
| expr_263 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000023b, 8) | — | — |
| stmt_264 | StmtNode | load | 0x6f8ec8 | 132 |
| expr_265 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x6f8ec8 | 133 |
| expr_267 | ExprNode | (unique, 0x1000018f, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x6f8ec8 | 134 |
| expr_269 | ExprNode | (unique, 0x10000197, 8) (unique, 0x1000018f, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x6f8ec8 | 135 |
| expr_271 | ExprNode | (unique, 0x1000024b, 8) (unique, 0x10000243, 8), (const, 0x4, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x6f8ec8 | 136 |
| expr_273 | ExprNode | (unique, 0x10000243, 8) (unique, 0x10000197, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x6f8ec8 | 137 |
| expr_275 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000024b, 8) | — | — |
| stmt_276 | StmtNode | call | 0x6f8ed4 | 138 |
| expr_277 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x80, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x6f8ed4 | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffffd0, 8) (register, 0x4040, 8), (const, 0x96, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x6f8ed4 | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffffd8, 4) (unique, 0x48f00, 4), (const, 0x96, 4) | — | — |
| stmt_282 | StmtNode | branch | 0x6f8ee0 | 141 |
| expr_283 | ExprNode | None (ram, 0x6f8ddc, 1) | — | — |
| stmt_284 | StmtNode | call | 0x6f8ee8 | 142 |
| expr_285 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x30, 8) | — | — |
| stmt_286 | StmtNode | call | 0x6f8f00 | 143 |
| expr_287 | ExprNode | None (ram, 0x32ee80, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0xe,... | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6f8da0 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 1 | 0x6f8db8 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4008, 8) | inferred |
| 2 | 0x6f8db8 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x17, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x17, 4) | inferred |
| 3 | 0x6f8db8 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x17, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x17, 4) | inferred |
| 4 | 0x6f8dbc | if ((register, 0x4000, 1)) goto (ram, 0x6f8dcc, 1) |  | (ram, 0x6f8dcc, 1), (register, 0x4000, 1) | inferred |
| 5 | 0x6f8dc0 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 6 | 0x6f8dc0 | (unique, 0x100000af, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000af, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 7 | 0x6f8dc0 | (unique, 0x100001aa, 8) = ptrsub((unique, 0x100000af, 8), (const, 0x0, 8)) | (unique, 0x100001aa, 8) | (unique, 0x100000af, 8), (const, 0x0, 8) | inferred |
| 8 | 0x6f8dc0 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100001aa, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001aa, 8), (const, 0x32, 8) | inferred |
| 9 | 0x6f8dc4 | (register, 0x4000, 1) = (ram, 0x3254b0, 8)((register, 0x4000, 4)) | (register, 0x4000, 1) | (ram, 0x3254b0, 8), (register, 0x4000, 4) | inferred |
| 10 | 0x6f8dc4 | (register, 0x4000, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4000, 4) | (unique, 0x4bb00, 2) | inferred |
| 11 | 0x6f8dc4 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x21, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x21, 4) | inferred |
| 12 | 0x6f8dc4 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x21, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x21, 4) | inferred |
| 13 | 0x6f8dc8 | if ((register, 0x4000, 1)) goto (ram, 0x6f8df8, 1) |  | (ram, 0x6f8df8, 1), (register, 0x4000, 1) | inferred |
| 14 | 0x6f8dcc | (stack, 0xffffffffffffffd0, 8) = phi((stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8) | inferred |
| 15 | 0x6f8dcc | (stack, 0xffffffffffffffd8, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 16 | 0x6f8dd0 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x80, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x80, 8) | inferred |
| 17 | 0x6f8dd0 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x29, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x29, 4) | inferred |
| 18 | 0x6f8dd0 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x29, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x29, 4) | inferred |
| 19 | 0x6f8dd8 | (register, 0x4008, 8) = copy((const, 0x0, 8)) | (register, 0x4008, 8) | (const, 0x0, 8) | inferred |
| 20 | 0x6f8ddc | (register, 0x4010, 8) = copy((const, 0x0, 8)) | (register, 0x4010, 8) | (const, 0x0, 8) | inferred |
| 21 | 0x6f8ddc | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 22 | 0x6f8ddc | (register, 0x4008, 8) = phi((register, 0x4008, 8), (register, 0x8, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (register, 0x8, 8) | inferred |
| 23 | 0x6f8ddc | (stack, 0xffffffffffffffd0, 8) = phi((stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8) | inferred |
| 24 | 0x6f8ddc | (stack, 0xffffffffffffffd8, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 25 | 0x6f8de0 | (ram, 0x320c70, 8)((register, 0x4098, 8), (unique, 0x10000253, 8), (register, 0x4010, 8)) |  | (ram, 0x320c70, 8), (register, 0x4098, 8), (unique, 0x10000253, 8),... | inferred |
| 26 | 0x6f8de0 | (register, 0x4008, 8) = phi((register, 0x4008, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 27 | 0x6f8de0 | (register, 0x4010, 8) = phi((register, 0x4010, 8), (register, 0x4000, 8)) | (register, 0x4010, 8) | (register, 0x4010, 8), (register, 0x4000, 8) | inferred |
| 28 | 0x6f8de0 | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 29 | 0x6f8de0 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x2e, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x2e, 4) | inferred |
| 30 | 0x6f8de0 | (stack, 0xffffffffffffffd0, 8) = phi((stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8) | inferred |
| 31 | 0x6f8de0 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x2e, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x2e, 4) | inferred |
| 32 | 0x6f8de0 | (stack, 0xffffffffffffffd8, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 33 | 0x6f8de0 | (unique, 0x10000253, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000253, 8) | (register, 0x4008, 8) | inferred |
| 34 | 0x6f8de4 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 35 | 0x6f8de4 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 36 | 0x6f8de4 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 37 | 0x6f8df4 | return (unique, 0x1000025b, 8) |  | (const, 0x0, 8), (unique, 0x1000025b, 8) | inferred |
| 38 | 0x6f8df4 | return (unique, 0x10000223, 8) |  | (const, 0x0, 8), (unique, 0x10000223, 8) | inferred |
| 39 | 0x6f8df4 | return (unique, 0x1000022b, 8) |  | (const, 0x0, 8), (unique, 0x1000022b, 8) | inferred |
| 40 | 0x6f8df4 | (unique, 0x10000223, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000223, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 41 | 0x6f8df4 | (unique, 0x1000022b, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000022b, 8) | (register, 0x4000, 8) | inferred |
| 42 | 0x6f8df4 | (unique, 0x1000025b, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000025b, 8) | (register, 0x4000, 8) | inferred |
| 43 | 0x6f8df8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 44 | 0x6f8df8 | (unique, 0x100000bf, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x100000bf, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 45 | 0x6f8df8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000bf, 8), (const, 0x6, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000bf, 8), (const, 0x6, 8) | inferred |
| 46 | 0x6f8dfc | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000009d, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000009d, 1), (const, 0x0, 1) | inferred |
| 47 | 0x6f8dfc | if ((unique, 0x30c00, 1)) goto (ram, 0x6f8e50, 1) |  | (ram, 0x6f8e50, 1), (unique, 0x30c00, 1) | inferred |
| 48 | 0x6f8dfc | (unique, 0x1000009c, 1) = int_right((unique, 0x100001ea, 1), (const, 0x4, 4)) | (unique, 0x1000009c, 1) | (unique, 0x100001ea, 1), (const, 0x4, 4) | inferred |
| 49 | 0x6f8dfc | (unique, 0x1000009d, 1) = int_and((unique, 0x1000009c, 1), (const, 0x1, 1)) | (unique, 0x1000009d, 1) | (unique, 0x1000009c, 1), (const, 0x1, 1) | inferred |
| 50 | 0x6f8dfc | (unique, 0x100001ea, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100001ea, 1) | (unique, 0x4a100, 1) | inferred |
| 51 | 0x6f8e04 | (register, 0x4000, 8) = (ram, 0x31a3b0, 8)((register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x31a3b0, 8), (register, 0x4008, 8) | inferred |
| 52 | 0x6f8e04 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x4f, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x4f, 4) | inferred |
| 53 | 0x6f8e04 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x4f, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x4f, 4) | inferred |
| 54 | 0x6f8e08 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 55 | 0x6f8e08 | if ((unique, 0x31600, 1)) goto (ram, 0x6f8e98, 1) |  | (ram, 0x6f8e98, 1), (unique, 0x31600, 1) | inferred |
| 56 | 0x6f8e0c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 57 | 0x6f8e14 | (register, 0x4000, 8) = (ram, 0x31a9c0, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x31a9c0, 8), (unique, 0x23700, 8) | inferred |
| 58 | 0x6f8e14 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x5b, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x5b, 4) | inferred |
| 59 | 0x6f8e14 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x5b, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x5b, 4) | inferred |
| 60 | 0x6f8e18 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 61 | 0x6f8e18 | if ((unique, 0x31600, 1)) goto (ram, 0x6f8e98, 1) |  | (ram, 0x6f8e98, 1), (unique, 0x31600, 1) | inferred |
| 62 | 0x6f8e20 | (register, 0x4000, 8) = (ram, 0x31a9c0, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x31a9c0, 8), (unique, 0x23700, 8) | inferred |
| 63 | 0x6f8e20 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x60, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x60, 4) | inferred |
| 64 | 0x6f8e20 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x60, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x60, 4) | inferred |
| 65 | 0x6f8e24 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 66 | 0x6f8e24 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x540, 8) | inferred |
| 67 | 0x6f8e28 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 68 | 0x6f8e28 | if ((unique, 0x31600, 1)) goto (ram, 0x6f8e98, 1) |  | (ram, 0x6f8e98, 1), (unique, 0x31600, 1) | inferred |
| 69 | 0x6f8e30 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x80, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x80, 8) | inferred |
| 70 | 0x6f8e30 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x67, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x67, 4) | inferred |
| 71 | 0x6f8e30 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x67, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x67, 4) | inferred |
| 72 | 0x6f8e3c | (register, 0x4000, 8) = (ram, 0x31a9c0, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x31a9c0, 8), (unique, 0x23700, 8) | inferred |
| 73 | 0x6f8e3c | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x6b, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x6b, 4) | inferred |
| 74 | 0x6f8e3c | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x6b, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x6b, 4) | inferred |
| 75 | 0x6f8e48 | (register, 0x4008, 8) = copy((const, 0x0, 8)) | (register, 0x4008, 8) | (const, 0x0, 8) | inferred |
| 76 | 0x6f8e4c | branch((ram, 0x6f8de0, 1)) |  | (ram, 0x6f8de0, 1) | inferred |
| 77 | 0x6f8e54 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 78 | 0x6f8e5c | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 79 | 0x6f8e68 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 80 | 0x6f8e68 | (unique, 0x100000df, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100000df, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 81 | 0x6f8e68 | (unique, 0x100000e7, 8) = ptrsub((unique, 0x100000df, 8), (const, 0x10, 8)) | (unique, 0x100000e7, 8) | (unique, 0x100000df, 8), (const, 0x10, 8) | inferred |
| 82 | 0x6f8e68 | (unique, 0x100001f3, 8) = (unique, 0x100001eb, 8) + (const, 0x4, 8) | (unique, 0x100001f3, 8) | (unique, 0x100001eb, 8), (const, 0x4, 8) | exact |
| 83 | 0x6f8e68 | (unique, 0x100001eb, 8) = cast((unique, 0x100000e7, 8)) | (unique, 0x100001eb, 8) | (unique, 0x100000e7, 8) | inferred |
| 84 | 0x6f8e68 | (unique, 0xbc00, 8) = cast((unique, 0x100001f3, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001f3, 8) | inferred |
| 85 | 0x6f8e7c | *((unique, 0x100001c2, 8)) = (unique, 0x100001fb, 8) |  | (const, 0x1b1, 4), (unique, 0x100001c2, 8), (unique, 0x100001fb, 8) | exact |
| 86 | 0x6f8e7c | (unique, 0x1000009f, 8) = ptrsub((const, 0x0, 8), (const, 0x9347c0, 8)) | (unique, 0x1000009f, 8) | (const, 0x0, 8), (const, 0x9347c0, 8) | inferred |
| 87 | 0x6f8e7c | (unique, 0x100000f7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 88 | 0x6f8e7c | (unique, 0x100001c2, 8) = ptrsub((unique, 0x100000f7, 8), (const, 0x0, 8)) | (unique, 0x100001c2, 8) | (unique, 0x100000f7, 8), (const, 0x0, 8) | inferred |
| 89 | 0x6f8e7c | (unique, 0x100001fb, 8) = cast((unique, 0x1000009f, 8)) | (unique, 0x100001fb, 8) | (unique, 0x1000009f, 8) | inferred |
| 90 | 0x6f8e80 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xf8, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xf8, 1) | inferred |
| 91 | 0x6f8e84 | *((unique, 0x10000203, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000203, 8), (const, 0x0, 4) | exact |
| 92 | 0x6f8e84 | (unique, 0x100000ff, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100000ff, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 93 | 0x6f8e84 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000ff, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x100000ff, 8), (const, 0x10, 8) | inferred |
| 94 | 0x6f8e84 | (unique, 0x10000203, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000203, 8) | (unique, 0xc000, 8) | inferred |
| 95 | 0x6f8e88 | *((unique, 0x100001ca, 8)) = (const, 0x35, 8) |  | (const, 0x1b1, 4), (unique, 0x100001ca, 8), (const, 0x35, 8) | exact |
| 96 | 0x6f8e88 | *((unique, 0x74100, 8)) = (const, 0x408000000000008c, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x408000000000008c... | exact |
| 97 | 0x6f8e88 | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 98 | 0x6f8e88 | (unique, 0x10000117, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000117, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 99 | 0x6f8e88 | (unique, 0x1000011f, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000011f, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 100 | 0x6f8e88 | (unique, 0x10000127, 8) = ptrsub((unique, 0x1000011f, 8), (const, 0x0, 8)) | (unique, 0x10000127, 8) | (unique, 0x1000011f, 8), (const, 0x0, 8) | inferred |
| 101 | 0x6f8e88 | (unique, 0x100001ca, 8) = ptrsub((unique, 0x10000117, 8), (const, 0x0, 8)) | (unique, 0x100001ca, 8) | (unique, 0x10000117, 8), (const, 0x0, 8) | inferred |
| 102 | 0x6f8e88 | (unique, 0x74100, 8) = ptrsub((unique, 0x10000127, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (unique, 0x10000127, 8), (const, 0x8, 8) | inferred |
| 103 | 0x6f8e8c | *((unique, 0xbc00, 8)) = (unique, 0x24300, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1) | exact |
| 104 | 0x6f8e8c | (unique, 0x10000137, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000137, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 105 | 0x6f8e8c | (unique, 0x1000013f, 8) = ptrsub((unique, 0x10000137, 8), (const, 0x10, 8)) | (unique, 0x1000013f, 8) | (unique, 0x10000137, 8), (const, 0x10, 8) | inferred |
| 106 | 0x6f8e8c | (unique, 0x10000213, 8) = (unique, 0x1000020b, 8) + (const, 0x4, 8) | (unique, 0x10000213, 8) | (unique, 0x1000020b, 8), (const, 0x4, 8) | exact |
| 107 | 0x6f8e8c | (unique, 0x1000020b, 8) = cast((unique, 0x1000013f, 8)) | (unique, 0x1000020b, 8) | (unique, 0x1000013f, 8) | inferred |
| 108 | 0x6f8e8c | (unique, 0xbc00, 8) = cast((unique, 0x10000213, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000213, 8) | inferred |
| 109 | 0x6f8e90 | *((unique, 0x1000021b, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000021b, 8), (const, 0x0, 4) | exact |
| 110 | 0x6f8e90 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 111 | 0x6f8e90 | (unique, 0x10000157, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000157, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 112 | 0x6f8e90 | (unique, 0x100001da, 8) = ptrsub((unique, 0x10000157, 8), (const, 0x0, 8)) | (unique, 0x100001da, 8) | (unique, 0x10000157, 8), (const, 0x0, 8) | inferred |
| 113 | 0x6f8e90 | (unique, 0x1000021b, 8) = cast((unique, 0x100001da, 8)) | (unique, 0x1000021b, 8) | (unique, 0x100001da, 8) | inferred |
| 114 | 0x6f8e98 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 115 | 0x6f8e98 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x548, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x548, 8) | inferred |
| 116 | 0x6f8e9c | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 117 | 0x6f8ea0 | if ((register, 0x108, 1)) goto (ram, 0x6f8ee4, 1) |  | (ram, 0x6f8ee4, 1), (register, 0x108, 1) | inferred |
| 118 | 0x6f8ea4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 119 | 0x6f8ea4 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 120 | 0x6f8eac | (register, 0x4000, 8) = (ram, 0x328e20, 8)((register, 0x4000, 8), (const, 0x384, 4)) | (register, 0x4000, 8) | (ram, 0x328e20, 8), (register, 0x4000, 8), (const, 0x384, 4) | inferred |
| 121 | 0x6f8eb0 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 122 | 0x6f8eb0 | if ((unique, 0x31600, 1)) goto (ram, 0x6f8ee4, 1) |  | (ram, 0x6f8ee4, 1), (unique, 0x31600, 1) | inferred |
| 123 | 0x6f8eb4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 124 | 0x6f8eb4 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 125 | 0x6f8ebc | (register, 0x4000, 8) = (ram, 0x328e20, 8)((register, 0x4000, 8), (const, 0x384, 4)) | (register, 0x4000, 8) | (ram, 0x328e20, 8), (register, 0x4000, 8), (const, 0x384, 4) | inferred |
| 126 | 0x6f8ec0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 127 | 0x6f8ec0 | (unique, 0x10000177, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000177, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 128 | 0x6f8ec0 | (unique, 0x1000017f, 8) = ptrsub((unique, 0x10000177, 8), (const, 0x8, 8)) | (unique, 0x1000017f, 8) | (unique, 0x10000177, 8), (const, 0x8, 8) | inferred |
| 129 | 0x6f8ec0 | (unique, 0x1000023b, 8) = (unique, 0x10000233, 8) + (const, 0x4, 8) | (unique, 0x1000023b, 8) | (unique, 0x10000233, 8), (const, 0x4, 8) | exact |
| 130 | 0x6f8ec0 | (unique, 0x10000233, 8) = cast((unique, 0x1000017f, 8)) | (unique, 0x10000233, 8) | (unique, 0x1000017f, 8) | inferred |
| 131 | 0x6f8ec0 | (unique, 0xc000, 8) = cast((unique, 0x1000023b, 8)) | (unique, 0xc000, 8) | (unique, 0x1000023b, 8) | inferred |
| 132 | 0x6f8ec8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 133 | 0x6f8ec8 | (unique, 0x1000018f, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000018f, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 134 | 0x6f8ec8 | (unique, 0x10000197, 8) = ptrsub((unique, 0x1000018f, 8), (const, 0x0, 8)) | (unique, 0x10000197, 8) | (unique, 0x1000018f, 8), (const, 0x0, 8) | inferred |
| 135 | 0x6f8ec8 | (unique, 0x1000024b, 8) = (unique, 0x10000243, 8) + (const, 0x4, 8) | (unique, 0x1000024b, 8) | (unique, 0x10000243, 8), (const, 0x4, 8) | exact |
| 136 | 0x6f8ec8 | (unique, 0x10000243, 8) = cast((unique, 0x10000197, 8)) | (unique, 0x10000243, 8) | (unique, 0x10000197, 8) | inferred |
| 137 | 0x6f8ec8 | (unique, 0xcb00, 8) = cast((unique, 0x1000024b, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000024b, 8) | inferred |
| 138 | 0x6f8ed4 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x80, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x80, 8) | inferred |
| 139 | 0x6f8ed4 | (stack, 0xffffffffffffffd0, 8) = indirect((register, 0x4040, 8), (const, 0x96, 4)) | (stack, 0xffffffffffffffd0, 8) | (register, 0x4040, 8), (const, 0x96, 4) | inferred |
| 140 | 0x6f8ed4 | (stack, 0xffffffffffffffd8, 4) = indirect((unique, 0x48f00, 4), (const, 0x96, 4)) | (stack, 0xffffffffffffffd8, 4) | (unique, 0x48f00, 4), (const, 0x96, 4) | inferred |
| 141 | 0x6f8ee0 | branch((ram, 0x6f8ddc, 1)) |  | (ram, 0x6f8ddc, 1) | inferred |
| 142 | 0x6f8ee8 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x30, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x30, 8) | inferred |
| 143 | 0x6f8f00 | (ram, 0x32ee80, 8)((register, 0x4000, 8), (const, 0x0, 4), (const, 0xe, 4), (const, 0x41000000, 4), (const, 0x0, 1)) |  | (ram, 0x32ee80, 8), (register, 0x4000, 8), (const, 0x0, 4), (const,... | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x6f8da0\n0x6f8dbc"]
    BB1["Block 1\n0x6f8dc0\n0x6f8dc8"]
    BB2["Block 2\n0x6f8dcc\n0x6f8dd8"]
    BB3["Block 3\n0x6f8df8\n0x6f8dfc"]
    BB4["Block 4\n0x6f8de4\n0x6f8e94"]
    BB5["Block 5\n0x6f8e00\n0x6f8e08"]
    BB6["Block 6\n0x6f8e0c\n0x6f8e18"]
    BB7["Block 7\n0x6f8e1c\n0x6f8e28"]
    BB8["Block 8\n0x6f8e98\n0x6f8ea0"]
    BB9["Block 9\n0x6f8ea4\n0x6f8eb0"]
    BB10["Block 10\n0x6f8de4\n0x6f8f04"]
    BB11["Block 11\n0x6f8eb4\n0x6f8ee0"]
    BB12["Block 12\n0x6f8ddc\n0x6f8ddc"]
    BB13["Block 13\n0x6f8e2c\n0x6f8e4c"]
    BB14["Block 14\n0x6f8de0\n0x6f8df4"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB12
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB10
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB13
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f8da0 | 0x6f8dbc | 0 | 2 |
| 1 | 0x6f8dc0 | 0x6f8dc8 | 1 | 2 |
| 2 | 0x6f8dcc | 0x6f8dd8 | 2 | 1 |
| 3 | 0x6f8df8 | 0x6f8dfc | 1 | 2 |
| 4 | 0x6f8de4 | 0x6f8e94 | 1 | 0 |
| 5 | 0x6f8e00 | 0x6f8e08 | 1 | 2 |
| 6 | 0x6f8e0c | 0x6f8e18 | 1 | 2 |
| 7 | 0x6f8e1c | 0x6f8e28 | 1 | 2 |
| 8 | 0x6f8e98 | 0x6f8ea0 | 3 | 2 |
| 9 | 0x6f8ea4 | 0x6f8eb0 | 1 | 2 |
| 10 | 0x6f8de4 | 0x6f8f04 | 2 | 0 |
| 11 | 0x6f8eb4 | 0x6f8ee0 | 1 | 1 |
| 12 | 0x6f8ddc | 0x6f8ddc | 2 | 1 |
| 13 | 0x6f8e2c | 0x6f8e4c | 1 | 1 |
| 14 | 0x6f8de0 | 0x6f8df4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 16 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x6f8da0\n0x6f8dbf"]
    BB1["Block 1\n0x6f8dc0\n0x6f8dcb"]
    BB2["Block 2\n0x6f8dcc\n0x6f8ddb"]
    BB3["Block 3\n0x6f8ddc\n0x6f8ddf"]
    BB4["Block 4\n0x6f8de0\n0x6f8de3"]
    BB5["Block 5\n0x6f8de4\n0x6f8df7"]
    BB6["Block 6\n0x6f8df8\n0x6f8dff"]
    BB7["Block 7\n0x6f8e00\n0x6f8e0b"]
    BB8["Block 8\n0x6f8e0c\n0x6f8e1b"]
    BB9["Block 9\n0x6f8e1c\n0x6f8e2b"]
    BB10["Block 10\n0x6f8e2c\n0x6f8e4f"]
    BB11["Block 11\n0x6f8e50\n0x6f8e97"]
    BB12["Block 12\n0x6f8e98\n0x6f8ea3"]
    BB13["Block 13\n0x6f8ea4\n0x6f8eb3"]
    BB14["Block 14\n0x6f8eb4\n0x6f8ee3"]
    BB15["Block 15\n0x6f8ee4\n0x6f8f07"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB6 -->|"CONDITIONAL JUMP"| BB11
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB12
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB12
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB4
    BB11 -->|"UNCONDITIONAL JUMP"| BB5
    BB12 -->|"CONDITIONAL JUMP"| BB15
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB3
    BB15 -->|"UNCONDITIONAL JUMP"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6f8da0 | 0x6f8dbf | 8 |
| 1 | 0x6f8dc0 | 0x6f8dcb | 3 |
| 2 | 0x6f8dcc | 0x6f8ddb | 4 |
| 3 | 0x6f8ddc | 0x6f8ddf | 1 |
| 4 | 0x6f8de0 | 0x6f8de3 | 1 |
| 5 | 0x6f8de4 | 0x6f8df7 | 5 |
| 6 | 0x6f8df8 | 0x6f8dff | 2 |
| 7 | 0x6f8e00 | 0x6f8e0b | 3 |
| 8 | 0x6f8e0c | 0x6f8e1b | 4 |
| 9 | 0x6f8e1c | 0x6f8e2b | 4 |
| 10 | 0x6f8e2c | 0x6f8e4f | 9 |
| 11 | 0x6f8e50 | 0x6f8e97 | 18 |
| 12 | 0x6f8e98 | 0x6f8ea3 | 3 |
| 13 | 0x6f8ea4 | 0x6f8eb3 | 4 |
| 14 | 0x6f8eb4 | 0x6f8ee3 | 12 |
| 15 | 0x6f8ee4 | 0x6f8f07 | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 1 | 3 |
| 3 | 5 |
| 5 | 6 |
| 6 | 7 |
| 5 | 8 |
| 8 | 9 |
| 3 | 10 |
| 9 | 11 |
| 0 | 12 |
| 7 | 13 |
| 0 | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexInWater * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x3254b0, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x320c70, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x1000025b |
| return | ['(const, 0x0, 8)', '(unique, 0x10000223 |
| return | ['(const, 0x0, 8)', '(unique, 0x1000022b |
| call_arg | callee: (ram, 0x31a3b0, 8) |
| call_arg | callee: (ram, 0x31a9c0, 8) |
| call_arg | callee: (ram, 0x31a9c0, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x31a9c0, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x100001c2, 8) |
| global_write | addr: (unique, 0x10000203, 8) |
| global_write | addr: (unique, 0x100001ca, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x1000021b, 8) |
| call_arg | callee: (ram, 0x328e20, 8) |
| call_arg | callee: (ram, 0x328e20, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32ee80, 8) |

## Call Graph

```mermaid
flowchart LR
    CreateFirstSubTask["CreateFirstSubTask"]
    IsPlayer_callee["IsPlayer"]
    CreateFirstSubTask -->|"call"| IsPlayer_callee
    IsSunbather_callee["IsSunbather"]
    CreateFirstSubTask -->|"call"| IsSunbather_callee
    operator_new_callee["operator_new"]
    CreateFirstSubTask -->|"call"| operator_new_callee
    CTaskSimpleSwim_callee["CTaskSimpleSwim"]
    CreateFirstSubTask -->|"call"| CTaskSimpleSwim_callee
    GetPedsGroup_callee["GetPedsGroup"]
    CreateFirstSubTask -->|"call"| GetPedsGroup_callee
    GetLeader_callee["GetLeader"]
    CreateFirstSubTask -->|"call"| GetLeader_callee
    GetLeader_callee["GetLeader"]
    CreateFirstSubTask -->|"call"| GetLeader_callee
    operator_new_callee["operator_new"]
    CreateFirstSubTask -->|"call"| operator_new_callee
    GetLeader_callee["GetLeader"]
    CreateFirstSubTask -->|"call"| GetLeader_callee
    operator_new_callee["operator_new"]
    CreateFirstSubTask -->|"call"| operator_new_callee
    CTaskComplex_callee["CTaskComplex"]
    CreateFirstSubTask -->|"call"| CTaskComplex_callee
    FindTaskByType_callee["FindTaskByType"]
    CreateFirstSubTask -->|"call"| FindTaskByType_callee
    FindTaskByType_callee["FindTaskByType"]
    CreateFirstSubTask -->|"call"| FindTaskByType_callee
    operator_new_callee["operator_new"]
    CreateFirstSubTask -->|"call"| operator_new_callee
    operator_new_callee["operator_new"]
    CreateFirstSubTask -->|"call"| operator_new_callee
    CTaskSimpleRunAnim_callee["CTaskSimpleRunAnim"]
    CreateFirstSubTask -->|"call"| CTaskSimpleRunAnim_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsPlayer` | `CPed` | `0x328750` | `0x6f8db8` | No | Yes | IsPlayer |
| `IsSunbather` | `CPopulation` | `0x3254b0` | `0x6f8dc4` | No | Yes | IsSunbather |
| `operator_new` | `CTask` | `0x32c460` | `0x6f8dd0` | No | Yes | operator_new |
| `CTaskSimpleSwim` | `CTaskSimpleSwim` | `0x320c70` | `0x6f8de0` | No | Yes | CTaskSimpleSwim |
| `GetPedsGroup` | `CPedGroups` | `0x31a3b0` | `0x6f8e04` | No | Yes | GetPedsGroup |
| `GetLeader` | `CPedGroupMembership` | `0x31a9c0` | `0x6f8e14` | No | Yes | GetLeader |
| `GetLeader` | `CPedGroupMembership` | `0x31a9c0` | `0x6f8e20` | No | Yes | GetLeader |
| `operator_new` | `CTask` | `0x32c460` | `0x6f8e30` | No | Yes | operator_new |
| `GetLeader` | `CPedGroupMembership` | `0x31a9c0` | `0x6f8e3c` | No | Yes | GetLeader |
| `operator_new` | `CTask` | `0x32c460` | `0x6f8e54` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x6f8e5c` | No | Yes | CTaskComplex |
| `FindTaskByType` | `CPedIntelligence` | `0x328e20` | `0x6f8eac` | No | Yes | FindTaskByType |
| `FindTaskByType` | `CPedIntelligence` | `0x328e20` | `0x6f8ebc` | No | Yes | FindTaskByType |
| `operator_new` | `CTask` | `0x32c460` | `0x6f8ed4` | No | Yes | operator_new |
| `operator_new` | `CTask` | `0x32c460` | `0x6f8ee8` | No | Yes | operator_new |
| `CTaskSimpleRunAnim` | `CTaskSimpleRunAnim` | `0x32ee80` | `0x6f8f00` | No | Yes | CTaskSimpleRunAnim |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87ff00` | — | — | INDIRECTION | No | Yes |
| `0x8ef710` | — | — | DATA | No | Yes |
| `0x935910` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexInWater`

```mermaid
classDiagram
    class CTaskComplexInWater {
        CTaskComplex super_CTaskComplex
        CTaskComplexInWater()
        CTaskComplexInWater()
        virtual ~CTaskComplexInWater()
        virtual ~CTaskComplexInWater()
        virtual CreateNextSubTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9358a8`
