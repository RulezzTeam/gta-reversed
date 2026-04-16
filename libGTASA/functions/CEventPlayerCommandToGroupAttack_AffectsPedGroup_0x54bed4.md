# Function: `AffectsPedGroup`

> **Qualified Name:** `CEventPlayerCommandToGroupAttack::AffectsPedGroup`

| Property | Value |
| -------- | ----- |
| **Address** | `0x54bed4` |
| **Signature** | `bool AffectsPedGroup(CEventPlayerCommandToGroupAttack * this, CPedGroup * pPedGroup)` |
| **Return Type** | `bool` |
| **Namespace** | `CEventPlayerCommandToGroupAttack` |
| **Class** | `CEventPlayerCommandToGroupAttack` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 55 |
| **Body Range** | `0x54bed4` .. `0x54bfaf` |

## Function Metadata

**Comment:**

Events.cpp:7377
DWARF DIE: 7c0a9c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool AffectsPedGroup(CEventPlayerCommandToGroupAttack * this, CPedGroup * pPedGroup)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x54bed4
 * Qualified namespace: CEventPlayerCommandToGroupAttack
 * Class / struct (namespace): CEventPlayerCommandToGroupAttack
 * Signature: bool AffectsPedGroup(CEventPlayerCommandToGroupAttack * this, CPedGroup * pPedGroup)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AffectsPedGroup @ 0x54bda8 | CEventPlayerCommandToGroup
 * CALLEE: GetMember @ 0x328020 | CPedGroupMembership
 * TYPE: CPedGroup * | CPedGroup
 * TYPE: CPed * | CPed
 * TYPE: bool | bool
 * TYPE: CPedGroupMembership * | CPedGroupMembership
 * TYPE: CEventPlayerCommandToGroupAttack * | CEventPlayerCommandToGroupAttack
 */

/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CEventPlayerCommandToGroup": ignoring overlapping field "m_iType" */
/* Events.cpp:7377
   DWARF DIE: 7c0a9c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool AffectsPedGroup(CEventPlayerCommandToGroupAttack * this, CPedGroup
   * pPedGroup) */

bool __thiscall
CEventPlayerCommandToGroupAttack::AffectsPedGroup
          (CEventPlayerCommandToGroupAttack *this,CPedGroup *pPedGroup)

