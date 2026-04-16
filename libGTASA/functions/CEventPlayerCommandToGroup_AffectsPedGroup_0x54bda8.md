# Function: `AffectsPedGroup`

> **Qualified Name:** `CEventPlayerCommandToGroup::AffectsPedGroup`

| Property | Value |
| -------- | ----- |
| **Address** | `0x54bda8` |
| **Signature** | `bool AffectsPedGroup(CEventPlayerCommandToGroup * this, CPedGroup * pPedGroup)` |
| **Return Type** | `bool` |
| **Namespace** | `CEventPlayerCommandToGroup` |
| **Class** | `CEventPlayerCommandToGroup` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 73 |
| **Body Range** | `0x54bda8` .. `0x54becb` |

## Function Metadata

**Comment:**

Events.cpp:7347
DWARF DIE: 7c08bf
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool AffectsPedGroup(CEventPlayerCommandToGroup * this, CPedGroup * pPedGroup)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x54bda8
 * Qualified namespace: CEventPlayerCommandToGroup
 * Class / struct (namespace): CEventPlayerCommandToGroup
 * Signature: bool AffectsPedGroup(CEventPlayerCommandToGroup * this, CPedGroup * pPedGroup)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetLeader @ 0x31a9c0 | CPedGroupMembership
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: GetMember @ 0x328020 | CPedGroupMembership
 * TYPE: CEventPlayerCommandToGroup * | CEventPlayerCommandToGroup
 * TYPE: CPedGroupMembership * | CPedGroupMembership
 * TYPE: CPed * | CPed
 * TYPE: bool | bool
 * TYPE: CPedGroup * | CPedGroup
 */

/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CEventPlayerCommandToGroup": ignoring overlapping field "m_iType" */
/* Events.cpp:7347
   DWARF DIE: 7c08bf
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool AffectsPedGroup(CEventPlayerCommandToGroup * this, CPedGroup *
   pPedGroup) */

bool __thiscall
CEventPlayerCommandToGroup::AffectsPedGroup(CEventPlayerCommandToGroup *this,CPedGroup *pPedGroup)

