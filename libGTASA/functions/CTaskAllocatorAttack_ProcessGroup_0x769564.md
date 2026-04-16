# Function: `ProcessGroup`

> **Qualified Name:** `CTaskAllocatorAttack::ProcessGroup`

| Property | Value |
| -------- | ----- |
| **Address** | `0x769564` |
| **Signature** | `CTaskAllocator * ProcessGroup(CTaskAllocatorAttack * this, CPedGroupIntelligence * pGroupIntelligence)` |
| **Return Type** | `CTaskAllocator *` |
| **Namespace** | `CTaskAllocatorAttack` |
| **Class** | `CTaskAllocatorAttack` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 60 |
| **Body Range** | `0x769564` .. `0x769653` |

## Function Metadata

**Comment:**

taskallocator.cpp:377
DWARF DIE: 10a67d7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTaskAllocator * ProcessGroup(CTaskAllocatorAttack * this, CPedGroupIntelligence * pGroupIntelligence)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x769564
 * Qualified namespace: CTaskAllocatorAttack
 * Class / struct (namespace): CTaskAllocatorAttack
 * Signature: CTaskAllocator * ProcessGroup(CTaskAllocatorAttack * this, CPedGroupIntelligence * pGroupIntelligence)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * CALLEE: AllocateTasks @ 0x768dec | CTaskAllocatorKillOnFoot
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: /DWARF/taskallocator.h/CTaskAllocatorKillOnFoot
pack()
Structure CTaskAllocatorKillOnFoot {
   0   C | /DWARF/taskallocator.h/CTaskAllocatorKillOnFoot
pack()
Structure CTaskAllocatorKillOnFoot {
   0   CTaskAllocator   8   super_CTaskAllocator   ""
   8   CPed *   8   m_pTarget   ""
   16   int   4   m_GroupTargetID   ""
}
Length: 24 Alignment: 8
 * TYPE: CPedGroupIntelligence * | CPedGroupIntelligence
 * TYPE: CTaskAllocatorAttack * | CTaskAllocatorAttack
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* taskallocator.cpp:377
   DWARF DIE: 10a67d7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTaskAllocator * ProcessGroup(CTaskAllocatorAttack * this,
   CPedGroupIntelligence * pGroupIntelligence) */

CTaskAllocator * __thiscall
CTaskAllocatorAttack::ProcessGroup
          (CTaskAllocatorAttack *this,CPedGroupIntelligence *pGroupIntelligence)

{
  uint32 uVar1;
  uint32 uVar2;
  CTaskAllocatorKillOnFoot local_48;
  
  uVar2 = CTimer::m_snTimeInMilliseconds;
                    /* Begin: inline bool IsSet(CTaskTimer * this) */
  if ((this->m_NextUpdateTimer).m_bIsActive != '\0') {
                    /* Begin: inline bool IsOutOfTime(CTaskTimer * this) */
    if ((this->m_NextUpdateTimer).m_bIsStopped == '\0') {
      uVar1 = (this->m_NextUpdateTimer).m_iStartTime;
    }
    else {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
      (this->m_NextUpdateTimer).m_bIsStopped = '\0';
      (this->m_NextUpdateTimer).m_iStartTime = uVar2;
      uVar1 = uVar2;
    }
    if (uVar2 < (this->m_NextUpdateTimer).m_iDuration + uVar1) {
      return &this->super_CTaskAllocator;
    }
  }
                    /* Begin: inline void AllocateTasks(CTaskAllocatorAttack * this,
                       CPedGroupIntelligence * pGroupIntelligence)
                       Unresolved local var: CTaskAllocatorKillOnFoot TaskAllocatorKillOnFoot@[???]
                       Begin: inline void CTaskAllocatorKillOnFoot(CTaskAllocatorKillOnFoot * this,
                       CPed * pAttacked, int groupID) */
  local_48.m_pTarget = this->m_pTarget;
  local_48.m_GroupTargetID = this->m_GroupTargetID;
                    /* Begin: inline void Set(CTaskTimer * this, int iStartTime, int iDuration) */
  (this->m_NextUpdateTimer).m_iStartTime = uVar2;
  (this->m_NextUpdateTimer).m_iDuration = 3000;
  (this->m_NextUpdateTimer).m_bIsActive = '\x01';
  local_48.super_CTaskAllocator._vptr_CTaskAllocator =
       (_func_int **)&PTR__CTaskAllocatorKillOnFoot_0093b8c8;
  if (local_48.m_pTarget != (CPed *)0x0) {
    CEntity::RegisterReference((CEntity *)local_48.m_pTarget,(CEntity **)&local_48.m_pTarget);
  }
  CTaskAllocatorKillOnFoot::AllocateTasks(&local_48,pGroupIntelligence);
                    /* Begin: inline void ~CTaskAllocatorKillOnFoot(CTaskAllocatorKillOnFoot * this)
                        */
  if (local_48.m_pTarget != (CPed *)0x0) {
    local_48.super_CTaskAllocator._vptr_CTaskAllocator =
         (_func_int **)&PTR__CTaskAllocatorKillOnFoot_0093b8c8;
    CEntity::CleanUpOldReference((CEntity *)local_48.m_pTarget,(CEntity **)&local_48.m_pTarget);
  }
  return &this->super_CTaskAllocator;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x769564` | **COPY** | `(unique, 0x10000126, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1 | `0x76957c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2 | `0x76957c` | **PTRSUB** | `(unique, 0x1000002d, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x76957c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000002d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x769584` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 5 | `0x769584` | **CBRANCH** | `` | `(ram, 0x7695ac, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 6 | `0x769588` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 7 | `0x769588` | **PTRSUB** | `(unique, 0x1000003d, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x769588` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000003d, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x76958c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 10 | `0x76958c` | **CBRANCH** | `` | `(ram, 0x7695bc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 11 | `0x76959c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 12 | `0x76959c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x76959c` | **PTRSUB** | `(unique, 0x1000004d, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x76959c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000004d, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x7695a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000065, 8), (unique, 0x10000126, 4)` | Store value to memory address |
| 16 | `0x7695a4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x7695a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x7695a4` | **PTRSUB** | `(unique, 0x10000065, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x7695a8` | **BRANCH** | `` | `(ram, 0x7695cc, 1)` | Unconditional jump to target address |
| 20 | `0x7695a8` | **COPY** | `(unique, 0x1000012a, 4)` | `(unique, 0x10000126, 4)` | Direct copy/assignment of a value |
| 21 | `0x7695c0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000075, 8)` | Load value from memory address |
| 22 | `0x7695c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x7695c0` | **PTRSUB** | `(unique, 0x10000075, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x7695cc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 25 | `0x7695cc` | **MULTIEQUAL** | `(unique, 0x10000023, 4)` | `(unique, 0x1000012a, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x7695cc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x7695cc` | **PTRSUB** | `(unique, 0x1000007d, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x7695cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000007d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x7695d0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x10000023, 4)` | Integer addition |
| 30 | `0x7695d8` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x10000126, 4), (unique, 0x23d00, 4)` | Unsigned integer less-than (<) |
| 31 | `0x7695d8` | **CBRANCH** | `` | `(ram, 0x76963c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 32 | `0x7695dc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x7695e0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 34 | `0x7695e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x7695e4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 36 | `0x7695e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x7695f8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x93b8c8, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x7695fc` | **PTRSUB** | `(unique, 0x100000fe, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x7695fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000fe, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x769600` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ad, 8), (unique, 0x10000126, 4)` | Store value to memory address |
| 41 | `0x769600` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0xbb8, 4)` | Store value to memory address |
| 42 | `0x769600` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x769600` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x769600` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x769600` | **PTRSUB** | `(unique, 0x100000ad, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x769600` | **PTRSUB** | `(unique, 0x100000b5, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x769600` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x100000b5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x769604` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 49 | `0x769604` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x769604` | **PTRSUB** | `(unique, 0x100000c5, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x769604` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000c5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x769610` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 53 | `0x769610` | **CBRANCH** | `` | `(ram, 0x76961c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 54 | `0x769610` | **COPY** | `(unique, 0x1000013e, 8)` | `(unique, 0x1000014e, 8)` | Direct copy/assignment of a value |
| 55 | `0x769610` | **CAST** | `(unique, 0x1000014e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 56 | `0x769618` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10000156, 8), (unique, 0x1000015e, 8)` | Direct function call |
| 57 | `0x769618` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(unique, 0x1000013e, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x769618` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(register, 0x4000, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x769618` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x48f00, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x769618` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x769618` | **CAST** | `(unique, 0x10000156, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 62 | `0x769618` | **CAST** | `(unique, 0x1000015e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 63 | `0x76961c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(unique, 0x1000013e, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x76961c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 8)` | `(register, 0x4000, 8), (stack, 0xffffffffffffffc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x76961c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x48f00, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x76961c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x76961c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x769624` | **CALL** | `` | `(ram, 0x768dec, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 69 | `0x769624` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x769624` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x769624` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x769624` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x769630` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 74 | `0x769630` | **CBRANCH** | `` | `(ram, 0x76963c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 75 | `0x769638` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x1000016e, 8), (unique, 0x10000176, 8)` | Direct function call |
| 76 | `0x769638` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(unique, 0x10000136, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x769638` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x769638` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x769638` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x769638` | **COPY** | `(unique, 0x10000136, 8)` | `(unique, 0x10000166, 8)` | Direct copy/assignment of a value |
| 81 | `0x769638` | **CAST** | `(unique, 0x10000166, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 82 | `0x769638` | **CAST** | `(unique, 0x1000016e, 8)` | `(stack, 0xffffffffffffffc0, 8)` | Type cast without changing bit representation |
| 83 | `0x769638` | **CAST** | `(unique, 0x10000176, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 84 | `0x76963c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 85 | `0x76963c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x76963c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 87 | `0x769650` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x1000017e, 8)` | Return from current function |
| 88 | `0x769650` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 89 | `0x769650` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 90 | `0x769650` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000146, 8)` | Return from current function |
| 91 | `0x769650` | **PTRSUB** | `(unique, 0x10000146, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 92 | `0x769650` | **PTRSUB** | `(unique, 0x1000017e, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar2 | (unique, 0x10000126, 4) | ? | — | 50 | 475 | 425 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 176 | 371 | 195 |
| uVar1 | (unique, 0x10000023, 4) | ? | — | 58 | 371 | 313 |
| uVar1 | (unique, 0x1000012a, 4) | ? | — | 371 | 475 | 104 |
| local_48 | (unique, 0x10000136, 8) | ? | — | 380 | 477 | 97 |
| local_48 | (unique, 0x1000013e, 8) | ? | — | 378 | 478 | 100 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 378 | 382 | 4 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 379 | 382 | 3 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 379 | 379 | 0 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 380 | 380 | 0 |
| pGroupIntelligence | (register, 0x4008, 8) | ? | — | 136 | 136 | 0 |
| this | (register, 0x4000, 8) | ? | — | 146 | 471 | 325 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pGroupIntelligence | CPedGroupIntelligence * | 1 |
| this | CTaskAllocatorAttack * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar1 | (unique, 0x10000023, 4) | 0x7695cc | INT_ADD@0x7695d0 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x76961c | INDIRECT@0x769624 |

### SSA Def-Use Graph

Nodes: 12 | Edges: 36

## Decompiler AST

Nodes: 198 | Edges: 197

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x769564 | — |
| block_1 | BlockNode | B1 | 0x769588 | — |
| block_2 | BlockNode | B2 | 0x7695bc | — |
| block_3 | BlockNode | B3 | 0x769590 | — |
| block_4 | BlockNode | B4 | 0x7695cc | — |
| block_5 | BlockNode | B5 | 0x76963c | — |
| block_6 | BlockNode | B6 | 0x7695dc | — |
| block_7 | BlockNode | B7 | 0x769614 | — |
| block_8 | BlockNode | B8 | 0x76961c | — |
| block_9 | BlockNode | B9 | 0x769634 | — |
| block_10 | BlockNode | B10 | 0x76963c | — |
| stmt_0 | StmtNode | assignment | 0x769564 | 0 |
| expr_1 | ExprNode | (unique, 0x10000126, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_2 | StmtNode | load | 0x76957c | 1 |
| expr_3 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x76957c | 2 |
| expr_5 | ExprNode | (unique, 0x1000002d, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x76957c | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000002d, 8), (const, 0x8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x769584 | 4 |
| expr_9 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x769584 | 5 |
| expr_11 | ExprNode | None (ram, 0x7695ac, 1), (unique, 0x31500, 1) | — | — |
| stmt_12 | StmtNode | load | 0x769588 | 6 |
| expr_13 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x769588 | 7 |
| expr_15 | ExprNode | (unique, 0x1000003d, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x769588 | 8 |
| expr_17 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000003d, 8), (const, 0x9, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x76958c | 9 |
| expr_19 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | branch | 0x76958c | 10 |
| expr_21 | ExprNode | None (ram, 0x7695bc, 1), (unique, 0x31500, 1) | — | — |
| stmt_22 | StmtNode | store | 0x76959c | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x76959c | 12 |
| expr_25 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2f, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x76959c | 13 |
| expr_27 | ExprNode | (unique, 0x1000004d, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x76959c | 14 |
| expr_29 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000004d, 8), (const, 0x9, 8) | — | — |
| stmt_30 | StmtNode | store | 0x7695a4 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000065, 8), (unique, 0x10000126, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7695a4 | 16 |
| expr_33 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x32, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7695a4 | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7695a4 | 18 |
| expr_37 | ExprNode | (unique, 0x10000065, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x7695a8 | 19 |
| expr_39 | ExprNode | None (ram, 0x7695cc, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x7695a8 | 20 |
| expr_41 | ExprNode | (unique, 0x1000012a, 4) (unique, 0x10000126, 4) | — | — |
| stmt_42 | StmtNode | load | 0x7695c0 | 21 |
| expr_43 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000075, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7695c0 | 22 |
| expr_45 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7695c0 | 23 |
| expr_47 | ExprNode | (unique, 0x10000075, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | load | 0x7695cc | 24 |
| expr_49 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7695cc | 25 |
| expr_51 | ExprNode | (unique, 0x10000023, 4) (unique, 0x1000012a, 4), (unique, 0x48f00, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7695cc | 26 |
| expr_53 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7695cc | 27 |
| expr_55 | ExprNode | (unique, 0x1000007d, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7695cc | 28 |
| expr_57 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000007d, 8), (const, 0x4, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7695d0 | 29 |
| expr_59 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (unique, 0x10000023, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7695d8 | 30 |
| expr_61 | ExprNode | (unique, 0x1d00, 1) (unique, 0x10000126, 4), (unique, 0x23d00, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x7695d8 | 31 |
| expr_63 | ExprNode | None (ram, 0x76963c, 1), (unique, 0x1d00, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x7695dc | 32 |
| expr_65 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_66 | StmtNode | load | 0x7695e0 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7695e0 | 34 |
| expr_69 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_70 | StmtNode | load | 0x7695e4 | 35 |
| expr_71 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7695e4 | 36 |
| expr_73 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x7695f8 | 37 |
| expr_75 | ExprNode | (unique, 0x23700, 8) (const, 0x0, 8), (const, 0x93b8c8, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x7695fc | 38 |
| expr_77 | ExprNode | (unique, 0x100000fe, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x7695fc | 39 |
| expr_79 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000fe, 8), (const, 0x8, 8) | — | — |
| stmt_80 | StmtNode | store | 0x769600 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000ad, 8), (unique, 0x10000126, 4) | — | — |
| stmt_82 | StmtNode | store | 0x769600 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0xbb8, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x769600 | 42 |
| expr_85 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x6c, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x769600 | 43 |
| expr_87 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x6e, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x769600 | 44 |
| expr_89 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x769600 | 45 |
| expr_91 | ExprNode | (unique, 0x100000ad, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x769600 | 46 |
| expr_93 | ExprNode | (unique, 0x100000b5, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x769600 | 47 |
| expr_95 | ExprNode | (unique, 0x73e00, 8) (unique, 0x100000b5, 8), (const, 0x4, 8) | — | — |
| stmt_96 | StmtNode | store | 0x769604 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x769604 | 49 |
| expr_99 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x71, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x769604 | 50 |
| expr_101 | ExprNode | (unique, 0x100000c5, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x769604 | 51 |
| expr_103 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000c5, 8), (const, 0x8, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x769610 | 52 |
| expr_105 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | branch | 0x769610 | 53 |
| expr_107 | ExprNode | None (ram, 0x76961c, 1), (unique, 0x31600, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x769610 | 54 |
| expr_109 | ExprNode | (unique, 0x1000013e, 8) (unique, 0x1000014e, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x769610 | 55 |
| expr_111 | ExprNode | (unique, 0x1000014e, 8) (unique, 0x23700, 8) | — | — |
| stmt_112 | StmtNode | call | 0x769618 | 56 |
| expr_113 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x10000156, 8), (unique, 0x1000015e, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x769618 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffffb8, 8) (unique, 0x1000013e, 8), (const, 0x7e, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x769618 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffffc0, 8) (register, 0x4000, 8), (const, 0x7e, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x769618 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffffc8, 4) (unique, 0x48f00, 4), (const, 0x7e, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x769618 | 60 |
| expr_121 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x7e, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x769618 | 61 |
| expr_123 | ExprNode | (unique, 0x10000156, 8) (register, 0x4000, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x769618 | 62 |
| expr_125 | ExprNode | (unique, 0x1000015e, 8) (unique, 0x23700, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x76961c | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffffb8, 8) (unique, 0x1000013e, 8), (stack, 0xfffffffffff... | — | — |
| stmt_128 | StmtNode | assignment | 0x76961c | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffffc0, 8) (register, 0x4000, 8), (stack, 0xfffffffffffff... | — | — |
| stmt_130 | StmtNode | assignment | 0x76961c | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffffc8, 4) (unique, 0x48f00, 4), (stack, 0xffffffffffffff... | — | — |
| stmt_132 | StmtNode | assignment | 0x76961c | 66 |
| expr_133 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x76961c | 67 |
| expr_135 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_136 | StmtNode | call | 0x769624 | 68 |
| expr_137 | ExprNode | None (ram, 0x768dec, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x769624 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x88, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x769624 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x88, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x769624 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x88, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x769624 | 72 |
| expr_145 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x88, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x769630 | 73 |
| expr_147 | ExprNode | (unique, 0x31600, 1) (stack, 0xffffffffffffffc0, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | branch | 0x769630 | 74 |
| expr_149 | ExprNode | None (ram, 0x76963c, 1), (unique, 0x31600, 1) | — | — |
| stmt_150 | StmtNode | call | 0x769638 | 75 |
| expr_151 | ExprNode | None (ram, 0x32e120, 8), (unique, 0x1000016e, 8), (unique, 0x10000176, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x769638 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffffb8, 8) (unique, 0x10000136, 8), (const, 0x91, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x769638 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x91, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x769638 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x91, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x769638 | 79 |
| expr_159 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x91, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x769638 | 80 |
| expr_161 | ExprNode | (unique, 0x10000136, 8) (unique, 0x10000166, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x769638 | 81 |
| expr_163 | ExprNode | (unique, 0x10000166, 8) (unique, 0x23700, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x769638 | 82 |
| expr_165 | ExprNode | (unique, 0x1000016e, 8) (stack, 0xffffffffffffffc0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x769638 | 83 |
| expr_167 | ExprNode | (unique, 0x10000176, 8) (unique, 0x23700, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x76963c | 84 |
| expr_169 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x76963c | 85 |
| expr_171 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x76963c | 86 |
| expr_173 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_174 | StmtNode | return | 0x769650 | 87 |
| expr_175 | ExprNode | None (const, 0x0, 8), (unique, 0x1000017e, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x769650 | 88 |
| expr_177 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x769650 | 89 |
| expr_179 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_180 | StmtNode | return | 0x769650 | 90 |
| expr_181 | ExprNode | None (const, 0x0, 8), (unique, 0x10000146, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x769650 | 91 |
| expr_183 | ExprNode | (unique, 0x10000146, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x769650 | 92 |
| expr_185 | ExprNode | (unique, 0x1000017e, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x769564 | (unique, 0x10000126, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x10000126, 4) | (ram, 0xcdc558, 4) | inferred |
| 1 | 0x76957c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 2 | 0x76957c | (unique, 0x1000002d, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000002d, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 3 | 0x76957c | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000002d, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000002d, 8), (const, 0x8, 8) | inferred |
| 4 | 0x769584 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 5 | 0x769584 | if ((unique, 0x31500, 1)) goto (ram, 0x7695ac, 1) |  | (ram, 0x7695ac, 1), (unique, 0x31500, 1) | inferred |
| 6 | 0x769588 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 7 | 0x769588 | (unique, 0x1000003d, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000003d, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 8 | 0x769588 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000003d, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000003d, 8), (const, 0x9, 8) | inferred |
| 9 | 0x76958c | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 10 | 0x76958c | if ((unique, 0x31500, 1)) goto (ram, 0x7695bc, 1) |  | (ram, 0x7695bc, 1), (unique, 0x31500, 1) | inferred |
| 11 | 0x76959c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 12 | 0x76959c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2f, 4) | inferred |
| 13 | 0x76959c | (unique, 0x1000004d, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000004d, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 14 | 0x76959c | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000004d, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000004d, 8), (const, 0x9, 8) | inferred |
| 15 | 0x7695a4 | *((unique, 0x10000065, 8)) = (unique, 0x10000126, 4) |  | (const, 0x1b1, 4), (unique, 0x10000065, 8), (unique, 0x10000126, 4) | exact |
| 16 | 0x7695a4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x32, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x32, 4) | inferred |
| 17 | 0x7695a4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 18 | 0x7695a4 | (unique, 0x10000065, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000065, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x7695a8 | branch((ram, 0x7695cc, 1)) |  | (ram, 0x7695cc, 1) | inferred |
| 20 | 0x7695a8 | (unique, 0x1000012a, 4) = copy((unique, 0x10000126, 4)) | (unique, 0x1000012a, 4) | (unique, 0x10000126, 4) | inferred |
| 21 | 0x7695c0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000075, 8) | exact |
| 22 | 0x7695c0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 23 | 0x7695c0 | (unique, 0x10000075, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000075, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x7695cc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 25 | 0x7695cc | (unique, 0x10000023, 4) = phi((unique, 0x1000012a, 4), (unique, 0x48f00, 4)) | (unique, 0x10000023, 4) | (unique, 0x1000012a, 4), (unique, 0x48f00, 4) | inferred |
| 26 | 0x7695cc | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 27 | 0x7695cc | (unique, 0x1000007d, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000007d, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 28 | 0x7695cc | (unique, 0xc000, 8) = ptrsub((unique, 0x1000007d, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000007d, 8), (const, 0x4, 8) | inferred |
| 29 | 0x7695d0 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (unique, 0x10000023, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (unique, 0x10000023, 4) | exact |
| 30 | 0x7695d8 | (unique, 0x1d00, 1) = int_less((unique, 0x10000126, 4), (unique, 0x23d00, 4)) | (unique, 0x1d00, 1) | (unique, 0x10000126, 4), (unique, 0x23d00, 4) | inferred |
| 31 | 0x7695d8 | if ((unique, 0x1d00, 1)) goto (ram, 0x76963c, 1) |  | (ram, 0x76963c, 1), (unique, 0x1d00, 1) | inferred |
| 32 | 0x7695dc | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 33 | 0x7695e0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 34 | 0x7695e0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 35 | 0x7695e4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 36 | 0x7695e4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 37 | 0x7695f8 | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0x93b8c8, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0x93b8c8, 8) | inferred |
| 38 | 0x7695fc | (unique, 0x100000fe, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x100000fe, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 39 | 0x7695fc | (unique, 0x23700, 8) = ptrsub((unique, 0x100000fe, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100000fe, 8), (const, 0x8, 8) | inferred |
| 40 | 0x769600 | *((unique, 0x100000ad, 8)) = (unique, 0x10000126, 4) |  | (const, 0x1b1, 4), (unique, 0x100000ad, 8), (unique, 0x10000126, 4) | exact |
| 41 | 0x769600 | *((unique, 0x73e00, 8)) = (const, 0xbb8, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0xbb8, 4) | exact |
| 42 | 0x769600 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x6c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x6c, 4) | inferred |
| 43 | 0x769600 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x6e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x6e, 4) | inferred |
| 44 | 0x769600 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 45 | 0x769600 | (unique, 0x100000ad, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100000ad, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 46 | 0x769600 | (unique, 0x100000b5, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100000b5, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 47 | 0x769600 | (unique, 0x73e00, 8) = ptrsub((unique, 0x100000b5, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (unique, 0x100000b5, 8), (const, 0x4, 8) | inferred |
| 48 | 0x769604 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 49 | 0x769604 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x71, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x71, 4) | inferred |
| 50 | 0x769604 | (unique, 0x100000c5, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100000c5, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 51 | 0x769604 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000c5, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000c5, 8), (const, 0x8, 8) | inferred |
| 52 | 0x769610 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 53 | 0x769610 | if ((unique, 0x31600, 1)) goto (ram, 0x76961c, 1) |  | (ram, 0x76961c, 1), (unique, 0x31600, 1) | inferred |
| 54 | 0x769610 | (unique, 0x1000013e, 8) = copy((unique, 0x1000014e, 8)) | (unique, 0x1000013e, 8) | (unique, 0x1000014e, 8) | inferred |
| 55 | 0x769610 | (unique, 0x1000014e, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000014e, 8) | (unique, 0x23700, 8) | inferred |
| 56 | 0x769618 | (ram, 0x325aa0, 8)((unique, 0x10000156, 8), (unique, 0x1000015e, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x10000156, 8), (unique, 0x1000015e, 8) | inferred |
| 57 | 0x769618 | (stack, 0xffffffffffffffb8, 8) = indirect((unique, 0x1000013e, 8), (const, 0x7e, 4)) | (stack, 0xffffffffffffffb8, 8) | (unique, 0x1000013e, 8), (const, 0x7e, 4) | inferred |
| 58 | 0x769618 | (stack, 0xffffffffffffffc0, 8) = indirect((register, 0x4000, 8), (const, 0x7e, 4)) | (stack, 0xffffffffffffffc0, 8) | (register, 0x4000, 8), (const, 0x7e, 4) | inferred |
| 59 | 0x769618 | (stack, 0xffffffffffffffc8, 4) = indirect((unique, 0x48f00, 4), (const, 0x7e, 4)) | (stack, 0xffffffffffffffc8, 4) | (unique, 0x48f00, 4), (const, 0x7e, 4) | inferred |
| 60 | 0x769618 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x7e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x7e, 4) | inferred |
| 61 | 0x769618 | (unique, 0x10000156, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000156, 8) | (register, 0x4000, 8) | inferred |
| 62 | 0x769618 | (unique, 0x1000015e, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000015e, 8) | (unique, 0x23700, 8) | inferred |
| 63 | 0x76961c | (stack, 0xffffffffffffffb8, 8) = phi((unique, 0x1000013e, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (unique, 0x1000013e, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 64 | 0x76961c | (stack, 0xffffffffffffffc0, 8) = phi((register, 0x4000, 8), (stack, 0xffffffffffffffc0, 8)) | (stack, 0xffffffffffffffc0, 8) | (register, 0x4000, 8), (stack, 0xffffffffffffffc0, 8) | inferred |
| 65 | 0x76961c | (stack, 0xffffffffffffffc8, 4) = phi((unique, 0x48f00, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (unique, 0x48f00, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 66 | 0x76961c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 67 | 0x76961c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 68 | 0x769624 | (ram, 0x768dec, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x768dec, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 69 | 0x769624 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x88, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x88, 4) | inferred |
| 70 | 0x769624 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x88, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x88, 4) | inferred |
| 71 | 0x769624 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x88, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x88, 4) | inferred |
| 72 | 0x769624 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x88, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x88, 4) | inferred |
| 73 | 0x769630 | (unique, 0x31600, 1) = int_notequal((stack, 0xffffffffffffffc0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (stack, 0xffffffffffffffc0, 8), (const, 0x0, 8) | inferred |
| 74 | 0x769630 | if ((unique, 0x31600, 1)) goto (ram, 0x76963c, 1) |  | (ram, 0x76963c, 1), (unique, 0x31600, 1) | inferred |
| 75 | 0x769638 | (ram, 0x32e120, 8)((unique, 0x1000016e, 8), (unique, 0x10000176, 8)) |  | (ram, 0x32e120, 8), (unique, 0x1000016e, 8), (unique, 0x10000176, 8) | inferred |
| 76 | 0x769638 | (stack, 0xffffffffffffffb8, 8) = indirect((unique, 0x10000136, 8), (const, 0x91, 4)) | (stack, 0xffffffffffffffb8, 8) | (unique, 0x10000136, 8), (const, 0x91, 4) | inferred |
| 77 | 0x769638 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x91, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x91, 4) | inferred |
| 78 | 0x769638 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x91, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x91, 4) | inferred |
| 79 | 0x769638 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x91, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x91, 4) | inferred |
| 80 | 0x769638 | (unique, 0x10000136, 8) = copy((unique, 0x10000166, 8)) | (unique, 0x10000136, 8) | (unique, 0x10000166, 8) | inferred |
| 81 | 0x769638 | (unique, 0x10000166, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000166, 8) | (unique, 0x23700, 8) | inferred |
| 82 | 0x769638 | (unique, 0x1000016e, 8) = cast((stack, 0xffffffffffffffc0, 8)) | (unique, 0x1000016e, 8) | (stack, 0xffffffffffffffc0, 8) | inferred |
| 83 | 0x769638 | (unique, 0x10000176, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000176, 8) | (unique, 0x23700, 8) | inferred |
| 84 | 0x76963c | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 85 | 0x76963c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 86 | 0x76963c | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 87 | 0x769650 | return (unique, 0x1000017e, 8) |  | (const, 0x0, 8), (unique, 0x1000017e, 8) | inferred |
| 88 | 0x769650 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 89 | 0x769650 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 90 | 0x769650 | return (unique, 0x10000146, 8) |  | (const, 0x0, 8), (unique, 0x10000146, 8) | inferred |
| 91 | 0x769650 | (unique, 0x10000146, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000146, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 92 | 0x769650 | (unique, 0x1000017e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000017e, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -72 | local_48 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x769564\n0x769584"]
    BB1["Block 1\n0x769588\n0x76958c"]
    BB2["Block 2\n0x7695bc\n0x7695c8"]
    BB3["Block 3\n0x769590\n0x7695a8"]
    BB4["Block 4\n0x7695cc\n0x7695d8"]
    BB5["Block 5\n0x76963c\n0x769650"]
    BB6["Block 6\n0x7695dc\n0x769610"]
    BB7["Block 7\n0x769614\n0x769618"]
    BB8["Block 8\n0x76961c\n0x769630"]
    BB9["Block 9\n0x769634\n0x769638"]
    BB10["Block 10\n0x76963c\n0x769650"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB10
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x769564 | 0x769584 | 0 | 2 |
| 1 | 0x769588 | 0x76958c | 1 | 2 |
| 2 | 0x7695bc | 0x7695c8 | 1 | 1 |
| 3 | 0x769590 | 0x7695a8 | 1 | 1 |
| 4 | 0x7695cc | 0x7695d8 | 2 | 2 |
| 5 | 0x76963c | 0x769650 | 1 | 0 |
| 6 | 0x7695dc | 0x769610 | 2 | 2 |
| 7 | 0x769614 | 0x769618 | 1 | 1 |
| 8 | 0x76961c | 0x769630 | 2 | 2 |
| 9 | 0x769634 | 0x769638 | 1 | 1 |
| 10 | 0x76963c | 0x769650 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x769564\n0x769587"]
    BB1["Block 1\n0x769588\n0x76958f"]
    BB2["Block 2\n0x769590\n0x7695ab"]
    BB3["Block 3\n0x7695ac\n0x7695bb"]
    BB4["Block 4\n0x7695bc\n0x7695cb"]
    BB5["Block 5\n0x7695cc\n0x7695db"]
    BB6["Block 6\n0x7695dc\n0x769613"]
    BB7["Block 7\n0x769614\n0x76961b"]
    BB8["Block 8\n0x76961c\n0x769633"]
    BB9["Block 9\n0x769634\n0x76963b"]
    BB10["Block 10\n0x76963c\n0x769653"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB5
    BB3 -->|"UNCONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB10
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x769564 | 0x769587 | 9 |
| 1 | 0x769588 | 0x76958f | 2 |
| 2 | 0x769590 | 0x7695ab | 7 |
| 3 | 0x7695ac | 0x7695bb | 4 |
| 4 | 0x7695bc | 0x7695cb | 4 |
| 5 | 0x7695cc | 0x7695db | 4 |
| 6 | 0x7695dc | 0x769613 | 14 |
| 7 | 0x769614 | 0x76961b | 2 |
| 8 | 0x76961c | 0x769633 | 6 |
| 9 | 0x769634 | 0x76963b | 2 |
| 10 | 0x76963c | 0x769653 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 1 | 4 |
| 0 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 0 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pGroupIntelligence | CPedGroupIntelligence * |
| parameter | this | CTaskAllocatorAttack * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000065, 8) |
| global_write | addr: (unique, 0x100000ad, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| call_arg | callee: (ram, 0x768dec, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x1000017e |
| return | ['(const, 0x0, 8)', '(unique, 0x10000146 |

## Call Graph

```mermaid
flowchart LR
    ProcessGroup["ProcessGroup"]
    ProcessGroup_caller["ProcessGroup"]
    ProcessGroup_caller --> ProcessGroup
    RegisterReference_callee["RegisterReference"]
    ProcessGroup -->|"call"| RegisterReference_callee
    AllocateTasks_callee["AllocateTasks"]
    ProcessGroup -->|"call"| AllocateTasks_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    ProcessGroup -->|"call"| CleanUpOldReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessGroup` | `CTaskAllocatorPlayerCommandAttack` | `0x769a34` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x769618` | No | Yes | RegisterReference |
| `AllocateTasks` | `CTaskAllocatorKillOnFoot` | `0x768dec` | `0x769624` | No | No |  |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x769638` | No | Yes | CleanUpOldReference |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8845b0` | — | — | INDIRECTION | No | Yes |
| `0x901a38` | — | — | DATA | No | Yes |
| `0x769a48` | CTaskAllocatorPlayerCommandAttack::ProcessGroup | CTaskAllocatorPlayerCommandAttack | UNCONDITIONAL_CALL | Yes | Yes |
| `0x93b928` | — | — | DATA | No | Yes |

## Class Context: `CTaskAllocatorAttack`

```mermaid
classDiagram
    class CTaskAllocatorAttack {
        CTaskAllocator super_CTaskAllocator
        CPed * m_pTarget
        Int32 m_GroupTargetID
        CPed * m_pOriginator
        CTaskTimer m_NextUpdateTimer
        CTaskAllocatorAttack()
        virtual ~CTaskAllocatorAttack()
        TargetIsArmed()
        virtual ProcessGroup()
        virtual AllocateTasks()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93b900`
