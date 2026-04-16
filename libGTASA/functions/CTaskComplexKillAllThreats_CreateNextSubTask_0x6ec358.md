# Function: `CreateNextSubTask`

> **Qualified Name:** `CTaskComplexKillAllThreats::CreateNextSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6ec358` |
| **Signature** | `CTask * CreateNextSubTask(CTaskComplexKillAllThreats * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexKillAllThreats` |
| **Class** | `CTaskComplexKillAllThreats` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 74 |
| **Body Range** | `0x6ec358` .. `0x6ec47f` |

## Function Metadata

**Comment:**

TaskAttack.cpp:9931
DWARF DIE: eb9ed8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexKillAllThreats * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6ec358
 * Qualified namespace: CTaskComplexKillAllThreats
 * Class / struct (namespace): CTaskComplexKillAllThreats
 * Signature: CTask * CreateNextSubTask(CTaskComplexKillAllThreats * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: FindClosestAcquaintance @ 0x31e9c0 | CPedAcquaintanceScanner
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CTask * | CTask
 * TYPE: CPed * | CPed
 * TYPE: CTaskComplex * | CTaskComplex
 * TYPE: int | int
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: /DWARF/PedIntelligence.h/CPedAcquaintanceScanner
pack()
Structure CPedAcquaintanceScanner {
   0   C | /DWARF/PedIntelligence.h/CPedAcquaintanceScanner
pack()
Structure CPedAcquaintanceScanner {
   0   CTaskTimer   12   m_timer   ""
   12   bool   1   m_bActivatedEverywhere   ""
   13   bool   1   m_bActivatedInVehicle   ""
   14   bool   1   m_bActivatedDuringScriptCommands   ""
}
Length: 16 Alignment: 4
 * TYPE: CTaskComplexKillAllThreats * | CTaskComplexKillAllThreats
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskAttack.cpp:9931
   DWARF DIE: eb9ed8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexKillAllThreats * this, CPed *
   pPed) */

CTask * __thiscall
CTaskComplexKillAllThreats::CreateNextSubTask(CTaskComplexKillAllThreats *this,CPed *pPed)

{
  uint32 uVar1;
  CPed *this_00;
  int iVar2;
  CTaskComplex *this_01;
  CTask **ppAddress;
  CTask *pCVar3;
  CPedAcquaintanceScanner local_58;
  int iStack_44;
  CPed *local_38;
  
                    /* Unresolved local var: CTask * pNextSubTask@[???] */
  iVar2 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[5])();
  if (iVar2 == 1000) {
                    /* Begin: lexical_block_0
                       Unresolved local var: CPed * pThreatPed@[???]
                       Begin: inline CPed * GetNextThreatPed(CTaskComplexKillAllThreats * this, CPed
                       * ped)
                       Unresolved local var: CPedIntelligence * pPedIntelligence@[???]
                       Unresolved local var: int iMaxNumPeds@[???]
                       Unresolved local var: CEntity * * ppNearbyPeds@[???]
                       Unresolved local var: int iThreatPedAcquaintanceType@[???]
                       Unresolved local var: CPedAcquaintanceScanner scanner@[???] */
                    /* Begin: inline void CPedAcquaintanceScanner(CPedAcquaintanceScanner * this,
                       bool bActivatedEverywhere, bool bActivatedInVehicle, bool
                       bActivatedDuringScriptCommands) */
    local_38 = (CPed *)0x0;
    local_58.m_timer.m_bIsActive = '\0';
    local_58.m_timer.m_bIsStopped = '\0';
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
    local_58.m_timer.m_iStartTime = 0;
    local_58.m_timer.m_iDuration = 0;
    local_58.m_bActivatedEverywhere = true;
    local_58.m_bActivatedInVehicle = false;
    local_58.m_bActivatedDuringScriptCommands = false;
    CPedAcquaintanceScanner::FindClosestAcquaintance
              (&local_58,pPed,4,
               (pPed->m_pPedIntelligence->m_pedScanner).super_CEntityScanner.m_entities,0x10,
               &local_38,&iStack_44);
    this_00 = local_38;
    if (local_38 != (CPed *)0x0) {
      this_01 = CTask::operator_new(0x50);
      pCVar3 = *(CTask **)&this->m_nDuckingConditions;
      uVar1 = this->m_nPercentageDuckChance;
                    /* Begin: inline void CTaskComplexKillPedOnFoot(CTaskComplexKillPedOnFoot *
                       this, CPed * pTargetPed, int32 nDuration, uint32 nDuckingConditions, uint32
                       nTimeToDuck, uint32 nPercentageDuckChance, Int32 nCompetence) */
      CTaskComplex::CTaskComplex(this_01);
      (this_01->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplexKillPedOnFoot_00933c90;
      *(byte *)&this_01[1].super_CTask._vptr_CTask =
           *(byte *)&this_01[1].super_CTask._vptr_CTask & 0x8b | 4;
      ppAddress = &this_01[1].super_CTask.m_pParent;
      *ppAddress = (CTask *)this_00;
      this_01[1].m_pSubTask = pCVar3;
      *(uint32 *)&this_01[2].super_CTask._vptr_CTask = uVar1;
      *(undefined1 *)((long)&this_01[2].super_CTask._vptr_CTask + 4) = 1;
      *(undefined4 *)((long)&this_01[2].super_CTask.m_pParent + 4) = 0xffffffff;
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
      *(undefined2 *)&this_01[3].super_CTask._vptr_CTask = 0;
      this_01[2].m_pSubTask = (CTask *)0x0;
      CEntity::RegisterReference((CEntity *)this_00,(CEntity **)ppAddress);
      uVar1 = CTimer::m_snTimeInMilliseconds;
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
      *(byte *)&this_01[1].super_CTask._vptr_CTask =
           *(byte *)&this_01[1].super_CTask._vptr_CTask & 0xf7;
      *(uint32 *)&this_01[2].super_CTask.m_pParent = uVar1;
      return &this_01->super_CTask;
    }
  }
  return (CTask *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6ec374` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x6ec374` | **PTRSUB** | `(unique, 0x10000043, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6ec374` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000043, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6ec37c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000053, 8)` | Load value from memory address |
| 4 | `0x6ec37c` | **PTRSUB** | `(unique, 0x10000053, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6ec380` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x6ec380` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x6ec384` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 8 | `0x6ec384` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x6ec388` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x3e8, 4)` | Integer equality comparison (==) |
| 10 | `0x6ec38c` | **CBRANCH** | `` | `(ram, 0x6ec460, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x6ec390` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x6ec390` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6ec398` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6ec3a0` | **PTRSUB** | `(unique, 0x1000006b, 8)` | `(register, 0x4040, 8), (const, 0x218, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6ec3a0` | **PTRSUB** | `(unique, 0x10000193, 8)` | `(unique, 0x1000006b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6ec3a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000193, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6ec3a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6ec3ac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffbc, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6ec3b4` | **COPY** | `(stack, 0xffffffffffffffc8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 20 | `0x6ec3b8` | **PIECE** | `(stack, 0xffffffffffffffb0, 2)` | `(stack, 0xffffffffffffffb1, 1), (stack, 0xffffffffffffffb0, 1)` | Concatenate two values into a larger one |
| 21 | `0x6ec3b8` | **COPY** | `(stack, 0xffffffffffffffb0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 22 | `0x6ec3b8` | **COPY** | `(stack, 0xffffffffffffffb1, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 23 | `0x6ec3bc` | **PIECE** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa8, 4)` | Concatenate two values into a larger one |
| 24 | `0x6ec3bc` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 25 | `0x6ec3bc` | **COPY** | `(stack, 0xffffffffffffffac, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 26 | `0x6ec3c0` | **PIECE** | `(stack, 0xffffffffffffffb4, 2)` | `(stack, 0xffffffffffffffb5, 1), (stack, 0xffffffffffffffb4, 1)` | Concatenate two values into a larger one |
| 27 | `0x6ec3c0` | **COPY** | `(stack, 0xffffffffffffffb4, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 28 | `0x6ec3c0` | **COPY** | `(stack, 0xffffffffffffffb5, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 29 | `0x6ec3c4` | **COPY** | `(stack, 0xffffffffffffffb6, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 30 | `0x6ec3c8` | **CALL** | `` | `(ram, 0x31e9c0, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (con...` | Direct function call |
| 31 | `0x6ec3c8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x6ec3c8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 2)` | `(stack, 0xffffffffffffffb0, 2), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x6ec3c8` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 2)` | `(stack, 0xffffffffffffffb4, 2), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x6ec3c8` | **INDIRECT** | `(stack, 0xffffffffffffffb6, 1)` | `(stack, 0xffffffffffffffb6, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x6ec3c8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x6ec3c8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x6ec3c8` | **COPY** | `(unique, 0x10000217, 8)` | `(stack, 0xffffffffffffffc8, 8)` | Direct copy/assignment of a value |
| 38 | `0x6ec3d0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 39 | `0x6ec3d0` | **CBRANCH** | `` | `(ram, 0x6ec460, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 40 | `0x6ec3d8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 41 | `0x6ec3d8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x6ec3d8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 2)` | `(stack, 0xffffffffffffffb0, 2), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x6ec3d8` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 2)` | `(stack, 0xffffffffffffffb4, 2), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x6ec3d8` | **INDIRECT** | `(stack, 0xffffffffffffffb6, 1)` | `(stack, 0xffffffffffffffb6, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x6ec3d8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x6ec3d8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x6ec3dc` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0x1000021f, 8)` | Load value from memory address |
| 48 | `0x6ec3dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x6ec3dc` | **CAST** | `(unique, 0x1000021f, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 50 | `0x6ec3e0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 51 | `0x6ec3e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x6ec3e8` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 53 | `0x6ec3e8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x6ec3e8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 2)` | `(stack, 0xffffffffffffffb0, 2), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x6ec3e8` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 2)` | `(stack, 0xffffffffffffffb4, 2), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x6ec3e8` | **INDIRECT** | `(stack, 0xffffffffffffffb6, 1)` | `(stack, 0xffffffffffffffb6, 1), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x6ec3e8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x6ec3e8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x6ec3f4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000227, 8)` | Load value from memory address |
| 60 | `0x6ec3f4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x6ec3f4` | **PTRSUB** | `(unique, 0x100000a3, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x6ec3f4` | **PTRSUB** | `(unique, 0x100001a3, 8)` | `(unique, 0x100000a3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x6ec3f4` | **CAST** | `(unique, 0x10000227, 8)` | `(unique, 0x100001a3, 8)` | Type cast without changing bit representation |
| 64 | `0x6ec404` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001ab, 8), (unique, 0x1000022f, 8)` | Store value to memory address |
| 65 | `0x6ec404` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x6ec404` | **PTRSUB** | `(unique, 0x1000003b, 8)` | `(const, 0x0, 8), (const, 0x933c90, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x6ec404` | **PTRSUB** | `(unique, 0x100000ab, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x6ec404` | **PTRSUB** | `(unique, 0x100001ab, 8)` | `(unique, 0x100000ab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x6ec404` | **CAST** | `(unique, 0x1000022f, 8)` | `(unique, 0x1000003b, 8)` | Type cast without changing bit representation |
| 70 | `0x6ec40c` | **INT_AND** | `(unique, 0x24900, 1)` | `(unique, 0x4a100, 1), (const, 0x8b, 1)` | Bitwise AND |
| 71 | `0x6ec410` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x24900, 1), (const, 0x4, 1)` | Bitwise OR |
| 72 | `0x6ec414` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000237, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 73 | `0x6ec414` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x6ec414` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x6ec414` | **PTRSUB** | `(unique, 0x100000bb, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x6ec414` | **PTRSUB** | `(unique, 0x100001b3, 8)` | `(unique, 0x100000bb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x6ec414` | **CAST** | `(unique, 0x10000237, 8)` | `(unique, 0x100001b3, 8)` | Type cast without changing bit representation |
| 78 | `0x6ec41c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x1000023f, 8)` | Store value to memory address |
| 79 | `0x6ec41c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x6ec41c` | **PTRADD** | `(unique, 0x100000c3, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 81 | `0x6ec41c` | **PTRSUB** | `(unique, 0x100000cb, 8)` | `(unique, 0x100000c3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x6ec41c` | **PTRSUB** | `(register, 0x4008, 8)` | `(unique, 0x100000cb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x6ec41c` | **CAST** | `(unique, 0x1000023f, 8)` | `(unique, 0x10000217, 8)` | Type cast without changing bit representation |
| 84 | `0x6ec420` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40b0, 8)` | Store value to memory address |
| 85 | `0x6ec420` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x6ec420` | **PTRADD** | `(unique, 0x100000db, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 87 | `0x6ec420` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000db, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x6ec424` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000247, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 89 | `0x6ec424` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x6ec424` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 91 | `0x6ec424` | **PTRSUB** | `(unique, 0x100000f3, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x6ec424` | **PTRSUB** | `(unique, 0x100001c3, 8)` | `(unique, 0x100000f3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x6ec424` | **CAST** | `(unique, 0x10000247, 8)` | `(unique, 0x100001c3, 8)` | Type cast without changing bit representation |
| 94 | `0x6ec428` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 95 | `0x6ec428` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x6ec428` | **PTRADD** | `(unique, 0x100000fb, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 97 | `0x6ec428` | **PTRSUB** | `(unique, 0x10000103, 8)` | `(unique, 0x100000fb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x6ec428` | **PTRSUB** | `(unique, 0x100001cb, 8)` | `(unique, 0x10000103, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x6ec428` | **INT_ADD** | `(unique, 0x10000257, 8)` | `(unique, 0x1000024f, 8), (const, 0x4, 8)` | Integer addition |
| 100 | `0x6ec428` | **CAST** | `(unique, 0x1000024f, 8)` | `(unique, 0x100001cb, 8)` | Type cast without changing bit representation |
| 101 | `0x6ec428` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000257, 8)` | Type cast without changing bit representation |
| 102 | `0x6ec42c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 103 | `0x6ec42c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x6ec42c` | **PTRADD** | `(unique, 0x10000113, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 105 | `0x6ec42c` | **PTRSUB** | `(unique, 0x1000011b, 8)` | `(unique, 0x10000113, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x6ec42c` | **PTRSUB** | `(unique, 0x100001db, 8)` | `(unique, 0x1000011b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x6ec42c` | **INT_ADD** | `(unique, 0x10000267, 8)` | `(unique, 0x1000025f, 8), (const, 0x4, 8)` | Integer addition |
| 108 | `0x6ec42c` | **CAST** | `(unique, 0x1000025f, 8)` | `(unique, 0x100001db, 8)` | Type cast without changing bit representation |
| 109 | `0x6ec42c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000267, 8)` | Type cast without changing bit representation |
| 110 | `0x6ec430` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000026f, 8), (const, 0x0, 2)` | Store value to memory address |
| 111 | `0x6ec430` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x6ec430` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 113 | `0x6ec430` | **PTRSUB** | `(unique, 0x10000133, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x6ec430` | **PTRSUB** | `(unique, 0x100001eb, 8)` | `(unique, 0x10000133, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x6ec430` | **CAST** | `(unique, 0x1000026f, 8)` | `(unique, 0x100001eb, 8)` | Type cast without changing bit representation |
| 116 | `0x6ec434` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 117 | `0x6ec434` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x6ec434` | **PTRADD** | `(unique, 0x1000013b, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 119 | `0x6ec434` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000013b, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x6ec438` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10000277, 8), (unique, 0x1000027f, 8)` | Direct function call |
| 121 | `0x6ec438` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x6ec438` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 2)` | `(stack, 0xffffffffffffffb0, 2), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x6ec438` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 2)` | `(stack, 0xffffffffffffffb4, 2), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x6ec438` | **INDIRECT** | `(stack, 0xffffffffffffffb6, 1)` | `(stack, 0xffffffffffffffb6, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x6ec438` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x6ec438` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x6ec438` | **COPY** | `(unique, 0x10000213, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 128 | `0x6ec438` | **CAST** | `(unique, 0x10000277, 8)` | `(unique, 0x10000217, 8)` | Type cast without changing bit representation |
| 129 | `0x6ec438` | **CAST** | `(unique, 0x1000027f, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 130 | `0x6ec440` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000287, 8)` | Load value from memory address |
| 131 | `0x6ec440` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 132 | `0x6ec440` | **PTRSUB** | `(unique, 0x10000153, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x6ec440` | **PTRSUB** | `(unique, 0x100001f3, 8)` | `(unique, 0x10000153, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x6ec440` | **CAST** | `(unique, 0x10000287, 8)` | `(unique, 0x100001f3, 8)` | Type cast without changing bit representation |
| 135 | `0x6ec44c` | **INT_AND** | `(unique, 0x24900, 1)` | `(unique, 0x4a100, 1), (const, 0xf7, 1)` | Bitwise AND |
| 136 | `0x6ec454` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000028f, 8), (unique, 0x24900, 1)` | Store value to memory address |
| 137 | `0x6ec454` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x6ec454` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 139 | `0x6ec454` | **PTRSUB** | `(unique, 0x10000163, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x6ec454` | **PTRSUB** | `(unique, 0x100001fb, 8)` | `(unique, 0x10000163, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x6ec454` | **CAST** | `(unique, 0x1000028f, 8)` | `(unique, 0x100001fb, 8)` | Type cast without changing bit representation |
| 142 | `0x6ec458` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000297, 8), (unique, 0x10000213, 4)` | Store value to memory address |
| 143 | `0x6ec458` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x6ec458` | **PTRADD** | `(unique, 0x1000016b, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 145 | `0x6ec458` | **PTRSUB** | `(unique, 0x10000173, 8)` | `(unique, 0x1000016b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x6ec458` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000173, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x6ec458` | **CAST** | `(unique, 0x10000297, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 148 | `0x6ec460` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x6ec464` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 150 | `0x6ec464` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 151 | `0x6ec464` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 152 | `0x6ec47c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 153 | `0x6ec47c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 154 | `0x6ec47c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 155 | `0x6ec47c` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x1000029f, 8)` | Return from current function |
| 156 | `0x6ec47c` | **PTRSUB** | `(unique, 0x1000029f, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| PIECE | Concatenate two values into a larger one |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| INT_ADD | Integer addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar3 | (register, 0x40b0, 8) | ? | — | 112 | 149 | 37 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 87 | 491 | 404 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 106 | 634 | 528 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 492 | 493 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 493 | 494 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 494 | 494 | 0 |
| pPed | (register, 0x4008, 8) | ? | — | 103 | 569 | 466 |
| ppAddress | (register, 0x4008, 8) | ? | — | 147 | 647 | 500 |
| this_01 | (register, 0x4000, 8) | ? | — | 110 | 603 | 493 |
| iVar2 | (register, 0x4000, 4) | ? | — | 38 | 44 | 6 |
| this_00 | (unique, 0x10000217, 8) | ? | — | 634 | 646 | 12 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 114 | 151 | 37 |
| uVar1 | (unique, 0x10000213, 4) | ? | — | 182 | 633 | 451 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 456 | 627 | 171 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 456 | 457 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 457 | 458 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 458 | 459 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 459 | 459 | 0 |
| this | (register, 0x4000, 8) | ? | — | 566 | 576 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskComplexKillAllThreats * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this_01 | CTaskComplex * | (register, 0x4000, 8) |
| this | CTaskComplexKillAllThreats * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 19 | Edges: 55

## Decompiler AST

Nodes: 319 | Edges: 318

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6ec358 | — |
| block_1 | BlockNode | B1 | 0x6ec390 | — |
| block_2 | BlockNode | B2 | 0x6ec3d4 | — |
| block_3 | BlockNode | B3 | 0x6ec460 | — |
| stmt_0 | StmtNode | load | 0x6ec374 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6ec374 | 1 |
| expr_3 | ExprNode | (unique, 0x10000043, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6ec374 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000043, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | load | 0x6ec37c | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000053, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6ec37c | 4 |
| expr_9 | ExprNode | (unique, 0x10000053, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | load | 0x6ec380 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6ec380 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | call | 0x6ec384 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6ec384 | 8 |
| expr_17 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x26, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x6ec388 | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x3e8, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x6ec38c | 10 |
| expr_21 | ExprNode | None (ram, 0x6ec460, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | load | 0x6ec390 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6ec390 | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6ec398 | 13 |
| expr_27 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6ec3a0 | 14 |
| expr_29 | ExprNode | (unique, 0x1000006b, 8) (register, 0x4040, 8), (const, 0x218, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6ec3a0 | 15 |
| expr_31 | ExprNode | (unique, 0x10000193, 8) (unique, 0x1000006b, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6ec3a0 | 16 |
| expr_33 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000193, 8), (const, 0x10, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6ec3a8 | 17 |
| expr_35 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6ec3ac | 18 |
| expr_37 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6ec3b4 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffffc8, 8) (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6ec3b8 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffffb0, 2) (stack, 0xffffffffffffffb1, 1), (stack, 0xffff... | — | — |
| stmt_42 | StmtNode | assignment | 0x6ec3b8 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffffb0, 1) (const, 0x0, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x6ec3b8 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffffb1, 1) (const, 0x0, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x6ec3bc | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffac, 4), (stack, 0xffff... | — | — |
| stmt_48 | StmtNode | assignment | 0x6ec3bc | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffffa8, 4) (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x6ec3bc | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffffac, 4) (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x6ec3c0 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffffb4, 2) (stack, 0xffffffffffffffb5, 1), (stack, 0xffff... | — | — |
| stmt_54 | StmtNode | assignment | 0x6ec3c0 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffffb4, 1) (const, 0x1, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x6ec3c0 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffffb5, 1) (const, 0x0, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x6ec3c4 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffffb6, 1) (const, 0x0, 1) | — | — |
| stmt_60 | StmtNode | call | 0x6ec3c8 | 30 |
| expr_61 | ExprNode | None (ram, 0x31e9c0, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (const,... | — | — |
| stmt_62 | StmtNode | assignment | 0x6ec3c8 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x67, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x6ec3c8 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffffb0, 2) (stack, 0xffffffffffffffb0, 2), (const, 0x67, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x6ec3c8 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffffb4, 2) (stack, 0xffffffffffffffb4, 2), (const, 0x67, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x6ec3c8 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffffb6, 1) (stack, 0xffffffffffffffb6, 1), (const, 0x67, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x6ec3c8 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x67, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x6ec3c8 | 36 |
| expr_73 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x67, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x6ec3c8 | 37 |
| expr_75 | ExprNode | (unique, 0x10000217, 8) (stack, 0xffffffffffffffc8, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6ec3d0 | 38 |
| expr_77 | ExprNode | (unique, 0x31600, 1) (stack, 0xffffffffffffffc8, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | branch | 0x6ec3d0 | 39 |
| expr_79 | ExprNode | None (ram, 0x6ec460, 1), (unique, 0x31600, 1) | — | — |
| stmt_80 | StmtNode | call | 0x6ec3d8 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x50, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6ec3d8 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x6e, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x6ec3d8 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffffb0, 2) (stack, 0xffffffffffffffb0, 2), (const, 0x6e, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x6ec3d8 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffffb4, 2) (stack, 0xffffffffffffffb4, 2), (const, 0x6e, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x6ec3d8 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffffb6, 1) (stack, 0xffffffffffffffb6, 1), (const, 0x6e, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x6ec3d8 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x6e, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x6ec3d8 | 46 |
| expr_93 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x6e, 4) | — | — |
| stmt_94 | StmtNode | load | 0x6ec3dc | 47 |
| expr_95 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0x1000021f, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6ec3dc | 48 |
| expr_97 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6ec3dc | 49 |
| expr_99 | ExprNode | (unique, 0x1000021f, 8) (unique, 0xc200, 8) | — | — |
| stmt_100 | StmtNode | load | 0x6ec3e0 | 50 |
| expr_101 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6ec3e0 | 51 |
| expr_103 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_104 | StmtNode | call | 0x6ec3e8 | 52 |
| expr_105 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6ec3e8 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x76, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x6ec3e8 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffffb0, 2) (stack, 0xffffffffffffffb0, 2), (const, 0x76, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x6ec3e8 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffffb4, 2) (stack, 0xffffffffffffffb4, 2), (const, 0x76, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x6ec3e8 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffffb6, 1) (stack, 0xffffffffffffffb6, 1), (const, 0x76, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x6ec3e8 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x76, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x6ec3e8 | 58 |
| expr_117 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x76, 4) | — | — |
| stmt_118 | StmtNode | load | 0x6ec3f4 | 59 |
| expr_119 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000227, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6ec3f4 | 60 |
| expr_121 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6ec3f4 | 61 |
| expr_123 | ExprNode | (unique, 0x100000a3, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6ec3f4 | 62 |
| expr_125 | ExprNode | (unique, 0x100001a3, 8) (unique, 0x100000a3, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6ec3f4 | 63 |
| expr_127 | ExprNode | (unique, 0x10000227, 8) (unique, 0x100001a3, 8) | — | — |
| stmt_128 | StmtNode | store | 0x6ec404 | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001ab, 8), (unique, 0x1000022f, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6ec404 | 65 |
| expr_131 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x87, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x6ec404 | 66 |
| expr_133 | ExprNode | (unique, 0x1000003b, 8) (const, 0x0, 8), (const, 0x933c90, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6ec404 | 67 |
| expr_135 | ExprNode | (unique, 0x100000ab, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6ec404 | 68 |
| expr_137 | ExprNode | (unique, 0x100001ab, 8) (unique, 0x100000ab, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6ec404 | 69 |
| expr_139 | ExprNode | (unique, 0x1000022f, 8) (unique, 0x1000003b, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x6ec40c | 70 |
| expr_141 | ExprNode | (unique, 0x24900, 1) (unique, 0x4a100, 1), (const, 0x8b, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x6ec410 | 71 |
| expr_143 | ExprNode | (unique, 0x59b00, 1) (unique, 0x24900, 1), (const, 0x4, 1) | — | — |
| stmt_144 | StmtNode | store | 0x6ec414 | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000237, 8), (unique, 0x59b00, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x6ec414 | 73 |
| expr_147 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x8f, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x6ec414 | 74 |
| expr_149 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x6ec414 | 75 |
| expr_151 | ExprNode | (unique, 0x100000bb, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x6ec414 | 76 |
| expr_153 | ExprNode | (unique, 0x100001b3, 8) (unique, 0x100000bb, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x6ec414 | 77 |
| expr_155 | ExprNode | (unique, 0x10000237, 8) (unique, 0x100001b3, 8) | — | — |
| stmt_156 | StmtNode | store | 0x6ec41c | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x1000023f, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x6ec41c | 79 |
| expr_159 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x93, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x6ec41c | 80 |
| expr_161 | ExprNode | (unique, 0x100000c3, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x6ec41c | 81 |
| expr_163 | ExprNode | (unique, 0x100000cb, 8) (unique, 0x100000c3, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x6ec41c | 82 |
| expr_165 | ExprNode | (register, 0x4008, 8) (unique, 0x100000cb, 8), (const, 0x8, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x6ec41c | 83 |
| expr_167 | ExprNode | (unique, 0x1000023f, 8) (unique, 0x10000217, 8) | — | — |
| stmt_168 | StmtNode | store | 0x6ec420 | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40b0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x6ec420 | 85 |
| expr_171 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x95, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x6ec420 | 86 |
| expr_173 | ExprNode | (unique, 0x100000db, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x6ec420 | 87 |
| expr_175 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000db, 8), (const, 0x10, 8) | — | — |
| stmt_176 | StmtNode | store | 0x6ec424 | 88 |
| expr_177 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000247, 8), (unique, 0x48f00, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x6ec424 | 89 |
| expr_179 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x97, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x6ec424 | 90 |
| expr_181 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x6ec424 | 91 |
| expr_183 | ExprNode | (unique, 0x100000f3, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x6ec424 | 92 |
| expr_185 | ExprNode | (unique, 0x100001c3, 8) (unique, 0x100000f3, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x6ec424 | 93 |
| expr_187 | ExprNode | (unique, 0x10000247, 8) (unique, 0x100001c3, 8) | — | — |
| stmt_188 | StmtNode | store | 0x6ec428 | 94 |
| expr_189 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x6ec428 | 95 |
| expr_191 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x9a, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x6ec428 | 96 |
| expr_193 | ExprNode | (unique, 0x100000fb, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x6ec428 | 97 |
| expr_195 | ExprNode | (unique, 0x10000103, 8) (unique, 0x100000fb, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x6ec428 | 98 |
| expr_197 | ExprNode | (unique, 0x100001cb, 8) (unique, 0x10000103, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x6ec428 | 99 |
| expr_199 | ExprNode | (unique, 0x10000257, 8) (unique, 0x1000024f, 8), (const, 0x4, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x6ec428 | 100 |
| expr_201 | ExprNode | (unique, 0x1000024f, 8) (unique, 0x100001cb, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x6ec428 | 101 |
| expr_203 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000257, 8) | — | — |
| stmt_204 | StmtNode | store | 0x6ec42c | 102 |
| expr_205 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x6ec42c | 103 |
| expr_207 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x9c, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x6ec42c | 104 |
| expr_209 | ExprNode | (unique, 0x10000113, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x6ec42c | 105 |
| expr_211 | ExprNode | (unique, 0x1000011b, 8) (unique, 0x10000113, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x6ec42c | 106 |
| expr_213 | ExprNode | (unique, 0x100001db, 8) (unique, 0x1000011b, 8), (const, 0x8, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x6ec42c | 107 |
| expr_215 | ExprNode | (unique, 0x10000267, 8) (unique, 0x1000025f, 8), (const, 0x4, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x6ec42c | 108 |
| expr_217 | ExprNode | (unique, 0x1000025f, 8) (unique, 0x100001db, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x6ec42c | 109 |
| expr_219 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000267, 8) | — | — |
| stmt_220 | StmtNode | store | 0x6ec430 | 110 |
| expr_221 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000026f, 8), (const, 0x0, 2) | — | — |
| stmt_222 | StmtNode | assignment | 0x6ec430 | 111 |
| expr_223 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xa0, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x6ec430 | 112 |
| expr_225 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x6ec430 | 113 |
| expr_227 | ExprNode | (unique, 0x10000133, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x6ec430 | 114 |
| expr_229 | ExprNode | (unique, 0x100001eb, 8) (unique, 0x10000133, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x6ec430 | 115 |
| expr_231 | ExprNode | (unique, 0x1000026f, 8) (unique, 0x100001eb, 8) | — | — |
| stmt_232 | StmtNode | store | 0x6ec434 | 116 |
| expr_233 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x6ec434 | 117 |
| expr_235 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xa3, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x6ec434 | 118 |
| expr_237 | ExprNode | (unique, 0x1000013b, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x6ec434 | 119 |
| expr_239 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000013b, 8), (const, 0x10, 8) | — | — |
| stmt_240 | StmtNode | call | 0x6ec438 | 120 |
| expr_241 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x10000277, 8), (unique, 0x1000027f, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x6ec438 | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0xa5, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x6ec438 | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffffb0, 2) (stack, 0xffffffffffffffb0, 2), (const, 0xa5, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x6ec438 | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffffb4, 2) (stack, 0xffffffffffffffb4, 2), (const, 0xa5, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x6ec438 | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffffb6, 1) (stack, 0xffffffffffffffb6, 1), (const, 0xa5, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x6ec438 | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0xa5, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x6ec438 | 126 |
| expr_253 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xa5, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x6ec438 | 127 |
| expr_255 | ExprNode | (unique, 0x10000213, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x6ec438 | 128 |
| expr_257 | ExprNode | (unique, 0x10000277, 8) (unique, 0x10000217, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x6ec438 | 129 |
| expr_259 | ExprNode | (unique, 0x1000027f, 8) (register, 0x4008, 8) | — | — |
| stmt_260 | StmtNode | load | 0x6ec440 | 130 |
| expr_261 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000287, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x6ec440 | 131 |
| expr_263 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x6ec440 | 132 |
| expr_265 | ExprNode | (unique, 0x10000153, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x6ec440 | 133 |
| expr_267 | ExprNode | (unique, 0x100001f3, 8) (unique, 0x10000153, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x6ec440 | 134 |
| expr_269 | ExprNode | (unique, 0x10000287, 8) (unique, 0x100001f3, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x6ec44c | 135 |
| expr_271 | ExprNode | (unique, 0x24900, 1) (unique, 0x4a100, 1), (const, 0xf7, 1) | — | — |
| stmt_272 | StmtNode | store | 0x6ec454 | 136 |
| expr_273 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000028f, 8), (unique, 0x24900, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x6ec454 | 137 |
| expr_275 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xb4, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x6ec454 | 138 |
| expr_277 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x6ec454 | 139 |
| expr_279 | ExprNode | (unique, 0x10000163, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x6ec454 | 140 |
| expr_281 | ExprNode | (unique, 0x100001fb, 8) (unique, 0x10000163, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x6ec454 | 141 |
| expr_283 | ExprNode | (unique, 0x1000028f, 8) (unique, 0x100001fb, 8) | — | — |
| stmt_284 | StmtNode | store | 0x6ec458 | 142 |
| expr_285 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000297, 8), (unique, 0x10000213, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x6ec458 | 143 |
| expr_287 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xb6, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x6ec458 | 144 |
| expr_289 | ExprNode | (unique, 0x1000016b, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x6ec458 | 145 |
| expr_291 | ExprNode | (unique, 0x10000173, 8) (unique, 0x1000016b, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x6ec458 | 146 |
| expr_293 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000173, 8), (const, 0x8, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x6ec458 | 147 |
| expr_295 | ExprNode | (unique, 0x10000297, 8) (unique, 0xc000, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x6ec460 | 148 |
| expr_297 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x6ec464 | 149 |
| expr_299 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x6ec464 | 150 |
| expr_301 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x6ec464 | 151 |
| expr_303 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_304 | StmtNode | return | 0x6ec47c | 152 |
| expr_305 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x6ec47c | 153 |
| expr_307 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x6ec47c | 154 |
| expr_309 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_310 | StmtNode | return | 0x6ec47c | 155 |
| expr_311 | ExprNode | None (const, 0x0, 8), (unique, 0x1000029f, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x6ec47c | 156 |
| expr_313 | ExprNode | (unique, 0x1000029f, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6ec374 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x6ec374 | (unique, 0x10000043, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000043, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x6ec374 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000043, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000043, 8), (const, 0x10, 8) | inferred |
| 3 | 0x6ec37c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000053, 8) | exact |
| 4 | 0x6ec37c | (unique, 0x10000053, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000053, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x6ec380 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x6ec380 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 7 | 0x6ec384 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 8 | 0x6ec384 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x26, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x26, 4) | inferred |
| 9 | 0x6ec388 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x3e8, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x3e8, 4) | inferred |
| 10 | 0x6ec38c | if ((register, 0x108, 1)) goto (ram, 0x6ec460, 1) |  | (ram, 0x6ec460, 1), (register, 0x108, 1) | inferred |
| 11 | 0x6ec390 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x6ec390 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 13 | 0x6ec398 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 14 | 0x6ec3a0 | (unique, 0x1000006b, 8) = ptrsub((register, 0x4040, 8), (const, 0x218, 8)) | (unique, 0x1000006b, 8) | (register, 0x4040, 8), (const, 0x218, 8) | inferred |
| 15 | 0x6ec3a0 | (unique, 0x10000193, 8) = ptrsub((unique, 0x1000006b, 8), (const, 0x0, 8)) | (unique, 0x10000193, 8) | (unique, 0x1000006b, 8), (const, 0x0, 8) | inferred |
| 16 | 0x6ec3a0 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000193, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x10000193, 8), (const, 0x10, 8) | inferred |
| 17 | 0x6ec3a8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 18 | 0x6ec3ac | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffbc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | inferred |
| 19 | 0x6ec3b4 | (stack, 0xffffffffffffffc8, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffffc8, 8) | (const, 0x0, 8) | inferred |
| 20 | 0x6ec3b8 | (stack, 0xffffffffffffffb0, 2) = piece((stack, 0xffffffffffffffb1, 1), (stack, 0xffffffffffffffb0, 1)) | (stack, 0xffffffffffffffb0, 2) | (stack, 0xffffffffffffffb1, 1), (stack, 0xffffffffffffffb0, 1) | inferred |
| 21 | 0x6ec3b8 | (stack, 0xffffffffffffffb0, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffffb0, 1) | (const, 0x0, 1) | inferred |
| 22 | 0x6ec3b8 | (stack, 0xffffffffffffffb1, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffffb1, 1) | (const, 0x0, 1) | inferred |
| 23 | 0x6ec3bc | (stack, 0xffffffffffffffa8, 8) = piece((stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 24 | 0x6ec3bc | (stack, 0xffffffffffffffa8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffa8, 4) | (const, 0x0, 4) | inferred |
| 25 | 0x6ec3bc | (stack, 0xffffffffffffffac, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffac, 4) | (const, 0x0, 4) | inferred |
| 26 | 0x6ec3c0 | (stack, 0xffffffffffffffb4, 2) = piece((stack, 0xffffffffffffffb5, 1), (stack, 0xffffffffffffffb4, 1)) | (stack, 0xffffffffffffffb4, 2) | (stack, 0xffffffffffffffb5, 1), (stack, 0xffffffffffffffb4, 1) | inferred |
| 27 | 0x6ec3c0 | (stack, 0xffffffffffffffb4, 1) = copy((const, 0x1, 1)) | (stack, 0xffffffffffffffb4, 1) | (const, 0x1, 1) | inferred |
| 28 | 0x6ec3c0 | (stack, 0xffffffffffffffb5, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffffb5, 1) | (const, 0x0, 1) | inferred |
| 29 | 0x6ec3c4 | (stack, 0xffffffffffffffb6, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffffb6, 1) | (const, 0x0, 1) | inferred |
| 30 | 0x6ec3c8 | (ram, 0x31e9c0, 8)((unique, 0x23700, 8), (register, 0x4008, 8), (const, 0x4, 4), (unique, 0x23700, 8), (const, 0x10, 4), (unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x31e9c0, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (c... | inferred |
| 31 | 0x6ec3c8 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x67, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x67, 4) | inferred |
| 32 | 0x6ec3c8 | (stack, 0xffffffffffffffb0, 2) = indirect((stack, 0xffffffffffffffb0, 2), (const, 0x67, 4)) | (stack, 0xffffffffffffffb0, 2) | (stack, 0xffffffffffffffb0, 2), (const, 0x67, 4) | inferred |
| 33 | 0x6ec3c8 | (stack, 0xffffffffffffffb4, 2) = indirect((stack, 0xffffffffffffffb4, 2), (const, 0x67, 4)) | (stack, 0xffffffffffffffb4, 2) | (stack, 0xffffffffffffffb4, 2), (const, 0x67, 4) | inferred |
| 34 | 0x6ec3c8 | (stack, 0xffffffffffffffb6, 1) = indirect((stack, 0xffffffffffffffb6, 1), (const, 0x67, 4)) | (stack, 0xffffffffffffffb6, 1) | (stack, 0xffffffffffffffb6, 1), (const, 0x67, 4) | inferred |
| 35 | 0x6ec3c8 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x67, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x67, 4) | inferred |
| 36 | 0x6ec3c8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x67, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x67, 4) | inferred |
| 37 | 0x6ec3c8 | (unique, 0x10000217, 8) = copy((stack, 0xffffffffffffffc8, 8)) | (unique, 0x10000217, 8) | (stack, 0xffffffffffffffc8, 8) | inferred |
| 38 | 0x6ec3d0 | (unique, 0x31600, 1) = int_notequal((stack, 0xffffffffffffffc8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (stack, 0xffffffffffffffc8, 8), (const, 0x0, 8) | inferred |
| 39 | 0x6ec3d0 | if ((unique, 0x31600, 1)) goto (ram, 0x6ec460, 1) |  | (ram, 0x6ec460, 1), (unique, 0x31600, 1) | inferred |
| 40 | 0x6ec3d8 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x50, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x50, 8) | inferred |
| 41 | 0x6ec3d8 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x6e, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x6e, 4) | inferred |
| 42 | 0x6ec3d8 | (stack, 0xffffffffffffffb0, 2) = indirect((stack, 0xffffffffffffffb0, 2), (const, 0x6e, 4)) | (stack, 0xffffffffffffffb0, 2) | (stack, 0xffffffffffffffb0, 2), (const, 0x6e, 4) | inferred |
| 43 | 0x6ec3d8 | (stack, 0xffffffffffffffb4, 2) = indirect((stack, 0xffffffffffffffb4, 2), (const, 0x6e, 4)) | (stack, 0xffffffffffffffb4, 2) | (stack, 0xffffffffffffffb4, 2), (const, 0x6e, 4) | inferred |
| 44 | 0x6ec3d8 | (stack, 0xffffffffffffffb6, 1) = indirect((stack, 0xffffffffffffffb6, 1), (const, 0x6e, 4)) | (stack, 0xffffffffffffffb6, 1) | (stack, 0xffffffffffffffb6, 1), (const, 0x6e, 4) | inferred |
| 45 | 0x6ec3d8 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x6e, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x6e, 4) | inferred |
| 46 | 0x6ec3d8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x6e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x6e, 4) | inferred |
| 47 | 0x6ec3dc | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0x1000021f, 8) | exact |
| 48 | 0x6ec3dc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 49 | 0x6ec3dc | (unique, 0x1000021f, 8) = cast((unique, 0xc200, 8)) | (unique, 0x1000021f, 8) | (unique, 0xc200, 8) | inferred |
| 50 | 0x6ec3e0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 51 | 0x6ec3e0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 52 | 0x6ec3e8 | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 53 | 0x6ec3e8 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x76, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x76, 4) | inferred |
| 54 | 0x6ec3e8 | (stack, 0xffffffffffffffb0, 2) = indirect((stack, 0xffffffffffffffb0, 2), (const, 0x76, 4)) | (stack, 0xffffffffffffffb0, 2) | (stack, 0xffffffffffffffb0, 2), (const, 0x76, 4) | inferred |
| 55 | 0x6ec3e8 | (stack, 0xffffffffffffffb4, 2) = indirect((stack, 0xffffffffffffffb4, 2), (const, 0x76, 4)) | (stack, 0xffffffffffffffb4, 2) | (stack, 0xffffffffffffffb4, 2), (const, 0x76, 4) | inferred |
| 56 | 0x6ec3e8 | (stack, 0xffffffffffffffb6, 1) = indirect((stack, 0xffffffffffffffb6, 1), (const, 0x76, 4)) | (stack, 0xffffffffffffffb6, 1) | (stack, 0xffffffffffffffb6, 1), (const, 0x76, 4) | inferred |
| 57 | 0x6ec3e8 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x76, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x76, 4) | inferred |
| 58 | 0x6ec3e8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x76, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x76, 4) | inferred |
| 59 | 0x6ec3f4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000227, 8) | exact |
| 60 | 0x6ec3f4 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 61 | 0x6ec3f4 | (unique, 0x100000a3, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x100000a3, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 62 | 0x6ec3f4 | (unique, 0x100001a3, 8) = ptrsub((unique, 0x100000a3, 8), (const, 0x0, 8)) | (unique, 0x100001a3, 8) | (unique, 0x100000a3, 8), (const, 0x0, 8) | inferred |
| 63 | 0x6ec3f4 | (unique, 0x10000227, 8) = cast((unique, 0x100001a3, 8)) | (unique, 0x10000227, 8) | (unique, 0x100001a3, 8) | inferred |
| 64 | 0x6ec404 | *((unique, 0x100001ab, 8)) = (unique, 0x1000022f, 8) |  | (const, 0x1b1, 4), (unique, 0x100001ab, 8), (unique, 0x1000022f, 8) | exact |
| 65 | 0x6ec404 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x87, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x87, 4) | inferred |
| 66 | 0x6ec404 | (unique, 0x1000003b, 8) = ptrsub((const, 0x0, 8), (const, 0x933c90, 8)) | (unique, 0x1000003b, 8) | (const, 0x0, 8), (const, 0x933c90, 8) | inferred |
| 67 | 0x6ec404 | (unique, 0x100000ab, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ab, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 68 | 0x6ec404 | (unique, 0x100001ab, 8) = ptrsub((unique, 0x100000ab, 8), (const, 0x0, 8)) | (unique, 0x100001ab, 8) | (unique, 0x100000ab, 8), (const, 0x0, 8) | inferred |
| 69 | 0x6ec404 | (unique, 0x1000022f, 8) = cast((unique, 0x1000003b, 8)) | (unique, 0x1000022f, 8) | (unique, 0x1000003b, 8) | inferred |
| 70 | 0x6ec40c | (unique, 0x24900, 1) = int_and((unique, 0x4a100, 1), (const, 0x8b, 1)) | (unique, 0x24900, 1) | (unique, 0x4a100, 1), (const, 0x8b, 1) | inferred |
| 71 | 0x6ec410 | (unique, 0x59b00, 1) = int_or((unique, 0x24900, 1), (const, 0x4, 1)) | (unique, 0x59b00, 1) | (unique, 0x24900, 1), (const, 0x4, 1) | inferred |
| 72 | 0x6ec414 | *((unique, 0x10000237, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0x10000237, 8), (unique, 0x59b00, 1) | exact |
| 73 | 0x6ec414 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x8f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x8f, 4) | inferred |
| 74 | 0x6ec414 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 75 | 0x6ec414 | (unique, 0x100000bb, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x100000bb, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 76 | 0x6ec414 | (unique, 0x100001b3, 8) = ptrsub((unique, 0x100000bb, 8), (const, 0x0, 8)) | (unique, 0x100001b3, 8) | (unique, 0x100000bb, 8), (const, 0x0, 8) | inferred |
| 77 | 0x6ec414 | (unique, 0x10000237, 8) = cast((unique, 0x100001b3, 8)) | (unique, 0x10000237, 8) | (unique, 0x100001b3, 8) | inferred |
| 78 | 0x6ec41c | *((register, 0x4008, 8)) = (unique, 0x1000023f, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x1000023f, 8) | exact |
| 79 | 0x6ec41c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x93, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x93, 4) | inferred |
| 80 | 0x6ec41c | (unique, 0x100000c3, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100000c3, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 81 | 0x6ec41c | (unique, 0x100000cb, 8) = ptrsub((unique, 0x100000c3, 8), (const, 0x0, 8)) | (unique, 0x100000cb, 8) | (unique, 0x100000c3, 8), (const, 0x0, 8) | inferred |
| 82 | 0x6ec41c | (register, 0x4008, 8) = ptrsub((unique, 0x100000cb, 8), (const, 0x8, 8)) | (register, 0x4008, 8) | (unique, 0x100000cb, 8), (const, 0x8, 8) | inferred |
| 83 | 0x6ec41c | (unique, 0x1000023f, 8) = cast((unique, 0x10000217, 8)) | (unique, 0x1000023f, 8) | (unique, 0x10000217, 8) | inferred |
| 84 | 0x6ec420 | *((unique, 0xc200, 8)) = (register, 0x40b0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40b0, 8) | exact |
| 85 | 0x6ec420 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x95, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x95, 4) | inferred |
| 86 | 0x6ec420 | (unique, 0x100000db, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100000db, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 87 | 0x6ec420 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000db, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100000db, 8), (const, 0x10, 8) | inferred |
| 88 | 0x6ec424 | *((unique, 0x10000247, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000247, 8), (unique, 0x48f00, 4) | exact |
| 89 | 0x6ec424 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x97, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x97, 4) | inferred |
| 90 | 0x6ec424 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 91 | 0x6ec424 | (unique, 0x100000f3, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000f3, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 92 | 0x6ec424 | (unique, 0x100001c3, 8) = ptrsub((unique, 0x100000f3, 8), (const, 0x0, 8)) | (unique, 0x100001c3, 8) | (unique, 0x100000f3, 8), (const, 0x0, 8) | inferred |
| 93 | 0x6ec424 | (unique, 0x10000247, 8) = cast((unique, 0x100001c3, 8)) | (unique, 0x10000247, 8) | (unique, 0x100001c3, 8) | inferred |
| 94 | 0x6ec428 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 95 | 0x6ec428 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x9a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x9a, 4) | inferred |
| 96 | 0x6ec428 | (unique, 0x100000fb, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x100000fb, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 97 | 0x6ec428 | (unique, 0x10000103, 8) = ptrsub((unique, 0x100000fb, 8), (const, 0x0, 8)) | (unique, 0x10000103, 8) | (unique, 0x100000fb, 8), (const, 0x0, 8) | inferred |
| 98 | 0x6ec428 | (unique, 0x100001cb, 8) = ptrsub((unique, 0x10000103, 8), (const, 0x0, 8)) | (unique, 0x100001cb, 8) | (unique, 0x10000103, 8), (const, 0x0, 8) | inferred |
| 99 | 0x6ec428 | (unique, 0x10000257, 8) = (unique, 0x1000024f, 8) + (const, 0x4, 8) | (unique, 0x10000257, 8) | (unique, 0x1000024f, 8), (const, 0x4, 8) | exact |
| 100 | 0x6ec428 | (unique, 0x1000024f, 8) = cast((unique, 0x100001cb, 8)) | (unique, 0x1000024f, 8) | (unique, 0x100001cb, 8) | inferred |
| 101 | 0x6ec428 | (unique, 0xbc00, 8) = cast((unique, 0x10000257, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000257, 8) | inferred |
| 102 | 0x6ec42c | *((unique, 0xc000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | exact |
| 103 | 0x6ec42c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x9c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x9c, 4) | inferred |
| 104 | 0x6ec42c | (unique, 0x10000113, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x10000113, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 105 | 0x6ec42c | (unique, 0x1000011b, 8) = ptrsub((unique, 0x10000113, 8), (const, 0x0, 8)) | (unique, 0x1000011b, 8) | (unique, 0x10000113, 8), (const, 0x0, 8) | inferred |
| 106 | 0x6ec42c | (unique, 0x100001db, 8) = ptrsub((unique, 0x1000011b, 8), (const, 0x8, 8)) | (unique, 0x100001db, 8) | (unique, 0x1000011b, 8), (const, 0x8, 8) | inferred |
| 107 | 0x6ec42c | (unique, 0x10000267, 8) = (unique, 0x1000025f, 8) + (const, 0x4, 8) | (unique, 0x10000267, 8) | (unique, 0x1000025f, 8), (const, 0x4, 8) | exact |
| 108 | 0x6ec42c | (unique, 0x1000025f, 8) = cast((unique, 0x100001db, 8)) | (unique, 0x1000025f, 8) | (unique, 0x100001db, 8) | inferred |
| 109 | 0x6ec42c | (unique, 0xc000, 8) = cast((unique, 0x10000267, 8)) | (unique, 0xc000, 8) | (unique, 0x10000267, 8) | inferred |
| 110 | 0x6ec430 | *((unique, 0x1000026f, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x1000026f, 8), (const, 0x0, 2) | exact |
| 111 | 0x6ec430 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xa0, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xa0, 4) | inferred |
| 112 | 0x6ec430 | (unique, 0xbe00, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 113 | 0x6ec430 | (unique, 0x10000133, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10000133, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 114 | 0x6ec430 | (unique, 0x100001eb, 8) = ptrsub((unique, 0x10000133, 8), (const, 0x0, 8)) | (unique, 0x100001eb, 8) | (unique, 0x10000133, 8), (const, 0x0, 8) | inferred |
| 115 | 0x6ec430 | (unique, 0x1000026f, 8) = cast((unique, 0x100001eb, 8)) | (unique, 0x1000026f, 8) | (unique, 0x100001eb, 8) | inferred |
| 116 | 0x6ec434 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 117 | 0x6ec434 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xa3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xa3, 4) | inferred |
| 118 | 0x6ec434 | (unique, 0x1000013b, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x1000013b, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 119 | 0x6ec434 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000013b, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000013b, 8), (const, 0x10, 8) | inferred |
| 120 | 0x6ec438 | (ram, 0x325aa0, 8)((unique, 0x10000277, 8), (unique, 0x1000027f, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x10000277, 8), (unique, 0x1000027f, 8) | inferred |
| 121 | 0x6ec438 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xa5, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xa5, 4) | inferred |
| 122 | 0x6ec438 | (stack, 0xffffffffffffffb0, 2) = indirect((stack, 0xffffffffffffffb0, 2), (const, 0xa5, 4)) | (stack, 0xffffffffffffffb0, 2) | (stack, 0xffffffffffffffb0, 2), (const, 0xa5, 4) | inferred |
| 123 | 0x6ec438 | (stack, 0xffffffffffffffb4, 2) = indirect((stack, 0xffffffffffffffb4, 2), (const, 0xa5, 4)) | (stack, 0xffffffffffffffb4, 2) | (stack, 0xffffffffffffffb4, 2), (const, 0xa5, 4) | inferred |
| 124 | 0x6ec438 | (stack, 0xffffffffffffffb6, 1) = indirect((stack, 0xffffffffffffffb6, 1), (const, 0xa5, 4)) | (stack, 0xffffffffffffffb6, 1) | (stack, 0xffffffffffffffb6, 1), (const, 0xa5, 4) | inferred |
| 125 | 0x6ec438 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xa5, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xa5, 4) | inferred |
| 126 | 0x6ec438 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xa5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xa5, 4) | inferred |
| 127 | 0x6ec438 | (unique, 0x10000213, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x10000213, 4) | (ram, 0xcdc558, 4) | inferred |
| 128 | 0x6ec438 | (unique, 0x10000277, 8) = cast((unique, 0x10000217, 8)) | (unique, 0x10000277, 8) | (unique, 0x10000217, 8) | inferred |
| 129 | 0x6ec438 | (unique, 0x1000027f, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000027f, 8) | (register, 0x4008, 8) | inferred |
| 130 | 0x6ec440 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000287, 8) | exact |
| 131 | 0x6ec440 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 132 | 0x6ec440 | (unique, 0x10000153, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000153, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 133 | 0x6ec440 | (unique, 0x100001f3, 8) = ptrsub((unique, 0x10000153, 8), (const, 0x0, 8)) | (unique, 0x100001f3, 8) | (unique, 0x10000153, 8), (const, 0x0, 8) | inferred |
| 134 | 0x6ec440 | (unique, 0x10000287, 8) = cast((unique, 0x100001f3, 8)) | (unique, 0x10000287, 8) | (unique, 0x100001f3, 8) | inferred |
| 135 | 0x6ec44c | (unique, 0x24900, 1) = int_and((unique, 0x4a100, 1), (const, 0xf7, 1)) | (unique, 0x24900, 1) | (unique, 0x4a100, 1), (const, 0xf7, 1) | inferred |
| 136 | 0x6ec454 | *((unique, 0x1000028f, 8)) = (unique, 0x24900, 1) |  | (const, 0x1b1, 4), (unique, 0x1000028f, 8), (unique, 0x24900, 1) | exact |
| 137 | 0x6ec454 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb4, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb4, 4) | inferred |
| 138 | 0x6ec454 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 139 | 0x6ec454 | (unique, 0x10000163, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000163, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 140 | 0x6ec454 | (unique, 0x100001fb, 8) = ptrsub((unique, 0x10000163, 8), (const, 0x0, 8)) | (unique, 0x100001fb, 8) | (unique, 0x10000163, 8), (const, 0x0, 8) | inferred |
| 141 | 0x6ec454 | (unique, 0x1000028f, 8) = cast((unique, 0x100001fb, 8)) | (unique, 0x1000028f, 8) | (unique, 0x100001fb, 8) | inferred |
| 142 | 0x6ec458 | *((unique, 0x10000297, 8)) = (unique, 0x10000213, 4) |  | (const, 0x1b1, 4), (unique, 0x10000297, 8), (unique, 0x10000213, 4) | exact |
| 143 | 0x6ec458 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb6, 4) | inferred |
| 144 | 0x6ec458 | (unique, 0x1000016b, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x1000016b, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 145 | 0x6ec458 | (unique, 0x10000173, 8) = ptrsub((unique, 0x1000016b, 8), (const, 0x0, 8)) | (unique, 0x10000173, 8) | (unique, 0x1000016b, 8), (const, 0x0, 8) | inferred |
| 146 | 0x6ec458 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000173, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000173, 8), (const, 0x8, 8) | inferred |
| 147 | 0x6ec458 | (unique, 0x10000297, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000297, 8) | (unique, 0xc000, 8) | inferred |
| 148 | 0x6ec460 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 149 | 0x6ec464 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 150 | 0x6ec464 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 151 | 0x6ec464 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 152 | 0x6ec47c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 153 | 0x6ec47c | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 154 | 0x6ec47c | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 155 | 0x6ec47c | return (unique, 0x1000029f, 8) |  | (const, 0x0, 8), (unique, 0x1000029f, 8) | inferred |
| 156 | 0x6ec47c | (unique, 0x1000029f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000029f, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -88 | local_58 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined2 | local | 0 | 0 | 0 |
| -76 | local_4c | undefined2 | local | 0 | 0 | 0 |
| -74 | local_4a | undefined1 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x6ec358\n0x6ec38c"]
    BB1["Block 1\n0x6ec390\n0x6ec3d0"]
    BB2["Block 2\n0x6ec3d4\n0x6ec47c"]
    BB3["Block 3\n0x6ec460\n0x6ec47c"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6ec358 | 0x6ec38c | 0 | 2 |
| 1 | 0x6ec390 | 0x6ec3d0 | 1 | 2 |
| 2 | 0x6ec3d4 | 0x6ec47c | 1 | 0 |
| 3 | 0x6ec460 | 0x6ec47c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x6ec358\n0x6ec38f"]
    BB1["Block 1\n0x6ec390\n0x6ec3d3"]
    BB2["Block 2\n0x6ec3d4\n0x6ec45f"]
    BB3["Block 3\n0x6ec460\n0x6ec463"]
    BB4["Block 4\n0x6ec464\n0x6ec47f"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6ec358 | 0x6ec38f | 14 |
| 1 | 0x6ec390 | 0x6ec3d3 | 17 |
| 2 | 0x6ec3d4 | 0x6ec45f | 35 |
| 3 | 0x6ec460 | 0x6ec463 | 1 |
| 4 | 0x6ec464 | 0x6ec47f | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexKillAllThreats * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31e9c0, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x100001ab, 8) |
| global_write | addr: (unique, 0x10000237, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000247, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000026f, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| global_write | addr: (unique, 0x1000028f, 8) |
| global_write | addr: (unique, 0x10000297, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(unique, 0x1000029f |

## Call Graph

```mermaid
flowchart LR
    CreateNextSubTask["CreateNextSubTask"]
    None_callee[""]
    CreateNextSubTask --->|"indirect"| None_callee
    FindClosestAcquaintance_callee["FindClosestAcquaintance"]
    CreateNextSubTask -->|"call"| FindClosestAcquaintance_callee
    operator_new_callee["operator_new"]
    CreateNextSubTask -->|"call"| operator_new_callee
    CTaskComplex_callee["CTaskComplex"]
    CreateNextSubTask -->|"call"| CTaskComplex_callee
    RegisterReference_callee["RegisterReference"]
    CreateNextSubTask -->|"call"| RegisterReference_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6ec384` | Yes | No |  |
| `FindClosestAcquaintance` | `CPedAcquaintanceScanner` | `0x31e9c0` | `0x6ec3c8` | No | Yes | FindClosestAcquaintance |
| `operator_new` | `CTask` | `0x32c460` | `0x6ec3d8` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x6ec3e8` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x6ec438` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87f1f0` | — | — | INDIRECTION | No | Yes |
| `0x8ec370` | — | — | DATA | No | Yes |
| `0x934108` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexKillAllThreats`

```mermaid
classDiagram
    class CTaskComplexKillAllThreats {
        CTaskComplex super_CTaskComplex
        uint32 m_nDuckingConditions
        uint32 m_nTimeToDuck
        uint32 m_nPercentageDuckChance
        CTaskComplexKillAllThreats()
        virtual ~CTaskComplexKillAllThreats()
        virtual ~CTaskComplexKillAllThreats()
        virtual CreateNextSubTask()
        GetNextThreatPed()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9340a8`
