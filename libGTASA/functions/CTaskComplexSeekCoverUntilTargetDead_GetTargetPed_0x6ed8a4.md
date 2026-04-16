# Function: `GetTargetPed`

> **Qualified Name:** `CTaskComplexSeekCoverUntilTargetDead::GetTargetPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6ed8a4` |
| **Signature** | `CPed * GetTargetPed(CTaskComplexSeekCoverUntilTargetDead * this)` |
| **Return Type** | `CPed *` |
| **Namespace** | `CTaskComplexSeekCoverUntilTargetDead` |
| **Class** | `CTaskComplexSeekCoverUntilTargetDead` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 108 |
| **Body Range** | `0x6ed8a4` .. `0x6eda53` |

## Function Metadata

**Comment:**

TaskAttack.cpp:10538
DWARF DIE: ebbcb0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CPed * GetTargetPed(CTaskComplexSeekCoverUntilTargetDead * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6ed8a4
 * Qualified namespace: CTaskComplexSeekCoverUntilTargetDead
 * Class / struct (namespace): CTaskComplexSeekCoverUntilTargetDead
 * Signature: CPed * GetTargetPed(CTaskComplexSeekCoverUntilTargetDead * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetLeader @ 0x31a9c0 | CPedGroupMembership
 * CALLEE: IsAlive @ 0x326350 | CPed
 * CALLEE: GetMember @ 0x328020 | CPedGroupMembership
 * TYPE: bool | bool
 * TYPE: CPed * | CPed
 * TYPE: CTaskComplexSeekCoverUntilTargetDead * | CTaskComplexSeekCoverUntilTargetDead
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskAttack.cpp:10538
   DWARF DIE: ebbcb0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CPed * GetTargetPed(CTaskComplexSeekCoverUntilTargetDead * this) */

CPed * __thiscall
CTaskComplexSeekCoverUntilTargetDead::GetTargetPed(CTaskComplexSeekCoverUntilTargetDead *this)

{
  bool bVar1;
  CPed *pCVar2;
  
                    /* Unresolved local var: CPed * pTargetPed@[???] */
  if (this->m_iGroupId < 0) {
    if ((this->m_pTargetPed != (CPed *)0x0) && (bVar1 = CPed::IsAlive(this->m_pTargetPed), bVar1)) {
      return this->m_pTargetPed;
    }
  }
  else {
                    /* Begin: lexical_block_0
                       Unresolved local var: CPed * p@[???]
                       Begin: inline CPedGroupMembership * GetGroupMembership(CPedGroup * this) */
    pCVar2 = CPedGroupMembership::GetLeader(&CPedGroups::ms_groups[this->m_iGroupId].m_membership);
    if ((pCVar2 != (CPed *)0x0) && (bVar1 = CPed::IsAlive(pCVar2), bVar1)) {
      return pCVar2;
    }
                    /* Begin: lexical_block_0_1
                       Unresolved local var: int i@[???]
                       Begin: lexical_block_0_1_0
                       Unresolved local var: CPed * pMember@[???] */
                    /* Begin: inline CPedGroupMembership * GetGroupMembership(CPedGroup * this) */
    pCVar2 = CPedGroupMembership::GetMember(&CPedGroups::ms_groups[this->m_iGroupId].m_membership,0)
    ;
    if ((pCVar2 != (CPed *)0x0) && (bVar1 = CPed::IsAlive(pCVar2), bVar1)) {
      return pCVar2;
    }
    pCVar2 = CPedGroupMembership::GetMember(&CPedGroups::ms_groups[this->m_iGroupId].m_membership,1)
    ;
    if ((pCVar2 != (CPed *)0x0) && (bVar1 = CPed::IsAlive(pCVar2), bVar1)) {
      return pCVar2;
    }
    pCVar2 = CPedGroupMembership::GetMember(&CPedGroups::ms_groups[this->m_iGroupId].m_membership,2)
    ;
    if ((pCVar2 != (CPed *)0x0) && (bVar1 = CPed::IsAlive(pCVar2), bVar1)) {
      return pCVar2;
    }
    pCVar2 = CPedGroupMembership::GetMember(&CPedGroups::ms_groups[this->m_iGroupId].m_membership,3)
    ;
    if ((pCVar2 != (CPed *)0x0) && (bVar1 = CPed::IsAlive(pCVar2), bVar1)) {
      return pCVar2;
    }
    pCVar2 = CPedGroupMembership::GetMember(&CPedGroups::ms_groups[this->m_iGroupId].m_membership,4)
    ;
    if ((pCVar2 != (CPed *)0x0) && (bVar1 = CPed::IsAlive(pCVar2), bVar1)) {
      return pCVar2;
    }
    pCVar2 = CPedGroupMembership::GetMember(&CPedGroups::ms_groups[this->m_iGroupId].m_membership,5)
    ;
    if ((pCVar2 != (CPed *)0x0) && (bVar1 = CPed::IsAlive(pCVar2), bVar1)) {
      return pCVar2;
    }
    pCVar2 = CPedGroupMembership::GetMember(&CPedGroups::ms_groups[this->m_iGroupId].m_membership,6)
    ;
    if ((pCVar2 != (CPed *)0x0) && (bVar1 = CPed::IsAlive(pCVar2), bVar1)) {
      return pCVar2;
    }
  }
  return (CPed *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6ed8b8` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x6ed8b8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 2 | `0x6ed8b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6ed8bc` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x4cd00, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 4 | `0x6ed8bc` | **CBRANCH** | `` | `(ram, 0x6eda24, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 5 | `0x6ed8d0` | **PTRSUB** | `(unique, 0x100000a7, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6ed8d0` | **PTRADD** | `(unique, 0x100001b7, 8)` | `(unique, 0x100000a7, 8), (register, 0x4040, 8), (const, 0x4a0, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x6ed8d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001b7, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6ed8d4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a9c0, 8), (unique, 0x23700, 8)` | Direct function call |
| 9 | `0x6ed8dc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 10 | `0x6ed8dc` | **CBRANCH** | `` | `(ram, 0x6ed8ec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 11 | `0x6ed8e4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326350, 8), (register, 0x4000, 8)` | Direct function call |
| 12 | `0x6ed8e8` | **CBRANCH** | `` | `(ram, 0x6eda40, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 13 | `0x6ed8ec` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 14 | `0x6ed8ec` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 15 | `0x6ed8ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6ed8fc` | **PTRSUB** | `(unique, 0x100000b7, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6ed8fc` | **PTRADD** | `(unique, 0x100001c7, 8)` | `(unique, 0x100000b7, 8), (register, 0x4040, 8), (const, 0x4a0, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x6ed8fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001c7, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6ed900` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328020, 8), (unique, 0x23700, 8), (const, 0x0, 4)` | Direct function call |
| 20 | `0x6ed908` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 21 | `0x6ed908` | **CBRANCH** | `` | `(ram, 0x6ed918, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 22 | `0x6ed910` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326350, 8), (register, 0x4000, 8)` | Direct function call |
| 23 | `0x6ed914` | **CBRANCH** | `` | `(ram, 0x6eda40, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 24 | `0x6ed918` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 25 | `0x6ed918` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 26 | `0x6ed918` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6ed928` | **PTRSUB** | `(unique, 0x100000c7, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x6ed928` | **PTRADD** | `(unique, 0x100001d7, 8)` | `(unique, 0x100000c7, 8), (register, 0x4040, 8), (const, 0x4a0, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x6ed928` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001d7, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x6ed92c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328020, 8), (unique, 0x23700, 8), (const, 0x1, 4)` | Direct function call |
| 31 | `0x6ed934` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 32 | `0x6ed934` | **CBRANCH** | `` | `(ram, 0x6ed944, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 33 | `0x6ed93c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326350, 8), (register, 0x4000, 8)` | Direct function call |
| 34 | `0x6ed940` | **CBRANCH** | `` | `(ram, 0x6eda40, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 35 | `0x6ed944` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 36 | `0x6ed944` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 37 | `0x6ed944` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x6ed954` | **PTRSUB** | `(unique, 0x100000d7, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x6ed954` | **PTRADD** | `(unique, 0x100001e7, 8)` | `(unique, 0x100000d7, 8), (register, 0x4040, 8), (const, 0x4a0, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x6ed954` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001e7, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x6ed958` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328020, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 42 | `0x6ed960` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 43 | `0x6ed960` | **CBRANCH** | `` | `(ram, 0x6ed970, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 44 | `0x6ed968` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326350, 8), (register, 0x4000, 8)` | Direct function call |
| 45 | `0x6ed96c` | **CBRANCH** | `` | `(ram, 0x6eda40, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 46 | `0x6ed970` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 47 | `0x6ed970` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 48 | `0x6ed970` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x6ed980` | **PTRSUB** | `(unique, 0x100000e7, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x6ed980` | **PTRADD** | `(unique, 0x100001f7, 8)` | `(unique, 0x100000e7, 8), (register, 0x4040, 8), (const, 0x4a0, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x6ed980` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001f7, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x6ed984` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328020, 8), (unique, 0x23700, 8), (const, 0x3, 4)` | Direct function call |
| 53 | `0x6ed98c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 54 | `0x6ed98c` | **CBRANCH** | `` | `(ram, 0x6ed99c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 55 | `0x6ed994` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326350, 8), (register, 0x4000, 8)` | Direct function call |
| 56 | `0x6ed998` | **CBRANCH** | `` | `(ram, 0x6eda40, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 57 | `0x6ed99c` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 58 | `0x6ed99c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 59 | `0x6ed99c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x6ed9ac` | **PTRSUB** | `(unique, 0x100000f7, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x6ed9ac` | **PTRADD** | `(unique, 0x10000207, 8)` | `(unique, 0x100000f7, 8), (register, 0x4040, 8), (const, 0x4a0, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x6ed9ac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000207, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x6ed9b0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328020, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 64 | `0x6ed9b8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 65 | `0x6ed9b8` | **CBRANCH** | `` | `(ram, 0x6ed9c8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 66 | `0x6ed9c0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326350, 8), (register, 0x4000, 8)` | Direct function call |
| 67 | `0x6ed9c4` | **CBRANCH** | `` | `(ram, 0x6eda40, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 68 | `0x6ed9c8` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 69 | `0x6ed9c8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 70 | `0x6ed9c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x6ed9d8` | **PTRSUB** | `(unique, 0x10000107, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x6ed9d8` | **PTRADD** | `(unique, 0x10000217, 8)` | `(unique, 0x10000107, 8), (register, 0x4040, 8), (const, 0x4a0, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x6ed9d8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000217, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x6ed9dc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328020, 8), (unique, 0x23700, 8), (const, 0x5, 4)` | Direct function call |
| 75 | `0x6ed9e4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 76 | `0x6ed9e4` | **CBRANCH** | `` | `(ram, 0x6ed9f4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 77 | `0x6ed9ec` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326350, 8), (register, 0x4000, 8)` | Direct function call |
| 78 | `0x6ed9f0` | **CBRANCH** | `` | `(ram, 0x6eda40, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 79 | `0x6ed9f4` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 80 | `0x6ed9f4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 81 | `0x6ed9f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x6eda04` | **PTRSUB** | `(unique, 0x10000117, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x6eda04` | **PTRADD** | `(unique, 0x10000227, 8)` | `(unique, 0x10000117, 8), (register, 0x4040, 8), (const, 0x4a0, 8)` | Pointer arithmetic with element-size scaling |
| 84 | `0x6eda04` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000227, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x6eda08` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328020, 8), (unique, 0x23700, 8), (const, 0x6, 4)` | Direct function call |
| 86 | `0x6eda10` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 87 | `0x6eda10` | **CBRANCH** | `` | `(ram, 0x6eda3c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 88 | `0x6eda18` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326350, 8), (register, 0x4000, 8)` | Direct function call |
| 89 | `0x6eda1c` | **CBRANCH** | `` | `(ram, 0x6eda40, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 90 | `0x6eda24` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 91 | `0x6eda24` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x6eda28` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 93 | `0x6eda28` | **CBRANCH** | `` | `(ram, 0x6eda3c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 94 | `0x6eda2c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326350, 8), (register, 0x4000, 8)` | Direct function call |
| 95 | `0x6eda30` | **CBRANCH** | `` | `(ram, 0x6eda3c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 96 | `0x6eda34` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 97 | `0x6eda34` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x6eda40` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 99 | `0x6eda40` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 100 | `0x6eda40` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 101 | `0x6eda40` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 102 | `0x6eda40` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 103 | `0x6eda40` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 104 | `0x6eda40` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 105 | `0x6eda40` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 106 | `0x6eda40` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 107 | `0x6eda40` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 108 | `0x6eda50` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 109 | `0x6eda50` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 110 | `0x6eda50` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 111 | `0x6eda50` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 112 | `0x6eda50` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 113 | `0x6eda50` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 114 | `0x6eda50` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 115 | `0x6eda50` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 116 | `0x6eda50` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 117 | `0x6eda50` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 276 | 281 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 51 | 56 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 79 | 84 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 106 | 111 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 133 | 138 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 162 | 167 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 189 | 194 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 216 | 221 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 245 | 250 | 5 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 45 | 886 | 841 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 73 | 883 | 810 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 100 | 880 | 780 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 127 | 877 | 750 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 156 | 874 | 718 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 183 | 871 | 688 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 210 | 868 | 658 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 239 | 865 | 626 |
| this | (register, 0x4000, 8) | ? | — | 827 | 844 | 17 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexSeekCoverUntilTargetDead * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar2 | CPed * | (register, 0x4000, 8) |
| pCVar2 | CPed * | (register, 0x4000, 8) |
| pCVar2 | CPed * | (register, 0x4000, 8) |
| pCVar2 | CPed * | (register, 0x4000, 8) |
| pCVar2 | CPed * | (register, 0x4000, 8) |
| pCVar2 | CPed * | (register, 0x4000, 8) |
| pCVar2 | CPed * | (register, 0x4000, 8) |
| pCVar2 | CPed * | (register, 0x4000, 8) |
| this | CTaskComplexSeekCoverUntilTargetDead * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 18 | Edges: 60

## Decompiler AST

Nodes: 266 | Edges: 265

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6ed8a4 | — |
| block_1 | BlockNode | B1 | 0x6eda24 | — |
| block_2 | BlockNode | B2 | 0x6eda2c | — |
| block_3 | BlockNode | B3 | 0x6eda34 | — |
| block_4 | BlockNode | B4 | 0x6ed8c0 | — |
| block_5 | BlockNode | B5 | 0x6ed8e0 | — |
| block_6 | BlockNode | B6 | 0x6eda40 | — |
| block_7 | BlockNode | B7 | 0x6ed8ec | — |
| block_8 | BlockNode | B8 | 0x6ed90c | — |
| block_9 | BlockNode | B9 | 0x6eda40 | — |
| block_10 | BlockNode | B10 | 0x6ed918 | — |
| block_11 | BlockNode | B11 | 0x6ed938 | — |
| block_12 | BlockNode | B12 | 0x6eda40 | — |
| block_13 | BlockNode | B13 | 0x6ed944 | — |
| block_14 | BlockNode | B14 | 0x6ed964 | — |
| block_15 | BlockNode | B15 | 0x6eda40 | — |
| block_16 | BlockNode | B16 | 0x6ed970 | — |
| block_17 | BlockNode | B17 | 0x6ed990 | — |
| block_18 | BlockNode | B18 | 0x6eda40 | — |
| block_19 | BlockNode | B19 | 0x6ed99c | — |
| block_20 | BlockNode | B20 | 0x6ed9bc | — |
| block_21 | BlockNode | B21 | 0x6eda40 | — |
| block_22 | BlockNode | B22 | 0x6ed9c8 | — |
| block_23 | BlockNode | B23 | 0x6ed9e8 | — |
| block_24 | BlockNode | B24 | 0x6eda40 | — |
| block_25 | BlockNode | B25 | 0x6ed9f4 | — |
| block_26 | BlockNode | B26 | 0x6eda14 | — |
| block_27 | BlockNode | B27 | 0x6eda40 | — |
| block_28 | BlockNode | B28 | 0x6eda3c | — |
| stmt_0 | StmtNode | load | 0x6ed8b8 | 0 |
| expr_1 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6ed8b8 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x6ed8b8 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6ed8bc | 3 |
| expr_7 | ExprNode | (unique, 0x30c00, 1) (unique, 0x4cd00, 4), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x6ed8bc | 4 |
| expr_9 | ExprNode | None (ram, 0x6eda24, 1), (unique, 0x30c00, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x6ed8d0 | 5 |
| expr_11 | ExprNode | (unique, 0x100000a7, 8) (const, 0x0, 8), (const, 0xd89c20, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6ed8d0 | 6 |
| expr_13 | ExprNode | (unique, 0x100001b7, 8) (unique, 0x100000a7, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_14 | StmtNode | assignment | 0x6ed8d0 | 7 |
| expr_15 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001b7, 8), (const, 0x10, 8) | — | — |
| stmt_16 | StmtNode | call | 0x6ed8d4 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (ram, 0x31a9c0, 8), (unique, 0x23700, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6ed8dc | 9 |
| expr_19 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x6ed8dc | 10 |
| expr_21 | ExprNode | None (ram, 0x6ed8ec, 1), (unique, 0x31600, 1) | — | — |
| stmt_22 | StmtNode | call | 0x6ed8e4 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 1) (ram, 0x326350, 8), (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x6ed8e8 | 12 |
| expr_25 | ExprNode | None (ram, 0x6eda40, 1), (register, 0x4000, 1) | — | — |
| stmt_26 | StmtNode | load | 0x6ed8ec | 13 |
| expr_27 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6ed8ec | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x6ed8ec | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6ed8fc | 16 |
| expr_33 | ExprNode | (unique, 0x100000b7, 8) (const, 0x0, 8), (const, 0xd89c20, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6ed8fc | 17 |
| expr_35 | ExprNode | (unique, 0x100001c7, 8) (unique, 0x100000b7, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_36 | StmtNode | assignment | 0x6ed8fc | 18 |
| expr_37 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001c7, 8), (const, 0x10, 8) | — | — |
| stmt_38 | StmtNode | call | 0x6ed900 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 8) (ram, 0x328020, 8), (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x6ed908 | 20 |
| expr_41 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x6ed908 | 21 |
| expr_43 | ExprNode | None (ram, 0x6ed918, 1), (unique, 0x31600, 1) | — | — |
| stmt_44 | StmtNode | call | 0x6ed910 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 1) (ram, 0x326350, 8), (register, 0x4000, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x6ed914 | 23 |
| expr_47 | ExprNode | None (ram, 0x6eda40, 1), (register, 0x4000, 1) | — | — |
| stmt_48 | StmtNode | load | 0x6ed918 | 24 |
| expr_49 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6ed918 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x6ed918 | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6ed928 | 27 |
| expr_55 | ExprNode | (unique, 0x100000c7, 8) (const, 0x0, 8), (const, 0xd89c20, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6ed928 | 28 |
| expr_57 | ExprNode | (unique, 0x100001d7, 8) (unique, 0x100000c7, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_58 | StmtNode | assignment | 0x6ed928 | 29 |
| expr_59 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001d7, 8), (const, 0x10, 8) | — | — |
| stmt_60 | StmtNode | call | 0x6ed92c | 30 |
| expr_61 | ExprNode | (register, 0x4000, 8) (ram, 0x328020, 8), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x6ed934 | 31 |
| expr_63 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | branch | 0x6ed934 | 32 |
| expr_65 | ExprNode | None (ram, 0x6ed944, 1), (unique, 0x31600, 1) | — | — |
| stmt_66 | StmtNode | call | 0x6ed93c | 33 |
| expr_67 | ExprNode | (register, 0x4000, 1) (ram, 0x326350, 8), (register, 0x4000, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x6ed940 | 34 |
| expr_69 | ExprNode | None (ram, 0x6eda40, 1), (register, 0x4000, 1) | — | — |
| stmt_70 | StmtNode | load | 0x6ed944 | 35 |
| expr_71 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6ed944 | 36 |
| expr_73 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x6ed944 | 37 |
| expr_75 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6ed954 | 38 |
| expr_77 | ExprNode | (unique, 0x100000d7, 8) (const, 0x0, 8), (const, 0xd89c20, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6ed954 | 39 |
| expr_79 | ExprNode | (unique, 0x100001e7, 8) (unique, 0x100000d7, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_80 | StmtNode | assignment | 0x6ed954 | 40 |
| expr_81 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001e7, 8), (const, 0x10, 8) | — | — |
| stmt_82 | StmtNode | call | 0x6ed958 | 41 |
| expr_83 | ExprNode | (register, 0x4000, 8) (ram, 0x328020, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x6ed960 | 42 |
| expr_85 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | branch | 0x6ed960 | 43 |
| expr_87 | ExprNode | None (ram, 0x6ed970, 1), (unique, 0x31600, 1) | — | — |
| stmt_88 | StmtNode | call | 0x6ed968 | 44 |
| expr_89 | ExprNode | (register, 0x4000, 1) (ram, 0x326350, 8), (register, 0x4000, 8) | — | — |
| stmt_90 | StmtNode | branch | 0x6ed96c | 45 |
| expr_91 | ExprNode | None (ram, 0x6eda40, 1), (register, 0x4000, 1) | — | — |
| stmt_92 | StmtNode | load | 0x6ed970 | 46 |
| expr_93 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6ed970 | 47 |
| expr_95 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x6ed970 | 48 |
| expr_97 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6ed980 | 49 |
| expr_99 | ExprNode | (unique, 0x100000e7, 8) (const, 0x0, 8), (const, 0xd89c20, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6ed980 | 50 |
| expr_101 | ExprNode | (unique, 0x100001f7, 8) (unique, 0x100000e7, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_102 | StmtNode | assignment | 0x6ed980 | 51 |
| expr_103 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001f7, 8), (const, 0x10, 8) | — | — |
| stmt_104 | StmtNode | call | 0x6ed984 | 52 |
| expr_105 | ExprNode | (register, 0x4000, 8) (ram, 0x328020, 8), (unique, 0x23700, 8), (const, 0x3, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x6ed98c | 53 |
| expr_107 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | branch | 0x6ed98c | 54 |
| expr_109 | ExprNode | None (ram, 0x6ed99c, 1), (unique, 0x31600, 1) | — | — |
| stmt_110 | StmtNode | call | 0x6ed994 | 55 |
| expr_111 | ExprNode | (register, 0x4000, 1) (ram, 0x326350, 8), (register, 0x4000, 8) | — | — |
| stmt_112 | StmtNode | branch | 0x6ed998 | 56 |
| expr_113 | ExprNode | None (ram, 0x6eda40, 1), (register, 0x4000, 1) | — | — |
| stmt_114 | StmtNode | load | 0x6ed99c | 57 |
| expr_115 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6ed99c | 58 |
| expr_117 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x6ed99c | 59 |
| expr_119 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6ed9ac | 60 |
| expr_121 | ExprNode | (unique, 0x100000f7, 8) (const, 0x0, 8), (const, 0xd89c20, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6ed9ac | 61 |
| expr_123 | ExprNode | (unique, 0x10000207, 8) (unique, 0x100000f7, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_124 | StmtNode | assignment | 0x6ed9ac | 62 |
| expr_125 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000207, 8), (const, 0x10, 8) | — | — |
| stmt_126 | StmtNode | call | 0x6ed9b0 | 63 |
| expr_127 | ExprNode | (register, 0x4000, 8) (ram, 0x328020, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x6ed9b8 | 64 |
| expr_129 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | branch | 0x6ed9b8 | 65 |
| expr_131 | ExprNode | None (ram, 0x6ed9c8, 1), (unique, 0x31600, 1) | — | — |
| stmt_132 | StmtNode | call | 0x6ed9c0 | 66 |
| expr_133 | ExprNode | (register, 0x4000, 1) (ram, 0x326350, 8), (register, 0x4000, 8) | — | — |
| stmt_134 | StmtNode | branch | 0x6ed9c4 | 67 |
| expr_135 | ExprNode | None (ram, 0x6eda40, 1), (register, 0x4000, 1) | — | — |
| stmt_136 | StmtNode | load | 0x6ed9c8 | 68 |
| expr_137 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6ed9c8 | 69 |
| expr_139 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x6ed9c8 | 70 |
| expr_141 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6ed9d8 | 71 |
| expr_143 | ExprNode | (unique, 0x10000107, 8) (const, 0x0, 8), (const, 0xd89c20, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6ed9d8 | 72 |
| expr_145 | ExprNode | (unique, 0x10000217, 8) (unique, 0x10000107, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_146 | StmtNode | assignment | 0x6ed9d8 | 73 |
| expr_147 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000217, 8), (const, 0x10, 8) | — | — |
| stmt_148 | StmtNode | call | 0x6ed9dc | 74 |
| expr_149 | ExprNode | (register, 0x4000, 8) (ram, 0x328020, 8), (unique, 0x23700, 8), (const, 0x5, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x6ed9e4 | 75 |
| expr_151 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | branch | 0x6ed9e4 | 76 |
| expr_153 | ExprNode | None (ram, 0x6ed9f4, 1), (unique, 0x31600, 1) | — | — |
| stmt_154 | StmtNode | call | 0x6ed9ec | 77 |
| expr_155 | ExprNode | (register, 0x4000, 1) (ram, 0x326350, 8), (register, 0x4000, 8) | — | — |
| stmt_156 | StmtNode | branch | 0x6ed9f0 | 78 |
| expr_157 | ExprNode | None (ram, 0x6eda40, 1), (register, 0x4000, 1) | — | — |
| stmt_158 | StmtNode | load | 0x6ed9f4 | 79 |
| expr_159 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x6ed9f4 | 80 |
| expr_161 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x6ed9f4 | 81 |
| expr_163 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x6eda04 | 82 |
| expr_165 | ExprNode | (unique, 0x10000117, 8) (const, 0x0, 8), (const, 0xd89c20, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x6eda04 | 83 |
| expr_167 | ExprNode | (unique, 0x10000227, 8) (unique, 0x10000117, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_168 | StmtNode | assignment | 0x6eda04 | 84 |
| expr_169 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000227, 8), (const, 0x10, 8) | — | — |
| stmt_170 | StmtNode | call | 0x6eda08 | 85 |
| expr_171 | ExprNode | (register, 0x4000, 8) (ram, 0x328020, 8), (unique, 0x23700, 8), (const, 0x6, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x6eda10 | 86 |
| expr_173 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | branch | 0x6eda10 | 87 |
| expr_175 | ExprNode | None (ram, 0x6eda3c, 1), (unique, 0x31600, 1) | — | — |
| stmt_176 | StmtNode | call | 0x6eda18 | 88 |
| expr_177 | ExprNode | (register, 0x4000, 1) (ram, 0x326350, 8), (register, 0x4000, 8) | — | — |
| stmt_178 | StmtNode | branch | 0x6eda1c | 89 |
| expr_179 | ExprNode | None (ram, 0x6eda40, 1), (register, 0x4000, 1) | — | — |
| stmt_180 | StmtNode | load | 0x6eda24 | 90 |
| expr_181 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x6eda24 | 91 |
| expr_183 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x6eda28 | 92 |
| expr_185 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | branch | 0x6eda28 | 93 |
| expr_187 | ExprNode | None (ram, 0x6eda3c, 1), (unique, 0x31600, 1) | — | — |
| stmt_188 | StmtNode | call | 0x6eda2c | 94 |
| expr_189 | ExprNode | (register, 0x4000, 1) (ram, 0x326350, 8), (register, 0x4000, 8) | — | — |
| stmt_190 | StmtNode | branch | 0x6eda30 | 95 |
| expr_191 | ExprNode | None (ram, 0x6eda3c, 1), (register, 0x4000, 1) | — | — |
| stmt_192 | StmtNode | load | 0x6eda34 | 96 |
| expr_193 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x6eda34 | 97 |
| expr_195 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x6eda40 | 98 |
| expr_197 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x6eda40 | 99 |
| expr_199 | ExprNode | (register, 0x4000, 8) (register, 0x40a0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x6eda40 | 100 |
| expr_201 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x6eda40 | 101 |
| expr_203 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x6eda40 | 102 |
| expr_205 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x6eda40 | 103 |
| expr_207 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x6eda40 | 104 |
| expr_209 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x6eda40 | 105 |
| expr_211 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x6eda40 | 106 |
| expr_213 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x6eda40 | 107 |
| expr_215 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_216 | StmtNode | return | 0x6eda50 | 108 |
| expr_217 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_218 | StmtNode | return | 0x6eda50 | 109 |
| expr_219 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_220 | StmtNode | return | 0x6eda50 | 110 |
| expr_221 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_222 | StmtNode | return | 0x6eda50 | 111 |
| expr_223 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_224 | StmtNode | return | 0x6eda50 | 112 |
| expr_225 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_226 | StmtNode | return | 0x6eda50 | 113 |
| expr_227 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_228 | StmtNode | return | 0x6eda50 | 114 |
| expr_229 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_230 | StmtNode | return | 0x6eda50 | 115 |
| expr_231 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_232 | StmtNode | return | 0x6eda50 | 116 |
| expr_233 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_234 | StmtNode | return | 0x6eda50 | 117 |
| expr_235 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6ed8b8 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x6ed8b8 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 2 | 0x6ed8b8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 3 | 0x6ed8bc | (unique, 0x30c00, 1) = int_sless((unique, 0x4cd00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x4cd00, 4), (const, 0x0, 4) | inferred |
| 4 | 0x6ed8bc | if ((unique, 0x30c00, 1)) goto (ram, 0x6eda24, 1) |  | (ram, 0x6eda24, 1), (unique, 0x30c00, 1) | inferred |
| 5 | 0x6ed8d0 | (unique, 0x100000a7, 8) = ptrsub((const, 0x0, 8), (const, 0xd89c20, 8)) | (unique, 0x100000a7, 8) | (const, 0x0, 8), (const, 0xd89c20, 8) | inferred |
| 6 | 0x6ed8d0 | (unique, 0x100001b7, 8) = ptradd((unique, 0x100000a7, 8), (register, 0x4040, 8), (const, 0x4a0, 8)) | (unique, 0x100001b7, 8) | (unique, 0x100000a7, 8), (register, 0x4040, 8), (const, 0x4a0, 8) | inferred |
| 7 | 0x6ed8d0 | (unique, 0x23700, 8) = ptrsub((unique, 0x100001b7, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x100001b7, 8), (const, 0x10, 8) | inferred |
| 8 | 0x6ed8d4 | (register, 0x4000, 8) = (ram, 0x31a9c0, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x31a9c0, 8), (unique, 0x23700, 8) | inferred |
| 9 | 0x6ed8dc | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x6ed8dc | if ((unique, 0x31600, 1)) goto (ram, 0x6ed8ec, 1) |  | (ram, 0x6ed8ec, 1), (unique, 0x31600, 1) | inferred |
| 11 | 0x6ed8e4 | (register, 0x4000, 1) = (ram, 0x326350, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x326350, 8), (register, 0x4000, 8) | inferred |
| 12 | 0x6ed8e8 | if ((register, 0x4000, 1)) goto (ram, 0x6eda40, 1) |  | (ram, 0x6eda40, 1), (register, 0x4000, 1) | inferred |
| 13 | 0x6ed8ec | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 14 | 0x6ed8ec | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 15 | 0x6ed8ec | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 16 | 0x6ed8fc | (unique, 0x100000b7, 8) = ptrsub((const, 0x0, 8), (const, 0xd89c20, 8)) | (unique, 0x100000b7, 8) | (const, 0x0, 8), (const, 0xd89c20, 8) | inferred |
| 17 | 0x6ed8fc | (unique, 0x100001c7, 8) = ptradd((unique, 0x100000b7, 8), (register, 0x4040, 8), (const, 0x4a0, 8)) | (unique, 0x100001c7, 8) | (unique, 0x100000b7, 8), (register, 0x4040, 8), (const, 0x4a0, 8) | inferred |
| 18 | 0x6ed8fc | (unique, 0x23700, 8) = ptrsub((unique, 0x100001c7, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x100001c7, 8), (const, 0x10, 8) | inferred |
| 19 | 0x6ed900 | (register, 0x4000, 8) = (ram, 0x328020, 8)((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x328020, 8), (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 20 | 0x6ed908 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x6ed908 | if ((unique, 0x31600, 1)) goto (ram, 0x6ed918, 1) |  | (ram, 0x6ed918, 1), (unique, 0x31600, 1) | inferred |
| 22 | 0x6ed910 | (register, 0x4000, 1) = (ram, 0x326350, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x326350, 8), (register, 0x4000, 8) | inferred |
| 23 | 0x6ed914 | if ((register, 0x4000, 1)) goto (ram, 0x6eda40, 1) |  | (ram, 0x6eda40, 1), (register, 0x4000, 1) | inferred |
| 24 | 0x6ed918 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 25 | 0x6ed918 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 26 | 0x6ed918 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 27 | 0x6ed928 | (unique, 0x100000c7, 8) = ptrsub((const, 0x0, 8), (const, 0xd89c20, 8)) | (unique, 0x100000c7, 8) | (const, 0x0, 8), (const, 0xd89c20, 8) | inferred |
| 28 | 0x6ed928 | (unique, 0x100001d7, 8) = ptradd((unique, 0x100000c7, 8), (register, 0x4040, 8), (const, 0x4a0, 8)) | (unique, 0x100001d7, 8) | (unique, 0x100000c7, 8), (register, 0x4040, 8), (const, 0x4a0, 8) | inferred |
| 29 | 0x6ed928 | (unique, 0x23700, 8) = ptrsub((unique, 0x100001d7, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x100001d7, 8), (const, 0x10, 8) | inferred |
| 30 | 0x6ed92c | (register, 0x4000, 8) = (ram, 0x328020, 8)((unique, 0x23700, 8), (const, 0x1, 4)) | (register, 0x4000, 8) | (ram, 0x328020, 8), (unique, 0x23700, 8), (const, 0x1, 4) | inferred |
| 31 | 0x6ed934 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 32 | 0x6ed934 | if ((unique, 0x31600, 1)) goto (ram, 0x6ed944, 1) |  | (ram, 0x6ed944, 1), (unique, 0x31600, 1) | inferred |
| 33 | 0x6ed93c | (register, 0x4000, 1) = (ram, 0x326350, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x326350, 8), (register, 0x4000, 8) | inferred |
| 34 | 0x6ed940 | if ((register, 0x4000, 1)) goto (ram, 0x6eda40, 1) |  | (ram, 0x6eda40, 1), (register, 0x4000, 1) | inferred |
| 35 | 0x6ed944 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 36 | 0x6ed944 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 37 | 0x6ed944 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 38 | 0x6ed954 | (unique, 0x100000d7, 8) = ptrsub((const, 0x0, 8), (const, 0xd89c20, 8)) | (unique, 0x100000d7, 8) | (const, 0x0, 8), (const, 0xd89c20, 8) | inferred |
| 39 | 0x6ed954 | (unique, 0x100001e7, 8) = ptradd((unique, 0x100000d7, 8), (register, 0x4040, 8), (const, 0x4a0, 8)) | (unique, 0x100001e7, 8) | (unique, 0x100000d7, 8), (register, 0x4040, 8), (const, 0x4a0, 8) | inferred |
| 40 | 0x6ed954 | (unique, 0x23700, 8) = ptrsub((unique, 0x100001e7, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x100001e7, 8), (const, 0x10, 8) | inferred |
| 41 | 0x6ed958 | (register, 0x4000, 8) = (ram, 0x328020, 8)((unique, 0x23700, 8), (const, 0x2, 4)) | (register, 0x4000, 8) | (ram, 0x328020, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 42 | 0x6ed960 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 43 | 0x6ed960 | if ((unique, 0x31600, 1)) goto (ram, 0x6ed970, 1) |  | (ram, 0x6ed970, 1), (unique, 0x31600, 1) | inferred |
| 44 | 0x6ed968 | (register, 0x4000, 1) = (ram, 0x326350, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x326350, 8), (register, 0x4000, 8) | inferred |
| 45 | 0x6ed96c | if ((register, 0x4000, 1)) goto (ram, 0x6eda40, 1) |  | (ram, 0x6eda40, 1), (register, 0x4000, 1) | inferred |
| 46 | 0x6ed970 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 47 | 0x6ed970 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 48 | 0x6ed970 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 49 | 0x6ed980 | (unique, 0x100000e7, 8) = ptrsub((const, 0x0, 8), (const, 0xd89c20, 8)) | (unique, 0x100000e7, 8) | (const, 0x0, 8), (const, 0xd89c20, 8) | inferred |
| 50 | 0x6ed980 | (unique, 0x100001f7, 8) = ptradd((unique, 0x100000e7, 8), (register, 0x4040, 8), (const, 0x4a0, 8)) | (unique, 0x100001f7, 8) | (unique, 0x100000e7, 8), (register, 0x4040, 8), (const, 0x4a0, 8) | inferred |
| 51 | 0x6ed980 | (unique, 0x23700, 8) = ptrsub((unique, 0x100001f7, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x100001f7, 8), (const, 0x10, 8) | inferred |
| 52 | 0x6ed984 | (register, 0x4000, 8) = (ram, 0x328020, 8)((unique, 0x23700, 8), (const, 0x3, 4)) | (register, 0x4000, 8) | (ram, 0x328020, 8), (unique, 0x23700, 8), (const, 0x3, 4) | inferred |
| 53 | 0x6ed98c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 54 | 0x6ed98c | if ((unique, 0x31600, 1)) goto (ram, 0x6ed99c, 1) |  | (ram, 0x6ed99c, 1), (unique, 0x31600, 1) | inferred |
| 55 | 0x6ed994 | (register, 0x4000, 1) = (ram, 0x326350, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x326350, 8), (register, 0x4000, 8) | inferred |
| 56 | 0x6ed998 | if ((register, 0x4000, 1)) goto (ram, 0x6eda40, 1) |  | (ram, 0x6eda40, 1), (register, 0x4000, 1) | inferred |
| 57 | 0x6ed99c | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 58 | 0x6ed99c | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 59 | 0x6ed99c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 60 | 0x6ed9ac | (unique, 0x100000f7, 8) = ptrsub((const, 0x0, 8), (const, 0xd89c20, 8)) | (unique, 0x100000f7, 8) | (const, 0x0, 8), (const, 0xd89c20, 8) | inferred |
| 61 | 0x6ed9ac | (unique, 0x10000207, 8) = ptradd((unique, 0x100000f7, 8), (register, 0x4040, 8), (const, 0x4a0, 8)) | (unique, 0x10000207, 8) | (unique, 0x100000f7, 8), (register, 0x4040, 8), (const, 0x4a0, 8) | inferred |
| 62 | 0x6ed9ac | (unique, 0x23700, 8) = ptrsub((unique, 0x10000207, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x10000207, 8), (const, 0x10, 8) | inferred |
| 63 | 0x6ed9b0 | (register, 0x4000, 8) = (ram, 0x328020, 8)((unique, 0x23700, 8), (const, 0x4, 4)) | (register, 0x4000, 8) | (ram, 0x328020, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 64 | 0x6ed9b8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 65 | 0x6ed9b8 | if ((unique, 0x31600, 1)) goto (ram, 0x6ed9c8, 1) |  | (ram, 0x6ed9c8, 1), (unique, 0x31600, 1) | inferred |
| 66 | 0x6ed9c0 | (register, 0x4000, 1) = (ram, 0x326350, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x326350, 8), (register, 0x4000, 8) | inferred |
| 67 | 0x6ed9c4 | if ((register, 0x4000, 1)) goto (ram, 0x6eda40, 1) |  | (ram, 0x6eda40, 1), (register, 0x4000, 1) | inferred |
| 68 | 0x6ed9c8 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 69 | 0x6ed9c8 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 70 | 0x6ed9c8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 71 | 0x6ed9d8 | (unique, 0x10000107, 8) = ptrsub((const, 0x0, 8), (const, 0xd89c20, 8)) | (unique, 0x10000107, 8) | (const, 0x0, 8), (const, 0xd89c20, 8) | inferred |
| 72 | 0x6ed9d8 | (unique, 0x10000217, 8) = ptradd((unique, 0x10000107, 8), (register, 0x4040, 8), (const, 0x4a0, 8)) | (unique, 0x10000217, 8) | (unique, 0x10000107, 8), (register, 0x4040, 8), (const, 0x4a0, 8) | inferred |
| 73 | 0x6ed9d8 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000217, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x10000217, 8), (const, 0x10, 8) | inferred |
| 74 | 0x6ed9dc | (register, 0x4000, 8) = (ram, 0x328020, 8)((unique, 0x23700, 8), (const, 0x5, 4)) | (register, 0x4000, 8) | (ram, 0x328020, 8), (unique, 0x23700, 8), (const, 0x5, 4) | inferred |
| 75 | 0x6ed9e4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 76 | 0x6ed9e4 | if ((unique, 0x31600, 1)) goto (ram, 0x6ed9f4, 1) |  | (ram, 0x6ed9f4, 1), (unique, 0x31600, 1) | inferred |
| 77 | 0x6ed9ec | (register, 0x4000, 1) = (ram, 0x326350, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x326350, 8), (register, 0x4000, 8) | inferred |
| 78 | 0x6ed9f0 | if ((register, 0x4000, 1)) goto (ram, 0x6eda40, 1) |  | (ram, 0x6eda40, 1), (register, 0x4000, 1) | inferred |
| 79 | 0x6ed9f4 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 80 | 0x6ed9f4 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 81 | 0x6ed9f4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 82 | 0x6eda04 | (unique, 0x10000117, 8) = ptrsub((const, 0x0, 8), (const, 0xd89c20, 8)) | (unique, 0x10000117, 8) | (const, 0x0, 8), (const, 0xd89c20, 8) | inferred |
| 83 | 0x6eda04 | (unique, 0x10000227, 8) = ptradd((unique, 0x10000117, 8), (register, 0x4040, 8), (const, 0x4a0, 8)) | (unique, 0x10000227, 8) | (unique, 0x10000117, 8), (register, 0x4040, 8), (const, 0x4a0, 8) | inferred |
| 84 | 0x6eda04 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000227, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x10000227, 8), (const, 0x10, 8) | inferred |
| 85 | 0x6eda08 | (register, 0x4000, 8) = (ram, 0x328020, 8)((unique, 0x23700, 8), (const, 0x6, 4)) | (register, 0x4000, 8) | (ram, 0x328020, 8), (unique, 0x23700, 8), (const, 0x6, 4) | inferred |
| 86 | 0x6eda10 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 87 | 0x6eda10 | if ((unique, 0x31600, 1)) goto (ram, 0x6eda3c, 1) |  | (ram, 0x6eda3c, 1), (unique, 0x31600, 1) | inferred |
| 88 | 0x6eda18 | (register, 0x4000, 1) = (ram, 0x326350, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x326350, 8), (register, 0x4000, 8) | inferred |
| 89 | 0x6eda1c | if ((register, 0x4000, 1)) goto (ram, 0x6eda40, 1) |  | (ram, 0x6eda40, 1), (register, 0x4000, 1) | inferred |
| 90 | 0x6eda24 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 91 | 0x6eda24 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 92 | 0x6eda28 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 93 | 0x6eda28 | if ((unique, 0x31600, 1)) goto (ram, 0x6eda3c, 1) |  | (ram, 0x6eda3c, 1), (unique, 0x31600, 1) | inferred |
| 94 | 0x6eda2c | (register, 0x4000, 1) = (ram, 0x326350, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x326350, 8), (register, 0x4000, 8) | inferred |
| 95 | 0x6eda30 | if ((register, 0x4000, 1)) goto (ram, 0x6eda3c, 1) |  | (ram, 0x6eda3c, 1), (register, 0x4000, 1) | inferred |
| 96 | 0x6eda34 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 97 | 0x6eda34 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 98 | 0x6eda40 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 99 | 0x6eda40 | (register, 0x4000, 8) = copy((register, 0x40a0, 8)) | (register, 0x4000, 8) | (register, 0x40a0, 8) | inferred |
| 100 | 0x6eda40 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 101 | 0x6eda40 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 102 | 0x6eda40 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 103 | 0x6eda40 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 104 | 0x6eda40 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 105 | 0x6eda40 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 106 | 0x6eda40 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 107 | 0x6eda40 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 108 | 0x6eda50 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 109 | 0x6eda50 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 110 | 0x6eda50 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 111 | 0x6eda50 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 112 | 0x6eda50 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 113 | 0x6eda50 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 114 | 0x6eda50 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 115 | 0x6eda50 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 116 | 0x6eda50 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 117 | 0x6eda50 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 29 | **Edges:** 38

```mermaid
flowchart TD
    BB0["Block 0\n0x6ed8a4\n0x6ed8bc"]
    BB1["Block 1\n0x6eda24\n0x6eda28"]
    BB2["Block 2\n0x6eda2c\n0x6eda30"]
    BB3["Block 3\n0x6eda34\n0x6eda50"]
    BB4["Block 4\n0x6ed8c0\n0x6ed8dc"]
    BB5["Block 5\n0x6ed8e0\n0x6ed8e8"]
    BB6["Block 6\n0x6eda40\n0x6eda50"]
    BB7["Block 7\n0x6ed8ec\n0x6ed908"]
    BB8["Block 8\n0x6ed90c\n0x6ed914"]
    BB9["Block 9\n0x6eda40\n0x6eda50"]
    BB10["Block 10\n0x6ed918\n0x6ed934"]
    BB11["Block 11\n0x6ed938\n0x6ed940"]
    BB12["Block 12\n0x6eda40\n0x6eda50"]
    BB13["Block 13\n0x6ed944\n0x6ed960"]
    BB14["Block 14\n0x6ed964\n0x6ed96c"]
    BB15["Block 15\n0x6eda40\n0x6eda50"]
    BB16["Block 16\n0x6ed970\n0x6ed98c"]
    BB17["Block 17\n0x6ed990\n0x6ed998"]
    BB18["Block 18\n0x6eda40\n0x6eda50"]
    BB19["Block 19\n0x6ed99c\n0x6ed9b8"]
    BB20["Block 20\n0x6ed9bc\n0x6ed9c4"]
    BB21["Block 21\n0x6eda40\n0x6eda50"]
    BB22["Block 22\n0x6ed9c8\n0x6ed9e4"]
    BB23["Block 23\n0x6ed9e8\n0x6ed9f0"]
    BB24["Block 24\n0x6eda40\n0x6eda50"]
    BB25["Block 25\n0x6ed9f4\n0x6eda10"]
    BB26["Block 26\n0x6eda14\n0x6eda1c"]
    BB27["Block 27\n0x6eda40\n0x6eda50"]
    BB28["Block 28\n0x6eda3c\n0x6eda50"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB28
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB28
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB27
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB27
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB27
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB27
    BB16 -->|"branch false"| BB19
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB27
    BB19 -->|"branch false"| BB22
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB27
    BB22 -->|"branch false"| BB25
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB27
    BB25 -->|"branch false"| BB28
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6ed8a4 | 0x6ed8bc | 0 | 2 |
| 1 | 0x6eda24 | 0x6eda28 | 1 | 2 |
| 2 | 0x6eda2c | 0x6eda30 | 1 | 2 |
| 3 | 0x6eda34 | 0x6eda50 | 1 | 0 |
| 4 | 0x6ed8c0 | 0x6ed8dc | 1 | 2 |
| 5 | 0x6ed8e0 | 0x6ed8e8 | 1 | 2 |
| 6 | 0x6eda40 | 0x6eda50 | 1 | 0 |
| 7 | 0x6ed8ec | 0x6ed908 | 2 | 2 |
| 8 | 0x6ed90c | 0x6ed914 | 1 | 2 |
| 9 | 0x6eda40 | 0x6eda50 | 1 | 0 |
| 10 | 0x6ed918 | 0x6ed934 | 2 | 2 |
| 11 | 0x6ed938 | 0x6ed940 | 1 | 2 |
| 12 | 0x6eda40 | 0x6eda50 | 1 | 0 |
| 13 | 0x6ed944 | 0x6ed960 | 2 | 2 |
| 14 | 0x6ed964 | 0x6ed96c | 1 | 2 |
| 15 | 0x6eda40 | 0x6eda50 | 1 | 0 |
| 16 | 0x6ed970 | 0x6ed98c | 2 | 2 |
| 17 | 0x6ed990 | 0x6ed998 | 1 | 2 |
| 18 | 0x6eda40 | 0x6eda50 | 1 | 0 |
| 19 | 0x6ed99c | 0x6ed9b8 | 2 | 2 |
| 20 | 0x6ed9bc | 0x6ed9c4 | 1 | 2 |
| 21 | 0x6eda40 | 0x6eda50 | 1 | 0 |
| 22 | 0x6ed9c8 | 0x6ed9e4 | 2 | 2 |
| 23 | 0x6ed9e8 | 0x6ed9f0 | 1 | 2 |
| 24 | 0x6eda40 | 0x6eda50 | 1 | 0 |
| 25 | 0x6ed9f4 | 0x6eda10 | 2 | 2 |
| 26 | 0x6eda14 | 0x6eda1c | 1 | 2 |
| 27 | 0x6eda40 | 0x6eda50 | 1 | 0 |
| 28 | 0x6eda3c | 0x6eda50 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 23 | **Edges:** 41

```mermaid
flowchart TD
    BB0["Block 0\n0x6ed8a4\n0x6ed8bf"]
    BB1["Block 1\n0x6ed8c0\n0x6ed8df"]
    BB2["Block 2\n0x6ed8e0\n0x6ed8eb"]
    BB3["Block 3\n0x6ed8ec\n0x6ed90b"]
    BB4["Block 4\n0x6ed90c\n0x6ed917"]
    BB5["Block 5\n0x6ed918\n0x6ed937"]
    BB6["Block 6\n0x6ed938\n0x6ed943"]
    BB7["Block 7\n0x6ed944\n0x6ed963"]
    BB8["Block 8\n0x6ed964\n0x6ed96f"]
    BB9["Block 9\n0x6ed970\n0x6ed98f"]
    BB10["Block 10\n0x6ed990\n0x6ed99b"]
    BB11["Block 11\n0x6ed99c\n0x6ed9bb"]
    BB12["Block 12\n0x6ed9bc\n0x6ed9c7"]
    BB13["Block 13\n0x6ed9c8\n0x6ed9e7"]
    BB14["Block 14\n0x6ed9e8\n0x6ed9f3"]
    BB15["Block 15\n0x6ed9f4\n0x6eda13"]
    BB16["Block 16\n0x6eda14\n0x6eda1f"]
    BB17["Block 17\n0x6eda20\n0x6eda23"]
    BB18["Block 18\n0x6eda24\n0x6eda2b"]
    BB19["Block 19\n0x6eda2c\n0x6eda33"]
    BB20["Block 20\n0x6eda34\n0x6eda3b"]
    BB21["Block 21\n0x6eda3c\n0x6eda3f"]
    BB22["Block 22\n0x6eda40\n0x6eda53"]
    BB0 -->|"CONDITIONAL JUMP"| BB18
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB22
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB22
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB22
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB22
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB22
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB22
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB22
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB21
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB22
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB21
    BB18 -->|"CONDITIONAL JUMP"| BB21
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB22
    BB21 -->|"FALL THROUGH"| BB22
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6ed8a4 | 0x6ed8bf | 7 |
| 1 | 0x6ed8c0 | 0x6ed8df | 8 |
| 2 | 0x6ed8e0 | 0x6ed8eb | 3 |
| 3 | 0x6ed8ec | 0x6ed90b | 8 |
| 4 | 0x6ed90c | 0x6ed917 | 3 |
| 5 | 0x6ed918 | 0x6ed937 | 8 |
| 6 | 0x6ed938 | 0x6ed943 | 3 |
| 7 | 0x6ed944 | 0x6ed963 | 8 |
| 8 | 0x6ed964 | 0x6ed96f | 3 |
| 9 | 0x6ed970 | 0x6ed98f | 8 |
| 10 | 0x6ed990 | 0x6ed99b | 3 |
| 11 | 0x6ed99c | 0x6ed9bb | 8 |
| 12 | 0x6ed9bc | 0x6ed9c7 | 3 |
| 13 | 0x6ed9c8 | 0x6ed9e7 | 8 |
| 14 | 0x6ed9e8 | 0x6ed9f3 | 3 |
| 15 | 0x6ed9f4 | 0x6eda13 | 8 |
| 16 | 0x6eda14 | 0x6eda1f | 3 |
| 17 | 0x6eda20 | 0x6eda23 | 1 |
| 18 | 0x6eda24 | 0x6eda2b | 2 |
| 19 | 0x6eda2c | 0x6eda33 | 2 |
| 20 | 0x6eda34 | 0x6eda3b | 2 |
| 21 | 0x6eda3c | 0x6eda3f | 1 |
| 22 | 0x6eda40 | 0x6eda53 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 0 | 4 |
| 4 | 5 |
| 4 | 7 |
| 7 | 8 |
| 7 | 10 |
| 10 | 11 |
| 10 | 13 |
| 13 | 14 |
| 13 | 16 |
| 16 | 17 |
| 16 | 19 |
| 19 | 20 |
| 19 | 22 |
| 22 | 23 |
| 22 | 25 |
| 25 | 26 |
| 4 | 27 |
| 0 | 28 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexSeekCoverUntilTargetDead * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31a9c0, 8) |
| call_arg | callee: (ram, 0x326350, 8) |
| call_arg | callee: (ram, 0x328020, 8) |
| call_arg | callee: (ram, 0x326350, 8) |
| call_arg | callee: (ram, 0x328020, 8) |
| call_arg | callee: (ram, 0x326350, 8) |
| call_arg | callee: (ram, 0x328020, 8) |
| call_arg | callee: (ram, 0x326350, 8) |
| call_arg | callee: (ram, 0x328020, 8) |
| call_arg | callee: (ram, 0x326350, 8) |
| call_arg | callee: (ram, 0x328020, 8) |
| call_arg | callee: (ram, 0x326350, 8) |
| call_arg | callee: (ram, 0x328020, 8) |
| call_arg | callee: (ram, 0x326350, 8) |
| call_arg | callee: (ram, 0x328020, 8) |
| call_arg | callee: (ram, 0x326350, 8) |
| call_arg | callee: (ram, 0x326350, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetTargetPed["GetTargetPed"]
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> GetTargetPed
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> GetTargetPed
    GetLeader_callee["GetLeader"]
    GetTargetPed -->|"call"| GetLeader_callee
    IsAlive_callee["IsAlive"]
    GetTargetPed -->|"call"| IsAlive_callee
    GetMember_callee["GetMember"]
    GetTargetPed -->|"call"| GetMember_callee
    IsAlive_callee["IsAlive"]
    GetTargetPed -->|"call"| IsAlive_callee
    GetMember_callee["GetMember"]
    GetTargetPed -->|"call"| GetMember_callee
    IsAlive_callee["IsAlive"]
    GetTargetPed -->|"call"| IsAlive_callee
    GetMember_callee["GetMember"]
    GetTargetPed -->|"call"| GetMember_callee
    IsAlive_callee["IsAlive"]
    GetTargetPed -->|"call"| IsAlive_callee
    GetMember_callee["GetMember"]
    GetTargetPed -->|"call"| GetMember_callee
    IsAlive_callee["IsAlive"]
    GetTargetPed -->|"call"| IsAlive_callee
    GetMember_callee["GetMember"]
    GetTargetPed -->|"call"| GetMember_callee
    IsAlive_callee["IsAlive"]
    GetTargetPed -->|"call"| IsAlive_callee
    GetMember_callee["GetMember"]
    GetTargetPed -->|"call"| GetMember_callee
    IsAlive_callee["IsAlive"]
    GetTargetPed -->|"call"| IsAlive_callee
    GetMember_callee["GetMember"]
    GetTargetPed -->|"call"| GetMember_callee
    IsAlive_callee["IsAlive"]
    GetTargetPed -->|"call"| IsAlive_callee
    IsAlive_callee["IsAlive"]
    GetTargetPed -->|"call"| IsAlive_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ControlSubTask` | `CTaskComplexSeekCoverUntilTargetDead` | `0x6eda54` |
| `CreateFirstSubTask` | `CTaskComplexSeekCoverUntilTargetDead` | `0x6ed600` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetLeader` | `CPedGroupMembership` | `0x31a9c0` | `0x6ed8d4` | No | Yes | GetLeader |
| `IsAlive` | `CPed` | `0x326350` | `0x6ed8e4` | No | Yes | IsAlive |
| `GetMember` | `CPedGroupMembership` | `0x328020` | `0x6ed900` | No | Yes | GetMember |
| `IsAlive` | `CPed` | `0x326350` | `0x6ed910` | No | Yes | IsAlive |
| `GetMember` | `CPedGroupMembership` | `0x328020` | `0x6ed92c` | No | Yes | GetMember |
| `IsAlive` | `CPed` | `0x326350` | `0x6ed93c` | No | Yes | IsAlive |
| `GetMember` | `CPedGroupMembership` | `0x328020` | `0x6ed958` | No | Yes | GetMember |
| `IsAlive` | `CPed` | `0x326350` | `0x6ed968` | No | Yes | IsAlive |
| `GetMember` | `CPedGroupMembership` | `0x328020` | `0x6ed984` | No | Yes | GetMember |
| `IsAlive` | `CPed` | `0x326350` | `0x6ed994` | No | Yes | IsAlive |
| `GetMember` | `CPedGroupMembership` | `0x328020` | `0x6ed9b0` | No | Yes | GetMember |
| `IsAlive` | `CPed` | `0x326350` | `0x6ed9c0` | No | Yes | IsAlive |
| `GetMember` | `CPedGroupMembership` | `0x328020` | `0x6ed9dc` | No | Yes | GetMember |
| `IsAlive` | `CPed` | `0x326350` | `0x6ed9ec` | No | Yes | IsAlive |
| `GetMember` | `CPedGroupMembership` | `0x328020` | `0x6eda08` | No | Yes | GetMember |
| `IsAlive` | `CPed` | `0x326350` | `0x6eda18` | No | Yes | IsAlive |
| `IsAlive` | `CPed` | `0x326350` | `0x6eda2c` | No | Yes | IsAlive |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87f2f8` | — | — | INDIRECTION | No | Yes |
| `0x8ec7b8` | — | — | DATA | No | Yes |
| `0x6ed650` | CTaskComplexSeekCoverUntilTargetDead::CreateFirstSubTask | CTaskComplexSeekCoverUntilTargetDead | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6eda98` | CTaskComplexSeekCoverUntilTargetDead::ControlSubTask | CTaskComplexSeekCoverUntilTargetDead | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6edb04` | CTaskComplexSeekCoverUntilTargetDead::ControlSubTask | CTaskComplexSeekCoverUntilTargetDead | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexSeekCoverUntilTargetDead::GetTargetPed | CTaskComplexSeekCoverUntilTargetDead | WRITE | Yes | Yes |

## Class Context: `CTaskComplexSeekCoverUntilTargetDead`

```mermaid
classDiagram
    class CTaskComplexSeekCoverUntilTargetDead {
        CTaskComplex super_CTaskComplex
        int m_iGroupId
        CPed * m_pTargetPed
        CPed * m_pCoverPed
        ~CTaskComplexSeekCoverUntilTargetDead()
        CTaskComplexSeekCoverUntilTargetDead()
        CTaskComplexSeekCoverUntilTargetDead()
        CTaskComplexSeekCoverUntilTargetDead()
        CTaskComplexSeekCoverUntilTargetDead()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x934278`
