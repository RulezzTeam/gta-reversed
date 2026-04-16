# Function: `CreateFirstSubTask`

> **Qualified Name:** `CTaskComplexKillAllThreats::CreateFirstSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6ec4d4` |
| **Signature** | `CTask * CreateFirstSubTask(CTaskComplexKillAllThreats * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexKillAllThreats` |
| **Class** | `CTaskComplexKillAllThreats` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 72 |
| **Body Range** | `0x6ec4d4` .. `0x6ec5f3` |

## Function Metadata

**Comment:**

TaskAttack.cpp:9961
DWARF DIE: eba1b7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexKillAllThreats * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6ec4d4
 * Qualified namespace: CTaskComplexKillAllThreats
 * Class / struct (namespace): CTaskComplexKillAllThreats
 * Signature: CTask * CreateFirstSubTask(CTaskComplexKillAllThreats * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindClosestAcquaintance @ 0x31e9c0 | CPedAcquaintanceScanner
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * CALLEE: CTaskSimpleStandStill @ 0x322130 | CTaskSimpleStandStill
 * TYPE: CTaskSimpleStandStill * | CTaskSimpleStandStill
 * TYPE: CPed * | CPed
 * TYPE: CTask * | CTask
 * TYPE: CTaskComplexKillAllThreats * | CTaskComplexKillAllThreats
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
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskAttack.cpp:9961
   DWARF DIE: eba1b7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexKillAllThreats * this, CPed *
   pPed) */

CTask * __thiscall
CTaskComplexKillAllThreats::CreateFirstSubTask(CTaskComplexKillAllThreats *this,CPed *pPed)