{
  CPedGroupMembership *this_00;
  bool bVar1;
  CPed *pCVar2;
  
                    /* Unresolved local var: int i@[???]
                       Unresolved local var: CPedGroupMembership * pMembership@[???]
                       Unresolved local var: bool b@[???] */
  bVar1 = CEventPlayerCommandToGroup::AffectsPedGroup
                    (&this->super_CEventPlayerCommandToGroup,pPedGroup);
  if (bVar1) {
    this_00 = &pPedGroup->m_membership;
                    /* Begin: lexical_block_1
                       Unresolved local var: CPed * pFollower@[???] */
    pCVar2 = CPedGroupMembership::GetMember(this_00,0);
    if ((((((pCVar2 != (CPed *)0x0) && (((byte)(pCVar2->m_nPedFlags).field_0x8 >> 5 & 1) == 0)) ||
          ((pCVar2 = CPedGroupMembership::GetMember(this_00,1), pCVar2 != (CPed *)0x0 &&
           (((byte)(pCVar2->m_nPedFlags).field_0x8 >> 5 & 1) == 0)))) ||
         ((pCVar2 = CPedGroupMembership::GetMember(this_00,2), pCVar2 != (CPed *)0x0 &&
          (((byte)(pCVar2->m_nPedFlags).field_0x8 >> 5 & 1) == 0)))) ||
        ((pCVar2 = CPedGroupMembership::GetMember(this_00,3), pCVar2 != (CPed *)0x0 &&
         (((byte)(pCVar2->m_nPedFlags).field_0x8 >> 5 & 1) == 0)))) ||
       ((((pCVar2 = CPedGroupMembership::GetMember(this_00,4), pCVar2 != (CPed *)0x0 &&
          (((byte)(pCVar2->m_nPedFlags).field_0x8 >> 5 & 1) == 0)) ||
         ((pCVar2 = CPedGroupMembership::GetMember(this_00,5), pCVar2 != (CPed *)0x0 &&
          (((byte)(pCVar2->m_nPedFlags).field_0x8 >> 5 & 1) == 0)))) ||
        ((pCVar2 = CPedGroupMembership::GetMember(this_00,6), pCVar2 != (CPed *)0x0 &&
         (((byte)(pCVar2->m_nPedFlags).field_0x8 >> 5 & 1) == 0)))))) {
      return true;
    }
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x54bee4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x54bda8, 8), (unique, 0x1000010f, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x54bee4` | **PTRSUB** | `(unique, 0x1000010f, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x54bee8` | **CBRANCH** | `` | `(ram, 0x54bfa0, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 3 | `0x54beec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x54bef8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328020, 8), (unique, 0x23700, 8), (const, 0x0, 4)` | Direct function call |
| 5 | `0x54befc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 6 | `0x54befc` | **CBRANCH** | `` | `(ram, 0x54bf08, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 7 | `0x54bf00` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 8 | `0x54bf00` | **PTRSUB** | `(unique, 0x10000067, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x54bf00` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000067, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x54bf04` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000049, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 11 | `0x54bf04` | **CBRANCH** | `` | `(ram, 0x54bf98, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 12 | `0x54bf04` | **INT_RIGHT** | `(unique, 0x10000048, 1)` | `(unique, 0x10000117, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 13 | `0x54bf04` | **INT_AND** | `(unique, 0x10000049, 1)` | `(unique, 0x10000048, 1), (const, 0x1, 1)` | Bitwise AND |
| 14 | `0x54bf04` | **CAST** | `(unique, 0x10000117, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 15 | `0x54bf10` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328020, 8), (unique, 0x23700, 8), (const, 0x1, 4)` | Direct function call |
| 16 | `0x54bf14` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 17 | `0x54bf14` | **CBRANCH** | `` | `(ram, 0x54bf20, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 18 | `0x54bf18` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 19 | `0x54bf18` | **PTRSUB** | `(unique, 0x10000077, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x54bf18` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000077, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x54bf1c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000004b, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 22 | `0x54bf1c` | **CBRANCH** | `` | `(ram, 0x54bf98, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 23 | `0x54bf1c` | **INT_RIGHT** | `(unique, 0x1000004a, 1)` | `(unique, 0x10000118, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 24 | `0x54bf1c` | **INT_AND** | `(unique, 0x1000004b, 1)` | `(unique, 0x1000004a, 1), (const, 0x1, 1)` | Bitwise AND |
| 25 | `0x54bf1c` | **CAST** | `(unique, 0x10000118, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 26 | `0x54bf28` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328020, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 27 | `0x54bf2c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 28 | `0x54bf2c` | **CBRANCH** | `` | `(ram, 0x54bf38, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 29 | `0x54bf30` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 30 | `0x54bf30` | **PTRSUB** | `(unique, 0x10000087, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x54bf30` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000087, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x54bf34` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000004d, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 33 | `0x54bf34` | **CBRANCH** | `` | `(ram, 0x54bf98, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 34 | `0x54bf34` | **INT_RIGHT** | `(unique, 0x1000004c, 1)` | `(unique, 0x10000119, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 35 | `0x54bf34` | **INT_AND** | `(unique, 0x1000004d, 1)` | `(unique, 0x1000004c, 1), (const, 0x1, 1)` | Bitwise AND |
| 36 | `0x54bf34` | **CAST** | `(unique, 0x10000119, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 37 | `0x54bf40` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328020, 8), (unique, 0x23700, 8), (const, 0x3, 4)` | Direct function call |
| 38 | `0x54bf44` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 39 | `0x54bf44` | **CBRANCH** | `` | `(ram, 0x54bf50, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 40 | `0x54bf48` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 41 | `0x54bf48` | **PTRSUB** | `(unique, 0x10000097, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x54bf48` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000097, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x54bf4c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000004f, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 44 | `0x54bf4c` | **CBRANCH** | `` | `(ram, 0x54bf98, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 45 | `0x54bf4c` | **INT_RIGHT** | `(unique, 0x1000004e, 1)` | `(unique, 0x1000011a, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 46 | `0x54bf4c` | **INT_AND** | `(unique, 0x1000004f, 1)` | `(unique, 0x1000004e, 1), (const, 0x1, 1)` | Bitwise AND |
| 47 | `0x54bf4c` | **CAST** | `(unique, 0x1000011a, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 48 | `0x54bf58` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328020, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 49 | `0x54bf5c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 50 | `0x54bf5c` | **CBRANCH** | `` | `(ram, 0x54bf68, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 51 | `0x54bf60` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 52 | `0x54bf60` | **PTRSUB** | `(unique, 0x100000a7, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x54bf60` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000a7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x54bf64` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000051, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 55 | `0x54bf64` | **CBRANCH** | `` | `(ram, 0x54bf98, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 56 | `0x54bf64` | **INT_RIGHT** | `(unique, 0x10000050, 1)` | `(unique, 0x1000011b, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 57 | `0x54bf64` | **INT_AND** | `(unique, 0x10000051, 1)` | `(unique, 0x10000050, 1), (const, 0x1, 1)` | Bitwise AND |
| 58 | `0x54bf64` | **CAST** | `(unique, 0x1000011b, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 59 | `0x54bf70` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328020, 8), (unique, 0x23700, 8), (const, 0x5, 4)` | Direct function call |
| 60 | `0x54bf74` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 61 | `0x54bf74` | **CBRANCH** | `` | `(ram, 0x54bf80, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 62 | `0x54bf78` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 63 | `0x54bf78` | **PTRSUB** | `(unique, 0x100000b7, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x54bf78` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000b7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x54bf7c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000053, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 66 | `0x54bf7c` | **CBRANCH** | `` | `(ram, 0x54bf98, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 67 | `0x54bf7c` | **INT_RIGHT** | `(unique, 0x10000052, 1)` | `(unique, 0x1000011c, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 68 | `0x54bf7c` | **INT_AND** | `(unique, 0x10000053, 1)` | `(unique, 0x10000052, 1), (const, 0x1, 1)` | Bitwise AND |
| 69 | `0x54bf7c` | **CAST** | `(unique, 0x1000011c, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 70 | `0x54bf88` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328020, 8), (unique, 0x23700, 8), (const, 0x6, 4)` | Direct function call |
| 71 | `0x54bf8c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 72 | `0x54bf8c` | **CBRANCH** | `` | `(ram, 0x54bfa0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 73 | `0x54bf90` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 74 | `0x54bf90` | **PTRSUB** | `(unique, 0x100000c7, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x54bf90` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000c7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x54bf94` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000055, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 77 | `0x54bf94` | **CBRANCH** | `` | `(ram, 0x54bfa0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 78 | `0x54bf94` | **INT_RIGHT** | `(unique, 0x10000054, 1)` | `(unique, 0x1000011d, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 79 | `0x54bf94` | **INT_AND** | `(unique, 0x10000055, 1)` | `(unique, 0x10000054, 1), (const, 0x1, 1)` | Bitwise AND |
| 80 | `0x54bf94` | **CAST** | `(unique, 0x1000011d, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 81 | `0x54bfac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 82 | `0x54bfac` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 83 | `0x54bfac` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 84 | `0x54bfac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| LOAD | Load value from memory address |
| INT_EQUAL | Integer equality comparison (==) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPedGroup | (register, 0x4008, 8) | ? | — | 18 | 414 | 396 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 35 | 415 | 380 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 49 | 417 | 368 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 63 | 419 | 356 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 79 | 421 | 342 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 93 | 423 | 330 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 107 | 425 | 318 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 123 | 427 | 304 |
| bVar1 | (register, 0x4000, 1) | ? | — | 18 | 23 | 5 |
| this_00 | (unique, 0x23700, 8) | ? | — | 35 | 414 | 379 |
| this | (register, 0x4000, 8) | ? | — | 436 | 436 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPedGroup | CPedGroup * | 1 |
| this | CEventPlayerCommandToGroupAttack * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 11 | Edges: 34

## Decompiler AST

Nodes: 188 | Edges: 187

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x54bed4 | — |
| block_1 | BlockNode | B1 | 0x54beec | — |
| block_2 | BlockNode | B2 | 0x54bf00 | — |
| block_3 | BlockNode | B3 | 0x54bf08 | — |
| block_4 | BlockNode | B4 | 0x54bf18 | — |
| block_5 | BlockNode | B5 | 0x54bf20 | — |
| block_6 | BlockNode | B6 | 0x54bf30 | — |
| block_7 | BlockNode | B7 | 0x54bf38 | — |
| block_8 | BlockNode | B8 | 0x54bf48 | — |
| block_9 | BlockNode | B9 | 0x54bf50 | — |
| block_10 | BlockNode | B10 | 0x54bf60 | — |
| block_11 | BlockNode | B11 | 0x54bf68 | — |
| block_12 | BlockNode | B12 | 0x54bf78 | — |
| block_13 | BlockNode | B13 | 0x54bf80 | — |
| block_14 | BlockNode | B14 | 0x54bf90 | — |
| block_15 | BlockNode | B15 | 0x54bf98 | — |
| block_16 | BlockNode | B16 | 0x54bfa0 | — |
| stmt_0 | StmtNode | call | 0x54bee4 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x54bda8, 8), (unique, 0x1000010f, 8), (register,... | — | — |
| stmt_2 | StmtNode | assignment | 0x54bee4 | 1 |
| expr_3 | ExprNode | (unique, 0x1000010f, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x54bee8 | 2 |
| expr_5 | ExprNode | None (ram, 0x54bfa0, 1), (register, 0x4000, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x54beec | 3 |
| expr_7 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_8 | StmtNode | call | 0x54bef8 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (ram, 0x328020, 8), (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x54befc | 5 |
| expr_11 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x54befc | 6 |
| expr_13 | ExprNode | None (ram, 0x54bf08, 1), (unique, 0x31600, 1) | — | — |
| stmt_14 | StmtNode | load | 0x54bf00 | 7 |
| expr_15 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x54bf00 | 8 |
| expr_17 | ExprNode | (unique, 0x10000067, 8) (register, 0x4000, 8), (const, 0x584, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x54bf00 | 9 |
| expr_19 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000067, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x54bf04 | 10 |
| expr_21 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000049, 1), (const, 0x0, 1) | — | — |
| stmt_22 | StmtNode | branch | 0x54bf04 | 11 |
| expr_23 | ExprNode | None (ram, 0x54bf98, 1), (unique, 0x30c00, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x54bf04 | 12 |
| expr_25 | ExprNode | (unique, 0x10000048, 1) (unique, 0x10000117, 1), (const, 0x5, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x54bf04 | 13 |
| expr_27 | ExprNode | (unique, 0x10000049, 1) (unique, 0x10000048, 1), (const, 0x1, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x54bf04 | 14 |
| expr_29 | ExprNode | (unique, 0x10000117, 1) (unique, 0x4a100, 1) | — | — |
| stmt_30 | StmtNode | call | 0x54bf10 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (ram, 0x328020, 8), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x54bf14 | 16 |
| expr_33 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x54bf14 | 17 |
| expr_35 | ExprNode | None (ram, 0x54bf20, 1), (unique, 0x31600, 1) | — | — |
| stmt_36 | StmtNode | load | 0x54bf18 | 18 |
| expr_37 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x54bf18 | 19 |
| expr_39 | ExprNode | (unique, 0x10000077, 8) (register, 0x4000, 8), (const, 0x584, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x54bf18 | 20 |
| expr_41 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000077, 8), (const, 0x8, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x54bf1c | 21 |
| expr_43 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000004b, 1), (const, 0x0, 1) | — | — |
| stmt_44 | StmtNode | branch | 0x54bf1c | 22 |
| expr_45 | ExprNode | None (ram, 0x54bf98, 1), (unique, 0x30c00, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x54bf1c | 23 |
| expr_47 | ExprNode | (unique, 0x1000004a, 1) (unique, 0x10000118, 1), (const, 0x5, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x54bf1c | 24 |
| expr_49 | ExprNode | (unique, 0x1000004b, 1) (unique, 0x1000004a, 1), (const, 0x1, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x54bf1c | 25 |
| expr_51 | ExprNode | (unique, 0x10000118, 1) (unique, 0x4a100, 1) | — | — |
| stmt_52 | StmtNode | call | 0x54bf28 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 8) (ram, 0x328020, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x54bf2c | 27 |
| expr_55 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x54bf2c | 28 |
| expr_57 | ExprNode | None (ram, 0x54bf38, 1), (unique, 0x31600, 1) | — | — |
| stmt_58 | StmtNode | load | 0x54bf30 | 29 |
| expr_59 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x54bf30 | 30 |
| expr_61 | ExprNode | (unique, 0x10000087, 8) (register, 0x4000, 8), (const, 0x584, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x54bf30 | 31 |
| expr_63 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000087, 8), (const, 0x8, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x54bf34 | 32 |
| expr_65 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000004d, 1), (const, 0x0, 1) | — | — |
| stmt_66 | StmtNode | branch | 0x54bf34 | 33 |
| expr_67 | ExprNode | None (ram, 0x54bf98, 1), (unique, 0x30c00, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x54bf34 | 34 |
| expr_69 | ExprNode | (unique, 0x1000004c, 1) (unique, 0x10000119, 1), (const, 0x5, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x54bf34 | 35 |
| expr_71 | ExprNode | (unique, 0x1000004d, 1) (unique, 0x1000004c, 1), (const, 0x1, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x54bf34 | 36 |
| expr_73 | ExprNode | (unique, 0x10000119, 1) (unique, 0x4a100, 1) | — | — |
| stmt_74 | StmtNode | call | 0x54bf40 | 37 |
| expr_75 | ExprNode | (register, 0x4000, 8) (ram, 0x328020, 8), (unique, 0x23700, 8), (const, 0x3, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x54bf44 | 38 |
| expr_77 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | branch | 0x54bf44 | 39 |
| expr_79 | ExprNode | None (ram, 0x54bf50, 1), (unique, 0x31600, 1) | — | — |
| stmt_80 | StmtNode | load | 0x54bf48 | 40 |
| expr_81 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x54bf48 | 41 |
| expr_83 | ExprNode | (unique, 0x10000097, 8) (register, 0x4000, 8), (const, 0x584, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x54bf48 | 42 |
| expr_85 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000097, 8), (const, 0x8, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x54bf4c | 43 |
| expr_87 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000004f, 1), (const, 0x0, 1) | — | — |
| stmt_88 | StmtNode | branch | 0x54bf4c | 44 |
| expr_89 | ExprNode | None (ram, 0x54bf98, 1), (unique, 0x30c00, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x54bf4c | 45 |
| expr_91 | ExprNode | (unique, 0x1000004e, 1) (unique, 0x1000011a, 1), (const, 0x5, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x54bf4c | 46 |
| expr_93 | ExprNode | (unique, 0x1000004f, 1) (unique, 0x1000004e, 1), (const, 0x1, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x54bf4c | 47 |
| expr_95 | ExprNode | (unique, 0x1000011a, 1) (unique, 0x4a100, 1) | — | — |
| stmt_96 | StmtNode | call | 0x54bf58 | 48 |
| expr_97 | ExprNode | (register, 0x4000, 8) (ram, 0x328020, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x54bf5c | 49 |
| expr_99 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | branch | 0x54bf5c | 50 |
| expr_101 | ExprNode | None (ram, 0x54bf68, 1), (unique, 0x31600, 1) | — | — |
| stmt_102 | StmtNode | load | 0x54bf60 | 51 |
| expr_103 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x54bf60 | 52 |
| expr_105 | ExprNode | (unique, 0x100000a7, 8) (register, 0x4000, 8), (const, 0x584, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x54bf60 | 53 |
| expr_107 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000a7, 8), (const, 0x8, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x54bf64 | 54 |
| expr_109 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000051, 1), (const, 0x0, 1) | — | — |
| stmt_110 | StmtNode | branch | 0x54bf64 | 55 |
| expr_111 | ExprNode | None (ram, 0x54bf98, 1), (unique, 0x30c00, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x54bf64 | 56 |
| expr_113 | ExprNode | (unique, 0x10000050, 1) (unique, 0x1000011b, 1), (const, 0x5, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x54bf64 | 57 |
| expr_115 | ExprNode | (unique, 0x10000051, 1) (unique, 0x10000050, 1), (const, 0x1, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x54bf64 | 58 |
| expr_117 | ExprNode | (unique, 0x1000011b, 1) (unique, 0x4a100, 1) | — | — |
| stmt_118 | StmtNode | call | 0x54bf70 | 59 |
| expr_119 | ExprNode | (register, 0x4000, 8) (ram, 0x328020, 8), (unique, 0x23700, 8), (const, 0x5, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x54bf74 | 60 |
| expr_121 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | branch | 0x54bf74 | 61 |
| expr_123 | ExprNode | None (ram, 0x54bf80, 1), (unique, 0x31600, 1) | — | — |
| stmt_124 | StmtNode | load | 0x54bf78 | 62 |
| expr_125 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x54bf78 | 63 |
| expr_127 | ExprNode | (unique, 0x100000b7, 8) (register, 0x4000, 8), (const, 0x584, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x54bf78 | 64 |
| expr_129 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000b7, 8), (const, 0x8, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x54bf7c | 65 |
| expr_131 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000053, 1), (const, 0x0, 1) | — | — |
| stmt_132 | StmtNode | branch | 0x54bf7c | 66 |
| expr_133 | ExprNode | None (ram, 0x54bf98, 1), (unique, 0x30c00, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x54bf7c | 67 |
| expr_135 | ExprNode | (unique, 0x10000052, 1) (unique, 0x1000011c, 1), (const, 0x5, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x54bf7c | 68 |
| expr_137 | ExprNode | (unique, 0x10000053, 1) (unique, 0x10000052, 1), (const, 0x1, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x54bf7c | 69 |
| expr_139 | ExprNode | (unique, 0x1000011c, 1) (unique, 0x4a100, 1) | — | — |
| stmt_140 | StmtNode | call | 0x54bf88 | 70 |
| expr_141 | ExprNode | (register, 0x4000, 8) (ram, 0x328020, 8), (unique, 0x23700, 8), (const, 0x6, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x54bf8c | 71 |
| expr_143 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | branch | 0x54bf8c | 72 |
| expr_145 | ExprNode | None (ram, 0x54bfa0, 1), (unique, 0x31600, 1) | — | — |
| stmt_146 | StmtNode | load | 0x54bf90 | 73 |
| expr_147 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x54bf90 | 74 |
| expr_149 | ExprNode | (unique, 0x100000c7, 8) (register, 0x4000, 8), (const, 0x584, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x54bf90 | 75 |
| expr_151 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000c7, 8), (const, 0x8, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x54bf94 | 76 |
| expr_153 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000055, 1), (const, 0x0, 1) | — | — |
| stmt_154 | StmtNode | branch | 0x54bf94 | 77 |
| expr_155 | ExprNode | None (ram, 0x54bfa0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x54bf94 | 78 |
| expr_157 | ExprNode | (unique, 0x10000054, 1) (unique, 0x1000011d, 1), (const, 0x5, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x54bf94 | 79 |
| expr_159 | ExprNode | (unique, 0x10000055, 1) (unique, 0x10000054, 1), (const, 0x1, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x54bf94 | 80 |
| expr_161 | ExprNode | (unique, 0x1000011d, 1) (unique, 0x4a100, 1) | — | — |
| stmt_162 | StmtNode | return | 0x54bfac | 81 |
| expr_163 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x54bfac | 82 |
| expr_165 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x54bfac | 83 |
| expr_167 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_168 | StmtNode | return | 0x54bfac | 84 |
| expr_169 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x54bee4 | (register, 0x4000, 1) = (ram, 0x54bda8, 8)((unique, 0x1000010f, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x54bda8, 8), (unique, 0x1000010f, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x54bee4 | (unique, 0x1000010f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000010f, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x54bee8 | if ((register, 0x4000, 1)) goto (ram, 0x54bfa0, 1) |  | (ram, 0x54bfa0, 1), (register, 0x4000, 1) | inferred |
| 3 | 0x54beec | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 4 | 0x54bef8 | (register, 0x4000, 8) = (ram, 0x328020, 8)((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x328020, 8), (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 5 | 0x54befc | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x54befc | if ((unique, 0x31600, 1)) goto (ram, 0x54bf08, 1) |  | (ram, 0x54bf08, 1), (unique, 0x31600, 1) | inferred |
| 7 | 0x54bf00 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 8 | 0x54bf00 | (unique, 0x10000067, 8) = ptrsub((register, 0x4000, 8), (const, 0x584, 8)) | (unique, 0x10000067, 8) | (register, 0x4000, 8), (const, 0x584, 8) | inferred |
| 9 | 0x54bf00 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000067, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000067, 8), (const, 0x8, 8) | inferred |
| 10 | 0x54bf04 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000049, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000049, 1), (const, 0x0, 1) | inferred |
| 11 | 0x54bf04 | if ((unique, 0x30c00, 1)) goto (ram, 0x54bf98, 1) |  | (ram, 0x54bf98, 1), (unique, 0x30c00, 1) | inferred |
| 12 | 0x54bf04 | (unique, 0x10000048, 1) = int_right((unique, 0x10000117, 1), (const, 0x5, 4)) | (unique, 0x10000048, 1) | (unique, 0x10000117, 1), (const, 0x5, 4) | inferred |
| 13 | 0x54bf04 | (unique, 0x10000049, 1) = int_and((unique, 0x10000048, 1), (const, 0x1, 1)) | (unique, 0x10000049, 1) | (unique, 0x10000048, 1), (const, 0x1, 1) | inferred |
| 14 | 0x54bf04 | (unique, 0x10000117, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000117, 1) | (unique, 0x4a100, 1) | inferred |
| 15 | 0x54bf10 | (register, 0x4000, 8) = (ram, 0x328020, 8)((unique, 0x23700, 8), (const, 0x1, 4)) | (register, 0x4000, 8) | (ram, 0x328020, 8), (unique, 0x23700, 8), (const, 0x1, 4) | inferred |
| 16 | 0x54bf14 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x54bf14 | if ((unique, 0x31600, 1)) goto (ram, 0x54bf20, 1) |  | (ram, 0x54bf20, 1), (unique, 0x31600, 1) | inferred |
| 18 | 0x54bf18 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 19 | 0x54bf18 | (unique, 0x10000077, 8) = ptrsub((register, 0x4000, 8), (const, 0x584, 8)) | (unique, 0x10000077, 8) | (register, 0x4000, 8), (const, 0x584, 8) | inferred |
| 20 | 0x54bf18 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000077, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000077, 8), (const, 0x8, 8) | inferred |
| 21 | 0x54bf1c | (unique, 0x30c00, 1) = int_equal((unique, 0x1000004b, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000004b, 1), (const, 0x0, 1) | inferred |
| 22 | 0x54bf1c | if ((unique, 0x30c00, 1)) goto (ram, 0x54bf98, 1) |  | (ram, 0x54bf98, 1), (unique, 0x30c00, 1) | inferred |
| 23 | 0x54bf1c | (unique, 0x1000004a, 1) = int_right((unique, 0x10000118, 1), (const, 0x5, 4)) | (unique, 0x1000004a, 1) | (unique, 0x10000118, 1), (const, 0x5, 4) | inferred |
| 24 | 0x54bf1c | (unique, 0x1000004b, 1) = int_and((unique, 0x1000004a, 1), (const, 0x1, 1)) | (unique, 0x1000004b, 1) | (unique, 0x1000004a, 1), (const, 0x1, 1) | inferred |
| 25 | 0x54bf1c | (unique, 0x10000118, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000118, 1) | (unique, 0x4a100, 1) | inferred |
| 26 | 0x54bf28 | (register, 0x4000, 8) = (ram, 0x328020, 8)((unique, 0x23700, 8), (const, 0x2, 4)) | (register, 0x4000, 8) | (ram, 0x328020, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 27 | 0x54bf2c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x54bf2c | if ((unique, 0x31600, 1)) goto (ram, 0x54bf38, 1) |  | (ram, 0x54bf38, 1), (unique, 0x31600, 1) | inferred |
| 29 | 0x54bf30 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 30 | 0x54bf30 | (unique, 0x10000087, 8) = ptrsub((register, 0x4000, 8), (const, 0x584, 8)) | (unique, 0x10000087, 8) | (register, 0x4000, 8), (const, 0x584, 8) | inferred |
| 31 | 0x54bf30 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000087, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000087, 8), (const, 0x8, 8) | inferred |
| 32 | 0x54bf34 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000004d, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000004d, 1), (const, 0x0, 1) | inferred |
| 33 | 0x54bf34 | if ((unique, 0x30c00, 1)) goto (ram, 0x54bf98, 1) |  | (ram, 0x54bf98, 1), (unique, 0x30c00, 1) | inferred |
| 34 | 0x54bf34 | (unique, 0x1000004c, 1) = int_right((unique, 0x10000119, 1), (const, 0x5, 4)) | (unique, 0x1000004c, 1) | (unique, 0x10000119, 1), (const, 0x5, 4) | inferred |
| 35 | 0x54bf34 | (unique, 0x1000004d, 1) = int_and((unique, 0x1000004c, 1), (const, 0x1, 1)) | (unique, 0x1000004d, 1) | (unique, 0x1000004c, 1), (const, 0x1, 1) | inferred |
| 36 | 0x54bf34 | (unique, 0x10000119, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000119, 1) | (unique, 0x4a100, 1) | inferred |
| 37 | 0x54bf40 | (register, 0x4000, 8) = (ram, 0x328020, 8)((unique, 0x23700, 8), (const, 0x3, 4)) | (register, 0x4000, 8) | (ram, 0x328020, 8), (unique, 0x23700, 8), (const, 0x3, 4) | inferred |
| 38 | 0x54bf44 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 39 | 0x54bf44 | if ((unique, 0x31600, 1)) goto (ram, 0x54bf50, 1) |  | (ram, 0x54bf50, 1), (unique, 0x31600, 1) | inferred |
| 40 | 0x54bf48 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 41 | 0x54bf48 | (unique, 0x10000097, 8) = ptrsub((register, 0x4000, 8), (const, 0x584, 8)) | (unique, 0x10000097, 8) | (register, 0x4000, 8), (const, 0x584, 8) | inferred |
| 42 | 0x54bf48 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000097, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000097, 8), (const, 0x8, 8) | inferred |
| 43 | 0x54bf4c | (unique, 0x30c00, 1) = int_equal((unique, 0x1000004f, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000004f, 1), (const, 0x0, 1) | inferred |
| 44 | 0x54bf4c | if ((unique, 0x30c00, 1)) goto (ram, 0x54bf98, 1) |  | (ram, 0x54bf98, 1), (unique, 0x30c00, 1) | inferred |
| 45 | 0x54bf4c | (unique, 0x1000004e, 1) = int_right((unique, 0x1000011a, 1), (const, 0x5, 4)) | (unique, 0x1000004e, 1) | (unique, 0x1000011a, 1), (const, 0x5, 4) | inferred |
| 46 | 0x54bf4c | (unique, 0x1000004f, 1) = int_and((unique, 0x1000004e, 1), (const, 0x1, 1)) | (unique, 0x1000004f, 1) | (unique, 0x1000004e, 1), (const, 0x1, 1) | inferred |
| 47 | 0x54bf4c | (unique, 0x1000011a, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000011a, 1) | (unique, 0x4a100, 1) | inferred |
| 48 | 0x54bf58 | (register, 0x4000, 8) = (ram, 0x328020, 8)((unique, 0x23700, 8), (const, 0x4, 4)) | (register, 0x4000, 8) | (ram, 0x328020, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 49 | 0x54bf5c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 50 | 0x54bf5c | if ((unique, 0x31600, 1)) goto (ram, 0x54bf68, 1) |  | (ram, 0x54bf68, 1), (unique, 0x31600, 1) | inferred |
| 51 | 0x54bf60 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 52 | 0x54bf60 | (unique, 0x100000a7, 8) = ptrsub((register, 0x4000, 8), (const, 0x584, 8)) | (unique, 0x100000a7, 8) | (register, 0x4000, 8), (const, 0x584, 8) | inferred |
| 53 | 0x54bf60 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000a7, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000a7, 8), (const, 0x8, 8) | inferred |
| 54 | 0x54bf64 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000051, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000051, 1), (const, 0x0, 1) | inferred |
| 55 | 0x54bf64 | if ((unique, 0x30c00, 1)) goto (ram, 0x54bf98, 1) |  | (ram, 0x54bf98, 1), (unique, 0x30c00, 1) | inferred |
| 56 | 0x54bf64 | (unique, 0x10000050, 1) = int_right((unique, 0x1000011b, 1), (const, 0x5, 4)) | (unique, 0x10000050, 1) | (unique, 0x1000011b, 1), (const, 0x5, 4) | inferred |
| 57 | 0x54bf64 | (unique, 0x10000051, 1) = int_and((unique, 0x10000050, 1), (const, 0x1, 1)) | (unique, 0x10000051, 1) | (unique, 0x10000050, 1), (const, 0x1, 1) | inferred |
| 58 | 0x54bf64 | (unique, 0x1000011b, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000011b, 1) | (unique, 0x4a100, 1) | inferred |
| 59 | 0x54bf70 | (register, 0x4000, 8) = (ram, 0x328020, 8)((unique, 0x23700, 8), (const, 0x5, 4)) | (register, 0x4000, 8) | (ram, 0x328020, 8), (unique, 0x23700, 8), (const, 0x5, 4) | inferred |
| 60 | 0x54bf74 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 61 | 0x54bf74 | if ((unique, 0x31600, 1)) goto (ram, 0x54bf80, 1) |  | (ram, 0x54bf80, 1), (unique, 0x31600, 1) | inferred |
| 62 | 0x54bf78 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 63 | 0x54bf78 | (unique, 0x100000b7, 8) = ptrsub((register, 0x4000, 8), (const, 0x584, 8)) | (unique, 0x100000b7, 8) | (register, 0x4000, 8), (const, 0x584, 8) | inferred |
| 64 | 0x54bf78 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000b7, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000b7, 8), (const, 0x8, 8) | inferred |
| 65 | 0x54bf7c | (unique, 0x30c00, 1) = int_equal((unique, 0x10000053, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000053, 1), (const, 0x0, 1) | inferred |
| 66 | 0x54bf7c | if ((unique, 0x30c00, 1)) goto (ram, 0x54bf98, 1) |  | (ram, 0x54bf98, 1), (unique, 0x30c00, 1) | inferred |
| 67 | 0x54bf7c | (unique, 0x10000052, 1) = int_right((unique, 0x1000011c, 1), (const, 0x5, 4)) | (unique, 0x10000052, 1) | (unique, 0x1000011c, 1), (const, 0x5, 4) | inferred |
| 68 | 0x54bf7c | (unique, 0x10000053, 1) = int_and((unique, 0x10000052, 1), (const, 0x1, 1)) | (unique, 0x10000053, 1) | (unique, 0x10000052, 1), (const, 0x1, 1) | inferred |
| 69 | 0x54bf7c | (unique, 0x1000011c, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000011c, 1) | (unique, 0x4a100, 1) | inferred |
| 70 | 0x54bf88 | (register, 0x4000, 8) = (ram, 0x328020, 8)((unique, 0x23700, 8), (const, 0x6, 4)) | (register, 0x4000, 8) | (ram, 0x328020, 8), (unique, 0x23700, 8), (const, 0x6, 4) | inferred |
| 71 | 0x54bf8c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 72 | 0x54bf8c | if ((unique, 0x31600, 1)) goto (ram, 0x54bfa0, 1) |  | (ram, 0x54bfa0, 1), (unique, 0x31600, 1) | inferred |
| 73 | 0x54bf90 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 74 | 0x54bf90 | (unique, 0x100000c7, 8) = ptrsub((register, 0x4000, 8), (const, 0x584, 8)) | (unique, 0x100000c7, 8) | (register, 0x4000, 8), (const, 0x584, 8) | inferred |
| 75 | 0x54bf90 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000c7, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000c7, 8), (const, 0x8, 8) | inferred |
| 76 | 0x54bf94 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000055, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000055, 1), (const, 0x0, 1) | inferred |
| 77 | 0x54bf94 | if ((unique, 0x30c00, 1)) goto (ram, 0x54bfa0, 1) |  | (ram, 0x54bfa0, 1), (unique, 0x30c00, 1) | inferred |
| 78 | 0x54bf94 | (unique, 0x10000054, 1) = int_right((unique, 0x1000011d, 1), (const, 0x5, 4)) | (unique, 0x10000054, 1) | (unique, 0x1000011d, 1), (const, 0x5, 4) | inferred |
| 79 | 0x54bf94 | (unique, 0x10000055, 1) = int_and((unique, 0x10000054, 1), (const, 0x1, 1)) | (unique, 0x10000055, 1) | (unique, 0x10000054, 1), (const, 0x1, 1) | inferred |
| 80 | 0x54bf94 | (unique, 0x1000011d, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000011d, 1) | (unique, 0x4a100, 1) | inferred |
| 81 | 0x54bfac | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 82 | 0x54bfac | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 83 | 0x54bfac | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 84 | 0x54bfac | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x54bed4\n0x54bee8"]
    BB1["Block 1\n0x54beec\n0x54befc"]
    BB2["Block 2\n0x54bf00\n0x54bf04"]
    BB3["Block 3\n0x54bf08\n0x54bf14"]
    BB4["Block 4\n0x54bf18\n0x54bf1c"]
    BB5["Block 5\n0x54bf20\n0x54bf2c"]
    BB6["Block 6\n0x54bf30\n0x54bf34"]
    BB7["Block 7\n0x54bf38\n0x54bf44"]
    BB8["Block 8\n0x54bf48\n0x54bf4c"]
    BB9["Block 9\n0x54bf50\n0x54bf5c"]
    BB10["Block 10\n0x54bf60\n0x54bf64"]
    BB11["Block 11\n0x54bf68\n0x54bf74"]
    BB12["Block 12\n0x54bf78\n0x54bf7c"]
    BB13["Block 13\n0x54bf80\n0x54bf8c"]
    BB14["Block 14\n0x54bf90\n0x54bf94"]
    BB15["Block 15\n0x54bf98\n0x54bfac"]
    BB16["Block 16\n0x54bfa0\n0x54bfac"]
    BB0 -->|"branch false"| BB16
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB15
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB15
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB15
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB15
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB15
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB15
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x54bed4 | 0x54bee8 | 0 | 2 |
| 1 | 0x54beec | 0x54befc | 1 | 2 |
| 2 | 0x54bf00 | 0x54bf04 | 1 | 2 |
| 3 | 0x54bf08 | 0x54bf14 | 2 | 2 |
| 4 | 0x54bf18 | 0x54bf1c | 1 | 2 |
| 5 | 0x54bf20 | 0x54bf2c | 2 | 2 |
| 6 | 0x54bf30 | 0x54bf34 | 1 | 2 |
| 7 | 0x54bf38 | 0x54bf44 | 2 | 2 |
| 8 | 0x54bf48 | 0x54bf4c | 1 | 2 |
| 9 | 0x54bf50 | 0x54bf5c | 2 | 2 |
| 10 | 0x54bf60 | 0x54bf64 | 1 | 2 |
| 11 | 0x54bf68 | 0x54bf74 | 2 | 2 |
| 12 | 0x54bf78 | 0x54bf7c | 1 | 2 |
| 13 | 0x54bf80 | 0x54bf8c | 2 | 2 |
| 14 | 0x54bf90 | 0x54bf94 | 1 | 2 |
| 15 | 0x54bf98 | 0x54bfac | 7 | 0 |
| 16 | 0x54bfa0 | 0x54bfac | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 18 | **Edges:** 32

```mermaid
flowchart TD
    BB0["Block 0\n0x54bed4\n0x54beeb"]
    BB1["Block 1\n0x54beec\n0x54beff"]
    BB2["Block 2\n0x54bf00\n0x54bf07"]
    BB3["Block 3\n0x54bf08\n0x54bf17"]
    BB4["Block 4\n0x54bf18\n0x54bf1f"]
    BB5["Block 5\n0x54bf20\n0x54bf2f"]
    BB6["Block 6\n0x54bf30\n0x54bf37"]
    BB7["Block 7\n0x54bf38\n0x54bf47"]
    BB8["Block 8\n0x54bf48\n0x54bf4f"]
    BB9["Block 9\n0x54bf50\n0x54bf5f"]
    BB10["Block 10\n0x54bf60\n0x54bf67"]
    BB11["Block 11\n0x54bf68\n0x54bf77"]
    BB12["Block 12\n0x54bf78\n0x54bf7f"]
    BB13["Block 13\n0x54bf80\n0x54bf8f"]
    BB14["Block 14\n0x54bf90\n0x54bf97"]
    BB15["Block 15\n0x54bf98\n0x54bf9f"]
    BB16["Block 16\n0x54bfa0\n0x54bfa3"]
    BB17["Block 17\n0x54bfa4\n0x54bfaf"]
    BB0 -->|"CONDITIONAL JUMP"| BB16
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB15
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB15
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB15
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB15
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB15
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB15
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB16
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB17
    BB16 -->|"FALL THROUGH"| BB17
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x54bed4 | 0x54beeb | 6 |
| 1 | 0x54beec | 0x54beff | 5 |
| 2 | 0x54bf00 | 0x54bf07 | 2 |
| 3 | 0x54bf08 | 0x54bf17 | 4 |
| 4 | 0x54bf18 | 0x54bf1f | 2 |
| 5 | 0x54bf20 | 0x54bf2f | 4 |
| 6 | 0x54bf30 | 0x54bf37 | 2 |
| 7 | 0x54bf38 | 0x54bf47 | 4 |
| 8 | 0x54bf48 | 0x54bf4f | 2 |
| 9 | 0x54bf50 | 0x54bf5f | 4 |
| 10 | 0x54bf60 | 0x54bf67 | 2 |
| 11 | 0x54bf68 | 0x54bf77 | 4 |
| 12 | 0x54bf78 | 0x54bf7f | 2 |
| 13 | 0x54bf80 | 0x54bf8f | 4 |
| 14 | 0x54bf90 | 0x54bf97 | 2 |
| 15 | 0x54bf98 | 0x54bf9f | 2 |
| 16 | 0x54bfa0 | 0x54bfa3 | 1 |
| 17 | 0x54bfa4 | 0x54bfaf | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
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
| 1 | 15 |
| 0 | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPedGroup | CPedGroup * |
| parameter | this | CEventPlayerCommandToGroupAttack * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x54bda8, 8) |
| call_arg | callee: (ram, 0x328020, 8) |
| call_arg | callee: (ram, 0x328020, 8) |
| call_arg | callee: (ram, 0x328020, 8) |
| call_arg | callee: (ram, 0x328020, 8) |
| call_arg | callee: (ram, 0x328020, 8) |
| call_arg | callee: (ram, 0x328020, 8) |
| call_arg | callee: (ram, 0x328020, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    AffectsPedGroup["AffectsPedGroup"]
    AffectsPedGroup_callee["AffectsPedGroup"]
    AffectsPedGroup -->|"call"| AffectsPedGroup_callee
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

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AffectsPedGroup` | `CEventPlayerCommandToGroup` | `0x54bda8` | `0x54bee4` | No | No |  |
| `GetMember` | `CPedGroupMembership` | `0x328020` | `0x54bef8` | No | Yes | GetMember |
| `GetMember` | `CPedGroupMembership` | `0x328020` | `0x54bf10` | No | Yes | GetMember |
| `GetMember` | `CPedGroupMembership` | `0x328020` | `0x54bf28` | No | Yes | GetMember |
| `GetMember` | `CPedGroupMembership` | `0x328020` | `0x54bf40` | No | Yes | GetMember |
| `GetMember` | `CPedGroupMembership` | `0x328020` | `0x54bf58` | No | Yes | GetMember |
| `GetMember` | `CPedGroupMembership` | `0x328020` | `0x54bf70` | No | Yes | GetMember |
| `GetMember` | `CPedGroupMembership` | `0x328020` | `0x54bf88` | No | Yes | GetMember |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x874978` | — | — | INDIRECTION | No | Yes |
| `0x8c0a08` | — | — | DATA | No | Yes |
| `0x9326d0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CEventPlayerCommandToGroupAttack::AffectsPedGroup | CEventPlayerCommandToGroupAttack | WRITE | Yes | Yes |

## Class Context: `CEventPlayerCommandToGroupAttack`

```mermaid
classDiagram
    class CEventPlayerCommandToGroupAttack {
        CEventPlayerCommandToGroup super_CEventPlayerCommandToGroup
        virtual AffectsPedGroup()
        virtual GetEventPriority()
        virtual ~CEventPlayerCommandToGroupAttack()
        virtual GetEventType()
        virtual CloneEditable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x932688`