{
  CPedGroupMembership *this_00;
  bool bVar1;
  CPed *this_01;
  CPed *pCVar2;
  
                    /* Unresolved local var: CPed * pLeader@[???] */
  this_00 = &pPedGroup->m_membership;
  this_01 = CPedGroupMembership::GetLeader(this_00);
  bVar1 = false;
  if (this_01 != (CPed *)0x0) {
    bVar1 = CPed::IsPlayer(this_01);
                    /* Begin: lexical_block_1
                       Unresolved local var: int i@[???]
                       Begin: lexical_block_1_0
                       Unresolved local var: CPed * pMember@[???] */
                    /* Begin: inline uint8 GetAreaCode(CEntity * this) */
                    /* Begin: inline uint8 GetAreaCode(CEntity * this) */
    if ((((((bVar1) &&
           ((pCVar2 = CPedGroupMembership::GetMember(this_00,0), pCVar2 == (CPed *)0x0 ||
            ((pCVar2->super_CPhysical).super_CEntity.m_areaCode ==
             (this_01->super_CPhysical).super_CEntity.m_areaCode)))) &&
          ((pCVar2 = CPedGroupMembership::GetMember(this_00,1), pCVar2 == (CPed *)0x0 ||
           ((pCVar2->super_CPhysical).super_CEntity.m_areaCode ==
            (this_01->super_CPhysical).super_CEntity.m_areaCode)))) &&
         ((((pCVar2 = CPedGroupMembership::GetMember(this_00,2), pCVar2 == (CPed *)0x0 ||
            ((pCVar2->super_CPhysical).super_CEntity.m_areaCode ==
             (this_01->super_CPhysical).super_CEntity.m_areaCode)) &&
           ((pCVar2 = CPedGroupMembership::GetMember(this_00,3), pCVar2 == (CPed *)0x0 ||
            ((pCVar2->super_CPhysical).super_CEntity.m_areaCode ==
             (this_01->super_CPhysical).super_CEntity.m_areaCode)))) &&
          ((pCVar2 = CPedGroupMembership::GetMember(this_00,4), pCVar2 == (CPed *)0x0 ||
           ((pCVar2->super_CPhysical).super_CEntity.m_areaCode ==
            (this_01->super_CPhysical).super_CEntity.m_areaCode)))))) &&
        ((pCVar2 = CPedGroupMembership::GetMember(this_00,5), pCVar2 == (CPed *)0x0 ||
         ((pCVar2->super_CPhysical).super_CEntity.m_areaCode ==
          (this_01->super_CPhysical).super_CEntity.m_areaCode)))) &&
       ((pCVar2 = CPedGroupMembership::GetMember(this_00,6), pCVar2 == (CPed *)0x0 ||
        ((pCVar2->super_CPhysical).super_CEntity.m_areaCode ==
         (this_01->super_CPhysical).super_CEntity.m_areaCode)))) {
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
  }
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x54bdb4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x54bdbc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a9c0, 8), (unique, 0x23700, 8)` | Direct function call |
| 2 | `0x54bdc4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x54bdc4` | **CBRANCH** | `` | `(ram, 0x54bec0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x54bdc4` | **COPY** | `(unique, 0x10000075, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 5 | `0x54bdcc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4000, 8)` | Direct function call |
| 6 | `0x54bdd0` | **CBRANCH** | `` | `(ram, 0x54bebc, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 7 | `0x54bddc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328020, 8), (unique, 0x23700, 8), (const, 0x0, 4)` | Direct function call |
| 8 | `0x54bde0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 9 | `0x54bde0` | **CBRANCH** | `` | `(ram, 0x54bdf4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x54bde4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 11 | `0x54bde4` | **PTRSUB** | `(unique, 0x10000085, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x54bde4` | **PTRSUB** | `(unique, 0x10000165, 8)` | `(unique, 0x10000085, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x54bde4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000165, 8), (const, 0x4b, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x54bde8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 15 | `0x54bde8` | **PTRSUB** | `(unique, 0x10000095, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x54bde8` | **PTRSUB** | `(unique, 0x10000175, 8)` | `(unique, 0x10000095, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x54bde8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000175, 8), (const, 0x4b, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x54bdec` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | Integer equality comparison (==) |
| 19 | `0x54bdf0` | **CBRANCH** | `` | `(ram, 0x54bebc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 20 | `0x54bdfc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328020, 8), (unique, 0x23700, 8), (const, 0x1, 4)` | Direct function call |
| 21 | `0x54be00` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 22 | `0x54be00` | **CBRANCH** | `` | `(ram, 0x54be14, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 23 | `0x54be04` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 24 | `0x54be04` | **PTRSUB** | `(unique, 0x100000a5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x54be04` | **PTRSUB** | `(unique, 0x10000185, 8)` | `(unique, 0x100000a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x54be04` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000185, 8), (const, 0x4b, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x54be08` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 28 | `0x54be08` | **PTRSUB** | `(unique, 0x100000b5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x54be08` | **PTRSUB** | `(unique, 0x10000195, 8)` | `(unique, 0x100000b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x54be08` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000195, 8), (const, 0x4b, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x54be0c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | Integer equality comparison (==) |
| 32 | `0x54be10` | **CBRANCH** | `` | `(ram, 0x54bebc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 33 | `0x54be1c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328020, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 34 | `0x54be20` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 35 | `0x54be20` | **CBRANCH** | `` | `(ram, 0x54be34, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 36 | `0x54be24` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 37 | `0x54be24` | **PTRSUB** | `(unique, 0x100000c5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x54be24` | **PTRSUB** | `(unique, 0x100001a5, 8)` | `(unique, 0x100000c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x54be24` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001a5, 8), (const, 0x4b, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x54be28` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 41 | `0x54be28` | **PTRSUB** | `(unique, 0x100000d5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x54be28` | **PTRSUB** | `(unique, 0x100001b5, 8)` | `(unique, 0x100000d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x54be28` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001b5, 8), (const, 0x4b, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x54be2c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | Integer equality comparison (==) |
| 45 | `0x54be30` | **CBRANCH** | `` | `(ram, 0x54bebc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 46 | `0x54be3c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328020, 8), (unique, 0x23700, 8), (const, 0x3, 4)` | Direct function call |
| 47 | `0x54be40` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 48 | `0x54be40` | **CBRANCH** | `` | `(ram, 0x54be54, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 49 | `0x54be44` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 50 | `0x54be44` | **PTRSUB** | `(unique, 0x100000e5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x54be44` | **PTRSUB** | `(unique, 0x100001c5, 8)` | `(unique, 0x100000e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x54be44` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001c5, 8), (const, 0x4b, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x54be48` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 54 | `0x54be48` | **PTRSUB** | `(unique, 0x100000f5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x54be48` | **PTRSUB** | `(unique, 0x100001d5, 8)` | `(unique, 0x100000f5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x54be48` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001d5, 8), (const, 0x4b, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x54be4c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | Integer equality comparison (==) |
| 58 | `0x54be50` | **CBRANCH** | `` | `(ram, 0x54bebc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 59 | `0x54be5c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328020, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 60 | `0x54be60` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 61 | `0x54be60` | **CBRANCH** | `` | `(ram, 0x54be74, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 62 | `0x54be64` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 63 | `0x54be64` | **PTRSUB** | `(unique, 0x10000105, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x54be64` | **PTRSUB** | `(unique, 0x100001e5, 8)` | `(unique, 0x10000105, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x54be64` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001e5, 8), (const, 0x4b, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x54be68` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 67 | `0x54be68` | **PTRSUB** | `(unique, 0x10000115, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x54be68` | **PTRSUB** | `(unique, 0x100001f5, 8)` | `(unique, 0x10000115, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x54be68` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001f5, 8), (const, 0x4b, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x54be6c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | Integer equality comparison (==) |
| 71 | `0x54be70` | **CBRANCH** | `` | `(ram, 0x54bebc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 72 | `0x54be7c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328020, 8), (unique, 0x23700, 8), (const, 0x5, 4)` | Direct function call |
| 73 | `0x54be80` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 74 | `0x54be80` | **CBRANCH** | `` | `(ram, 0x54be94, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 75 | `0x54be84` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 76 | `0x54be84` | **PTRSUB** | `(unique, 0x10000125, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x54be84` | **PTRSUB** | `(unique, 0x10000205, 8)` | `(unique, 0x10000125, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x54be84` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000205, 8), (const, 0x4b, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x54be88` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 80 | `0x54be88` | **PTRSUB** | `(unique, 0x10000135, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x54be88` | **PTRSUB** | `(unique, 0x10000215, 8)` | `(unique, 0x10000135, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x54be88` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000215, 8), (const, 0x4b, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x54be8c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | Integer equality comparison (==) |
| 84 | `0x54be90` | **CBRANCH** | `` | `(ram, 0x54bebc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 85 | `0x54be9c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328020, 8), (unique, 0x23700, 8), (const, 0x6, 4)` | Direct function call |
| 86 | `0x54bea0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 87 | `0x54bea0` | **CBRANCH** | `` | `(ram, 0x54beb4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 88 | `0x54bea4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 89 | `0x54bea4` | **PTRSUB** | `(unique, 0x10000145, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x54bea4` | **PTRSUB** | `(unique, 0x10000225, 8)` | `(unique, 0x10000145, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x54bea4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000225, 8), (const, 0x4b, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x54bea8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 93 | `0x54bea8` | **PTRSUB** | `(unique, 0x10000155, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x54bea8` | **PTRSUB** | `(unique, 0x10000235, 8)` | `(unique, 0x10000155, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x54bea8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000235, 8), (const, 0x4b, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x54beac` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | Integer equality comparison (==) |
| 97 | `0x54beb0` | **CBRANCH** | `` | `(ram, 0x54bebc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 98 | `0x54beb4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 99 | `0x54beb8` | **BRANCH** | `` | `(ram, 0x54bec0, 1)` | Unconditional jump to target address |
| 100 | `0x54bebc` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 101 | `0x54bec0` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(unique, 0x10000075, 1), (register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x54bec8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 103 | `0x54bec8` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| LOAD | Load value from memory address |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| this_00 | (unique, 0x23700, 8) | ? | — | 28 | 634 | 606 |
| this_01 | (register, 0x4000, 8) | ? | — | 28 | 661 | 633 |
| bVar1 | (unique, 0x10000075, 1) | ? | — | 630 | 633 | 3 |
| bVar1 | (register, 0x4000, 1) | ? | — | 447 | 633 | 186 |
| bVar1 | (register, 0x4000, 1) | ? | — | 631 | 633 | 2 |
| bVar1 | (register, 0x4000, 1) | ? | — | 632 | 633 | 1 |
| bVar1 | (register, 0x4000, 1) | ? | — | 34 | 39 | 5 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 44 | 635 | 591 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 67 | 639 | 572 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 90 | 643 | 553 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 115 | 647 | 532 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 138 | 651 | 513 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 161 | 655 | 494 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 186 | 659 | 473 |
| pPedGroup | (register, 0x4008, 8) | ? | — | 634 | 634 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventPlayerCommandToGroup * | 1 |
| pPedGroup | CPedGroup * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | 0x54bec0 | COPY@0x54bec8 |

### SSA Def-Use Graph

Nodes: 16 | Edges: 51

## Decompiler AST

Nodes: 228 | Edges: 227

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x54bda8 | — |
| block_1 | BlockNode | B1 | 0x54bdc8 | — |
| block_2 | BlockNode | B2 | 0x54bdd4 | — |
| block_3 | BlockNode | B3 | 0x54bde4 | — |
| block_4 | BlockNode | B4 | 0x54bdf4 | — |
| block_5 | BlockNode | B5 | 0x54be04 | — |
| block_6 | BlockNode | B6 | 0x54be14 | — |
| block_7 | BlockNode | B7 | 0x54be24 | — |
| block_8 | BlockNode | B8 | 0x54be34 | — |
| block_9 | BlockNode | B9 | 0x54be44 | — |
| block_10 | BlockNode | B10 | 0x54be54 | — |
| block_11 | BlockNode | B11 | 0x54be64 | — |
| block_12 | BlockNode | B12 | 0x54be74 | — |
| block_13 | BlockNode | B13 | 0x54be84 | — |
| block_14 | BlockNode | B14 | 0x54be94 | — |
| block_15 | BlockNode | B15 | 0x54bea4 | — |
| block_16 | BlockNode | B16 | 0x54bebc | — |
| block_17 | BlockNode | B17 | 0x54beb4 | — |
| block_18 | BlockNode | B18 | 0x54bec0 | — |
| stmt_0 | StmtNode | assignment | 0x54bdb4 | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_2 | StmtNode | call | 0x54bdbc | 1 |
| expr_3 | ExprNode | (register, 0x4000, 8) (ram, 0x31a9c0, 8), (unique, 0x23700, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x54bdc4 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x54bdc4 | 3 |
| expr_7 | ExprNode | None (ram, 0x54bec0, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x54bdc4 | 4 |
| expr_9 | ExprNode | (unique, 0x10000075, 1) (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | call | 0x54bdcc | 5 |
| expr_11 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4000, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x54bdd0 | 6 |
| expr_13 | ExprNode | None (ram, 0x54bebc, 1), (register, 0x4000, 1) | — | — |
| stmt_14 | StmtNode | call | 0x54bddc | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (ram, 0x328020, 8), (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x54bde0 | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x54bde0 | 9 |
| expr_19 | ExprNode | None (ram, 0x54bdf4, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | load | 0x54bde4 | 10 |
| expr_21 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x54bde4 | 11 |
| expr_23 | ExprNode | (unique, 0x10000085, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x54bde4 | 12 |
| expr_25 | ExprNode | (unique, 0x10000165, 8) (unique, 0x10000085, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x54bde4 | 13 |
| expr_27 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000165, 8), (const, 0x4b, 8) | — | — |
| stmt_28 | StmtNode | load | 0x54bde8 | 14 |
| expr_29 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x54bde8 | 15 |
| expr_31 | ExprNode | (unique, 0x10000095, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x54bde8 | 16 |
| expr_33 | ExprNode | (unique, 0x10000175, 8) (unique, 0x10000095, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x54bde8 | 17 |
| expr_35 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000175, 8), (const, 0x4b, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x54bdec | 18 |
| expr_37 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (unique, 0x4a100, 1) | — | — |
| stmt_38 | StmtNode | branch | 0x54bdf0 | 19 |
| expr_39 | ExprNode | None (ram, 0x54bebc, 1), (register, 0x108, 1) | — | — |
| stmt_40 | StmtNode | call | 0x54bdfc | 20 |
| expr_41 | ExprNode | (register, 0x4000, 8) (ram, 0x328020, 8), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x54be00 | 21 |
| expr_43 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x54be00 | 22 |
| expr_45 | ExprNode | None (ram, 0x54be14, 1), (unique, 0x31600, 1) | — | — |
| stmt_46 | StmtNode | load | 0x54be04 | 23 |
| expr_47 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x54be04 | 24 |
| expr_49 | ExprNode | (unique, 0x100000a5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x54be04 | 25 |
| expr_51 | ExprNode | (unique, 0x10000185, 8) (unique, 0x100000a5, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x54be04 | 26 |
| expr_53 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000185, 8), (const, 0x4b, 8) | — | — |
| stmt_54 | StmtNode | load | 0x54be08 | 27 |
| expr_55 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x54be08 | 28 |
| expr_57 | ExprNode | (unique, 0x100000b5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x54be08 | 29 |
| expr_59 | ExprNode | (unique, 0x10000195, 8) (unique, 0x100000b5, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x54be08 | 30 |
| expr_61 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000195, 8), (const, 0x4b, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x54be0c | 31 |
| expr_63 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (unique, 0x4a100, 1) | — | — |
| stmt_64 | StmtNode | branch | 0x54be10 | 32 |
| expr_65 | ExprNode | None (ram, 0x54bebc, 1), (register, 0x108, 1) | — | — |
| stmt_66 | StmtNode | call | 0x54be1c | 33 |
| expr_67 | ExprNode | (register, 0x4000, 8) (ram, 0x328020, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x54be20 | 34 |
| expr_69 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x54be20 | 35 |
| expr_71 | ExprNode | None (ram, 0x54be34, 1), (unique, 0x31600, 1) | — | — |
| stmt_72 | StmtNode | load | 0x54be24 | 36 |
| expr_73 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x54be24 | 37 |
| expr_75 | ExprNode | (unique, 0x100000c5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x54be24 | 38 |
| expr_77 | ExprNode | (unique, 0x100001a5, 8) (unique, 0x100000c5, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x54be24 | 39 |
| expr_79 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001a5, 8), (const, 0x4b, 8) | — | — |
| stmt_80 | StmtNode | load | 0x54be28 | 40 |
| expr_81 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x54be28 | 41 |
| expr_83 | ExprNode | (unique, 0x100000d5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x54be28 | 42 |
| expr_85 | ExprNode | (unique, 0x100001b5, 8) (unique, 0x100000d5, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x54be28 | 43 |
| expr_87 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001b5, 8), (const, 0x4b, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x54be2c | 44 |
| expr_89 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (unique, 0x4a100, 1) | — | — |
| stmt_90 | StmtNode | branch | 0x54be30 | 45 |
| expr_91 | ExprNode | None (ram, 0x54bebc, 1), (register, 0x108, 1) | — | — |
| stmt_92 | StmtNode | call | 0x54be3c | 46 |
| expr_93 | ExprNode | (register, 0x4000, 8) (ram, 0x328020, 8), (unique, 0x23700, 8), (const, 0x3, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x54be40 | 47 |
| expr_95 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | branch | 0x54be40 | 48 |
| expr_97 | ExprNode | None (ram, 0x54be54, 1), (unique, 0x31600, 1) | — | — |
| stmt_98 | StmtNode | load | 0x54be44 | 49 |
| expr_99 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x54be44 | 50 |
| expr_101 | ExprNode | (unique, 0x100000e5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x54be44 | 51 |
| expr_103 | ExprNode | (unique, 0x100001c5, 8) (unique, 0x100000e5, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x54be44 | 52 |
| expr_105 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001c5, 8), (const, 0x4b, 8) | — | — |
| stmt_106 | StmtNode | load | 0x54be48 | 53 |
| expr_107 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x54be48 | 54 |
| expr_109 | ExprNode | (unique, 0x100000f5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x54be48 | 55 |
| expr_111 | ExprNode | (unique, 0x100001d5, 8) (unique, 0x100000f5, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x54be48 | 56 |
| expr_113 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001d5, 8), (const, 0x4b, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x54be4c | 57 |
| expr_115 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (unique, 0x4a100, 1) | — | — |
| stmt_116 | StmtNode | branch | 0x54be50 | 58 |
| expr_117 | ExprNode | None (ram, 0x54bebc, 1), (register, 0x108, 1) | — | — |
| stmt_118 | StmtNode | call | 0x54be5c | 59 |
| expr_119 | ExprNode | (register, 0x4000, 8) (ram, 0x328020, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x54be60 | 60 |
| expr_121 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | branch | 0x54be60 | 61 |
| expr_123 | ExprNode | None (ram, 0x54be74, 1), (unique, 0x31600, 1) | — | — |
| stmt_124 | StmtNode | load | 0x54be64 | 62 |
| expr_125 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x54be64 | 63 |
| expr_127 | ExprNode | (unique, 0x10000105, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x54be64 | 64 |
| expr_129 | ExprNode | (unique, 0x100001e5, 8) (unique, 0x10000105, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x54be64 | 65 |
| expr_131 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001e5, 8), (const, 0x4b, 8) | — | — |
| stmt_132 | StmtNode | load | 0x54be68 | 66 |
| expr_133 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x54be68 | 67 |
| expr_135 | ExprNode | (unique, 0x10000115, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x54be68 | 68 |
| expr_137 | ExprNode | (unique, 0x100001f5, 8) (unique, 0x10000115, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x54be68 | 69 |
| expr_139 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001f5, 8), (const, 0x4b, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x54be6c | 70 |
| expr_141 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (unique, 0x4a100, 1) | — | — |
| stmt_142 | StmtNode | branch | 0x54be70 | 71 |
| expr_143 | ExprNode | None (ram, 0x54bebc, 1), (register, 0x108, 1) | — | — |
| stmt_144 | StmtNode | call | 0x54be7c | 72 |
| expr_145 | ExprNode | (register, 0x4000, 8) (ram, 0x328020, 8), (unique, 0x23700, 8), (const, 0x5, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x54be80 | 73 |
| expr_147 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | branch | 0x54be80 | 74 |
| expr_149 | ExprNode | None (ram, 0x54be94, 1), (unique, 0x31600, 1) | — | — |
| stmt_150 | StmtNode | load | 0x54be84 | 75 |
| expr_151 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x54be84 | 76 |
| expr_153 | ExprNode | (unique, 0x10000125, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x54be84 | 77 |
| expr_155 | ExprNode | (unique, 0x10000205, 8) (unique, 0x10000125, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x54be84 | 78 |
| expr_157 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000205, 8), (const, 0x4b, 8) | — | — |
| stmt_158 | StmtNode | load | 0x54be88 | 79 |
| expr_159 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x54be88 | 80 |
| expr_161 | ExprNode | (unique, 0x10000135, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x54be88 | 81 |
| expr_163 | ExprNode | (unique, 0x10000215, 8) (unique, 0x10000135, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x54be88 | 82 |
| expr_165 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000215, 8), (const, 0x4b, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x54be8c | 83 |
| expr_167 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (unique, 0x4a100, 1) | — | — |
| stmt_168 | StmtNode | branch | 0x54be90 | 84 |
| expr_169 | ExprNode | None (ram, 0x54bebc, 1), (register, 0x108, 1) | — | — |
| stmt_170 | StmtNode | call | 0x54be9c | 85 |
| expr_171 | ExprNode | (register, 0x4000, 8) (ram, 0x328020, 8), (unique, 0x23700, 8), (const, 0x6, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x54bea0 | 86 |
| expr_173 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | branch | 0x54bea0 | 87 |
| expr_175 | ExprNode | None (ram, 0x54beb4, 1), (unique, 0x31600, 1) | — | — |
| stmt_176 | StmtNode | load | 0x54bea4 | 88 |
| expr_177 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x54bea4 | 89 |
| expr_179 | ExprNode | (unique, 0x10000145, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x54bea4 | 90 |
| expr_181 | ExprNode | (unique, 0x10000225, 8) (unique, 0x10000145, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x54bea4 | 91 |
| expr_183 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000225, 8), (const, 0x4b, 8) | — | — |
| stmt_184 | StmtNode | load | 0x54bea8 | 92 |
| expr_185 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x54bea8 | 93 |
| expr_187 | ExprNode | (unique, 0x10000155, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x54bea8 | 94 |
| expr_189 | ExprNode | (unique, 0x10000235, 8) (unique, 0x10000155, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x54bea8 | 95 |
| expr_191 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000235, 8), (const, 0x4b, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x54beac | 96 |
| expr_193 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (unique, 0x4a100, 1) | — | — |
| stmt_194 | StmtNode | branch | 0x54beb0 | 97 |
| expr_195 | ExprNode | None (ram, 0x54bebc, 1), (register, 0x108, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x54beb4 | 98 |
| expr_197 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_198 | StmtNode | branch | 0x54beb8 | 99 |
| expr_199 | ExprNode | None (ram, 0x54bec0, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x54bebc | 100 |
| expr_201 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x54bec0 | 101 |
| expr_203 | ExprNode | (register, 0x4000, 1) (unique, 0x10000075, 1), (register, 0x4000, 1), (regist... | — | — |
| stmt_204 | StmtNode | return | 0x54bec8 | 102 |
| expr_205 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x54bec8 | 103 |
| expr_207 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x54bdb4 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 1 | 0x54bdbc | (register, 0x4000, 8) = (ram, 0x31a9c0, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x31a9c0, 8), (unique, 0x23700, 8) | inferred |
| 2 | 0x54bdc4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x54bdc4 | if ((unique, 0x31600, 1)) goto (ram, 0x54bec0, 1) |  | (ram, 0x54bec0, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x54bdc4 | (unique, 0x10000075, 1) = copy((const, 0x0, 1)) | (unique, 0x10000075, 1) | (const, 0x0, 1) | inferred |
| 5 | 0x54bdcc | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4000, 8) | inferred |
| 6 | 0x54bdd0 | if ((register, 0x4000, 1)) goto (ram, 0x54bebc, 1) |  | (ram, 0x54bebc, 1), (register, 0x4000, 1) | inferred |
| 7 | 0x54bddc | (register, 0x4000, 8) = (ram, 0x328020, 8)((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x328020, 8), (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 8 | 0x54bde0 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x54bde0 | if ((unique, 0x31600, 1)) goto (ram, 0x54bdf4, 1) |  | (ram, 0x54bdf4, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x54bde4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 11 | 0x54bde4 | (unique, 0x10000085, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000085, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x54bde4 | (unique, 0x10000165, 8) = ptrsub((unique, 0x10000085, 8), (const, 0x0, 8)) | (unique, 0x10000165, 8) | (unique, 0x10000085, 8), (const, 0x0, 8) | inferred |
| 13 | 0x54bde4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000165, 8), (const, 0x4b, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000165, 8), (const, 0x4b, 8) | inferred |
| 14 | 0x54bde8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 15 | 0x54bde8 | (unique, 0x10000095, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000095, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x54bde8 | (unique, 0x10000175, 8) = ptrsub((unique, 0x10000095, 8), (const, 0x0, 8)) | (unique, 0x10000175, 8) | (unique, 0x10000095, 8), (const, 0x0, 8) | inferred |
| 17 | 0x54bde8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000175, 8), (const, 0x4b, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000175, 8), (const, 0x4b, 8) | inferred |
| 18 | 0x54bdec | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 19 | 0x54bdf0 | if ((register, 0x108, 1)) goto (ram, 0x54bebc, 1) |  | (ram, 0x54bebc, 1), (register, 0x108, 1) | inferred |
| 20 | 0x54bdfc | (register, 0x4000, 8) = (ram, 0x328020, 8)((unique, 0x23700, 8), (const, 0x1, 4)) | (register, 0x4000, 8) | (ram, 0x328020, 8), (unique, 0x23700, 8), (const, 0x1, 4) | inferred |
| 21 | 0x54be00 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x54be00 | if ((unique, 0x31600, 1)) goto (ram, 0x54be14, 1) |  | (ram, 0x54be14, 1), (unique, 0x31600, 1) | inferred |
| 23 | 0x54be04 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 24 | 0x54be04 | (unique, 0x100000a5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 25 | 0x54be04 | (unique, 0x10000185, 8) = ptrsub((unique, 0x100000a5, 8), (const, 0x0, 8)) | (unique, 0x10000185, 8) | (unique, 0x100000a5, 8), (const, 0x0, 8) | inferred |
| 26 | 0x54be04 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000185, 8), (const, 0x4b, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000185, 8), (const, 0x4b, 8) | inferred |
| 27 | 0x54be08 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 28 | 0x54be08 | (unique, 0x100000b5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 29 | 0x54be08 | (unique, 0x10000195, 8) = ptrsub((unique, 0x100000b5, 8), (const, 0x0, 8)) | (unique, 0x10000195, 8) | (unique, 0x100000b5, 8), (const, 0x0, 8) | inferred |
| 30 | 0x54be08 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000195, 8), (const, 0x4b, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000195, 8), (const, 0x4b, 8) | inferred |
| 31 | 0x54be0c | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 32 | 0x54be10 | if ((register, 0x108, 1)) goto (ram, 0x54bebc, 1) |  | (ram, 0x54bebc, 1), (register, 0x108, 1) | inferred |
| 33 | 0x54be1c | (register, 0x4000, 8) = (ram, 0x328020, 8)((unique, 0x23700, 8), (const, 0x2, 4)) | (register, 0x4000, 8) | (ram, 0x328020, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 34 | 0x54be20 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 35 | 0x54be20 | if ((unique, 0x31600, 1)) goto (ram, 0x54be34, 1) |  | (ram, 0x54be34, 1), (unique, 0x31600, 1) | inferred |
| 36 | 0x54be24 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 37 | 0x54be24 | (unique, 0x100000c5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 38 | 0x54be24 | (unique, 0x100001a5, 8) = ptrsub((unique, 0x100000c5, 8), (const, 0x0, 8)) | (unique, 0x100001a5, 8) | (unique, 0x100000c5, 8), (const, 0x0, 8) | inferred |
| 39 | 0x54be24 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001a5, 8), (const, 0x4b, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001a5, 8), (const, 0x4b, 8) | inferred |
| 40 | 0x54be28 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 41 | 0x54be28 | (unique, 0x100000d5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 42 | 0x54be28 | (unique, 0x100001b5, 8) = ptrsub((unique, 0x100000d5, 8), (const, 0x0, 8)) | (unique, 0x100001b5, 8) | (unique, 0x100000d5, 8), (const, 0x0, 8) | inferred |
| 43 | 0x54be28 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001b5, 8), (const, 0x4b, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001b5, 8), (const, 0x4b, 8) | inferred |
| 44 | 0x54be2c | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 45 | 0x54be30 | if ((register, 0x108, 1)) goto (ram, 0x54bebc, 1) |  | (ram, 0x54bebc, 1), (register, 0x108, 1) | inferred |
| 46 | 0x54be3c | (register, 0x4000, 8) = (ram, 0x328020, 8)((unique, 0x23700, 8), (const, 0x3, 4)) | (register, 0x4000, 8) | (ram, 0x328020, 8), (unique, 0x23700, 8), (const, 0x3, 4) | inferred |
| 47 | 0x54be40 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 48 | 0x54be40 | if ((unique, 0x31600, 1)) goto (ram, 0x54be54, 1) |  | (ram, 0x54be54, 1), (unique, 0x31600, 1) | inferred |
| 49 | 0x54be44 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 50 | 0x54be44 | (unique, 0x100000e5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 51 | 0x54be44 | (unique, 0x100001c5, 8) = ptrsub((unique, 0x100000e5, 8), (const, 0x0, 8)) | (unique, 0x100001c5, 8) | (unique, 0x100000e5, 8), (const, 0x0, 8) | inferred |
| 52 | 0x54be44 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001c5, 8), (const, 0x4b, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001c5, 8), (const, 0x4b, 8) | inferred |
| 53 | 0x54be48 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 54 | 0x54be48 | (unique, 0x100000f5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 55 | 0x54be48 | (unique, 0x100001d5, 8) = ptrsub((unique, 0x100000f5, 8), (const, 0x0, 8)) | (unique, 0x100001d5, 8) | (unique, 0x100000f5, 8), (const, 0x0, 8) | inferred |
| 56 | 0x54be48 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001d5, 8), (const, 0x4b, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001d5, 8), (const, 0x4b, 8) | inferred |
| 57 | 0x54be4c | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 58 | 0x54be50 | if ((register, 0x108, 1)) goto (ram, 0x54bebc, 1) |  | (ram, 0x54bebc, 1), (register, 0x108, 1) | inferred |
| 59 | 0x54be5c | (register, 0x4000, 8) = (ram, 0x328020, 8)((unique, 0x23700, 8), (const, 0x4, 4)) | (register, 0x4000, 8) | (ram, 0x328020, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 60 | 0x54be60 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 61 | 0x54be60 | if ((unique, 0x31600, 1)) goto (ram, 0x54be74, 1) |  | (ram, 0x54be74, 1), (unique, 0x31600, 1) | inferred |
| 62 | 0x54be64 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 63 | 0x54be64 | (unique, 0x10000105, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000105, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 64 | 0x54be64 | (unique, 0x100001e5, 8) = ptrsub((unique, 0x10000105, 8), (const, 0x0, 8)) | (unique, 0x100001e5, 8) | (unique, 0x10000105, 8), (const, 0x0, 8) | inferred |
| 65 | 0x54be64 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001e5, 8), (const, 0x4b, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001e5, 8), (const, 0x4b, 8) | inferred |
| 66 | 0x54be68 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 67 | 0x54be68 | (unique, 0x10000115, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000115, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 68 | 0x54be68 | (unique, 0x100001f5, 8) = ptrsub((unique, 0x10000115, 8), (const, 0x0, 8)) | (unique, 0x100001f5, 8) | (unique, 0x10000115, 8), (const, 0x0, 8) | inferred |
| 69 | 0x54be68 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001f5, 8), (const, 0x4b, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001f5, 8), (const, 0x4b, 8) | inferred |
| 70 | 0x54be6c | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 71 | 0x54be70 | if ((register, 0x108, 1)) goto (ram, 0x54bebc, 1) |  | (ram, 0x54bebc, 1), (register, 0x108, 1) | inferred |
| 72 | 0x54be7c | (register, 0x4000, 8) = (ram, 0x328020, 8)((unique, 0x23700, 8), (const, 0x5, 4)) | (register, 0x4000, 8) | (ram, 0x328020, 8), (unique, 0x23700, 8), (const, 0x5, 4) | inferred |
| 73 | 0x54be80 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 74 | 0x54be80 | if ((unique, 0x31600, 1)) goto (ram, 0x54be94, 1) |  | (ram, 0x54be94, 1), (unique, 0x31600, 1) | inferred |
| 75 | 0x54be84 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 76 | 0x54be84 | (unique, 0x10000125, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000125, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 77 | 0x54be84 | (unique, 0x10000205, 8) = ptrsub((unique, 0x10000125, 8), (const, 0x0, 8)) | (unique, 0x10000205, 8) | (unique, 0x10000125, 8), (const, 0x0, 8) | inferred |
| 78 | 0x54be84 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000205, 8), (const, 0x4b, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000205, 8), (const, 0x4b, 8) | inferred |
| 79 | 0x54be88 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 80 | 0x54be88 | (unique, 0x10000135, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000135, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 81 | 0x54be88 | (unique, 0x10000215, 8) = ptrsub((unique, 0x10000135, 8), (const, 0x0, 8)) | (unique, 0x10000215, 8) | (unique, 0x10000135, 8), (const, 0x0, 8) | inferred |
| 82 | 0x54be88 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000215, 8), (const, 0x4b, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000215, 8), (const, 0x4b, 8) | inferred |
| 83 | 0x54be8c | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 84 | 0x54be90 | if ((register, 0x108, 1)) goto (ram, 0x54bebc, 1) |  | (ram, 0x54bebc, 1), (register, 0x108, 1) | inferred |
| 85 | 0x54be9c | (register, 0x4000, 8) = (ram, 0x328020, 8)((unique, 0x23700, 8), (const, 0x6, 4)) | (register, 0x4000, 8) | (ram, 0x328020, 8), (unique, 0x23700, 8), (const, 0x6, 4) | inferred |
| 86 | 0x54bea0 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 87 | 0x54bea0 | if ((unique, 0x31600, 1)) goto (ram, 0x54beb4, 1) |  | (ram, 0x54beb4, 1), (unique, 0x31600, 1) | inferred |
| 88 | 0x54bea4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 89 | 0x54bea4 | (unique, 0x10000145, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000145, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 90 | 0x54bea4 | (unique, 0x10000225, 8) = ptrsub((unique, 0x10000145, 8), (const, 0x0, 8)) | (unique, 0x10000225, 8) | (unique, 0x10000145, 8), (const, 0x0, 8) | inferred |
| 91 | 0x54bea4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000225, 8), (const, 0x4b, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000225, 8), (const, 0x4b, 8) | inferred |
| 92 | 0x54bea8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 93 | 0x54bea8 | (unique, 0x10000155, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000155, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 94 | 0x54bea8 | (unique, 0x10000235, 8) = ptrsub((unique, 0x10000155, 8), (const, 0x0, 8)) | (unique, 0x10000235, 8) | (unique, 0x10000155, 8), (const, 0x0, 8) | inferred |
| 95 | 0x54bea8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000235, 8), (const, 0x4b, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000235, 8), (const, 0x4b, 8) | inferred |
| 96 | 0x54beac | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 97 | 0x54beb0 | if ((register, 0x108, 1)) goto (ram, 0x54bebc, 1) |  | (ram, 0x54bebc, 1), (register, 0x108, 1) | inferred |
| 98 | 0x54beb4 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 99 | 0x54beb8 | branch((ram, 0x54bec0, 1)) |  | (ram, 0x54bec0, 1) | inferred |
| 100 | 0x54bebc | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 101 | 0x54bec0 | (register, 0x4000, 1) = phi((unique, 0x10000075, 1), (register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (unique, 0x10000075, 1), (register, 0x4000, 1), (register, 0x4000, 1) | inferred |
| 102 | 0x54bec8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 103 | 0x54bec8 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 34

```mermaid
flowchart TD
    BB0["Block 0\n0x54bda8\n0x54bdc4"]
    BB1["Block 1\n0x54bdc8\n0x54bdd0"]
    BB2["Block 2\n0x54bdd4\n0x54bde0"]
    BB3["Block 3\n0x54bde4\n0x54bdf0"]
    BB4["Block 4\n0x54bdf4\n0x54be00"]
    BB5["Block 5\n0x54be04\n0x54be10"]
    BB6["Block 6\n0x54be14\n0x54be20"]
    BB7["Block 7\n0x54be24\n0x54be30"]
    BB8["Block 8\n0x54be34\n0x54be40"]
    BB9["Block 9\n0x54be44\n0x54be50"]
    BB10["Block 10\n0x54be54\n0x54be60"]
    BB11["Block 11\n0x54be64\n0x54be70"]
    BB12["Block 12\n0x54be74\n0x54be80"]
    BB13["Block 13\n0x54be84\n0x54be90"]
    BB14["Block 14\n0x54be94\n0x54bea0"]
    BB15["Block 15\n0x54bea4\n0x54beb0"]
    BB16["Block 16\n0x54bebc\n0x54bebc"]
    BB17["Block 17\n0x54beb4\n0x54beb8"]
    BB18["Block 18\n0x54bec0\n0x54bec8"]
    BB0 -->|"branch false"| BB18
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB16
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB16
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB16
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB16
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"branch false"| BB16
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"branch false"| BB16
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB17
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x54bda8 | 0x54bdc4 | 0 | 2 |
| 1 | 0x54bdc8 | 0x54bdd0 | 1 | 2 |
| 2 | 0x54bdd4 | 0x54bde0 | 1 | 2 |
| 3 | 0x54bde4 | 0x54bdf0 | 1 | 2 |
| 4 | 0x54bdf4 | 0x54be00 | 2 | 2 |
| 5 | 0x54be04 | 0x54be10 | 1 | 2 |
| 6 | 0x54be14 | 0x54be20 | 2 | 2 |
| 7 | 0x54be24 | 0x54be30 | 1 | 2 |
| 8 | 0x54be34 | 0x54be40 | 2 | 2 |
| 9 | 0x54be44 | 0x54be50 | 1 | 2 |
| 10 | 0x54be54 | 0x54be60 | 2 | 2 |
| 11 | 0x54be64 | 0x54be70 | 1 | 2 |
| 12 | 0x54be74 | 0x54be80 | 2 | 2 |
| 13 | 0x54be84 | 0x54be90 | 1 | 2 |
| 14 | 0x54be94 | 0x54bea0 | 2 | 2 |
| 15 | 0x54bea4 | 0x54beb0 | 1 | 2 |
| 16 | 0x54bebc | 0x54bebc | 8 | 1 |
| 17 | 0x54beb4 | 0x54beb8 | 2 | 1 |
| 18 | 0x54bec0 | 0x54bec8 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 19 | **Edges:** 34

```mermaid
flowchart TD
    BB0["Block 0\n0x54bda8\n0x54bdc7"]
    BB1["Block 1\n0x54bdc8\n0x54bdd3"]
    BB2["Block 2\n0x54bdd4\n0x54bde3"]
    BB3["Block 3\n0x54bde4\n0x54bdf3"]
    BB4["Block 4\n0x54bdf4\n0x54be03"]
    BB5["Block 5\n0x54be04\n0x54be13"]
    BB6["Block 6\n0x54be14\n0x54be23"]
    BB7["Block 7\n0x54be24\n0x54be33"]
    BB8["Block 8\n0x54be34\n0x54be43"]
    BB9["Block 9\n0x54be44\n0x54be53"]
    BB10["Block 10\n0x54be54\n0x54be63"]
    BB11["Block 11\n0x54be64\n0x54be73"]
    BB12["Block 12\n0x54be74\n0x54be83"]
    BB13["Block 13\n0x54be84\n0x54be93"]
    BB14["Block 14\n0x54be94\n0x54bea3"]
    BB15["Block 15\n0x54bea4\n0x54beb3"]
    BB16["Block 16\n0x54beb4\n0x54bebb"]
    BB17["Block 17\n0x54bebc\n0x54bebf"]
    BB18["Block 18\n0x54bec0\n0x54becb"]
    BB0 -->|"CONDITIONAL JUMP"| BB18
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB17
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB17
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB17
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB17
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB17
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB17
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB17
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB18
    BB17 -->|"FALL THROUGH"| BB18
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x54bda8 | 0x54bdc7 | 8 |
| 1 | 0x54bdc8 | 0x54bdd3 | 3 |
| 2 | 0x54bdd4 | 0x54bde3 | 4 |
| 3 | 0x54bde4 | 0x54bdf3 | 4 |
| 4 | 0x54bdf4 | 0x54be03 | 4 |
| 5 | 0x54be04 | 0x54be13 | 4 |
| 6 | 0x54be14 | 0x54be23 | 4 |
| 7 | 0x54be24 | 0x54be33 | 4 |
| 8 | 0x54be34 | 0x54be43 | 4 |
| 9 | 0x54be44 | 0x54be53 | 4 |
| 10 | 0x54be54 | 0x54be63 | 4 |
| 11 | 0x54be64 | 0x54be73 | 4 |
| 12 | 0x54be74 | 0x54be83 | 4 |
| 13 | 0x54be84 | 0x54be93 | 4 |
| 14 | 0x54be94 | 0x54bea3 | 4 |
| 15 | 0x54bea4 | 0x54beb3 | 4 |
| 16 | 0x54beb4 | 0x54bebb | 2 |
| 17 | 0x54bebc | 0x54bebf | 1 |
| 18 | 0x54bec0 | 0x54becb | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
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
| 14 | 15 |
| 1 | 16 |
| 14 | 17 |
| 0 | 18 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventPlayerCommandToGroup * |
| parameter | pPedGroup | CPedGroup * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31a9c0, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x328020, 8) |
| call_arg | callee: (ram, 0x328020, 8) |
| call_arg | callee: (ram, 0x328020, 8) |
| call_arg | callee: (ram, 0x328020, 8) |
| call_arg | callee: (ram, 0x328020, 8) |
| call_arg | callee: (ram, 0x328020, 8) |
| call_arg | callee: (ram, 0x328020, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    AffectsPedGroup["AffectsPedGroup"]
    AffectsPedGroup_caller["AffectsPedGroup"]
    AffectsPedGroup_caller --> AffectsPedGroup
    GetLeader_callee["GetLeader"]
    AffectsPedGroup -->|"call"| GetLeader_callee
    IsPlayer_callee["IsPlayer"]
    AffectsPedGroup -->|"call"| IsPlayer_callee
    GetMember_callee["GetMember"]
    AffectsPedGroup -->|"call"| GetMember_callee
    GetMember_callee["GetMember"]
    AffectsPedGroup -->|"call"| GetMember_callee
    GetMember_callee["GetMember"]
    AffectsPedGroup -->|"call"| GetMember_callee
    GetMember_callee["GetMember"]
    AffectsPedGroup -->|"call"| GetMember_callee
    GetMember_callee["GetMember"]
    AffectsPedGroup -->|"call"| GetMember_callee
    GetMember_callee["GetMember"]
    AffectsPedGroup -->|"call"| GetMember_callee
    GetMember_callee["GetMember"]
    AffectsPedGroup -->|"call"| GetMember_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AffectsPedGroup` | `CEventPlayerCommandToGroupAttack` | `0x54bed4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetLeader` | `CPedGroupMembership` | `0x31a9c0` | `0x54bdbc` | No | Yes | GetLeader |
| `IsPlayer` | `CPed` | `0x328750` | `0x54bdcc` | No | Yes | IsPlayer |
| `GetMember` | `CPedGroupMembership` | `0x328020` | `0x54bddc` | No | Yes | GetMember |
| `GetMember` | `CPedGroupMembership` | `0x328020` | `0x54bdfc` | No | Yes | GetMember |
| `GetMember` | `CPedGroupMembership` | `0x328020` | `0x54be1c` | No | Yes | GetMember |
| `GetMember` | `CPedGroupMembership` | `0x328020` | `0x54be3c` | No | Yes | GetMember |
| `GetMember` | `CPedGroupMembership` | `0x328020` | `0x54be5c` | No | Yes | GetMember |
| `GetMember` | `CPedGroupMembership` | `0x328020` | `0x54be7c` | No | Yes | GetMember |
| `GetMember` | `CPedGroupMembership` | `0x328020` | `0x54be9c` | No | Yes | GetMember |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x874968` | — | — | INDIRECTION | No | Yes |
| `0x8c09d0` | — | — | DATA | No | Yes |
| `0x54bee4` | CEventPlayerCommandToGroupAttack::AffectsPedGroup | CEventPlayerCommandToGroupAttack | UNCONDITIONAL_CALL | Yes | Yes |
| `0x933348` | — | — | DATA | No | Yes |
| `0x92e888` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CEventPlayerCommandToGroup::AffectsPedGroup | CEventPlayerCommandToGroup | WRITE | Yes | Yes |

## Class Context: `CEventPlayerCommandToGroup`

```mermaid
classDiagram
    class CEventPlayerCommandToGroup {
        CEventEditableResponse super_CEventEditableResponse
        int m_iType
        CPed * m_pPed
        ~CEventPlayerCommandToGroup()
        CEventPlayerCommandToGroup()
        CEventPlayerCommandToGroup()
        virtual ~CEventPlayerCommandToGroup()
        virtual AffectsPedGroup()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92e840`
