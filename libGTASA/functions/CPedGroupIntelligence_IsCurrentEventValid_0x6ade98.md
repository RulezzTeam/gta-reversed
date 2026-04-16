# Function: `IsCurrentEventValid`

> **Qualified Name:** `CPedGroupIntelligence::IsCurrentEventValid`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6ade98` |
| **Signature** | `bool IsCurrentEventValid(CPedGroupIntelligence * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CPedGroupIntelligence` |
| **Class** | `CPedGroupIntelligence` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 63 |
| **Body Range** | `0x6ade98` .. `0x6adf93` |

## Function Metadata

**Comment:**

PedGroup.cpp:1346
DWARF DIE: db1461
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool IsCurrentEventValid(CPedGroupIntelligence * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6ade98
 * Qualified namespace: CPedGroupIntelligence
 * Class / struct (namespace): CPedGroupIntelligence
 * Signature: bool IsCurrentEventValid(CPedGroupIntelligence * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: CPed * | CPed
 * TYPE: CPedGroupIntelligence * | CPedGroupIntelligence
 * TYPE: CPedGroup * | CPedGroup
 * TYPE: CEvent * | CEvent
 * TYPE: int | int
 * TYPE: uint | uint
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedGroup.cpp:1346
   DWARF DIE: db1461
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool IsCurrentEventValid(CPedGroupIntelligence * this) */

bool __thiscall CPedGroupIntelligence::IsCurrentEventValid(CPedGroupIntelligence *this)

{
  int iVar1;
  uint uVar2;
  CPed *pCVar3;
  CPedGroup *pCVar4;
  CEvent *pCVar5;
  
  if ((this->m_pCurrentEvent != (CEventGroupEvent *)0x0) &&
     (iVar1 = (*this->m_pCurrentEvent->m_pEvent->_vptr_CEvent[2])(), iVar1 == 0x47)) {
                    /* Begin: lexical_block_1
                       Unresolved local var: CEventPlayerCommandToGroupAttack * p@[???] */
    pCVar5 = this->m_pCurrentEvent->m_pEvent;
    iVar1 = (*pCVar5->_vptr_CEvent[0xb])(pCVar5);
                    /* Begin: inline bool GetIsTypePed(CEntity * this) */
    if ((iVar1 != 0) &&
       (uVar2 = (*pCVar5->_vptr_CEvent[0xb])(pCVar5), (*(byte *)((ulong)uVar2 + 0x5a) & 7) == 3)) {
                    /* Begin: lexical_block_1_2
                       Unresolved local var: CPed * pTarget@[???] */
      uVar2 = (*pCVar5->_vptr_CEvent[0xb])(pCVar5);
      pCVar3 = (CPed *)(ulong)uVar2;
                    /* Begin: inline bool IsMember(CPedGroupMembership * this, CPed * pMember)
                       Begin: inline bool IsFollower(CPedGroupMembership * this, CPed * pFollower)
                        */
      if ((pCVar3 != (CPed *)0x0) &&
         (((((pCVar4 = this->m_pPedGroup, (pCVar4->m_membership).m_pMembers[0] == pCVar3 ||
             ((pCVar4->m_membership).m_pMembers[1] == pCVar3)) ||
            ((pCVar4->m_membership).m_pMembers[2] == pCVar3)) ||
           (((pCVar4->m_membership).m_pMembers[3] == pCVar3 ||
            ((pCVar4->m_membership).m_pMembers[4] == pCVar3)))) ||
          (((pCVar4->m_membership).m_pMembers[5] == pCVar3 ||
           (((pCVar4->m_membership).m_pMembers[6] == pCVar3 ||
            ((pCVar4->m_membership).m_pMembers[7] == pCVar3)))))))) {
        return false;
      }
    }
  }
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6adea8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x6adea8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6adeac` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x6adeac` | **CBRANCH** | `` | `(ram, 0x6adf7c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x6adeb0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x6adeb0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6adeb4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000081, 8)` | Load value from memory address |
| 7 | `0x6adeb4` | **PTRSUB** | `(unique, 0x10000081, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6adeb8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x6adeb8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x6adebc` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 11 | `0x6adec0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x47, 4)` | Integer equality comparison (==) |
| 12 | `0x6adec4` | **CBRANCH** | `` | `(ram, 0x6adf7c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13 | `0x6adec8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x6adec8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6adecc` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 16 | `0x6adecc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6aded0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000099, 8)` | Load value from memory address |
| 18 | `0x6aded0` | **PTRSUB** | `(unique, 0x10000099, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6aded8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 20 | `0x6aded8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x6adedc` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x40a0, 8)` | Indirect (virtual/computed) function call |
| 22 | `0x6adee0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 23 | `0x6adee0` | **CBRANCH** | `` | `(ram, 0x6adf7c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 24 | `0x6adee4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000a1, 8)` | Load value from memory address |
| 25 | `0x6adee4` | **PTRSUB** | `(unique, 0x100000a1, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6adeec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 27 | `0x6adeec` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x6adef0` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x40a0, 8)` | Indirect (virtual/computed) function call |
| 29 | `0x6adef0` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 30 | `0x6adef4` | **INT_ADD** | `(unique, 0x10000209, 8)` | `(register, 0x4000, 8), (const, 0x5a, 8)` | Integer addition |
| 31 | `0x6adef4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 32 | `0x6adef4` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000209, 8)` | Type cast without changing bit representation |
| 33 | `0x6adef8` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0x7, 1)` | Bitwise AND |
| 34 | `0x6adefc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 35 | `0x6adf00` | **CBRANCH** | `` | `(ram, 0x6adf7c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 36 | `0x6adf04` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000a9, 8)` | Load value from memory address |
| 37 | `0x6adf04` | **PTRSUB** | `(unique, 0x100000a9, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x6adf0c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 39 | `0x6adf0c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x6adf10` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x40a0, 8)` | Indirect (virtual/computed) function call |
| 41 | `0x6adf10` | **INT_ZEXT** | `(unique, 0x10000211, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 42 | `0x6adf10` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000211, 8)` | Type cast without changing bit representation |
| 43 | `0x6adf14` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 44 | `0x6adf14` | **CBRANCH** | `` | `(ram, 0x6adf7c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 45 | `0x6adf18` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000b1, 8)` | Load value from memory address |
| 46 | `0x6adf18` | **PTRSUB** | `(unique, 0x100000b1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x6adf1c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 48 | `0x6adf1c` | **PTRSUB** | `(unique, 0x100000d9, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x6adf1c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000d9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x6adf20` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 51 | `0x6adf24` | **CBRANCH** | `` | `(ram, 0x6adf8c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 52 | `0x6adf28` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 53 | `0x6adf28` | **PTRSUB** | `(unique, 0x100000e9, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x6adf28` | **PTRSUB** | `(unique, 0x10000161, 8)` | `(unique, 0x100000e9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x6adf28` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000161, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x6adf2c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 57 | `0x6adf30` | **CBRANCH** | `` | `(ram, 0x6adf8c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 58 | `0x6adf34` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 59 | `0x6adf34` | **PTRSUB** | `(unique, 0x100000f9, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x6adf34` | **PTRSUB** | `(unique, 0x10000171, 8)` | `(unique, 0x100000f9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x6adf34` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000171, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x6adf38` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 63 | `0x6adf3c` | **CBRANCH** | `` | `(ram, 0x6adf8c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 64 | `0x6adf40` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 65 | `0x6adf40` | **PTRSUB** | `(unique, 0x10000109, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x6adf40` | **PTRSUB** | `(unique, 0x10000181, 8)` | `(unique, 0x10000109, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x6adf40` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000181, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x6adf44` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 69 | `0x6adf48` | **CBRANCH** | `` | `(ram, 0x6adf8c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 70 | `0x6adf4c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 71 | `0x6adf4c` | **PTRSUB** | `(unique, 0x10000119, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x6adf4c` | **PTRSUB** | `(unique, 0x10000191, 8)` | `(unique, 0x10000119, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x6adf4c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000191, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x6adf50` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 75 | `0x6adf54` | **CBRANCH** | `` | `(ram, 0x6adf8c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 76 | `0x6adf58` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 77 | `0x6adf58` | **PTRSUB** | `(unique, 0x10000129, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x6adf58` | **PTRSUB** | `(unique, 0x100001a1, 8)` | `(unique, 0x10000129, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x6adf58` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100001a1, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 80 | `0x6adf5c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 81 | `0x6adf60` | **CBRANCH** | `` | `(ram, 0x6adf8c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 82 | `0x6adf64` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 83 | `0x6adf64` | **PTRSUB** | `(unique, 0x10000139, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x6adf64` | **PTRSUB** | `(unique, 0x100001b1, 8)` | `(unique, 0x10000139, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x6adf64` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100001b1, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 86 | `0x6adf68` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 87 | `0x6adf6c` | **CBRANCH** | `` | `(ram, 0x6adf8c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 88 | `0x6adf70` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 89 | `0x6adf70` | **PTRSUB** | `(unique, 0x10000149, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x6adf70` | **PTRSUB** | `(unique, 0x100001c1, 8)` | `(unique, 0x10000149, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x6adf70` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100001c1, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 92 | `0x6adf74` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 93 | `0x6adf78` | **CBRANCH** | `` | `(ram, 0x6adf8c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 94 | `0x6adf88` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 95 | `0x6adf88` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 96 | `0x6adf88` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 97 | `0x6adf88` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar3 | (register, 0x4000, 8) | ? | — | 92 | 458 | 366 |
| this | (register, 0x4000, 8) | ? | — | 406 | 414 | 8 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 95 | 433 | 338 |
| pCVar5 | (register, 0x40a0, 8) | ? | — | 48 | 413 | 365 |
| iVar1 | (register, 0x4000, 4) | ? | — | 32 | 38 | 6 |
| iVar1 | (register, 0x4000, 4) | ? | — | 56 | 57 | 1 |
| uVar2 | (register, 0x4000, 4) | ? | — | 66 | 321 | 255 |
| uVar2 | (register, 0x4000, 4) | ? | — | 91 | 323 | 232 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPedGroupIntelligence * | 1 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 37

## Decompiler AST

Nodes: 212 | Edges: 211

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6ade98 | — |
| block_1 | BlockNode | B1 | 0x6adeb0 | — |
| block_2 | BlockNode | B2 | 0x6adec8 | — |
| block_3 | BlockNode | B3 | 0x6adee4 | — |
| block_4 | BlockNode | B4 | 0x6adf04 | — |
| block_5 | BlockNode | B5 | 0x6adf18 | — |
| block_6 | BlockNode | B6 | 0x6adf28 | — |
| block_7 | BlockNode | B7 | 0x6adf34 | — |
| block_8 | BlockNode | B8 | 0x6adf40 | — |
| block_9 | BlockNode | B9 | 0x6adf4c | — |
| block_10 | BlockNode | B10 | 0x6adf58 | — |
| block_11 | BlockNode | B11 | 0x6adf64 | — |
| block_12 | BlockNode | B12 | 0x6adf70 | — |
| block_13 | BlockNode | B13 | 0x6adf80 | — |
| block_14 | BlockNode | B14 | 0x6adf7c | — |
| stmt_0 | StmtNode | load | 0x6adea8 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6adea8 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6adeac | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x6adeac | 3 |
| expr_7 | ExprNode | None (ram, 0x6adf7c, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x6adeb0 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6adeb0 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_12 | StmtNode | load | 0x6adeb4 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000081, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6adeb4 | 7 |
| expr_15 | ExprNode | (unique, 0x10000081, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | load | 0x6adeb8 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6adeb8 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | call | 0x6adebc | 10 |
| expr_21 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6adec0 | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x47, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x6adec4 | 12 |
| expr_25 | ExprNode | None (ram, 0x6adf7c, 1), (register, 0x108, 1) | — | — |
| stmt_26 | StmtNode | load | 0x6adec8 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6adec8 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | load | 0x6adecc | 15 |
| expr_31 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6adecc | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_34 | StmtNode | load | 0x6aded0 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000099, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6aded0 | 18 |
| expr_37 | ExprNode | (unique, 0x10000099, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | load | 0x6aded8 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6aded8 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8) | — | — |
| stmt_42 | StmtNode | call | 0x6adedc | 21 |
| expr_43 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x40a0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6adee0 | 22 |
| expr_45 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x6adee0 | 23 |
| expr_47 | ExprNode | None (ram, 0x6adf7c, 1), (unique, 0x31600, 1) | — | — |
| stmt_48 | StmtNode | load | 0x6adee4 | 24 |
| expr_49 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000a1, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6adee4 | 25 |
| expr_51 | ExprNode | (unique, 0x100000a1, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | load | 0x6adeec | 26 |
| expr_53 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6adeec | 27 |
| expr_55 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8) | — | — |
| stmt_56 | StmtNode | call | 0x6adef0 | 28 |
| expr_57 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x40a0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6adef0 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x6adef4 | 30 |
| expr_61 | ExprNode | (unique, 0x10000209, 8) (register, 0x4000, 8), (const, 0x5a, 8) | — | — |
| stmt_62 | StmtNode | load | 0x6adef4 | 31 |
| expr_63 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6adef4 | 32 |
| expr_65 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000209, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6adef8 | 33 |
| expr_67 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0x7, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x6adefc | 34 |
| expr_69 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x3, 1) | — | — |
| stmt_70 | StmtNode | branch | 0x6adf00 | 35 |
| expr_71 | ExprNode | None (ram, 0x6adf7c, 1), (register, 0x108, 1) | — | — |
| stmt_72 | StmtNode | load | 0x6adf04 | 36 |
| expr_73 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000a9, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6adf04 | 37 |
| expr_75 | ExprNode | (unique, 0x100000a9, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | load | 0x6adf0c | 38 |
| expr_77 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6adf0c | 39 |
| expr_79 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8) | — | — |
| stmt_80 | StmtNode | call | 0x6adf10 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x40a0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6adf10 | 41 |
| expr_83 | ExprNode | (unique, 0x10000211, 8) (register, 0x4000, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x6adf10 | 42 |
| expr_85 | ExprNode | (register, 0x4000, 8) (unique, 0x10000211, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6adf14 | 43 |
| expr_87 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | branch | 0x6adf14 | 44 |
| expr_89 | ExprNode | None (ram, 0x6adf7c, 1), (unique, 0x31600, 1) | — | — |
| stmt_90 | StmtNode | load | 0x6adf18 | 45 |
| expr_91 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000b1, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6adf18 | 46 |
| expr_93 | ExprNode | (unique, 0x100000b1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | load | 0x6adf1c | 47 |
| expr_95 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6adf1c | 48 |
| expr_97 | ExprNode | (unique, 0x100000d9, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6adf1c | 49 |
| expr_99 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000d9, 8), (const, 0x8, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6adf20 | 50 |
| expr_101 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (register, 0x4000, 8) | — | — |
| stmt_102 | StmtNode | branch | 0x6adf24 | 51 |
| expr_103 | ExprNode | None (ram, 0x6adf8c, 1), (register, 0x108, 1) | — | — |
| stmt_104 | StmtNode | load | 0x6adf28 | 52 |
| expr_105 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6adf28 | 53 |
| expr_107 | ExprNode | (unique, 0x100000e9, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6adf28 | 54 |
| expr_109 | ExprNode | (unique, 0x10000161, 8) (unique, 0x100000e9, 8), (const, 0x8, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6adf28 | 55 |
| expr_111 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000161, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6adf2c | 56 |
| expr_113 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (register, 0x4000, 8) | — | — |
| stmt_114 | StmtNode | branch | 0x6adf30 | 57 |
| expr_115 | ExprNode | None (ram, 0x6adf8c, 1), (register, 0x108, 1) | — | — |
| stmt_116 | StmtNode | load | 0x6adf34 | 58 |
| expr_117 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6adf34 | 59 |
| expr_119 | ExprNode | (unique, 0x100000f9, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6adf34 | 60 |
| expr_121 | ExprNode | (unique, 0x10000171, 8) (unique, 0x100000f9, 8), (const, 0x8, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6adf34 | 61 |
| expr_123 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000171, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6adf38 | 62 |
| expr_125 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (register, 0x4000, 8) | — | — |
| stmt_126 | StmtNode | branch | 0x6adf3c | 63 |
| expr_127 | ExprNode | None (ram, 0x6adf8c, 1), (register, 0x108, 1) | — | — |
| stmt_128 | StmtNode | load | 0x6adf40 | 64 |
| expr_129 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6adf40 | 65 |
| expr_131 | ExprNode | (unique, 0x10000109, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6adf40 | 66 |
| expr_133 | ExprNode | (unique, 0x10000181, 8) (unique, 0x10000109, 8), (const, 0x8, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6adf40 | 67 |
| expr_135 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000181, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6adf44 | 68 |
| expr_137 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (register, 0x4000, 8) | — | — |
| stmt_138 | StmtNode | branch | 0x6adf48 | 69 |
| expr_139 | ExprNode | None (ram, 0x6adf8c, 1), (register, 0x108, 1) | — | — |
| stmt_140 | StmtNode | load | 0x6adf4c | 70 |
| expr_141 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6adf4c | 71 |
| expr_143 | ExprNode | (unique, 0x10000119, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6adf4c | 72 |
| expr_145 | ExprNode | (unique, 0x10000191, 8) (unique, 0x10000119, 8), (const, 0x8, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x6adf4c | 73 |
| expr_147 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000191, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6adf50 | 74 |
| expr_149 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (register, 0x4000, 8) | — | — |
| stmt_150 | StmtNode | branch | 0x6adf54 | 75 |
| expr_151 | ExprNode | None (ram, 0x6adf8c, 1), (register, 0x108, 1) | — | — |
| stmt_152 | StmtNode | load | 0x6adf58 | 76 |
| expr_153 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x6adf58 | 77 |
| expr_155 | ExprNode | (unique, 0x10000129, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x6adf58 | 78 |
| expr_157 | ExprNode | (unique, 0x100001a1, 8) (unique, 0x10000129, 8), (const, 0x8, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x6adf58 | 79 |
| expr_159 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001a1, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x6adf5c | 80 |
| expr_161 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (register, 0x4000, 8) | — | — |
| stmt_162 | StmtNode | branch | 0x6adf60 | 81 |
| expr_163 | ExprNode | None (ram, 0x6adf8c, 1), (register, 0x108, 1) | — | — |
| stmt_164 | StmtNode | load | 0x6adf64 | 82 |
| expr_165 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x6adf64 | 83 |
| expr_167 | ExprNode | (unique, 0x10000139, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x6adf64 | 84 |
| expr_169 | ExprNode | (unique, 0x100001b1, 8) (unique, 0x10000139, 8), (const, 0x8, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x6adf64 | 85 |
| expr_171 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001b1, 8), (const, 0x6, 8), (const, 0x8, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x6adf68 | 86 |
| expr_173 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (register, 0x4000, 8) | — | — |
| stmt_174 | StmtNode | branch | 0x6adf6c | 87 |
| expr_175 | ExprNode | None (ram, 0x6adf8c, 1), (register, 0x108, 1) | — | — |
| stmt_176 | StmtNode | load | 0x6adf70 | 88 |
| expr_177 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x6adf70 | 89 |
| expr_179 | ExprNode | (unique, 0x10000149, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x6adf70 | 90 |
| expr_181 | ExprNode | (unique, 0x100001c1, 8) (unique, 0x10000149, 8), (const, 0x8, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x6adf70 | 91 |
| expr_183 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001c1, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x6adf74 | 92 |
| expr_185 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_186 | StmtNode | branch | 0x6adf78 | 93 |
| expr_187 | ExprNode | None (ram, 0x6adf8c, 1), (register, 0x108, 1) | — | — |
| stmt_188 | StmtNode | return | 0x6adf88 | 94 |
| expr_189 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x6adf88 | 95 |
| expr_191 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x6adf88 | 96 |
| expr_193 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_194 | StmtNode | return | 0x6adf88 | 97 |
| expr_195 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6adea8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x6adea8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 2 | 0x6adeac | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 3 | 0x6adeac | if ((unique, 0x31600, 1)) goto (ram, 0x6adf7c, 1) |  | (ram, 0x6adf7c, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x6adeb0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x6adeb0 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 6 | 0x6adeb4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000081, 8) | exact |
| 7 | 0x6adeb4 | (unique, 0x10000081, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000081, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x6adeb8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x6adeb8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 10 | 0x6adebc | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 11 | 0x6adec0 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x47, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x47, 4) | inferred |
| 12 | 0x6adec4 | if ((register, 0x108, 1)) goto (ram, 0x6adf7c, 1) |  | (ram, 0x6adf7c, 1), (register, 0x108, 1) | inferred |
| 13 | 0x6adec8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x6adec8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 15 | 0x6adecc | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 16 | 0x6adecc | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 17 | 0x6aded0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000099, 8) | exact |
| 18 | 0x6aded0 | (unique, 0x10000099, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000099, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 19 | 0x6aded8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 20 | 0x6aded8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8) | inferred |
| 21 | 0x6adedc | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x40a0, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x40a0, 8) | inferred |
| 22 | 0x6adee0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31600, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 23 | 0x6adee0 | if ((unique, 0x31600, 1)) goto (ram, 0x6adf7c, 1) |  | (ram, 0x6adf7c, 1), (unique, 0x31600, 1) | inferred |
| 24 | 0x6adee4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000a1, 8) | exact |
| 25 | 0x6adee4 | (unique, 0x100000a1, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100000a1, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 26 | 0x6adeec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 27 | 0x6adeec | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8) | inferred |
| 28 | 0x6adef0 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x40a0, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x40a0, 8) | inferred |
| 29 | 0x6adef0 | (register, 0x4000, 8) = int_zext((register, 0x4000, 4)) | (register, 0x4000, 8) | (register, 0x4000, 4) | inferred |
| 30 | 0x6adef4 | (unique, 0x10000209, 8) = (register, 0x4000, 8) + (const, 0x5a, 8) | (unique, 0x10000209, 8) | (register, 0x4000, 8), (const, 0x5a, 8) | exact |
| 31 | 0x6adef4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 32 | 0x6adef4 | (unique, 0xbc00, 8) = cast((unique, 0x10000209, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000209, 8) | inferred |
| 33 | 0x6adef8 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0x7, 1) | inferred |
| 34 | 0x6adefc | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 35 | 0x6adf00 | if ((register, 0x108, 1)) goto (ram, 0x6adf7c, 1) |  | (ram, 0x6adf7c, 1), (register, 0x108, 1) | inferred |
| 36 | 0x6adf04 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000a9, 8) | exact |
| 37 | 0x6adf04 | (unique, 0x100000a9, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100000a9, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 38 | 0x6adf0c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 39 | 0x6adf0c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8) | inferred |
| 40 | 0x6adf10 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x40a0, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x40a0, 8) | inferred |
| 41 | 0x6adf10 | (unique, 0x10000211, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x10000211, 8) | (register, 0x4000, 4) | inferred |
| 42 | 0x6adf10 | (register, 0x4000, 8) = cast((unique, 0x10000211, 8)) | (register, 0x4000, 8) | (unique, 0x10000211, 8) | inferred |
| 43 | 0x6adf14 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 44 | 0x6adf14 | if ((unique, 0x31600, 1)) goto (ram, 0x6adf7c, 1) |  | (ram, 0x6adf7c, 1), (unique, 0x31600, 1) | inferred |
| 45 | 0x6adf18 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000b1, 8) | exact |
| 46 | 0x6adf18 | (unique, 0x100000b1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 47 | 0x6adf1c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 48 | 0x6adf1c | (unique, 0x100000d9, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0x100000d9, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 49 | 0x6adf1c | (unique, 0xc200, 8) = ptrsub((unique, 0x100000d9, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000d9, 8), (const, 0x8, 8) | inferred |
| 50 | 0x6adf20 | (register, 0x108, 1) = int_equal((register, 0x4048, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x4000, 8) | inferred |
| 51 | 0x6adf24 | if ((register, 0x108, 1)) goto (ram, 0x6adf8c, 1) |  | (ram, 0x6adf8c, 1), (register, 0x108, 1) | inferred |
| 52 | 0x6adf28 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 53 | 0x6adf28 | (unique, 0x100000e9, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0x100000e9, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 54 | 0x6adf28 | (unique, 0x10000161, 8) = ptrsub((unique, 0x100000e9, 8), (const, 0x8, 8)) | (unique, 0x10000161, 8) | (unique, 0x100000e9, 8), (const, 0x8, 8) | inferred |
| 55 | 0x6adf28 | (unique, 0xc200, 8) = ptradd((unique, 0x10000161, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000161, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 56 | 0x6adf2c | (register, 0x108, 1) = int_equal((register, 0x4048, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x4000, 8) | inferred |
| 57 | 0x6adf30 | if ((register, 0x108, 1)) goto (ram, 0x6adf8c, 1) |  | (ram, 0x6adf8c, 1), (register, 0x108, 1) | inferred |
| 58 | 0x6adf34 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 59 | 0x6adf34 | (unique, 0x100000f9, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0x100000f9, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 60 | 0x6adf34 | (unique, 0x10000171, 8) = ptrsub((unique, 0x100000f9, 8), (const, 0x8, 8)) | (unique, 0x10000171, 8) | (unique, 0x100000f9, 8), (const, 0x8, 8) | inferred |
| 61 | 0x6adf34 | (unique, 0xc200, 8) = ptradd((unique, 0x10000171, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000171, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 62 | 0x6adf38 | (register, 0x108, 1) = int_equal((register, 0x4048, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x4000, 8) | inferred |
| 63 | 0x6adf3c | if ((register, 0x108, 1)) goto (ram, 0x6adf8c, 1) |  | (ram, 0x6adf8c, 1), (register, 0x108, 1) | inferred |
| 64 | 0x6adf40 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 65 | 0x6adf40 | (unique, 0x10000109, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0x10000109, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 66 | 0x6adf40 | (unique, 0x10000181, 8) = ptrsub((unique, 0x10000109, 8), (const, 0x8, 8)) | (unique, 0x10000181, 8) | (unique, 0x10000109, 8), (const, 0x8, 8) | inferred |
| 67 | 0x6adf40 | (unique, 0xc200, 8) = ptradd((unique, 0x10000181, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000181, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 68 | 0x6adf44 | (register, 0x108, 1) = int_equal((register, 0x4048, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x4000, 8) | inferred |
| 69 | 0x6adf48 | if ((register, 0x108, 1)) goto (ram, 0x6adf8c, 1) |  | (ram, 0x6adf8c, 1), (register, 0x108, 1) | inferred |
| 70 | 0x6adf4c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 71 | 0x6adf4c | (unique, 0x10000119, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0x10000119, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 72 | 0x6adf4c | (unique, 0x10000191, 8) = ptrsub((unique, 0x10000119, 8), (const, 0x8, 8)) | (unique, 0x10000191, 8) | (unique, 0x10000119, 8), (const, 0x8, 8) | inferred |
| 73 | 0x6adf4c | (unique, 0xc200, 8) = ptradd((unique, 0x10000191, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000191, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 74 | 0x6adf50 | (register, 0x108, 1) = int_equal((register, 0x4048, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x4000, 8) | inferred |
| 75 | 0x6adf54 | if ((register, 0x108, 1)) goto (ram, 0x6adf8c, 1) |  | (ram, 0x6adf8c, 1), (register, 0x108, 1) | inferred |
| 76 | 0x6adf58 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 77 | 0x6adf58 | (unique, 0x10000129, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0x10000129, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 78 | 0x6adf58 | (unique, 0x100001a1, 8) = ptrsub((unique, 0x10000129, 8), (const, 0x8, 8)) | (unique, 0x100001a1, 8) | (unique, 0x10000129, 8), (const, 0x8, 8) | inferred |
| 79 | 0x6adf58 | (unique, 0xc200, 8) = ptradd((unique, 0x100001a1, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001a1, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 80 | 0x6adf5c | (register, 0x108, 1) = int_equal((register, 0x4048, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x4000, 8) | inferred |
| 81 | 0x6adf60 | if ((register, 0x108, 1)) goto (ram, 0x6adf8c, 1) |  | (ram, 0x6adf8c, 1), (register, 0x108, 1) | inferred |
| 82 | 0x6adf64 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 83 | 0x6adf64 | (unique, 0x10000139, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0x10000139, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 84 | 0x6adf64 | (unique, 0x100001b1, 8) = ptrsub((unique, 0x10000139, 8), (const, 0x8, 8)) | (unique, 0x100001b1, 8) | (unique, 0x10000139, 8), (const, 0x8, 8) | inferred |
| 85 | 0x6adf64 | (unique, 0xc200, 8) = ptradd((unique, 0x100001b1, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001b1, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 86 | 0x6adf68 | (register, 0x108, 1) = int_equal((register, 0x4048, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x4000, 8) | inferred |
| 87 | 0x6adf6c | if ((register, 0x108, 1)) goto (ram, 0x6adf8c, 1) |  | (ram, 0x6adf8c, 1), (register, 0x108, 1) | inferred |
| 88 | 0x6adf70 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 89 | 0x6adf70 | (unique, 0x10000149, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0x10000149, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 90 | 0x6adf70 | (unique, 0x100001c1, 8) = ptrsub((unique, 0x10000149, 8), (const, 0x8, 8)) | (unique, 0x100001c1, 8) | (unique, 0x10000149, 8), (const, 0x8, 8) | inferred |
| 91 | 0x6adf70 | (unique, 0xc200, 8) = ptradd((unique, 0x100001c1, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001c1, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 92 | 0x6adf74 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 93 | 0x6adf78 | if ((register, 0x108, 1)) goto (ram, 0x6adf8c, 1) |  | (ram, 0x6adf8c, 1), (register, 0x108, 1) | inferred |
| 94 | 0x6adf88 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 95 | 0x6adf88 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 96 | 0x6adf88 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 97 | 0x6adf88 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x6ade98\n0x6adeac"]
    BB1["Block 1\n0x6adeb0\n0x6adec4"]
    BB2["Block 2\n0x6adec8\n0x6adee0"]
    BB3["Block 3\n0x6adee4\n0x6adf00"]
    BB4["Block 4\n0x6adf04\n0x6adf14"]
    BB5["Block 5\n0x6adf18\n0x6adf24"]
    BB6["Block 6\n0x6adf28\n0x6adf30"]
    BB7["Block 7\n0x6adf34\n0x6adf3c"]
    BB8["Block 8\n0x6adf40\n0x6adf48"]
    BB9["Block 9\n0x6adf4c\n0x6adf54"]
    BB10["Block 10\n0x6adf58\n0x6adf60"]
    BB11["Block 11\n0x6adf64\n0x6adf6c"]
    BB12["Block 12\n0x6adf70\n0x6adf78"]
    BB13["Block 13\n0x6adf80\n0x6adf90"]
    BB14["Block 14\n0x6adf7c\n0x6adf88"]
    BB0 -->|"branch false"| BB14
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB14
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB14
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB14
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB14
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB13
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB13
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB13
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB13
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB13
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB13
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6ade98 | 0x6adeac | 0 | 2 |
| 1 | 0x6adeb0 | 0x6adec4 | 1 | 2 |
| 2 | 0x6adec8 | 0x6adee0 | 1 | 2 |
| 3 | 0x6adee4 | 0x6adf00 | 1 | 2 |
| 4 | 0x6adf04 | 0x6adf14 | 1 | 2 |
| 5 | 0x6adf18 | 0x6adf24 | 1 | 2 |
| 6 | 0x6adf28 | 0x6adf30 | 1 | 2 |
| 7 | 0x6adf34 | 0x6adf3c | 1 | 2 |
| 8 | 0x6adf40 | 0x6adf48 | 1 | 2 |
| 9 | 0x6adf4c | 0x6adf54 | 1 | 2 |
| 10 | 0x6adf58 | 0x6adf60 | 1 | 2 |
| 11 | 0x6adf64 | 0x6adf6c | 1 | 2 |
| 12 | 0x6adf70 | 0x6adf78 | 1 | 2 |
| 13 | 0x6adf80 | 0x6adf90 | 8 | 0 |
| 14 | 0x6adf7c | 0x6adf88 | 6 | 0 |

## Assembly CFG

**Basic Blocks:** 16 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x6ade98\n0x6adeaf"]
    BB1["Block 1\n0x6adeb0\n0x6adec7"]
    BB2["Block 2\n0x6adec8\n0x6adee3"]
    BB3["Block 3\n0x6adee4\n0x6adf03"]
    BB4["Block 4\n0x6adf04\n0x6adf17"]
    BB5["Block 5\n0x6adf18\n0x6adf27"]
    BB6["Block 6\n0x6adf28\n0x6adf33"]
    BB7["Block 7\n0x6adf34\n0x6adf3f"]
    BB8["Block 8\n0x6adf40\n0x6adf4b"]
    BB9["Block 9\n0x6adf4c\n0x6adf57"]
    BB10["Block 10\n0x6adf58\n0x6adf63"]
    BB11["Block 11\n0x6adf64\n0x6adf6f"]
    BB12["Block 12\n0x6adf70\n0x6adf7b"]
    BB13["Block 13\n0x6adf7c\n0x6adf7f"]
    BB14["Block 14\n0x6adf80\n0x6adf8b"]
    BB15["Block 15\n0x6adf8c\n0x6adf93"]
    BB0 -->|"CONDITIONAL JUMP"| BB13
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB13
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB13
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB13
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB13
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB15
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB15
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB15
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB15
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB15
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB15
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB15
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB15
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB15 -->|"UNCONDITIONAL JUMP"| BB14
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6ade98 | 0x6adeaf | 6 |
| 1 | 0x6adeb0 | 0x6adec7 | 6 |
| 2 | 0x6adec8 | 0x6adee3 | 7 |
| 3 | 0x6adee4 | 0x6adf03 | 8 |
| 4 | 0x6adf04 | 0x6adf17 | 5 |
| 5 | 0x6adf18 | 0x6adf27 | 4 |
| 6 | 0x6adf28 | 0x6adf33 | 3 |
| 7 | 0x6adf34 | 0x6adf3f | 3 |
| 8 | 0x6adf40 | 0x6adf4b | 3 |
| 9 | 0x6adf4c | 0x6adf57 | 3 |
| 10 | 0x6adf58 | 0x6adf63 | 3 |
| 11 | 0x6adf64 | 0x6adf6f | 3 |
| 12 | 0x6adf70 | 0x6adf7b | 3 |
| 13 | 0x6adf7c | 0x6adf7f | 1 |
| 14 | 0x6adf80 | 0x6adf8b | 3 |
| 15 | 0x6adf8c | 0x6adf93 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 5 | 13 |
| 0 | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPedGroupIntelligence * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsCurrentEventValid["IsCurrentEventValid"]
    Process_caller["Process"]
    Process_caller --> IsCurrentEventValid
    None_callee[""]
    IsCurrentEventValid --->|"indirect"| None_callee
    None_callee[""]
    IsCurrentEventValid --->|"indirect"| None_callee
    None_callee[""]
    IsCurrentEventValid --->|"indirect"| None_callee
    None_callee[""]
    IsCurrentEventValid --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Process` | `CPedGroupIntelligence` | `0x6ae61c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6adebc` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6adedc` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6adef0` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6adf10` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87d588` | — | — | INDIRECTION | No | Yes |
| `0x8e4bb0` | — | — | DATA | No | Yes |
| `0x6ae654` | CPedGroupIntelligence::Process | CPedGroupIntelligence | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CPedGroupIntelligence::IsCurrentEventValid | CPedGroupIntelligence | WRITE | Yes | Yes |

## Class Context: `CPedGroupIntelligence`

```mermaid
classDiagram
    class CPedGroupIntelligence {
        CPedGroup * m_pPedGroup
        CEventGroupEvent * m_pCurrentEvent
        CEventGroupEvent * m_pHighestPriorityEvent
        CPedTaskPair[8] m_pedTaskPairs
        CPedTaskPair[8] m_secondaryPedTaskPairs
        SetGroupDecisionMakerType()
        FlushTasks()
        SetDefaultTaskAllocatorType()
        ComputeDefaultTasks()
        Flush()
    }
    note "No inheritance relations found"
```

