# Function: `BuildListFromGroup_NoLeader`

> **Qualified Name:** `CPedList::BuildListFromGroup_NoLeader`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7672fc` |
| **Signature** | `void BuildListFromGroup_NoLeader(CPedList * this, CPedGroupMembership * pGroupMemberShip)` |
| **Return Type** | `void` |
| **Namespace** | `CPedList` |
| **Class** | `CPedList` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 112 |
| **Body Range** | `0x7672fc` .. `0x7674bb` |

## Function Metadata

**Comment:**

formation.cpp:33
DWARF DIE: 10951fb
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void BuildListFromGroup_NoLeader(CPedList * this, CPedGroupMembership * pGroupMemberShip)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7672fc
 * Qualified namespace: CPedList
 * Class / struct (namespace): CPedList
 * Signature: void BuildListFromGroup_NoLeader(CPedList * this, CPedGroupMembership * pGroupMemberShip)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetMember @ 0x328020 | CPedGroupMembership
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * TYPE: CPedList * | CPedList
 * TYPE: CPed * | CPed
 * TYPE: int | int
 * TYPE: CPedGroupMembership * | CPedGroupMembership
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* formation.cpp:33
   DWARF DIE: 10951fb
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void BuildListFromGroup_NoLeader(CPedList * this, CPedGroupMembership *
   pGroupMemberShip) */

void __thiscall
CPedList::BuildListFromGroup_NoLeader(CPedList *this,CPedGroupMembership *pGroupMemberShip)

{
  CPed *pCVar1;
  int iVar2;
  
                    /* Unresolved local var: Int32 i@[???] */
  this->m_nMembers = 0;
  pCVar1 = CPedGroupMembership::GetMember(pGroupMemberShip,0);
  if (pCVar1 != (CPed *)0x0) {
    pCVar1 = CPedGroupMembership::GetMember(pGroupMemberShip,0);
    this->m_aMembers[this->m_nMembers] = pCVar1;
    this->m_nMembers = this->m_nMembers + 1;
  }
  pCVar1 = CPedGroupMembership::GetMember(pGroupMemberShip,1);
  if (pCVar1 != (CPed *)0x0) {
    pCVar1 = CPedGroupMembership::GetMember(pGroupMemberShip,1);
    this->m_aMembers[this->m_nMembers] = pCVar1;
    this->m_nMembers = this->m_nMembers + 1;
  }
  pCVar1 = CPedGroupMembership::GetMember(pGroupMemberShip,2);
  if (pCVar1 != (CPed *)0x0) {
    pCVar1 = CPedGroupMembership::GetMember(pGroupMemberShip,2);
    this->m_aMembers[this->m_nMembers] = pCVar1;
    this->m_nMembers = this->m_nMembers + 1;
  }
  pCVar1 = CPedGroupMembership::GetMember(pGroupMemberShip,3);
  if (pCVar1 != (CPed *)0x0) {
    pCVar1 = CPedGroupMembership::GetMember(pGroupMemberShip,3);
    this->m_aMembers[this->m_nMembers] = pCVar1;
    this->m_nMembers = this->m_nMembers + 1;
  }
  pCVar1 = CPedGroupMembership::GetMember(pGroupMemberShip,4);
  if (pCVar1 != (CPed *)0x0) {
    pCVar1 = CPedGroupMembership::GetMember(pGroupMemberShip,4);
    this->m_aMembers[this->m_nMembers] = pCVar1;
    this->m_nMembers = this->m_nMembers + 1;
  }
  pCVar1 = CPedGroupMembership::GetMember(pGroupMemberShip,5);
  if (pCVar1 != (CPed *)0x0) {
    pCVar1 = CPedGroupMembership::GetMember(pGroupMemberShip,5);
    this->m_aMembers[this->m_nMembers] = pCVar1;
    this->m_nMembers = this->m_nMembers + 1;
  }
  pCVar1 = CPedGroupMembership::GetMember(pGroupMemberShip,6);
  if (pCVar1 == (CPed *)0x0) {
    iVar2 = this->m_nMembers;
  }
  else {
    pCVar1 = CPedGroupMembership::GetMember(pGroupMemberShip,6);
    this->m_aMembers[this->m_nMembers] = pCVar1;
    iVar2 = this->m_nMembers + 1;
    this->m_nMembers = iVar2;
  }
  if (iVar2 < 0x1e) {
    memset(this->m_aMembers + iVar2,0,(ulong)(0x1d - iVar2) * 8 + 8);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x767318` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000096, 8), (const, 0x0, 4)` | Store value to memory address |
| 1 | `0x767318` | **PTRSUB** | `(unique, 0x10000096, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x76731c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328020, 8), (register, 0x4008, 8), (const, 0x0, 4)` | Direct function call |
| 3 | `0x767320` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4 | `0x767320` | **CBRANCH** | `` | `(ram, 0x767348, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x76732c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328020, 8), (register, 0x4008, 8), (const, 0x0, 4)` | Direct function call |
| 6 | `0x767330` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000009e, 8)` | Load value from memory address |
| 7 | `0x767330` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 8 | `0x767330` | **PTRSUB** | `(unique, 0x1000009e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x767338` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 10 | `0x767338` | **PTRSUB** | `(unique, 0x100000b6, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x767338` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000b6, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x76733c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000c6, 8)` | Load value from memory address |
| 13 | `0x76733c` | **PTRSUB** | `(unique, 0x100000c6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x767340` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 15 | `0x767344` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ce, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 16 | `0x767344` | **PTRSUB** | `(unique, 0x100000ce, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x767350` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328020, 8), (register, 0x4008, 8), (const, 0x1, 4)` | Direct function call |
| 18 | `0x767354` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 19 | `0x767354` | **CBRANCH** | `` | `(ram, 0x76737c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 20 | `0x767360` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328020, 8), (register, 0x4008, 8), (const, 0x1, 4)` | Direct function call |
| 21 | `0x767364` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000d6, 8)` | Load value from memory address |
| 22 | `0x767364` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 23 | `0x767364` | **PTRSUB** | `(unique, 0x100000d6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x76736c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 25 | `0x76736c` | **PTRSUB** | `(unique, 0x100000ee, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x76736c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000ee, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x767370` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000fe, 8)` | Load value from memory address |
| 28 | `0x767370` | **PTRSUB** | `(unique, 0x100000fe, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x767374` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 30 | `0x767378` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000106, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 31 | `0x767378` | **PTRSUB** | `(unique, 0x10000106, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x767384` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328020, 8), (register, 0x4008, 8), (const, 0x2, 4)` | Direct function call |
| 33 | `0x767388` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 34 | `0x767388` | **CBRANCH** | `` | `(ram, 0x7673b0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 35 | `0x767394` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328020, 8), (register, 0x4008, 8), (const, 0x2, 4)` | Direct function call |
| 36 | `0x767398` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000010e, 8)` | Load value from memory address |
| 37 | `0x767398` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 38 | `0x767398` | **PTRSUB** | `(unique, 0x1000010e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x7673a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 40 | `0x7673a0` | **PTRSUB** | `(unique, 0x10000126, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x7673a0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000126, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x7673a4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000136, 8)` | Load value from memory address |
| 43 | `0x7673a4` | **PTRSUB** | `(unique, 0x10000136, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x7673a8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 45 | `0x7673ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000013e, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 46 | `0x7673ac` | **PTRSUB** | `(unique, 0x1000013e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x7673b8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328020, 8), (register, 0x4008, 8), (const, 0x3, 4)` | Direct function call |
| 48 | `0x7673bc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 49 | `0x7673bc` | **CBRANCH** | `` | `(ram, 0x7673e4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 50 | `0x7673c8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328020, 8), (register, 0x4008, 8), (const, 0x3, 4)` | Direct function call |
| 51 | `0x7673cc` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000146, 8)` | Load value from memory address |
| 52 | `0x7673cc` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 53 | `0x7673cc` | **PTRSUB** | `(unique, 0x10000146, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x7673d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 55 | `0x7673d4` | **PTRSUB** | `(unique, 0x1000015e, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x7673d4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000015e, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x7673d8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000016e, 8)` | Load value from memory address |
| 58 | `0x7673d8` | **PTRSUB** | `(unique, 0x1000016e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x7673dc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 60 | `0x7673e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000176, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 61 | `0x7673e0` | **PTRSUB** | `(unique, 0x10000176, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x7673ec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328020, 8), (register, 0x4008, 8), (const, 0x4, 4)` | Direct function call |
| 63 | `0x7673f0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 64 | `0x7673f0` | **CBRANCH** | `` | `(ram, 0x767418, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 65 | `0x7673fc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328020, 8), (register, 0x4008, 8), (const, 0x4, 4)` | Direct function call |
| 66 | `0x767400` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000017e, 8)` | Load value from memory address |
| 67 | `0x767400` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 68 | `0x767400` | **PTRSUB** | `(unique, 0x1000017e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x767408` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 70 | `0x767408` | **PTRSUB** | `(unique, 0x10000196, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x767408` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000196, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 72 | `0x76740c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100001a6, 8)` | Load value from memory address |
| 73 | `0x76740c` | **PTRSUB** | `(unique, 0x100001a6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x767410` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 75 | `0x767414` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001ae, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 76 | `0x767414` | **PTRSUB** | `(unique, 0x100001ae, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x767420` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328020, 8), (register, 0x4008, 8), (const, 0x5, 4)` | Direct function call |
| 78 | `0x767424` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 79 | `0x767424` | **CBRANCH** | `` | `(ram, 0x76744c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 80 | `0x767430` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328020, 8), (register, 0x4008, 8), (const, 0x5, 4)` | Direct function call |
| 81 | `0x767434` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0x100001b6, 8)` | Load value from memory address |
| 82 | `0x767434` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 83 | `0x767434` | **PTRSUB** | `(unique, 0x100001b6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x76743c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 85 | `0x76743c` | **PTRSUB** | `(unique, 0x100001ce, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x76743c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100001ce, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 87 | `0x767440` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100001de, 8)` | Load value from memory address |
| 88 | `0x767440` | **PTRSUB** | `(unique, 0x100001de, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x767444` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 90 | `0x767448` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001e6, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 91 | `0x767448` | **PTRSUB** | `(unique, 0x100001e6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x767454` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328020, 8), (register, 0x4008, 8), (const, 0x6, 4)` | Direct function call |
| 93 | `0x767458` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 94 | `0x767458` | **CBRANCH** | `` | `(ram, 0x767484, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 95 | `0x767464` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328020, 8), (register, 0x4008, 8), (const, 0x6, 4)` | Direct function call |
| 96 | `0x767468` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0x100001ee, 8)` | Load value from memory address |
| 97 | `0x767468` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 98 | `0x767468` | **PTRSUB** | `(unique, 0x100001ee, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x767470` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 100 | `0x767470` | **PTRSUB** | `(unique, 0x10000206, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x767470` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000206, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 102 | `0x767474` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000216, 8)` | Load value from memory address |
| 103 | `0x767474` | **PTRSUB** | `(unique, 0x10000216, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x767478` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 105 | `0x76747c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000021e, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 106 | `0x76747c` | **PTRSUB** | `(unique, 0x1000021e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x767480` | **BRANCH** | `` | `(ram, 0x767488, 1)` | Unconditional jump to target address |
| 108 | `0x767484` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000226, 8)` | Load value from memory address |
| 109 | `0x767484` | **PTRSUB** | `(unique, 0x10000226, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x767488` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x76748c` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(register, 0x4040, 4), (const, 0x1e, 4)` | Signed integer less-than (<) |
| 112 | `0x76748c` | **CBRANCH** | `` | `(ram, 0x7674b0, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 113 | `0x767494` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 114 | `0x767498` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x1d, 4), (register, 0x4040, 4)` | Integer subtraction |
| 115 | `0x767498` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x79a00, 4)` | Zero-extend integer to a larger bit-width |
| 116 | `0x76749c` | **INT_MULT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer multiplication |
| 117 | `0x7674a0` | **PTRSUB** | `(unique, 0x1000023e, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x7674a0` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000023e, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 119 | `0x7674a4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer addition |
| 120 | `0x7674ac` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (unique, 0...` | Direct function call |
| 121 | `0x7674b8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SLESS | Signed integer less-than (<) |
| INT_SUB | Integer subtraction |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 959 | 1012 | 53 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 28 | 29 | 1 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 35 | 48 | 13 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 64 | 65 | 1 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 70 | 83 | 13 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 99 | 100 | 1 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 105 | 118 | 13 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 136 | 137 | 1 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 144 | 157 | 13 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 173 | 174 | 1 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 179 | 192 | 13 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 208 | 209 | 1 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 214 | 227 | 13 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 245 | 246 | 1 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 253 | 266 | 13 |
| iVar2 | (unique, 0x22f00, 4) | ? | — | 273 | 855 | 582 |
| iVar2 | (unique, 0x48f00, 4) | ? | — | 340 | 855 | 515 |
| iVar2 | (register, 0x4040, 4) | ? | — | 290 | 855 | 565 |
| pGroupMemberShip | (register, 0x4008, 8) | ? | — | 28 | 253 | 225 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPedList * | 1 |
| pGroupMemberShip | CPedGroupMembership * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar2 | (register, 0x4040, 4) | 0x767488 | INT_SLESS@0x76748c, INT_SEXT@0x767494, INT_SUB@0x767498 |

### SSA Def-Use Graph

Nodes: 19 | Edges: 82

## Decompiler AST

Nodes: 263 | Edges: 262

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7672fc | — |
| block_1 | BlockNode | B1 | 0x767324 | — |
| block_2 | BlockNode | B2 | 0x767348 | — |
| block_3 | BlockNode | B3 | 0x767358 | — |
| block_4 | BlockNode | B4 | 0x76737c | — |
| block_5 | BlockNode | B5 | 0x76738c | — |
| block_6 | BlockNode | B6 | 0x7673b0 | — |
| block_7 | BlockNode | B7 | 0x7673c0 | — |
| block_8 | BlockNode | B8 | 0x7673e4 | — |
| block_9 | BlockNode | B9 | 0x7673f4 | — |
| block_10 | BlockNode | B10 | 0x767418 | — |
| block_11 | BlockNode | B11 | 0x767428 | — |
| block_12 | BlockNode | B12 | 0x76744c | — |
| block_13 | BlockNode | B13 | 0x767484 | — |
| block_14 | BlockNode | B14 | 0x76745c | — |
| block_15 | BlockNode | B15 | 0x767488 | — |
| block_16 | BlockNode | B16 | 0x767490 | — |
| block_17 | BlockNode | B17 | 0x7674b0 | — |
| stmt_0 | StmtNode | store | 0x767318 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000096, 8), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x767318 | 1 |
| expr_3 | ExprNode | (unique, 0x10000096, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | call | 0x76731c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (ram, 0x328020, 8), (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x767320 | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x767320 | 4 |
| expr_9 | ExprNode | None (ram, 0x767348, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | call | 0x76732c | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (ram, 0x328020, 8), (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | load | 0x767330 | 6 |
| expr_13 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0x1000009e, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x767330 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x767330 | 8 |
| expr_17 | ExprNode | (unique, 0x1000009e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | store | 0x767338 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x767338 | 10 |
| expr_21 | ExprNode | (unique, 0x100000b6, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x767338 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000b6, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_24 | StmtNode | load | 0x76733c | 12 |
| expr_25 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000c6, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x76733c | 13 |
| expr_27 | ExprNode | (unique, 0x100000c6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x767340 | 14 |
| expr_29 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_30 | StmtNode | store | 0x767344 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000ce, 8), (unique, 0x22f00, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x767344 | 16 |
| expr_33 | ExprNode | (unique, 0x100000ce, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | call | 0x767350 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (ram, 0x328020, 8), (register, 0x4008, 8), (const, 0x1, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x767354 | 18 |
| expr_37 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x767354 | 19 |
| expr_39 | ExprNode | None (ram, 0x76737c, 1), (unique, 0x31600, 1) | — | — |
| stmt_40 | StmtNode | call | 0x767360 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 8) (ram, 0x328020, 8), (register, 0x4008, 8), (const, 0x1, 4) | — | — |
| stmt_42 | StmtNode | load | 0x767364 | 21 |
| expr_43 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0x100000d6, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x767364 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x767364 | 23 |
| expr_47 | ExprNode | (unique, 0x100000d6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | store | 0x76736c | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x76736c | 25 |
| expr_51 | ExprNode | (unique, 0x100000ee, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x76736c | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000ee, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_54 | StmtNode | load | 0x767370 | 27 |
| expr_55 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000fe, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x767370 | 28 |
| expr_57 | ExprNode | (unique, 0x100000fe, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x767374 | 29 |
| expr_59 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_60 | StmtNode | store | 0x767378 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000106, 8), (unique, 0x22f00, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x767378 | 31 |
| expr_63 | ExprNode | (unique, 0x10000106, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | call | 0x767384 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 8) (ram, 0x328020, 8), (register, 0x4008, 8), (const, 0x2, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x767388 | 33 |
| expr_67 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x767388 | 34 |
| expr_69 | ExprNode | None (ram, 0x7673b0, 1), (unique, 0x31600, 1) | — | — |
| stmt_70 | StmtNode | call | 0x767394 | 35 |
| expr_71 | ExprNode | (register, 0x4000, 8) (ram, 0x328020, 8), (register, 0x4008, 8), (const, 0x2, 4) | — | — |
| stmt_72 | StmtNode | load | 0x767398 | 36 |
| expr_73 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0x1000010e, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x767398 | 37 |
| expr_75 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x767398 | 38 |
| expr_77 | ExprNode | (unique, 0x1000010e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | store | 0x7673a0 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7673a0 | 40 |
| expr_81 | ExprNode | (unique, 0x10000126, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7673a0 | 41 |
| expr_83 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000126, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_84 | StmtNode | load | 0x7673a4 | 42 |
| expr_85 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000136, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x7673a4 | 43 |
| expr_87 | ExprNode | (unique, 0x10000136, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x7673a8 | 44 |
| expr_89 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_90 | StmtNode | store | 0x7673ac | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000013e, 8), (unique, 0x22f00, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7673ac | 46 |
| expr_93 | ExprNode | (unique, 0x1000013e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | call | 0x7673b8 | 47 |
| expr_95 | ExprNode | (register, 0x4000, 8) (ram, 0x328020, 8), (register, 0x4008, 8), (const, 0x3, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7673bc | 48 |
| expr_97 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | branch | 0x7673bc | 49 |
| expr_99 | ExprNode | None (ram, 0x7673e4, 1), (unique, 0x31600, 1) | — | — |
| stmt_100 | StmtNode | call | 0x7673c8 | 50 |
| expr_101 | ExprNode | (register, 0x4000, 8) (ram, 0x328020, 8), (register, 0x4008, 8), (const, 0x3, 4) | — | — |
| stmt_102 | StmtNode | load | 0x7673cc | 51 |
| expr_103 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0x10000146, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x7673cc | 52 |
| expr_105 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7673cc | 53 |
| expr_107 | ExprNode | (unique, 0x10000146, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | store | 0x7673d4 | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x7673d4 | 55 |
| expr_111 | ExprNode | (unique, 0x1000015e, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x7673d4 | 56 |
| expr_113 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000015e, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_114 | StmtNode | load | 0x7673d8 | 57 |
| expr_115 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000016e, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x7673d8 | 58 |
| expr_117 | ExprNode | (unique, 0x1000016e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x7673dc | 59 |
| expr_119 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_120 | StmtNode | store | 0x7673e0 | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000176, 8), (unique, 0x22f00, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x7673e0 | 61 |
| expr_123 | ExprNode | (unique, 0x10000176, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | call | 0x7673ec | 62 |
| expr_125 | ExprNode | (register, 0x4000, 8) (ram, 0x328020, 8), (register, 0x4008, 8), (const, 0x4, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7673f0 | 63 |
| expr_127 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | branch | 0x7673f0 | 64 |
| expr_129 | ExprNode | None (ram, 0x767418, 1), (unique, 0x31600, 1) | — | — |
| stmt_130 | StmtNode | call | 0x7673fc | 65 |
| expr_131 | ExprNode | (register, 0x4000, 8) (ram, 0x328020, 8), (register, 0x4008, 8), (const, 0x4, 4) | — | — |
| stmt_132 | StmtNode | load | 0x767400 | 66 |
| expr_133 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0x1000017e, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x767400 | 67 |
| expr_135 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x767400 | 68 |
| expr_137 | ExprNode | (unique, 0x1000017e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | store | 0x767408 | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x767408 | 70 |
| expr_141 | ExprNode | (unique, 0x10000196, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x767408 | 71 |
| expr_143 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000196, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_144 | StmtNode | load | 0x76740c | 72 |
| expr_145 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100001a6, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x76740c | 73 |
| expr_147 | ExprNode | (unique, 0x100001a6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x767410 | 74 |
| expr_149 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_150 | StmtNode | store | 0x767414 | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001ae, 8), (unique, 0x22f00, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x767414 | 76 |
| expr_153 | ExprNode | (unique, 0x100001ae, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | call | 0x767420 | 77 |
| expr_155 | ExprNode | (register, 0x4000, 8) (ram, 0x328020, 8), (register, 0x4008, 8), (const, 0x5, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x767424 | 78 |
| expr_157 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | branch | 0x767424 | 79 |
| expr_159 | ExprNode | None (ram, 0x76744c, 1), (unique, 0x31600, 1) | — | — |
| stmt_160 | StmtNode | call | 0x767430 | 80 |
| expr_161 | ExprNode | (register, 0x4000, 8) (ram, 0x328020, 8), (register, 0x4008, 8), (const, 0x5, 4) | — | — |
| stmt_162 | StmtNode | load | 0x767434 | 81 |
| expr_163 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0x100001b6, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x767434 | 82 |
| expr_165 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x767434 | 83 |
| expr_167 | ExprNode | (unique, 0x100001b6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | store | 0x76743c | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x76743c | 85 |
| expr_171 | ExprNode | (unique, 0x100001ce, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x76743c | 86 |
| expr_173 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001ce, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_174 | StmtNode | load | 0x767440 | 87 |
| expr_175 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100001de, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x767440 | 88 |
| expr_177 | ExprNode | (unique, 0x100001de, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x767444 | 89 |
| expr_179 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_180 | StmtNode | store | 0x767448 | 90 |
| expr_181 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001e6, 8), (unique, 0x22f00, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x767448 | 91 |
| expr_183 | ExprNode | (unique, 0x100001e6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | call | 0x767454 | 92 |
| expr_185 | ExprNode | (register, 0x4000, 8) (ram, 0x328020, 8), (register, 0x4008, 8), (const, 0x6, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x767458 | 93 |
| expr_187 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | branch | 0x767458 | 94 |
| expr_189 | ExprNode | None (ram, 0x767484, 1), (unique, 0x31600, 1) | — | — |
| stmt_190 | StmtNode | call | 0x767464 | 95 |
| expr_191 | ExprNode | (register, 0x4000, 8) (ram, 0x328020, 8), (register, 0x4008, 8), (const, 0x6, 4) | — | — |
| stmt_192 | StmtNode | load | 0x767468 | 96 |
| expr_193 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0x100001ee, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x767468 | 97 |
| expr_195 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x767468 | 98 |
| expr_197 | ExprNode | (unique, 0x100001ee, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | store | 0x767470 | 99 |
| expr_199 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x767470 | 100 |
| expr_201 | ExprNode | (unique, 0x10000206, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x767470 | 101 |
| expr_203 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000206, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_204 | StmtNode | load | 0x767474 | 102 |
| expr_205 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000216, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x767474 | 103 |
| expr_207 | ExprNode | (unique, 0x10000216, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x767478 | 104 |
| expr_209 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_210 | StmtNode | store | 0x76747c | 105 |
| expr_211 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000021e, 8), (unique, 0x22f00, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x76747c | 106 |
| expr_213 | ExprNode | (unique, 0x1000021e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | branch | 0x767480 | 107 |
| expr_215 | ExprNode | None (ram, 0x767488, 1) | — | — |
| stmt_216 | StmtNode | load | 0x767484 | 108 |
| expr_217 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000226, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x767484 | 109 |
| expr_219 | ExprNode | (unique, 0x10000226, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x767488 | 110 |
| expr_221 | ExprNode | (register, 0x4040, 4) (unique, 0x22f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x76748c | 111 |
| expr_223 | ExprNode | (unique, 0x2200, 1) (register, 0x4040, 4), (const, 0x1e, 4) | — | — |
| stmt_224 | StmtNode | branch | 0x76748c | 112 |
| expr_225 | ExprNode | None (ram, 0x7674b0, 1), (unique, 0x2200, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x767494 | 113 |
| expr_227 | ExprNode | (unique, 0xb700, 8) (register, 0x4040, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x767498 | 114 |
| expr_229 | ExprNode | (unique, 0x79a00, 4) (const, 0x1d, 4), (register, 0x4040, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x767498 | 115 |
| expr_231 | ExprNode | (register, 0x4040, 8) (unique, 0x79a00, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x76749c | 116 |
| expr_233 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x7674a0 | 117 |
| expr_235 | ExprNode | (unique, 0x1000023e, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x7674a0 | 118 |
| expr_237 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000023e, 8), (unique, 0xb700, 8), (const, 0x... | — | — |
| stmt_238 | StmtNode | assignment | 0x7674a4 | 119 |
| expr_239 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_240 | StmtNode | call | 0x7674ac | 120 |
| expr_241 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (unique, 0x23... | — | — |
| stmt_242 | StmtNode | return | 0x7674b8 | 121 |
| expr_243 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x767318 | *((unique, 0x10000096, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000096, 8), (const, 0x0, 4) | exact |
| 1 | 0x767318 | (unique, 0x10000096, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000096, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x76731c | (register, 0x4000, 8) = (ram, 0x328020, 8)((register, 0x4008, 8), (const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x328020, 8), (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 3 | 0x767320 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x767320 | if ((unique, 0x31600, 1)) goto (ram, 0x767348, 1) |  | (ram, 0x767348, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x76732c | (register, 0x4000, 8) = (ram, 0x328020, 8)((register, 0x4008, 8), (const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x328020, 8), (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 6 | 0x767330 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0x1000009e, 8) | exact |
| 7 | 0x767330 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 8 | 0x767330 | (unique, 0x1000009e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000009e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x767338 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 10 | 0x767338 | (unique, 0x100000b6, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100000b6, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 11 | 0x767338 | (unique, 0xc200, 8) = ptradd((unique, 0x100000b6, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000b6, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 12 | 0x76733c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000c6, 8) | exact |
| 13 | 0x76733c | (unique, 0x100000c6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x767340 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 15 | 0x767344 | *((unique, 0x100000ce, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100000ce, 8), (unique, 0x22f00, 4) | exact |
| 16 | 0x767344 | (unique, 0x100000ce, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ce, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x767350 | (register, 0x4000, 8) = (ram, 0x328020, 8)((register, 0x4008, 8), (const, 0x1, 4)) | (register, 0x4000, 8) | (ram, 0x328020, 8), (register, 0x4008, 8), (const, 0x1, 4) | inferred |
| 18 | 0x767354 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x767354 | if ((unique, 0x31600, 1)) goto (ram, 0x76737c, 1) |  | (ram, 0x76737c, 1), (unique, 0x31600, 1) | inferred |
| 20 | 0x767360 | (register, 0x4000, 8) = (ram, 0x328020, 8)((register, 0x4008, 8), (const, 0x1, 4)) | (register, 0x4000, 8) | (ram, 0x328020, 8), (register, 0x4008, 8), (const, 0x1, 4) | inferred |
| 21 | 0x767364 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0x100000d6, 8) | exact |
| 22 | 0x767364 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 23 | 0x767364 | (unique, 0x100000d6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x76736c | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 25 | 0x76736c | (unique, 0x100000ee, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100000ee, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 26 | 0x76736c | (unique, 0xc200, 8) = ptradd((unique, 0x100000ee, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000ee, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 27 | 0x767370 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000fe, 8) | exact |
| 28 | 0x767370 | (unique, 0x100000fe, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000fe, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 29 | 0x767374 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 30 | 0x767378 | *((unique, 0x10000106, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000106, 8), (unique, 0x22f00, 4) | exact |
| 31 | 0x767378 | (unique, 0x10000106, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000106, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 32 | 0x767384 | (register, 0x4000, 8) = (ram, 0x328020, 8)((register, 0x4008, 8), (const, 0x2, 4)) | (register, 0x4000, 8) | (ram, 0x328020, 8), (register, 0x4008, 8), (const, 0x2, 4) | inferred |
| 33 | 0x767388 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 34 | 0x767388 | if ((unique, 0x31600, 1)) goto (ram, 0x7673b0, 1) |  | (ram, 0x7673b0, 1), (unique, 0x31600, 1) | inferred |
| 35 | 0x767394 | (register, 0x4000, 8) = (ram, 0x328020, 8)((register, 0x4008, 8), (const, 0x2, 4)) | (register, 0x4000, 8) | (ram, 0x328020, 8), (register, 0x4008, 8), (const, 0x2, 4) | inferred |
| 36 | 0x767398 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0x1000010e, 8) | exact |
| 37 | 0x767398 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 38 | 0x767398 | (unique, 0x1000010e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000010e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 39 | 0x7673a0 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 40 | 0x7673a0 | (unique, 0x10000126, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000126, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 41 | 0x7673a0 | (unique, 0xc200, 8) = ptradd((unique, 0x10000126, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000126, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 42 | 0x7673a4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000136, 8) | exact |
| 43 | 0x7673a4 | (unique, 0x10000136, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000136, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 44 | 0x7673a8 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 45 | 0x7673ac | *((unique, 0x1000013e, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000013e, 8), (unique, 0x22f00, 4) | exact |
| 46 | 0x7673ac | (unique, 0x1000013e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000013e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 47 | 0x7673b8 | (register, 0x4000, 8) = (ram, 0x328020, 8)((register, 0x4008, 8), (const, 0x3, 4)) | (register, 0x4000, 8) | (ram, 0x328020, 8), (register, 0x4008, 8), (const, 0x3, 4) | inferred |
| 48 | 0x7673bc | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 49 | 0x7673bc | if ((unique, 0x31600, 1)) goto (ram, 0x7673e4, 1) |  | (ram, 0x7673e4, 1), (unique, 0x31600, 1) | inferred |
| 50 | 0x7673c8 | (register, 0x4000, 8) = (ram, 0x328020, 8)((register, 0x4008, 8), (const, 0x3, 4)) | (register, 0x4000, 8) | (ram, 0x328020, 8), (register, 0x4008, 8), (const, 0x3, 4) | inferred |
| 51 | 0x7673cc | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0x10000146, 8) | exact |
| 52 | 0x7673cc | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 53 | 0x7673cc | (unique, 0x10000146, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000146, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 54 | 0x7673d4 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 55 | 0x7673d4 | (unique, 0x1000015e, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000015e, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 56 | 0x7673d4 | (unique, 0xc200, 8) = ptradd((unique, 0x1000015e, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000015e, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 57 | 0x7673d8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000016e, 8) | exact |
| 58 | 0x7673d8 | (unique, 0x1000016e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000016e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 59 | 0x7673dc | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 60 | 0x7673e0 | *((unique, 0x10000176, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000176, 8), (unique, 0x22f00, 4) | exact |
| 61 | 0x7673e0 | (unique, 0x10000176, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000176, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 62 | 0x7673ec | (register, 0x4000, 8) = (ram, 0x328020, 8)((register, 0x4008, 8), (const, 0x4, 4)) | (register, 0x4000, 8) | (ram, 0x328020, 8), (register, 0x4008, 8), (const, 0x4, 4) | inferred |
| 63 | 0x7673f0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 64 | 0x7673f0 | if ((unique, 0x31600, 1)) goto (ram, 0x767418, 1) |  | (ram, 0x767418, 1), (unique, 0x31600, 1) | inferred |
| 65 | 0x7673fc | (register, 0x4000, 8) = (ram, 0x328020, 8)((register, 0x4008, 8), (const, 0x4, 4)) | (register, 0x4000, 8) | (ram, 0x328020, 8), (register, 0x4008, 8), (const, 0x4, 4) | inferred |
| 66 | 0x767400 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0x1000017e, 8) | exact |
| 67 | 0x767400 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 68 | 0x767400 | (unique, 0x1000017e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000017e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 69 | 0x767408 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 70 | 0x767408 | (unique, 0x10000196, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000196, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 71 | 0x767408 | (unique, 0xc200, 8) = ptradd((unique, 0x10000196, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000196, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 72 | 0x76740c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100001a6, 8) | exact |
| 73 | 0x76740c | (unique, 0x100001a6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001a6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 74 | 0x767410 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 75 | 0x767414 | *((unique, 0x100001ae, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100001ae, 8), (unique, 0x22f00, 4) | exact |
| 76 | 0x767414 | (unique, 0x100001ae, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001ae, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 77 | 0x767420 | (register, 0x4000, 8) = (ram, 0x328020, 8)((register, 0x4008, 8), (const, 0x5, 4)) | (register, 0x4000, 8) | (ram, 0x328020, 8), (register, 0x4008, 8), (const, 0x5, 4) | inferred |
| 78 | 0x767424 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 79 | 0x767424 | if ((unique, 0x31600, 1)) goto (ram, 0x76744c, 1) |  | (ram, 0x76744c, 1), (unique, 0x31600, 1) | inferred |
| 80 | 0x767430 | (register, 0x4000, 8) = (ram, 0x328020, 8)((register, 0x4008, 8), (const, 0x5, 4)) | (register, 0x4000, 8) | (ram, 0x328020, 8), (register, 0x4008, 8), (const, 0x5, 4) | inferred |
| 81 | 0x767434 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0x100001b6, 8) | exact |
| 82 | 0x767434 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 83 | 0x767434 | (unique, 0x100001b6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001b6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 84 | 0x76743c | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 85 | 0x76743c | (unique, 0x100001ce, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100001ce, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 86 | 0x76743c | (unique, 0xc200, 8) = ptradd((unique, 0x100001ce, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001ce, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 87 | 0x767440 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100001de, 8) | exact |
| 88 | 0x767440 | (unique, 0x100001de, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001de, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 89 | 0x767444 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 90 | 0x767448 | *((unique, 0x100001e6, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100001e6, 8), (unique, 0x22f00, 4) | exact |
| 91 | 0x767448 | (unique, 0x100001e6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001e6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 92 | 0x767454 | (register, 0x4000, 8) = (ram, 0x328020, 8)((register, 0x4008, 8), (const, 0x6, 4)) | (register, 0x4000, 8) | (ram, 0x328020, 8), (register, 0x4008, 8), (const, 0x6, 4) | inferred |
| 93 | 0x767458 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 94 | 0x767458 | if ((unique, 0x31600, 1)) goto (ram, 0x767484, 1) |  | (ram, 0x767484, 1), (unique, 0x31600, 1) | inferred |
| 95 | 0x767464 | (register, 0x4000, 8) = (ram, 0x328020, 8)((register, 0x4008, 8), (const, 0x6, 4)) | (register, 0x4000, 8) | (ram, 0x328020, 8), (register, 0x4008, 8), (const, 0x6, 4) | inferred |
| 96 | 0x767468 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0x100001ee, 8) | exact |
| 97 | 0x767468 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 98 | 0x767468 | (unique, 0x100001ee, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001ee, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 99 | 0x767470 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 100 | 0x767470 | (unique, 0x10000206, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000206, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 101 | 0x767470 | (unique, 0xc200, 8) = ptradd((unique, 0x10000206, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000206, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 102 | 0x767474 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000216, 8) | exact |
| 103 | 0x767474 | (unique, 0x10000216, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000216, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 104 | 0x767478 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 105 | 0x76747c | *((unique, 0x1000021e, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000021e, 8), (unique, 0x22f00, 4) | exact |
| 106 | 0x76747c | (unique, 0x1000021e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000021e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 107 | 0x767480 | branch((ram, 0x767488, 1)) |  | (ram, 0x767488, 1) | inferred |
| 108 | 0x767484 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000226, 8) | exact |
| 109 | 0x767484 | (unique, 0x10000226, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000226, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 110 | 0x767488 | (register, 0x4040, 4) = phi((unique, 0x22f00, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (unique, 0x22f00, 4), (unique, 0x48f00, 4) | inferred |
| 111 | 0x76748c | (unique, 0x2200, 1) = int_sless((register, 0x4040, 4), (const, 0x1e, 4)) | (unique, 0x2200, 1) | (register, 0x4040, 4), (const, 0x1e, 4) | inferred |
| 112 | 0x76748c | if ((unique, 0x2200, 1)) goto (ram, 0x7674b0, 1) |  | (ram, 0x7674b0, 1), (unique, 0x2200, 1) | inferred |
| 113 | 0x767494 | (unique, 0xb700, 8) = int_sext((register, 0x4040, 4)) | (unique, 0xb700, 8) | (register, 0x4040, 4) | inferred |
| 114 | 0x767498 | (unique, 0x79a00, 4) = (const, 0x1d, 4) - (register, 0x4040, 4) | (unique, 0x79a00, 4) | (const, 0x1d, 4), (register, 0x4040, 4) | exact |
| 115 | 0x767498 | (register, 0x4040, 8) = int_zext((unique, 0x79a00, 4)) | (register, 0x4040, 8) | (unique, 0x79a00, 4) | inferred |
| 116 | 0x76749c | (register, 0x4040, 8) = int_mult((register, 0x4040, 8), (const, 0x8, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 117 | 0x7674a0 | (unique, 0x1000023e, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000023e, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 118 | 0x7674a0 | (unique, 0x23700, 8) = ptradd((unique, 0x1000023e, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000023e, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 119 | 0x7674a4 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x8, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | exact |
| 120 | 0x7674ac | (ram, 0x31fff0, 8)((unique, 0x23700, 8), (const, 0x0, 4), (unique, 0x23700, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (unique,... | inferred |
| 121 | 0x7674b8 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x7672fc\n0x767320"]
    BB1["Block 1\n0x767324\n0x767344"]
    BB2["Block 2\n0x767348\n0x767354"]
    BB3["Block 3\n0x767358\n0x767378"]
    BB4["Block 4\n0x76737c\n0x767388"]
    BB5["Block 5\n0x76738c\n0x7673ac"]
    BB6["Block 6\n0x7673b0\n0x7673bc"]
    BB7["Block 7\n0x7673c0\n0x7673e0"]
    BB8["Block 8\n0x7673e4\n0x7673f0"]
    BB9["Block 9\n0x7673f4\n0x767414"]
    BB10["Block 10\n0x767418\n0x767424"]
    BB11["Block 11\n0x767428\n0x767448"]
    BB12["Block 12\n0x76744c\n0x767458"]
    BB13["Block 13\n0x767484\n0x767484"]
    BB14["Block 14\n0x76745c\n0x767480"]
    BB15["Block 15\n0x767488\n0x76748c"]
    BB16["Block 16\n0x767490\n0x7674ac"]
    BB17["Block 17\n0x7674b0\n0x7674b8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7672fc | 0x767320 | 0 | 2 |
| 1 | 0x767324 | 0x767344 | 1 | 1 |
| 2 | 0x767348 | 0x767354 | 2 | 2 |
| 3 | 0x767358 | 0x767378 | 1 | 1 |
| 4 | 0x76737c | 0x767388 | 2 | 2 |
| 5 | 0x76738c | 0x7673ac | 1 | 1 |
| 6 | 0x7673b0 | 0x7673bc | 2 | 2 |
| 7 | 0x7673c0 | 0x7673e0 | 1 | 1 |
| 8 | 0x7673e4 | 0x7673f0 | 2 | 2 |
| 9 | 0x7673f4 | 0x767414 | 1 | 1 |
| 10 | 0x767418 | 0x767424 | 2 | 2 |
| 11 | 0x767428 | 0x767448 | 1 | 1 |
| 12 | 0x76744c | 0x767458 | 2 | 2 |
| 13 | 0x767484 | 0x767484 | 1 | 1 |
| 14 | 0x76745c | 0x767480 | 1 | 1 |
| 15 | 0x767488 | 0x76748c | 2 | 2 |
| 16 | 0x767490 | 0x7674ac | 1 | 1 |
| 17 | 0x7674b0 | 0x7674b8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 18 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x7672fc\n0x767323"]
    BB1["Block 1\n0x767324\n0x767347"]
    BB2["Block 2\n0x767348\n0x767357"]
    BB3["Block 3\n0x767358\n0x76737b"]
    BB4["Block 4\n0x76737c\n0x76738b"]
    BB5["Block 5\n0x76738c\n0x7673af"]
    BB6["Block 6\n0x7673b0\n0x7673bf"]
    BB7["Block 7\n0x7673c0\n0x7673e3"]
    BB8["Block 8\n0x7673e4\n0x7673f3"]
    BB9["Block 9\n0x7673f4\n0x767417"]
    BB10["Block 10\n0x767418\n0x767427"]
    BB11["Block 11\n0x767428\n0x76744b"]
    BB12["Block 12\n0x76744c\n0x76745b"]
    BB13["Block 13\n0x76745c\n0x767483"]
    BB14["Block 14\n0x767484\n0x767487"]
    BB15["Block 15\n0x767488\n0x76748f"]
    BB16["Block 16\n0x767490\n0x7674af"]
    BB17["Block 17\n0x7674b0\n0x7674bb"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB15
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7672fc | 0x767323 | 10 |
| 1 | 0x767324 | 0x767347 | 9 |
| 2 | 0x767348 | 0x767357 | 4 |
| 3 | 0x767358 | 0x76737b | 9 |
| 4 | 0x76737c | 0x76738b | 4 |
| 5 | 0x76738c | 0x7673af | 9 |
| 6 | 0x7673b0 | 0x7673bf | 4 |
| 7 | 0x7673c0 | 0x7673e3 | 9 |
| 8 | 0x7673e4 | 0x7673f3 | 4 |
| 9 | 0x7673f4 | 0x767417 | 9 |
| 10 | 0x767418 | 0x767427 | 4 |
| 11 | 0x767428 | 0x76744b | 9 |
| 12 | 0x76744c | 0x76745b | 4 |
| 13 | 0x76745c | 0x767483 | 10 |
| 14 | 0x767484 | 0x767487 | 1 |
| 15 | 0x767488 | 0x76748f | 2 |
| 16 | 0x767490 | 0x7674af | 8 |
| 17 | 0x7674b0 | 0x7674bb | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 12 | 14 |
| 12 | 15 |
| 15 | 16 |
| 15 | 17 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPedList * |
| parameter | pGroupMemberShip | CPedGroupMembership * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000096, 8) |
| call_arg | callee: (ram, 0x328020, 8) |
| call_arg | callee: (ram, 0x328020, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100000ce, 8) |
| call_arg | callee: (ram, 0x328020, 8) |
| call_arg | callee: (ram, 0x328020, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000106, 8) |
| call_arg | callee: (ram, 0x328020, 8) |
| call_arg | callee: (ram, 0x328020, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x1000013e, 8) |
| call_arg | callee: (ram, 0x328020, 8) |
| call_arg | callee: (ram, 0x328020, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000176, 8) |
| call_arg | callee: (ram, 0x328020, 8) |
| call_arg | callee: (ram, 0x328020, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100001ae, 8) |
| call_arg | callee: (ram, 0x328020, 8) |
| call_arg | callee: (ram, 0x328020, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100001e6, 8) |
| call_arg | callee: (ram, 0x328020, 8) |
| call_arg | callee: (ram, 0x328020, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x1000021e, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |

## Call Graph

```mermaid
flowchart LR
    BuildListFromGroup_NoLeader["BuildListFromGroup_NoLeader"]
    BuildListFromGroup_NoLeader_caller["BuildListFromGroup_NoLeader"]
    BuildListFromGroup_NoLeader_caller --> BuildListFromGroup_NoLeader
    GetMember_callee["GetMember"]
    BuildListFromGroup_NoLeader -->|"call"| GetMember_callee
    GetMember_callee["GetMember"]
    BuildListFromGroup_NoLeader -->|"call"| GetMember_callee
    GetMember_callee["GetMember"]
    BuildListFromGroup_NoLeader -->|"call"| GetMember_callee
    GetMember_callee["GetMember"]
    BuildListFromGroup_NoLeader -->|"call"| GetMember_callee
    GetMember_callee["GetMember"]
    BuildListFromGroup_NoLeader -->|"call"| GetMember_callee
    GetMember_callee["GetMember"]
    BuildListFromGroup_NoLeader -->|"call"| GetMember_callee
    GetMember_callee["GetMember"]
    BuildListFromGroup_NoLeader -->|"call"| GetMember_callee
    GetMember_callee["GetMember"]
    BuildListFromGroup_NoLeader -->|"call"| GetMember_callee
    GetMember_callee["GetMember"]
    BuildListFromGroup_NoLeader -->|"call"| GetMember_callee
    GetMember_callee["GetMember"]
    BuildListFromGroup_NoLeader -->|"call"| GetMember_callee
    GetMember_callee["GetMember"]
    BuildListFromGroup_NoLeader -->|"call"| GetMember_callee
    GetMember_callee["GetMember"]
    BuildListFromGroup_NoLeader -->|"call"| GetMember_callee
    GetMember_callee["GetMember"]
    BuildListFromGroup_NoLeader -->|"call"| GetMember_callee
    GetMember_callee["GetMember"]
    BuildListFromGroup_NoLeader -->|"call"| GetMember_callee
    memset_callee["memset"]
    BuildListFromGroup_NoLeader -->|"call"| memset_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `BuildListFromGroup_NoLeader` | `CPedList` | `0x32ab40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetMember` | `CPedGroupMembership` | `0x328020` | `0x76731c` | No | Yes | GetMember |
| `GetMember` | `CPedGroupMembership` | `0x328020` | `0x76732c` | No | Yes | GetMember |
| `GetMember` | `CPedGroupMembership` | `0x328020` | `0x767350` | No | Yes | GetMember |
| `GetMember` | `CPedGroupMembership` | `0x328020` | `0x767360` | No | Yes | GetMember |
| `GetMember` | `CPedGroupMembership` | `0x328020` | `0x767384` | No | Yes | GetMember |
| `GetMember` | `CPedGroupMembership` | `0x328020` | `0x767394` | No | Yes | GetMember |
| `GetMember` | `CPedGroupMembership` | `0x328020` | `0x7673b8` | No | Yes | GetMember |
| `GetMember` | `CPedGroupMembership` | `0x328020` | `0x7673c8` | No | Yes | GetMember |
| `GetMember` | `CPedGroupMembership` | `0x328020` | `0x7673ec` | No | Yes | GetMember |
| `GetMember` | `CPedGroupMembership` | `0x328020` | `0x7673fc` | No | Yes | GetMember |
| `GetMember` | `CPedGroupMembership` | `0x328020` | `0x767420` | No | Yes | GetMember |
| `GetMember` | `CPedGroupMembership` | `0x328020` | `0x767430` | No | Yes | GetMember |
| `GetMember` | `CPedGroupMembership` | `0x328020` | `0x767454` | No | Yes | GetMember |
| `GetMember` | `CPedGroupMembership` | `0x328020` | `0x767464` | No | Yes | GetMember |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x7674ac` | No | Yes | memset |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946650` | — | — | DATA | No | Yes |
| `0x32ab4c` | CPedList::BuildListFromGroup_NoLeader | CPedList | COMPUTED_CALL | Yes | Yes |
| `0x8844b8` | — | — | INDIRECTION | No | Yes |
| `0x9015d0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CPedList::BuildListFromGroup_NoLeader | CPedList | WRITE | Yes | Yes |

## Class Context: `CPedList`

```mermaid
classDiagram
    class CPedList {
        Int32 m_nMembers
        CPed *[30] m_aMembers
        RemovePedsThatDontListenToPlayer()
        RemovePedsAttackingPedType()
        Empty()
        BuildListFromGroup_NoLeader()
        BuildListOfPedsOfPedType()
    }
    note "No inheritance relations found"
```