{
  uint32 uVar1;
  int iVar2;
  CPed *this_00;
  CTaskSimpleStandStill *this_01;
  CTask *pCVar3;
  CPedAcquaintanceScanner local_58;
  int iStack_44;
  CPed *local_38;
  
                    /* Unresolved local var: CPed * pThreatPed@[???] */
  local_38 = (CPed *)0x0;
                    /* Begin: inline CPed * GetNextThreatPed(CTaskComplexKillAllThreats * this, CPed
                       * ped)
                       Unresolved local var: CPedIntelligence * pPedIntelligence@[???]
                       Unresolved local var: CPed * pThreatPed@[???]
                       Unresolved local var: int iMaxNumPeds@[???]
                       Unresolved local var: CEntity * * ppNearbyPeds@[???]
                       Unresolved local var: int iThreatPedAcquaintanceType@[???]
                       Unresolved local var: CPedAcquaintanceScanner scanner@[???]
                       Begin: inline CPedIntelligence * GetPedIntelligence(CPed * this) */
                    /* Begin: inline void CPedAcquaintanceScanner(CPedAcquaintanceScanner * this,
                       bool bActivatedEverywhere, bool bActivatedInVehicle, bool
                       bActivatedDuringScriptCommands) */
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
             (pPed->m_pPedIntelligence->m_pedScanner).super_CEntityScanner.m_entities,0x10,&local_38
             ,&iStack_44);
  this_00 = local_38;
  if (local_38 == (CPed *)0x0) {
    this_01 = CTask::operator_new(0x28);
    CTaskSimpleStandStill::CTaskSimpleStandStill(this_01,0,false,false,8.0);
  }
  else {
    this_01 = CTask::operator_new(0x50);
    pCVar3 = *(CTask **)&this->m_nDuckingConditions;
    uVar1 = this->m_nPercentageDuckChance;
                    /* Begin: inline void CTaskComplexKillPedOnFoot(CTaskComplexKillPedOnFoot *
                       this, CPed * pTargetPed, int32 nDuration, uint32 nDuckingConditions, uint32
                       nTimeToDuck, uint32 nPercentageDuckChance, Int32 nCompetence) */
    CTaskComplex::CTaskComplex((CTaskComplex *)this_01);
    iVar2 = (this_01->m_timer).m_iDuration;
    (this_01->super_CTaskSimple).super_CTask._vptr_CTask =
         (_func_int **)&PTR__CTaskComplexKillPedOnFoot_00933c90;
    *(byte *)&(this_01->m_timer).m_iDuration = (byte)iVar2 & 0x8b | 4;
    *(CPed **)&this_01->m_bForever = this_00;
    this_01[1].super_CTaskSimple.super_CTask._vptr_CTask = (_func_int **)pCVar3;
    *(uint32 *)&this_01[1].super_CTaskSimple.super_CTask.m_pParent = uVar1;
    *(undefined1 *)((long)&this_01[1].super_CTaskSimple.super_CTask.m_pParent + 4) = 1;
    this_01[1].m_timer.m_iStartTime = -1;
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
    this_01[1].m_bForever = false;
    this_01[1].m_bTillStopped = false;
    this_01[1].m_timer.m_iDuration = 0;
    this_01[1].m_timer.m_bIsActive = '\0';
    this_01[1].m_timer.m_bIsStopped = '\0';
    *(undefined2 *)&this_01[1].m_timer.field_0xa = 0;
    CEntity::RegisterReference((CEntity *)this_00,(CEntity **)&this_01->m_bForever);
    uVar1 = CTimer::m_snTimeInMilliseconds;
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
    *(byte *)&(this_01->m_timer).m_iDuration = (byte)(this_01->m_timer).m_iDuration & 0xf7;
    this_01[1].m_iDuration = uVar1;
  }
  return (CTask *)this_01;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6ec4d8` | **COPY** | `(stack, 0xffffffffffffffc8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x6ec4ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x6ec4ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6ec4f8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6ec4fc` | **PTRSUB** | `(unique, 0x10000056, 8)` | `(register, 0x4040, 8), (const, 0x218, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6ec4fc` | **PTRSUB** | `(unique, 0x10000196, 8)` | `(unique, 0x10000056, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6ec4fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000196, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6ec508` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6ec50c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffbc, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6ec510` | **PIECE** | `(stack, 0xffffffffffffffb0, 2)` | `(stack, 0xffffffffffffffb1, 1), (stack, 0xffffffffffffffb0, 1)` | Concatenate two values into a larger one |
| 10 | `0x6ec510` | **COPY** | `(stack, 0xffffffffffffffb0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 11 | `0x6ec510` | **COPY** | `(stack, 0xffffffffffffffb1, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 12 | `0x6ec514` | **PIECE** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa8, 4)` | Concatenate two values into a larger one |
| 13 | `0x6ec514` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 14 | `0x6ec514` | **COPY** | `(stack, 0xffffffffffffffac, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 15 | `0x6ec518` | **PIECE** | `(stack, 0xffffffffffffffb4, 2)` | `(stack, 0xffffffffffffffb5, 1), (stack, 0xffffffffffffffb4, 1)` | Concatenate two values into a larger one |
| 16 | `0x6ec518` | **COPY** | `(stack, 0xffffffffffffffb4, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 17 | `0x6ec518` | **COPY** | `(stack, 0xffffffffffffffb5, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 18 | `0x6ec51c` | **COPY** | `(stack, 0xffffffffffffffb6, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 19 | `0x6ec520` | **CALL** | `` | `(ram, 0x31e9c0, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (con...` | Direct function call |
| 20 | `0x6ec520` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x6ec520` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 2)` | `(stack, 0xffffffffffffffb0, 2), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x6ec520` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 2)` | `(stack, 0xffffffffffffffb4, 2), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x6ec520` | **INDIRECT** | `(stack, 0xffffffffffffffb6, 1)` | `(stack, 0xffffffffffffffb6, 1), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x6ec520` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x6ec520` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x6ec520` | **COPY** | `(unique, 0x100002b2, 8)` | `(stack, 0xffffffffffffffc8, 8)` | Direct copy/assignment of a value |
| 27 | `0x6ec528` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 28 | `0x6ec528` | **CBRANCH** | `` | `(ram, 0x6ec5b8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 29 | `0x6ec530` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 30 | `0x6ec530` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x6ec530` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 2)` | `(stack, 0xffffffffffffffb0, 2), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x6ec530` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 2)` | `(stack, 0xffffffffffffffb4, 2), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x6ec530` | **INDIRECT** | `(stack, 0xffffffffffffffb6, 1)` | `(stack, 0xffffffffffffffb6, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x6ec530` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x6ec530` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x6ec534` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0x100002ba, 8)` | Load value from memory address |
| 37 | `0x6ec534` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x6ec534` | **CAST** | `(unique, 0x100002ba, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 39 | `0x6ec538` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 40 | `0x6ec538` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x6ec540` | **CALL** | `` | `(ram, 0x329ba0, 8), (unique, 0x100002c2, 8)` | Direct function call |
| 42 | `0x6ec540` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x6ec540` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 2)` | `(stack, 0xffffffffffffffb0, 2), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x6ec540` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 2)` | `(stack, 0xffffffffffffffb4, 2), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x6ec540` | **INDIRECT** | `(stack, 0xffffffffffffffb6, 1)` | `(stack, 0xffffffffffffffb6, 1), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x6ec540` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x6ec540` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x6ec540` | **CAST** | `(unique, 0x100002c2, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 49 | `0x6ec54c` | **LOAD** | `(unique, 0x10000226, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 50 | `0x6ec54c` | **PTRSUB** | `(unique, 0x10000086, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x6ec54c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000086, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x6ec54c` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10000226, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 53 | `0x6ec55c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001ae, 8), (unique, 0x100002d2, 8)` | Store value to memory address |
| 54 | `0x6ec55c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x6ec55c` | **PTRSUB** | `(unique, 0x1000003e, 8)` | `(const, 0x0, 8), (const, 0x933c90, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x6ec55c` | **PTRSUB** | `(unique, 0x100002ca, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x6ec55c` | **PTRSUB** | `(unique, 0x100001ae, 8)` | `(unique, 0x1000009e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x6ec55c` | **PTRSUB** | `(unique, 0x1000009e, 8)` | `(unique, 0x100002ca, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 59 | `0x6ec55c` | **CAST** | `(unique, 0x100002d2, 8)` | `(unique, 0x1000003e, 8)` | Type cast without changing bit representation |
| 60 | `0x6ec564` | **INT_AND** | `(unique, 0x24900, 1)` | `(unique, 0x4a100, 1), (const, 0x8b, 1)` | Bitwise AND |
| 61 | `0x6ec568` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x24900, 1), (const, 0x4, 1)` | Bitwise OR |
| 62 | `0x6ec56c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002da, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 63 | `0x6ec56c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x6ec56c` | **PTRSUB** | `(unique, 0x100000a6, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x6ec56c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000a6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x6ec56c` | **CAST** | `(unique, 0x100002da, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 67 | `0x6ec574` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002e2, 8), (unique, 0x100002b2, 8)` | Store value to memory address |
| 68 | `0x6ec574` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x6ec574` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x6ec574` | **CAST** | `(unique, 0x100002e2, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 71 | `0x6ec578` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000206, 8), (unique, 0x100002ea, 8)` | Store value to memory address |
| 72 | `0x6ec578` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x6ec578` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x6ec578` | **PTRSUB** | `(unique, 0x100000ce, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x6ec578` | **PTRSUB** | `(unique, 0x100001be, 8)` | `(unique, 0x100000ce, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x6ec578` | **PTRSUB** | `(unique, 0x10000206, 8)` | `(unique, 0x100001be, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x6ec578` | **CAST** | `(unique, 0x100002ea, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 78 | `0x6ec57c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002f2, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 79 | `0x6ec57c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x6ec57c` | **PTRADD** | `(unique, 0x100000d6, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 81 | `0x6ec57c` | **PTRSUB** | `(unique, 0x100000de, 8)` | `(unique, 0x100000d6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x6ec57c` | **PTRSUB** | `(unique, 0x100001c6, 8)` | `(unique, 0x100000de, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x6ec57c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001c6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x6ec57c` | **CAST** | `(unique, 0x100002f2, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 85 | `0x6ec580` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 86 | `0x6ec580` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x6ec580` | **PTRADD** | `(unique, 0x100000f6, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 88 | `0x6ec580` | **PTRSUB** | `(unique, 0x100000fe, 8)` | `(unique, 0x100000f6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x6ec580` | **PTRSUB** | `(unique, 0x100001d6, 8)` | `(unique, 0x100000fe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x6ec580` | **PTRSUB** | `(unique, 0x10000216, 8)` | `(unique, 0x100001d6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x6ec580` | **INT_ADD** | `(unique, 0x10000302, 8)` | `(unique, 0x100002fa, 8), (const, 0x4, 8)` | Integer addition |
| 92 | `0x6ec580` | **CAST** | `(unique, 0x100002fa, 8)` | `(unique, 0x10000216, 8)` | Type cast without changing bit representation |
| 93 | `0x6ec580` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000302, 8)` | Type cast without changing bit representation |
| 94 | `0x6ec584` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000011e, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 95 | `0x6ec584` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x6ec584` | **PTRADD** | `(unique, 0x1000010e, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 97 | `0x6ec584` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000010e, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x6ec584` | **PTRSUB** | `(unique, 0x1000011e, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x6ec588` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000232, 8), (const, 0x0, 1)` | Store value to memory address |
| 100 | `0x6ec588` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x6ec588` | **PTRADD** | `(unique, 0x1000022a, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 102 | `0x6ec588` | **PTRSUB** | `(unique, 0x10000232, 8)` | `(unique, 0x1000022a, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x6ec588` | **PTRADD** | `(unique, 0x1000023a, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 104 | `0x6ec588` | **PTRSUB** | `(unique, 0x10000242, 8)` | `(unique, 0x1000023a, 8), (const, 0x21, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x6ec588` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000242, 8), (const, 0x0, 1)` | Store value to memory address |
| 106 | `0x6ec58c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000025a, 8), (const, 0x0, 4)` | Store value to memory address |
| 107 | `0x6ec58c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x6ec58c` | **PTRADD** | `(unique, 0x1000024a, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 109 | `0x6ec58c` | **PTRSUB** | `(unique, 0x10000252, 8)` | `(unique, 0x1000024a, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x6ec58c` | **PTRSUB** | `(unique, 0x1000025a, 8)` | `(unique, 0x10000252, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x6ec58c` | **PTRADD** | `(unique, 0x10000262, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 112 | `0x6ec58c` | **PTRSUB** | `(unique, 0x1000026a, 8)` | `(unique, 0x10000262, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x6ec58c` | **PTRSUB** | `(unique, 0x10000272, 8)` | `(unique, 0x1000026a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x6ec58c` | **PTRADD** | `(unique, 0x1000027a, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 115 | `0x6ec58c` | **PTRSUB** | `(unique, 0x10000282, 8)` | `(unique, 0x1000027a, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x6ec58c` | **PTRSUB** | `(unique, 0x1000028a, 8)` | `(unique, 0x10000282, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x6ec58c` | **PTRADD** | `(unique, 0x10000292, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 118 | `0x6ec58c` | **PTRSUB** | `(unique, 0x1000029a, 8)` | `(unique, 0x10000292, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x6ec58c` | **PTRSUB** | `(unique, 0x100002a2, 8)` | `(unique, 0x1000029a, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x6ec58c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000272, 8), (const, 0x0, 1)` | Store value to memory address |
| 121 | `0x6ec58c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000028a, 8), (const, 0x0, 1)` | Store value to memory address |
| 122 | `0x6ec58c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000030a, 8), (const, 0x0, 2)` | Store value to memory address |
| 123 | `0x6ec58c` | **CAST** | `(unique, 0x1000030a, 8)` | `(unique, 0x100002a2, 8)` | Type cast without changing bit representation |
| 124 | `0x6ec590` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10000312, 8), (unique, 0x1000031a, 8)` | Direct function call |
| 125 | `0x6ec590` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x6ec590` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 2)` | `(stack, 0xffffffffffffffb0, 2), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x6ec590` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 2)` | `(stack, 0xffffffffffffffb4, 2), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x6ec590` | **INDIRECT** | `(stack, 0xffffffffffffffb6, 1)` | `(stack, 0xffffffffffffffb6, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x6ec590` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x6ec590` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x6ec590` | **COPY** | `(unique, 0x100002ae, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 132 | `0x6ec590` | **CAST** | `(unique, 0x10000312, 8)` | `(unique, 0x100002b2, 8)` | Type cast without changing bit representation |
| 133 | `0x6ec590` | **CAST** | `(unique, 0x1000031a, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 134 | `0x6ec598` | **LOAD** | `(unique, 0x100002aa, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 135 | `0x6ec598` | **PTRSUB** | `(unique, 0x10000156, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x6ec598` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000156, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x6ec598` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x100002aa, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 138 | `0x6ec5a4` | **INT_AND** | `(unique, 0x24900, 1)` | `(unique, 0x4a100, 1), (const, 0xf7, 1)` | Bitwise AND |
| 139 | `0x6ec5ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000322, 8), (unique, 0x24900, 1)` | Store value to memory address |
| 140 | `0x6ec5ac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x6ec5ac` | **PTRSUB** | `(unique, 0x1000016e, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x6ec5ac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000016e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x6ec5ac` | **CAST** | `(unique, 0x10000322, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 144 | `0x6ec5b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100002ae, 4)` | Store value to memory address |
| 145 | `0x6ec5b0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x6ec5b0` | **PTRADD** | `(unique, 0x10000186, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 147 | `0x6ec5b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000186, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x6ec5b4` | **BRANCH** | `` | `(ram, 0x6ec5d8, 1)` | Unconditional jump to target address |
| 149 | `0x6ec5bc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 150 | `0x6ec5bc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x6ec5bc` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 2)` | `(stack, 0xffffffffffffffb0, 2), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x6ec5bc` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 2)` | `(stack, 0xffffffffffffffb4, 2), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x6ec5bc` | **INDIRECT** | `(stack, 0xffffffffffffffb6, 1)` | `(stack, 0xffffffffffffffb6, 1), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x6ec5bc` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x6ec5bc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x6ec5d4` | **CALL** | `` | `(ram, 0x322130, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 157 | `0x6ec5d4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x6ec5d4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 2)` | `(stack, 0xffffffffffffffb0, 2), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x6ec5d4` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 2)` | `(stack, 0xffffffffffffffb4, 2), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x6ec5d4` | **INDIRECT** | `(stack, 0xffffffffffffffb6, 1)` | `(stack, 0xffffffffffffffb6, 1), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x6ec5d4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x6ec5d4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x6ec5d8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 164 | `0x6ec5d8` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x6ec5d8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x6ec5f0` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x1000032a, 8)` | Return from current function |
| 167 | `0x6ec5f0` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 168 | `0x6ec5f0` | **CAST** | `(unique, 0x1000032a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PIECE | Concatenate two values into a larger one |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| STORE | Store value to memory address |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this_01 | (register, 0x4000, 8) | ? | — | 89 | 637 | 548 |
| this_01 | (register, 0x4000, 8) | ? | — | 195 | 364 | 169 |
| this_01 | (register, 0x4098, 8) | ? | — | 163 | 364 | 201 |
| this_00 | (unique, 0x100002b2, 8) | ? | — | 126 | 647 | 521 |
| pCVar3 | (register, 0x40b0, 8) | ? | — | 91 | 642 | 551 |
| this | (register, 0x4000, 8) | ? | — | 549 | 550 | 1 |
| iVar2 | (unique, 0x10000226, 4) | ? | — | 102 | 612 | 510 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 93 | 130 | 37 |
| uVar1 | (unique, 0x100002ae, 4) | ? | — | 161 | 634 | 473 |
| pPed | (register, 0x4008, 8) | ? | — | 82 | 543 | 461 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 439 | 606 | 167 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 439 | 442 | 3 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 442 | 443 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 443 | 444 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 444 | 444 | 0 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 440 | 441 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 441 | 441 | 0 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 7 | 474 | 467 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 85 | 635 | 550 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 477 | 478 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 478 | 479 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 479 | 479 | 0 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 475 | 476 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 476 | 476 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexKillAllThreats * | 1 |
| pPed | CPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this_01 | (register, 0x4098, 8) | 0x6ec5d8 | COPY@0x6ec5d8 |

### SSA Def-Use Graph

Nodes: 24 | Edges: 68

## Decompiler AST

Nodes: 343 | Edges: 342

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6ec4d4 | — |
| block_1 | BlockNode | B1 | 0x6ec5b8 | — |
| block_2 | BlockNode | B2 | 0x6ec52c | — |
| block_3 | BlockNode | B3 | 0x6ec5d8 | — |
| stmt_0 | StmtNode | assignment | 0x6ec4d8 | 0 |
| expr_1 | ExprNode | (stack, 0xffffffffffffffc8, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | load | 0x6ec4ec | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6ec4ec | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6ec4f8 | 3 |
| expr_7 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6ec4fc | 4 |
| expr_9 | ExprNode | (unique, 0x10000056, 8) (register, 0x4040, 8), (const, 0x218, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6ec4fc | 5 |
| expr_11 | ExprNode | (unique, 0x10000196, 8) (unique, 0x10000056, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6ec4fc | 6 |
| expr_13 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000196, 8), (const, 0x10, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6ec508 | 7 |
| expr_15 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6ec50c | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6ec510 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffffb0, 2) (stack, 0xffffffffffffffb1, 1), (stack, 0xffff... | — | — |
| stmt_20 | StmtNode | assignment | 0x6ec510 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffb0, 1) (const, 0x0, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x6ec510 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffffb1, 1) (const, 0x0, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x6ec514 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffac, 4), (stack, 0xffff... | — | — |
| stmt_26 | StmtNode | assignment | 0x6ec514 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffffa8, 4) (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x6ec514 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffffac, 4) (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x6ec518 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffffb4, 2) (stack, 0xffffffffffffffb5, 1), (stack, 0xffff... | — | — |
| stmt_32 | StmtNode | assignment | 0x6ec518 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffffb4, 1) (const, 0x1, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x6ec518 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffffb5, 1) (const, 0x0, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x6ec51c | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffffb6, 1) (const, 0x0, 1) | — | — |
| stmt_38 | StmtNode | call | 0x6ec520 | 19 |
| expr_39 | ExprNode | None (ram, 0x31e9c0, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (const,... | — | — |
| stmt_40 | StmtNode | assignment | 0x6ec520 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x52, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x6ec520 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffffb0, 2) (stack, 0xffffffffffffffb0, 2), (const, 0x52, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x6ec520 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffffb4, 2) (stack, 0xffffffffffffffb4, 2), (const, 0x52, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x6ec520 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffffb6, 1) (stack, 0xffffffffffffffb6, 1), (const, 0x52, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x6ec520 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x52, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x6ec520 | 25 |
| expr_51 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x52, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x6ec520 | 26 |
| expr_53 | ExprNode | (unique, 0x100002b2, 8) (stack, 0xffffffffffffffc8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6ec528 | 27 |
| expr_55 | ExprNode | (unique, 0x31600, 1) (stack, 0xffffffffffffffc8, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x6ec528 | 28 |
| expr_57 | ExprNode | None (ram, 0x6ec5b8, 1), (unique, 0x31600, 1) | — | — |
| stmt_58 | StmtNode | call | 0x6ec530 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x50, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6ec530 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x59, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x6ec530 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffffb0, 2) (stack, 0xffffffffffffffb0, 2), (const, 0x59, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x6ec530 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffffb4, 2) (stack, 0xffffffffffffffb4, 2), (const, 0x59, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x6ec530 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffffb6, 1) (stack, 0xffffffffffffffb6, 1), (const, 0x59, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x6ec530 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x59, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x6ec530 | 35 |
| expr_71 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x59, 4) | — | — |
| stmt_72 | StmtNode | load | 0x6ec534 | 36 |
| expr_73 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0x100002ba, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6ec534 | 37 |
| expr_75 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6ec534 | 38 |
| expr_77 | ExprNode | (unique, 0x100002ba, 8) (unique, 0xc200, 8) | — | — |
| stmt_78 | StmtNode | load | 0x6ec538 | 39 |
| expr_79 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6ec538 | 40 |
| expr_81 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_82 | StmtNode | call | 0x6ec540 | 41 |
| expr_83 | ExprNode | None (ram, 0x329ba0, 8), (unique, 0x100002c2, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6ec540 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x61, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x6ec540 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffffb0, 2) (stack, 0xffffffffffffffb0, 2), (const, 0x61, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x6ec540 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffffb4, 2) (stack, 0xffffffffffffffb4, 2), (const, 0x61, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x6ec540 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffffb6, 1) (stack, 0xffffffffffffffb6, 1), (const, 0x61, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x6ec540 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x61, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x6ec540 | 47 |
| expr_95 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x61, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x6ec540 | 48 |
| expr_97 | ExprNode | (unique, 0x100002c2, 8) (register, 0x4000, 8) | — | — |
| stmt_98 | StmtNode | load | 0x6ec54c | 49 |
| expr_99 | ExprNode | (unique, 0x10000226, 4) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6ec54c | 50 |
| expr_101 | ExprNode | (unique, 0x10000086, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6ec54c | 51 |
| expr_103 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000086, 8), (const, 0x4, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6ec54c | 52 |
| expr_105 | ExprNode | (unique, 0x4a100, 1) (unique, 0x10000226, 4), (const, 0x0, 4) | — | — |
| stmt_106 | StmtNode | store | 0x6ec55c | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001ae, 8), (unique, 0x100002d2, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6ec55c | 54 |
| expr_109 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x72, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x6ec55c | 55 |
| expr_111 | ExprNode | (unique, 0x1000003e, 8) (const, 0x0, 8), (const, 0x933c90, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6ec55c | 56 |
| expr_113 | ExprNode | (unique, 0x100002ca, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6ec55c | 57 |
| expr_115 | ExprNode | (unique, 0x100001ae, 8) (unique, 0x1000009e, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6ec55c | 58 |
| expr_117 | ExprNode | (unique, 0x1000009e, 8) (unique, 0x100002ca, 8), (const, 0x0, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x6ec55c | 59 |
| expr_119 | ExprNode | (unique, 0x100002d2, 8) (unique, 0x1000003e, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6ec564 | 60 |
| expr_121 | ExprNode | (unique, 0x24900, 1) (unique, 0x4a100, 1), (const, 0x8b, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x6ec568 | 61 |
| expr_123 | ExprNode | (unique, 0x59b00, 1) (unique, 0x24900, 1), (const, 0x4, 1) | — | — |
| stmt_124 | StmtNode | store | 0x6ec56c | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002da, 8), (unique, 0x59b00, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x6ec56c | 63 |
| expr_127 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x7a, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x6ec56c | 64 |
| expr_129 | ExprNode | (unique, 0x100000a6, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6ec56c | 65 |
| expr_131 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000a6, 8), (const, 0x4, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6ec56c | 66 |
| expr_133 | ExprNode | (unique, 0x100002da, 8) (unique, 0xbc00, 8) | — | — |
| stmt_134 | StmtNode | store | 0x6ec574 | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002e2, 8), (unique, 0x100002b2, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6ec574 | 68 |
| expr_137 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x7e, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x6ec574 | 69 |
| expr_139 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x6ec574 | 70 |
| expr_141 | ExprNode | (unique, 0x100002e2, 8) (register, 0x4008, 8) | — | — |
| stmt_142 | StmtNode | store | 0x6ec578 | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000206, 8), (unique, 0x100002ea, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6ec578 | 72 |
| expr_145 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x80, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x6ec578 | 73 |
| expr_147 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6ec578 | 74 |
| expr_149 | ExprNode | (unique, 0x100000ce, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x6ec578 | 75 |
| expr_151 | ExprNode | (unique, 0x100001be, 8) (unique, 0x100000ce, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x6ec578 | 76 |
| expr_153 | ExprNode | (unique, 0x10000206, 8) (unique, 0x100001be, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x6ec578 | 77 |
| expr_155 | ExprNode | (unique, 0x100002ea, 8) (register, 0x40b0, 8) | — | — |
| stmt_156 | StmtNode | store | 0x6ec57c | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002f2, 8), (unique, 0x48f00, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x6ec57c | 79 |
| expr_159 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x82, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x6ec57c | 80 |
| expr_161 | ExprNode | (unique, 0x100000d6, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x6ec57c | 81 |
| expr_163 | ExprNode | (unique, 0x100000de, 8) (unique, 0x100000d6, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x6ec57c | 82 |
| expr_165 | ExprNode | (unique, 0x100001c6, 8) (unique, 0x100000de, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x6ec57c | 83 |
| expr_167 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001c6, 8), (const, 0x8, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x6ec57c | 84 |
| expr_169 | ExprNode | (unique, 0x100002f2, 8) (unique, 0xc000, 8) | — | — |
| stmt_170 | StmtNode | store | 0x6ec580 | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x6ec580 | 86 |
| expr_173 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x85, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x6ec580 | 87 |
| expr_175 | ExprNode | (unique, 0x100000f6, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x6ec580 | 88 |
| expr_177 | ExprNode | (unique, 0x100000fe, 8) (unique, 0x100000f6, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x6ec580 | 89 |
| expr_179 | ExprNode | (unique, 0x100001d6, 8) (unique, 0x100000fe, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x6ec580 | 90 |
| expr_181 | ExprNode | (unique, 0x10000216, 8) (unique, 0x100001d6, 8), (const, 0x8, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x6ec580 | 91 |
| expr_183 | ExprNode | (unique, 0x10000302, 8) (unique, 0x100002fa, 8), (const, 0x4, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x6ec580 | 92 |
| expr_185 | ExprNode | (unique, 0x100002fa, 8) (unique, 0x10000216, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x6ec580 | 93 |
| expr_187 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000302, 8) | — | — |
| stmt_188 | StmtNode | store | 0x6ec584 | 94 |
| expr_189 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000011e, 8), (const, 0xffffffff, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x6ec584 | 95 |
| expr_191 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x87, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x6ec584 | 96 |
| expr_193 | ExprNode | (unique, 0x1000010e, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x6ec584 | 97 |
| expr_195 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000010e, 8), (const, 0x14, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x6ec584 | 98 |
| expr_197 | ExprNode | (unique, 0x1000011e, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | store | 0x6ec588 | 99 |
| expr_199 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000232, 8), (const, 0x0, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x6ec588 | 100 |
| expr_201 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x8b, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x6ec588 | 101 |
| expr_203 | ExprNode | (unique, 0x1000022a, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x6ec588 | 102 |
| expr_205 | ExprNode | (unique, 0x10000232, 8) (unique, 0x1000022a, 8), (const, 0x20, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x6ec588 | 103 |
| expr_207 | ExprNode | (unique, 0x1000023a, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x6ec588 | 104 |
| expr_209 | ExprNode | (unique, 0x10000242, 8) (unique, 0x1000023a, 8), (const, 0x21, 8) | — | — |
| stmt_210 | StmtNode | store | 0x6ec588 | 105 |
| expr_211 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000242, 8), (const, 0x0, 1) | — | — |
| stmt_212 | StmtNode | store | 0x6ec58c | 106 |
| expr_213 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000025a, 8), (const, 0x0, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x6ec58c | 107 |
| expr_215 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x8e, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x6ec58c | 108 |
| expr_217 | ExprNode | (unique, 0x1000024a, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x6ec58c | 109 |
| expr_219 | ExprNode | (unique, 0x10000252, 8) (unique, 0x1000024a, 8), (const, 0x14, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x6ec58c | 110 |
| expr_221 | ExprNode | (unique, 0x1000025a, 8) (unique, 0x10000252, 8), (const, 0x4, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x6ec58c | 111 |
| expr_223 | ExprNode | (unique, 0x10000262, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x6ec58c | 112 |
| expr_225 | ExprNode | (unique, 0x1000026a, 8) (unique, 0x10000262, 8), (const, 0x14, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x6ec58c | 113 |
| expr_227 | ExprNode | (unique, 0x10000272, 8) (unique, 0x1000026a, 8), (const, 0x8, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x6ec58c | 114 |
| expr_229 | ExprNode | (unique, 0x1000027a, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x6ec58c | 115 |
| expr_231 | ExprNode | (unique, 0x10000282, 8) (unique, 0x1000027a, 8), (const, 0x14, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x6ec58c | 116 |
| expr_233 | ExprNode | (unique, 0x1000028a, 8) (unique, 0x10000282, 8), (const, 0x9, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x6ec58c | 117 |
| expr_235 | ExprNode | (unique, 0x10000292, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x6ec58c | 118 |
| expr_237 | ExprNode | (unique, 0x1000029a, 8) (unique, 0x10000292, 8), (const, 0x14, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x6ec58c | 119 |
| expr_239 | ExprNode | (unique, 0x100002a2, 8) (unique, 0x1000029a, 8), (const, 0xa, 8) | — | — |
| stmt_240 | StmtNode | store | 0x6ec58c | 120 |
| expr_241 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000272, 8), (const, 0x0, 1) | — | — |
| stmt_242 | StmtNode | store | 0x6ec58c | 121 |
| expr_243 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000028a, 8), (const, 0x0, 1) | — | — |
| stmt_244 | StmtNode | store | 0x6ec58c | 122 |
| expr_245 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000030a, 8), (const, 0x0, 2) | — | — |
| stmt_246 | StmtNode | assignment | 0x6ec58c | 123 |
| expr_247 | ExprNode | (unique, 0x1000030a, 8) (unique, 0x100002a2, 8) | — | — |
| stmt_248 | StmtNode | call | 0x6ec590 | 124 |
| expr_249 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x10000312, 8), (unique, 0x1000031a, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x6ec590 | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x90, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x6ec590 | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffffb0, 2) (stack, 0xffffffffffffffb0, 2), (const, 0x90, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x6ec590 | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffffb4, 2) (stack, 0xffffffffffffffb4, 2), (const, 0x90, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x6ec590 | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffffb6, 1) (stack, 0xffffffffffffffb6, 1), (const, 0x90, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x6ec590 | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x90, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x6ec590 | 130 |
| expr_261 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x90, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x6ec590 | 131 |
| expr_263 | ExprNode | (unique, 0x100002ae, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x6ec590 | 132 |
| expr_265 | ExprNode | (unique, 0x10000312, 8) (unique, 0x100002b2, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x6ec590 | 133 |
| expr_267 | ExprNode | (unique, 0x1000031a, 8) (register, 0x4008, 8) | — | — |
| stmt_268 | StmtNode | load | 0x6ec598 | 134 |
| expr_269 | ExprNode | (unique, 0x100002aa, 4) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x6ec598 | 135 |
| expr_271 | ExprNode | (unique, 0x10000156, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x6ec598 | 136 |
| expr_273 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000156, 8), (const, 0x4, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x6ec598 | 137 |
| expr_275 | ExprNode | (unique, 0x4a100, 1) (unique, 0x100002aa, 4), (const, 0x0, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x6ec5a4 | 138 |
| expr_277 | ExprNode | (unique, 0x24900, 1) (unique, 0x4a100, 1), (const, 0xf7, 1) | — | — |
| stmt_278 | StmtNode | store | 0x6ec5ac | 139 |
| expr_279 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000322, 8), (unique, 0x24900, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x6ec5ac | 140 |
| expr_281 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x9f, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x6ec5ac | 141 |
| expr_283 | ExprNode | (unique, 0x1000016e, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x6ec5ac | 142 |
| expr_285 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000016e, 8), (const, 0x4, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x6ec5ac | 143 |
| expr_287 | ExprNode | (unique, 0x10000322, 8) (unique, 0xbc00, 8) | — | — |
| stmt_288 | StmtNode | store | 0x6ec5b0 | 144 |
| expr_289 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100002ae, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x6ec5b0 | 145 |
| expr_291 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xa1, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x6ec5b0 | 146 |
| expr_293 | ExprNode | (unique, 0x10000186, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x6ec5b0 | 147 |
| expr_295 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000186, 8), (const, 0x10, 8) | — | — |
| stmt_296 | StmtNode | branch | 0x6ec5b4 | 148 |
| expr_297 | ExprNode | None (ram, 0x6ec5d8, 1) | — | — |
| stmt_298 | StmtNode | call | 0x6ec5bc | 149 |
| expr_299 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x28, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x6ec5bc | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0xc3, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x6ec5bc | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffffb0, 2) (stack, 0xffffffffffffffb0, 2), (const, 0xc3, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x6ec5bc | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffffb4, 2) (stack, 0xffffffffffffffb4, 2), (const, 0xc3, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x6ec5bc | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffffb6, 1) (stack, 0xffffffffffffffb6, 1), (const, 0xc3, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x6ec5bc | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0xc3, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x6ec5bc | 155 |
| expr_311 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xc3, 4) | — | — |
| stmt_312 | StmtNode | call | 0x6ec5d4 | 156 |
| expr_313 | ExprNode | None (ram, 0x322130, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0x0,... | — | — |
| stmt_314 | StmtNode | assignment | 0x6ec5d4 | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0xd1, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x6ec5d4 | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffffb0, 2) (stack, 0xffffffffffffffb0, 2), (const, 0xd1, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x6ec5d4 | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffffb4, 2) (stack, 0xffffffffffffffb4, 2), (const, 0xd1, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x6ec5d4 | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffffb6, 1) (stack, 0xffffffffffffffb6, 1), (const, 0xd1, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x6ec5d4 | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0xd1, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x6ec5d4 | 162 |
| expr_325 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xd1, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x6ec5d8 | 163 |
| expr_327 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x6ec5d8 | 164 |
| expr_329 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x6ec5d8 | 165 |
| expr_331 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_332 | StmtNode | return | 0x6ec5f0 | 166 |
| expr_333 | ExprNode | None (const, 0x0, 8), (unique, 0x1000032a, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x6ec5f0 | 167 |
| expr_335 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x6ec5f0 | 168 |
| expr_337 | ExprNode | (unique, 0x1000032a, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6ec4d8 | (stack, 0xffffffffffffffc8, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffffc8, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x6ec4ec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x6ec4ec | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 3 | 0x6ec4f8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 4 | 0x6ec4fc | (unique, 0x10000056, 8) = ptrsub((register, 0x4040, 8), (const, 0x218, 8)) | (unique, 0x10000056, 8) | (register, 0x4040, 8), (const, 0x218, 8) | inferred |
| 5 | 0x6ec4fc | (unique, 0x10000196, 8) = ptrsub((unique, 0x10000056, 8), (const, 0x0, 8)) | (unique, 0x10000196, 8) | (unique, 0x10000056, 8), (const, 0x0, 8) | inferred |
| 6 | 0x6ec4fc | (unique, 0x23700, 8) = ptrsub((unique, 0x10000196, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x10000196, 8), (const, 0x10, 8) | inferred |
| 7 | 0x6ec508 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 8 | 0x6ec50c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffbc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | inferred |
| 9 | 0x6ec510 | (stack, 0xffffffffffffffb0, 2) = piece((stack, 0xffffffffffffffb1, 1), (stack, 0xffffffffffffffb0, 1)) | (stack, 0xffffffffffffffb0, 2) | (stack, 0xffffffffffffffb1, 1), (stack, 0xffffffffffffffb0, 1) | inferred |
| 10 | 0x6ec510 | (stack, 0xffffffffffffffb0, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffffb0, 1) | (const, 0x0, 1) | inferred |
| 11 | 0x6ec510 | (stack, 0xffffffffffffffb1, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffffb1, 1) | (const, 0x0, 1) | inferred |
| 12 | 0x6ec514 | (stack, 0xffffffffffffffa8, 8) = piece((stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 13 | 0x6ec514 | (stack, 0xffffffffffffffa8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffa8, 4) | (const, 0x0, 4) | inferred |
| 14 | 0x6ec514 | (stack, 0xffffffffffffffac, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffac, 4) | (const, 0x0, 4) | inferred |
| 15 | 0x6ec518 | (stack, 0xffffffffffffffb4, 2) = piece((stack, 0xffffffffffffffb5, 1), (stack, 0xffffffffffffffb4, 1)) | (stack, 0xffffffffffffffb4, 2) | (stack, 0xffffffffffffffb5, 1), (stack, 0xffffffffffffffb4, 1) | inferred |
| 16 | 0x6ec518 | (stack, 0xffffffffffffffb4, 1) = copy((const, 0x1, 1)) | (stack, 0xffffffffffffffb4, 1) | (const, 0x1, 1) | inferred |
| 17 | 0x6ec518 | (stack, 0xffffffffffffffb5, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffffb5, 1) | (const, 0x0, 1) | inferred |
| 18 | 0x6ec51c | (stack, 0xffffffffffffffb6, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffffb6, 1) | (const, 0x0, 1) | inferred |
| 19 | 0x6ec520 | (ram, 0x31e9c0, 8)((unique, 0x23700, 8), (register, 0x4008, 8), (const, 0x4, 4), (unique, 0x23700, 8), (const, 0x10, 4), (unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x31e9c0, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (c... | inferred |
| 20 | 0x6ec520 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x52, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x52, 4) | inferred |
| 21 | 0x6ec520 | (stack, 0xffffffffffffffb0, 2) = indirect((stack, 0xffffffffffffffb0, 2), (const, 0x52, 4)) | (stack, 0xffffffffffffffb0, 2) | (stack, 0xffffffffffffffb0, 2), (const, 0x52, 4) | inferred |
| 22 | 0x6ec520 | (stack, 0xffffffffffffffb4, 2) = indirect((stack, 0xffffffffffffffb4, 2), (const, 0x52, 4)) | (stack, 0xffffffffffffffb4, 2) | (stack, 0xffffffffffffffb4, 2), (const, 0x52, 4) | inferred |
| 23 | 0x6ec520 | (stack, 0xffffffffffffffb6, 1) = indirect((stack, 0xffffffffffffffb6, 1), (const, 0x52, 4)) | (stack, 0xffffffffffffffb6, 1) | (stack, 0xffffffffffffffb6, 1), (const, 0x52, 4) | inferred |
| 24 | 0x6ec520 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x52, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x52, 4) | inferred |
| 25 | 0x6ec520 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x52, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x52, 4) | inferred |
| 26 | 0x6ec520 | (unique, 0x100002b2, 8) = copy((stack, 0xffffffffffffffc8, 8)) | (unique, 0x100002b2, 8) | (stack, 0xffffffffffffffc8, 8) | inferred |
| 27 | 0x6ec528 | (unique, 0x31600, 1) = int_equal((stack, 0xffffffffffffffc8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (stack, 0xffffffffffffffc8, 8), (const, 0x0, 8) | inferred |
| 28 | 0x6ec528 | if ((unique, 0x31600, 1)) goto (ram, 0x6ec5b8, 1) |  | (ram, 0x6ec5b8, 1), (unique, 0x31600, 1) | inferred |
| 29 | 0x6ec530 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x50, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x50, 8) | inferred |
| 30 | 0x6ec530 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x59, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x59, 4) | inferred |
| 31 | 0x6ec530 | (stack, 0xffffffffffffffb0, 2) = indirect((stack, 0xffffffffffffffb0, 2), (const, 0x59, 4)) | (stack, 0xffffffffffffffb0, 2) | (stack, 0xffffffffffffffb0, 2), (const, 0x59, 4) | inferred |
| 32 | 0x6ec530 | (stack, 0xffffffffffffffb4, 2) = indirect((stack, 0xffffffffffffffb4, 2), (const, 0x59, 4)) | (stack, 0xffffffffffffffb4, 2) | (stack, 0xffffffffffffffb4, 2), (const, 0x59, 4) | inferred |
| 33 | 0x6ec530 | (stack, 0xffffffffffffffb6, 1) = indirect((stack, 0xffffffffffffffb6, 1), (const, 0x59, 4)) | (stack, 0xffffffffffffffb6, 1) | (stack, 0xffffffffffffffb6, 1), (const, 0x59, 4) | inferred |
| 34 | 0x6ec530 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x59, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x59, 4) | inferred |
| 35 | 0x6ec530 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x59, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x59, 4) | inferred |
| 36 | 0x6ec534 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0x100002ba, 8) | exact |
| 37 | 0x6ec534 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 38 | 0x6ec534 | (unique, 0x100002ba, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100002ba, 8) | (unique, 0xc200, 8) | inferred |
| 39 | 0x6ec538 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 40 | 0x6ec538 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 41 | 0x6ec540 | (ram, 0x329ba0, 8)((unique, 0x100002c2, 8)) |  | (ram, 0x329ba0, 8), (unique, 0x100002c2, 8) | inferred |
| 42 | 0x6ec540 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x61, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x61, 4) | inferred |
| 43 | 0x6ec540 | (stack, 0xffffffffffffffb0, 2) = indirect((stack, 0xffffffffffffffb0, 2), (const, 0x61, 4)) | (stack, 0xffffffffffffffb0, 2) | (stack, 0xffffffffffffffb0, 2), (const, 0x61, 4) | inferred |
| 44 | 0x6ec540 | (stack, 0xffffffffffffffb4, 2) = indirect((stack, 0xffffffffffffffb4, 2), (const, 0x61, 4)) | (stack, 0xffffffffffffffb4, 2) | (stack, 0xffffffffffffffb4, 2), (const, 0x61, 4) | inferred |
| 45 | 0x6ec540 | (stack, 0xffffffffffffffb6, 1) = indirect((stack, 0xffffffffffffffb6, 1), (const, 0x61, 4)) | (stack, 0xffffffffffffffb6, 1) | (stack, 0xffffffffffffffb6, 1), (const, 0x61, 4) | inferred |
| 46 | 0x6ec540 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x61, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x61, 4) | inferred |
| 47 | 0x6ec540 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x61, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x61, 4) | inferred |
| 48 | 0x6ec540 | (unique, 0x100002c2, 8) = cast((register, 0x4000, 8)) | (unique, 0x100002c2, 8) | (register, 0x4000, 8) | inferred |
| 49 | 0x6ec54c | (unique, 0x10000226, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000226, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 50 | 0x6ec54c | (unique, 0x10000086, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x10000086, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 51 | 0x6ec54c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000086, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000086, 8), (const, 0x4, 8) | inferred |
| 52 | 0x6ec54c | (unique, 0x4a100, 1) = subpiece((unique, 0x10000226, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x10000226, 4), (const, 0x0, 4) | inferred |
| 53 | 0x6ec55c | *((unique, 0x100001ae, 8)) = (unique, 0x100002d2, 8) |  | (const, 0x1b1, 4), (unique, 0x100001ae, 8), (unique, 0x100002d2, 8) | exact |
| 54 | 0x6ec55c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x72, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x72, 4) | inferred |
| 55 | 0x6ec55c | (unique, 0x1000003e, 8) = ptrsub((const, 0x0, 8), (const, 0x933c90, 8)) | (unique, 0x1000003e, 8) | (const, 0x0, 8), (const, 0x933c90, 8) | inferred |
| 56 | 0x6ec55c | (unique, 0x100002ca, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002ca, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 57 | 0x6ec55c | (unique, 0x100001ae, 8) = ptrsub((unique, 0x1000009e, 8), (const, 0x0, 8)) | (unique, 0x100001ae, 8) | (unique, 0x1000009e, 8), (const, 0x0, 8) | inferred |
| 58 | 0x6ec55c | (unique, 0x1000009e, 8) = ptrsub((unique, 0x100002ca, 8), (const, 0x0, 4)) | (unique, 0x1000009e, 8) | (unique, 0x100002ca, 8), (const, 0x0, 4) | inferred |
| 59 | 0x6ec55c | (unique, 0x100002d2, 8) = cast((unique, 0x1000003e, 8)) | (unique, 0x100002d2, 8) | (unique, 0x1000003e, 8) | inferred |
| 60 | 0x6ec564 | (unique, 0x24900, 1) = int_and((unique, 0x4a100, 1), (const, 0x8b, 1)) | (unique, 0x24900, 1) | (unique, 0x4a100, 1), (const, 0x8b, 1) | inferred |
| 61 | 0x6ec568 | (unique, 0x59b00, 1) = int_or((unique, 0x24900, 1), (const, 0x4, 1)) | (unique, 0x59b00, 1) | (unique, 0x24900, 1), (const, 0x4, 1) | inferred |
| 62 | 0x6ec56c | *((unique, 0x100002da, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0x100002da, 8), (unique, 0x59b00, 1) | exact |
| 63 | 0x6ec56c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x7a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x7a, 4) | inferred |
| 64 | 0x6ec56c | (unique, 0x100000a6, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x100000a6, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 65 | 0x6ec56c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000a6, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000a6, 8), (const, 0x4, 8) | inferred |
| 66 | 0x6ec56c | (unique, 0x100002da, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x100002da, 8) | (unique, 0xbc00, 8) | inferred |
| 67 | 0x6ec574 | *((unique, 0x100002e2, 8)) = (unique, 0x100002b2, 8) |  | (const, 0x1b1, 4), (unique, 0x100002e2, 8), (unique, 0x100002b2, 8) | exact |
| 68 | 0x6ec574 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x7e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x7e, 4) | inferred |
| 69 | 0x6ec574 | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 70 | 0x6ec574 | (unique, 0x100002e2, 8) = cast((register, 0x4008, 8)) | (unique, 0x100002e2, 8) | (register, 0x4008, 8) | inferred |
| 71 | 0x6ec578 | *((unique, 0x10000206, 8)) = (unique, 0x100002ea, 8) |  | (const, 0x1b1, 4), (unique, 0x10000206, 8), (unique, 0x100002ea, 8) | exact |
| 72 | 0x6ec578 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x80, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x80, 4) | inferred |
| 73 | 0x6ec578 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8) | inferred |
| 74 | 0x6ec578 | (unique, 0x100000ce, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100000ce, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 75 | 0x6ec578 | (unique, 0x100001be, 8) = ptrsub((unique, 0x100000ce, 8), (const, 0x0, 8)) | (unique, 0x100001be, 8) | (unique, 0x100000ce, 8), (const, 0x0, 8) | inferred |
| 76 | 0x6ec578 | (unique, 0x10000206, 8) = ptrsub((unique, 0x100001be, 8), (const, 0x0, 8)) | (unique, 0x10000206, 8) | (unique, 0x100001be, 8), (const, 0x0, 8) | inferred |
| 77 | 0x6ec578 | (unique, 0x100002ea, 8) = cast((register, 0x40b0, 8)) | (unique, 0x100002ea, 8) | (register, 0x40b0, 8) | inferred |
| 78 | 0x6ec57c | *((unique, 0x100002f2, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100002f2, 8), (unique, 0x48f00, 4) | exact |
| 79 | 0x6ec57c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x82, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x82, 4) | inferred |
| 80 | 0x6ec57c | (unique, 0x100000d6, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8)) | (unique, 0x100000d6, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8) | inferred |
| 81 | 0x6ec57c | (unique, 0x100000de, 8) = ptrsub((unique, 0x100000d6, 8), (const, 0x0, 8)) | (unique, 0x100000de, 8) | (unique, 0x100000d6, 8), (const, 0x0, 8) | inferred |
| 82 | 0x6ec57c | (unique, 0x100001c6, 8) = ptrsub((unique, 0x100000de, 8), (const, 0x0, 8)) | (unique, 0x100001c6, 8) | (unique, 0x100000de, 8), (const, 0x0, 8) | inferred |
| 83 | 0x6ec57c | (unique, 0xc000, 8) = ptrsub((unique, 0x100001c6, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001c6, 8), (const, 0x8, 8) | inferred |
| 84 | 0x6ec57c | (unique, 0x100002f2, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100002f2, 8) | (unique, 0xc000, 8) | inferred |
| 85 | 0x6ec580 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 86 | 0x6ec580 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x85, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x85, 4) | inferred |
| 87 | 0x6ec580 | (unique, 0x100000f6, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8)) | (unique, 0x100000f6, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8) | inferred |
| 88 | 0x6ec580 | (unique, 0x100000fe, 8) = ptrsub((unique, 0x100000f6, 8), (const, 0x0, 8)) | (unique, 0x100000fe, 8) | (unique, 0x100000f6, 8), (const, 0x0, 8) | inferred |
| 89 | 0x6ec580 | (unique, 0x100001d6, 8) = ptrsub((unique, 0x100000fe, 8), (const, 0x0, 8)) | (unique, 0x100001d6, 8) | (unique, 0x100000fe, 8), (const, 0x0, 8) | inferred |
| 90 | 0x6ec580 | (unique, 0x10000216, 8) = ptrsub((unique, 0x100001d6, 8), (const, 0x8, 8)) | (unique, 0x10000216, 8) | (unique, 0x100001d6, 8), (const, 0x8, 8) | inferred |
| 91 | 0x6ec580 | (unique, 0x10000302, 8) = (unique, 0x100002fa, 8) + (const, 0x4, 8) | (unique, 0x10000302, 8) | (unique, 0x100002fa, 8), (const, 0x4, 8) | exact |
| 92 | 0x6ec580 | (unique, 0x100002fa, 8) = cast((unique, 0x10000216, 8)) | (unique, 0x100002fa, 8) | (unique, 0x10000216, 8) | inferred |
| 93 | 0x6ec580 | (unique, 0xbc00, 8) = cast((unique, 0x10000302, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000302, 8) | inferred |
| 94 | 0x6ec584 | *((unique, 0x1000011e, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x1000011e, 8), (const, 0xffffffff, 4) | exact |
| 95 | 0x6ec584 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x87, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x87, 4) | inferred |
| 96 | 0x6ec584 | (unique, 0x1000010e, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8)) | (unique, 0x1000010e, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8) | inferred |
| 97 | 0x6ec584 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000010e, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x1000010e, 8), (const, 0x14, 8) | inferred |
| 98 | 0x6ec584 | (unique, 0x1000011e, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000011e, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 99 | 0x6ec588 | *((unique, 0x10000232, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000232, 8), (const, 0x0, 1) | exact |
| 100 | 0x6ec588 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x8b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x8b, 4) | inferred |
| 101 | 0x6ec588 | (unique, 0x1000022a, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8)) | (unique, 0x1000022a, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8) | inferred |
| 102 | 0x6ec588 | (unique, 0x10000232, 8) = ptrsub((unique, 0x1000022a, 8), (const, 0x20, 8)) | (unique, 0x10000232, 8) | (unique, 0x1000022a, 8), (const, 0x20, 8) | inferred |
| 103 | 0x6ec588 | (unique, 0x1000023a, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8)) | (unique, 0x1000023a, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8) | inferred |
| 104 | 0x6ec588 | (unique, 0x10000242, 8) = ptrsub((unique, 0x1000023a, 8), (const, 0x21, 8)) | (unique, 0x10000242, 8) | (unique, 0x1000023a, 8), (const, 0x21, 8) | inferred |
| 105 | 0x6ec588 | *((unique, 0x10000242, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000242, 8), (const, 0x0, 1) | exact |
| 106 | 0x6ec58c | *((unique, 0x1000025a, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000025a, 8), (const, 0x0, 4) | exact |
| 107 | 0x6ec58c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x8e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x8e, 4) | inferred |
| 108 | 0x6ec58c | (unique, 0x1000024a, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8)) | (unique, 0x1000024a, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8) | inferred |
| 109 | 0x6ec58c | (unique, 0x10000252, 8) = ptrsub((unique, 0x1000024a, 8), (const, 0x14, 8)) | (unique, 0x10000252, 8) | (unique, 0x1000024a, 8), (const, 0x14, 8) | inferred |
| 110 | 0x6ec58c | (unique, 0x1000025a, 8) = ptrsub((unique, 0x10000252, 8), (const, 0x4, 8)) | (unique, 0x1000025a, 8) | (unique, 0x10000252, 8), (const, 0x4, 8) | inferred |
| 111 | 0x6ec58c | (unique, 0x10000262, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8)) | (unique, 0x10000262, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8) | inferred |
| 112 | 0x6ec58c | (unique, 0x1000026a, 8) = ptrsub((unique, 0x10000262, 8), (const, 0x14, 8)) | (unique, 0x1000026a, 8) | (unique, 0x10000262, 8), (const, 0x14, 8) | inferred |
| 113 | 0x6ec58c | (unique, 0x10000272, 8) = ptrsub((unique, 0x1000026a, 8), (const, 0x8, 8)) | (unique, 0x10000272, 8) | (unique, 0x1000026a, 8), (const, 0x8, 8) | inferred |
| 114 | 0x6ec58c | (unique, 0x1000027a, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8)) | (unique, 0x1000027a, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8) | inferred |
| 115 | 0x6ec58c | (unique, 0x10000282, 8) = ptrsub((unique, 0x1000027a, 8), (const, 0x14, 8)) | (unique, 0x10000282, 8) | (unique, 0x1000027a, 8), (const, 0x14, 8) | inferred |
| 116 | 0x6ec58c | (unique, 0x1000028a, 8) = ptrsub((unique, 0x10000282, 8), (const, 0x9, 8)) | (unique, 0x1000028a, 8) | (unique, 0x10000282, 8), (const, 0x9, 8) | inferred |
| 117 | 0x6ec58c | (unique, 0x10000292, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8)) | (unique, 0x10000292, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8) | inferred |
| 118 | 0x6ec58c | (unique, 0x1000029a, 8) = ptrsub((unique, 0x10000292, 8), (const, 0x14, 8)) | (unique, 0x1000029a, 8) | (unique, 0x10000292, 8), (const, 0x14, 8) | inferred |
| 119 | 0x6ec58c | (unique, 0x100002a2, 8) = ptrsub((unique, 0x1000029a, 8), (const, 0xa, 8)) | (unique, 0x100002a2, 8) | (unique, 0x1000029a, 8), (const, 0xa, 8) | inferred |
| 120 | 0x6ec58c | *((unique, 0x10000272, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000272, 8), (const, 0x0, 1) | exact |
| 121 | 0x6ec58c | *((unique, 0x1000028a, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000028a, 8), (const, 0x0, 1) | exact |
| 122 | 0x6ec58c | *((unique, 0x1000030a, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x1000030a, 8), (const, 0x0, 2) | exact |
| 123 | 0x6ec58c | (unique, 0x1000030a, 8) = cast((unique, 0x100002a2, 8)) | (unique, 0x1000030a, 8) | (unique, 0x100002a2, 8) | inferred |
| 124 | 0x6ec590 | (ram, 0x325aa0, 8)((unique, 0x10000312, 8), (unique, 0x1000031a, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x10000312, 8), (unique, 0x1000031a, 8) | inferred |
| 125 | 0x6ec590 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x90, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x90, 4) | inferred |
| 126 | 0x6ec590 | (stack, 0xffffffffffffffb0, 2) = indirect((stack, 0xffffffffffffffb0, 2), (const, 0x90, 4)) | (stack, 0xffffffffffffffb0, 2) | (stack, 0xffffffffffffffb0, 2), (const, 0x90, 4) | inferred |
| 127 | 0x6ec590 | (stack, 0xffffffffffffffb4, 2) = indirect((stack, 0xffffffffffffffb4, 2), (const, 0x90, 4)) | (stack, 0xffffffffffffffb4, 2) | (stack, 0xffffffffffffffb4, 2), (const, 0x90, 4) | inferred |
| 128 | 0x6ec590 | (stack, 0xffffffffffffffb6, 1) = indirect((stack, 0xffffffffffffffb6, 1), (const, 0x90, 4)) | (stack, 0xffffffffffffffb6, 1) | (stack, 0xffffffffffffffb6, 1), (const, 0x90, 4) | inferred |
| 129 | 0x6ec590 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x90, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x90, 4) | inferred |
| 130 | 0x6ec590 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x90, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x90, 4) | inferred |
| 131 | 0x6ec590 | (unique, 0x100002ae, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x100002ae, 4) | (ram, 0xcdc558, 4) | inferred |
| 132 | 0x6ec590 | (unique, 0x10000312, 8) = cast((unique, 0x100002b2, 8)) | (unique, 0x10000312, 8) | (unique, 0x100002b2, 8) | inferred |
| 133 | 0x6ec590 | (unique, 0x1000031a, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000031a, 8) | (register, 0x4008, 8) | inferred |
| 134 | 0x6ec598 | (unique, 0x100002aa, 4) = *((const, 0x1b1, 4)) | (unique, 0x100002aa, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 135 | 0x6ec598 | (unique, 0x10000156, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x10000156, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 136 | 0x6ec598 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000156, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000156, 8), (const, 0x4, 8) | inferred |
| 137 | 0x6ec598 | (unique, 0x4a100, 1) = subpiece((unique, 0x100002aa, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x100002aa, 4), (const, 0x0, 4) | inferred |
| 138 | 0x6ec5a4 | (unique, 0x24900, 1) = int_and((unique, 0x4a100, 1), (const, 0xf7, 1)) | (unique, 0x24900, 1) | (unique, 0x4a100, 1), (const, 0xf7, 1) | inferred |
| 139 | 0x6ec5ac | *((unique, 0x10000322, 8)) = (unique, 0x24900, 1) |  | (const, 0x1b1, 4), (unique, 0x10000322, 8), (unique, 0x24900, 1) | exact |
| 140 | 0x6ec5ac | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x9f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x9f, 4) | inferred |
| 141 | 0x6ec5ac | (unique, 0x1000016e, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x1000016e, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 142 | 0x6ec5ac | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000016e, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000016e, 8), (const, 0x4, 8) | inferred |
| 143 | 0x6ec5ac | (unique, 0x10000322, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x10000322, 8) | (unique, 0xbc00, 8) | inferred |
| 144 | 0x6ec5b0 | *((unique, 0xc000, 8)) = (unique, 0x100002ae, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100002ae, 4) | exact |
| 145 | 0x6ec5b0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xa1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xa1, 4) | inferred |
| 146 | 0x6ec5b0 | (unique, 0x10000186, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8)) | (unique, 0x10000186, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8) | inferred |
| 147 | 0x6ec5b0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000186, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x10000186, 8), (const, 0x10, 8) | inferred |
| 148 | 0x6ec5b4 | branch((ram, 0x6ec5d8, 1)) |  | (ram, 0x6ec5d8, 1) | inferred |
| 149 | 0x6ec5bc | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x28, 8) | inferred |
| 150 | 0x6ec5bc | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xc3, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xc3, 4) | inferred |
| 151 | 0x6ec5bc | (stack, 0xffffffffffffffb0, 2) = indirect((stack, 0xffffffffffffffb0, 2), (const, 0xc3, 4)) | (stack, 0xffffffffffffffb0, 2) | (stack, 0xffffffffffffffb0, 2), (const, 0xc3, 4) | inferred |
| 152 | 0x6ec5bc | (stack, 0xffffffffffffffb4, 2) = indirect((stack, 0xffffffffffffffb4, 2), (const, 0xc3, 4)) | (stack, 0xffffffffffffffb4, 2) | (stack, 0xffffffffffffffb4, 2), (const, 0xc3, 4) | inferred |
| 153 | 0x6ec5bc | (stack, 0xffffffffffffffb6, 1) = indirect((stack, 0xffffffffffffffb6, 1), (const, 0xc3, 4)) | (stack, 0xffffffffffffffb6, 1) | (stack, 0xffffffffffffffb6, 1), (const, 0xc3, 4) | inferred |
| 154 | 0x6ec5bc | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xc3, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xc3, 4) | inferred |
| 155 | 0x6ec5bc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc3, 4) | inferred |
| 156 | 0x6ec5d4 | (ram, 0x322130, 8)((register, 0x4000, 8), (const, 0x0, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x41000000, 4)) |  | (ram, 0x322130, 8), (register, 0x4000, 8), (const, 0x0, 4), (const,... | inferred |
| 157 | 0x6ec5d4 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xd1, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xd1, 4) | inferred |
| 158 | 0x6ec5d4 | (stack, 0xffffffffffffffb0, 2) = indirect((stack, 0xffffffffffffffb0, 2), (const, 0xd1, 4)) | (stack, 0xffffffffffffffb0, 2) | (stack, 0xffffffffffffffb0, 2), (const, 0xd1, 4) | inferred |
| 159 | 0x6ec5d4 | (stack, 0xffffffffffffffb4, 2) = indirect((stack, 0xffffffffffffffb4, 2), (const, 0xd1, 4)) | (stack, 0xffffffffffffffb4, 2) | (stack, 0xffffffffffffffb4, 2), (const, 0xd1, 4) | inferred |
| 160 | 0x6ec5d4 | (stack, 0xffffffffffffffb6, 1) = indirect((stack, 0xffffffffffffffb6, 1), (const, 0xd1, 4)) | (stack, 0xffffffffffffffb6, 1) | (stack, 0xffffffffffffffb6, 1), (const, 0xd1, 4) | inferred |
| 161 | 0x6ec5d4 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xd1, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xd1, 4) | inferred |
| 162 | 0x6ec5d4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xd1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xd1, 4) | inferred |
| 163 | 0x6ec5d8 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 164 | 0x6ec5d8 | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 165 | 0x6ec5d8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 166 | 0x6ec5f0 | return (unique, 0x1000032a, 8) |  | (const, 0x0, 8), (unique, 0x1000032a, 8) | inferred |
| 167 | 0x6ec5f0 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 168 | 0x6ec5f0 | (unique, 0x1000032a, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000032a, 8) | (register, 0x4000, 8) | inferred |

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
    BB0["Block 0\n0x6ec4d4\n0x6ec528"]
    BB1["Block 1\n0x6ec5b8\n0x6ec5d4"]
    BB2["Block 2\n0x6ec52c\n0x6ec5b4"]
    BB3["Block 3\n0x6ec5d8\n0x6ec5f0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6ec4d4 | 0x6ec528 | 0 | 2 |
| 1 | 0x6ec5b8 | 0x6ec5d4 | 1 | 1 |
| 2 | 0x6ec52c | 0x6ec5b4 | 1 | 1 |
| 3 | 0x6ec5d8 | 0x6ec5f0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x6ec4d4\n0x6ec52b"]
    BB1["Block 1\n0x6ec52c\n0x6ec5b7"]
    BB2["Block 2\n0x6ec5b8\n0x6ec5d7"]
    BB3["Block 3\n0x6ec5d8\n0x6ec5f3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6ec4d4 | 0x6ec52b | 22 |
| 1 | 0x6ec52c | 0x6ec5b7 | 35 |
| 2 | 0x6ec5b8 | 0x6ec5d7 | 8 |
| 3 | 0x6ec5d8 | 0x6ec5f3 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexKillAllThreats * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31e9c0, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x100001ae, 8) |
| global_write | addr: (unique, 0x100002da, 8) |
| global_write | addr: (unique, 0x100002e2, 8) |
| global_write | addr: (unique, 0x10000206, 8) |
| global_write | addr: (unique, 0x100002f2, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x1000011e, 8) |
| global_write | addr: (unique, 0x10000232, 8) |
| global_write | addr: (unique, 0x10000242, 8) |
| global_write | addr: (unique, 0x1000025a, 8) |
| global_write | addr: (unique, 0x10000272, 8) |
| global_write | addr: (unique, 0x1000028a, 8) |
| global_write | addr: (unique, 0x1000030a, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| global_write | addr: (unique, 0x10000322, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x322130, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x1000032a |

## Call Graph

```mermaid
flowchart LR
    CreateFirstSubTask["CreateFirstSubTask"]
    FindClosestAcquaintance_callee["FindClosestAcquaintance"]
    CreateFirstSubTask -->|"call"| FindClosestAcquaintance_callee
    operator_new_callee["operator_new"]
    CreateFirstSubTask -->|"call"| operator_new_callee
    CTaskComplex_callee["CTaskComplex"]
    CreateFirstSubTask -->|"call"| CTaskComplex_callee
    RegisterReference_callee["RegisterReference"]
    CreateFirstSubTask -->|"call"| RegisterReference_callee
    operator_new_callee["operator_new"]
    CreateFirstSubTask -->|"call"| operator_new_callee
    CTaskSimpleStandStill_callee["CTaskSimpleStandStill"]
    CreateFirstSubTask -->|"call"| CTaskSimpleStandStill_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindClosestAcquaintance` | `CPedAcquaintanceScanner` | `0x31e9c0` | `0x6ec520` | No | Yes | FindClosestAcquaintance |
| `operator_new` | `CTask` | `0x32c460` | `0x6ec530` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x6ec540` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x6ec590` | No | Yes | RegisterReference |
| `operator_new` | `CTask` | `0x32c460` | `0x6ec5bc` | No | Yes | operator_new |
| `CTaskSimpleStandStill` | `CTaskSimpleStandStill` | `0x322130` | `0x6ec5d4` | No | Yes | CTaskSimpleStandStill |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87f200` | — | — | INDIRECTION | No | Yes |
| `0x8ec3b8` | — | — | DATA | No | Yes |
| `0x934110` | — | — | DATA | No | Yes |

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
