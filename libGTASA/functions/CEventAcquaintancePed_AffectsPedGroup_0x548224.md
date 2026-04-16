# Function: `AffectsPedGroup`

> **Qualified Name:** `CEventAcquaintancePed::AffectsPedGroup`

| Property | Value |
| -------- | ----- |
| **Address** | `0x548224` |
| **Signature** | `bool AffectsPedGroup(CEventAcquaintancePed * this, CPedGroup * pPedGroup)` |
| **Return Type** | `bool` |
| **Namespace** | `CEventAcquaintancePed` |
| **Class** | `CEventAcquaintancePed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 68 |
| **Body Range** | `0x548224` .. `0x548333` |

## Function Metadata

**Comment:**

Events.cpp:4854
DWARF DIE: 7b8ec4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool AffectsPedGroup(CEventAcquaintancePed * this, CPedGroup * pPedGroup)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x548224
 * Qualified namespace: CEventAcquaintancePed
 * Class / struct (namespace): CEventAcquaintancePed
 * Signature: bool AffectsPedGroup(CEventAcquaintancePed * this, CPedGroup * pPedGroup)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsMember @ 0x31d530 | CPedGroupMembership
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: GetLeader @ 0x31a9c0 | CPedGroupMembership
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: CPedGroup * | CPedGroup
 * TYPE: bool | bool
 * TYPE: CEventAcquaintancePed * | CEventAcquaintancePed
 * TYPE: CPedGroupMembership * | CPedGroupMembership
 * TYPE: CPed * | CPed
 * TYPE: int | int
 */

/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Events.cpp:4854
   DWARF DIE: 7b8ec4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool AffectsPedGroup(CEventAcquaintancePed * this, CPedGroup *
   pPedGroup) */

bool __thiscall
CEventAcquaintancePed::AffectsPedGroup(CEventAcquaintancePed *this,CPedGroup *pPedGroup)

{
  CPedGroupMembership *this_00;
  bool bVar1;
  int iVar2;
  CPed *pCVar3;
  CPlayerPed *pCVar4;
  
  if (this->m_pAcquaintancePed != (CPed *)0x0) {
    this_00 = &pPedGroup->m_membership;
    bVar1 = CPedGroupMembership::IsMember(this_00,this->m_pAcquaintancePed);
    if ((!bVar1) &&
       (((iVar2 = (*(this->super_CEventEditableResponse).super_CEvent._vptr_CEvent[2])(this),
         iVar2 != 0x27 &&
         (iVar2 = (*(this->super_CEventEditableResponse).super_CEvent._vptr_CEvent[2])(this),
         iVar2 != 0x26)) || (this->m_pAcquaintancePed != pPedGroup->m_lastPedRespondedTo)))) {
      iVar2 = (*(this->super_CEventEditableResponse).super_CEvent._vptr_CEvent[2])(this);
      if ((iVar2 == 0x27) ||
         (iVar2 = (*(this->super_CEventEditableResponse).super_CEvent._vptr_CEvent[2])(this),
         iVar2 == 0x26)) {
        pCVar3 = CPedGroupMembership::GetLeader(this_00);
        if (pCVar3 != (CPed *)0x0) {
          pCVar3 = CPedGroupMembership::GetLeader(this_00);
          bVar1 = CPed::IsPlayer(pCVar3);
          if (bVar1) {
            return false;
          }
        }
        pCVar4 = FindPlayerPed(-1);
                    /* Begin: inline CPedGroupMembership * GetGroupMembership(CPedGroup * this) */
        bVar1 = CPedGroupMembership::IsMember
                          (&CPedGroups::ms_groups
                            [((pCVar4->super_CPed).m_pPlayerData)->m_PlayerGroup].m_membership,
                           this->m_pAcquaintancePed);
        if (bVar1) {
          return false;
        }
      }
      return true;
    }
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x548238` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x548238` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x548240` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x548240` | **CBRANCH** | `` | `(ram, 0x548318, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x548244` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x548250` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31d530, 8), (unique, 0x23700, 8), (register, 0x4040, 8)` | Direct function call |
| 6 | `0x548254` | **CBRANCH** | `` | `(ram, 0x548318, 1), (unique, 0x10000073, 1)` | Conditional branch based on boolean condition |
| 7 | `0x548254` | **BOOL_NEGATE** | `(unique, 0x10000073, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 8 | `0x548258` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000129, 8)` | Load value from memory address |
| 9 | `0x548258` | **PTRSUB** | `(unique, 0x10000099, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x548258` | **PTRSUB** | `(unique, 0x10000101, 8)` | `(unique, 0x10000099, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x548258` | **PTRSUB** | `(unique, 0x10000129, 8)` | `(unique, 0x10000101, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x548260` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x548260` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x548264` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 15 | `0x548268` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x27, 4)` | Integer inequality comparison (!=) |
| 16 | `0x54826c` | **CBRANCH** | `` | `(ram, 0x548288, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 17 | `0x548270` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000131, 8)` | Load value from memory address |
| 18 | `0x548270` | **PTRSUB** | `(unique, 0x100000a1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x548270` | **PTRSUB** | `(unique, 0x10000109, 8)` | `(unique, 0x100000a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x548270` | **PTRSUB** | `(unique, 0x10000131, 8)` | `(unique, 0x10000109, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x548278` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x548278` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x54827c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 24 | `0x548280` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x26, 4)` | Integer inequality comparison (!=) |
| 25 | `0x548284` | **CBRANCH** | `` | `(ram, 0x548298, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 26 | `0x548288` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 27 | `0x548288` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x54828c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100000b1, 8)` | Load value from memory address |
| 29 | `0x54828c` | **PTRSUB** | `(unique, 0x100000b1, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x548290` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4048, 8)` | Integer inequality comparison (!=) |
| 31 | `0x548294` | **CBRANCH** | `` | `(ram, 0x548318, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 32 | `0x548298` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000139, 8)` | Load value from memory address |
| 33 | `0x548298` | **PTRSUB** | `(unique, 0x100000b9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x548298` | **PTRSUB** | `(unique, 0x10000111, 8)` | `(unique, 0x100000b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x548298` | **PTRSUB** | `(unique, 0x10000139, 8)` | `(unique, 0x10000111, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x5482a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 37 | `0x5482a0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x5482a4` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 39 | `0x5482a8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x27, 4)` | Integer equality comparison (==) |
| 40 | `0x5482ac` | **CBRANCH** | `` | `(ram, 0x5482c8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 41 | `0x5482b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000141, 8)` | Load value from memory address |
| 42 | `0x5482b0` | **PTRSUB** | `(unique, 0x100000c1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x5482b0` | **PTRSUB** | `(unique, 0x10000119, 8)` | `(unique, 0x100000c1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x5482b0` | **PTRSUB** | `(unique, 0x10000141, 8)` | `(unique, 0x10000119, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x5482b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 46 | `0x5482b8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x5482bc` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 48 | `0x5482c0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x26, 4)` | Integer equality comparison (==) |
| 49 | `0x5482c4` | **CBRANCH** | `` | `(ram, 0x54832c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 50 | `0x5482cc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a9c0, 8), (unique, 0x23700, 8)` | Direct function call |
| 51 | `0x5482d0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 52 | `0x5482d0` | **CBRANCH** | `` | `(ram, 0x5482e4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 53 | `0x5482d8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a9c0, 8), (unique, 0x23700, 8)` | Direct function call |
| 54 | `0x5482dc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4000, 8)` | Direct function call |
| 55 | `0x5482e0` | **CBRANCH** | `` | `(ram, 0x548318, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 56 | `0x5482e8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 57 | `0x5482ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 58 | `0x5482ec` | **PTRSUB** | `(unique, 0x100000c9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x5482ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000c9, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x5482f4` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 61 | `0x5482f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x5482fc` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 63 | `0x5482fc` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 64 | `0x5482fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x54830c` | **PTRSUB** | `(unique, 0x10000079, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x54830c` | **PTRADD** | `(unique, 0x100000f1, 8)` | `(unique, 0x10000079, 8), (register, 0x4040, 8), (const, 0x4a0, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x54830c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000f1, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x548310` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31d530, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 69 | `0x548314` | **CBRANCH** | `` | `(ram, 0x54832c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 70 | `0x548328` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 71 | `0x548328` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 72 | `0x548328` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 73 | `0x548328` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 74 | `0x548328` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 75 | `0x548328` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 76 | `0x548328` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 77 | `0x548328` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar4 | (register, 0x4000, 8) | ? | — | 153 | 703 | 550 |
| pPedGroup | (register, 0x4008, 8) | ? | — | 696 | 700 | 4 |
| bVar1 | (register, 0x4000, 1) | ? | — | 38 | 681 | 643 |
| bVar1 | (register, 0x4000, 1) | ? | — | 145 | 150 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 175 | 180 | 5 |
| this | (register, 0x4000, 8) | ? | — | 51 | 705 | 654 |
| this_00 | (unique, 0x23700, 8) | ? | — | 38 | 696 | 658 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 138 | 139 | 1 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 143 | 145 | 2 |
| iVar2 | (register, 0x4000, 4) | ? | — | 51 | 57 | 6 |
| iVar2 | (register, 0x4000, 4) | ? | — | 70 | 76 | 6 |
| iVar2 | (register, 0x4000, 4) | ? | — | 104 | 110 | 6 |
| iVar2 | (register, 0x4000, 4) | ? | — | 123 | 129 | 6 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPedGroup | CPedGroup * | 1 |
| this | CEventAcquaintancePed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 13 | Edges: 37

## Decompiler AST

Nodes: 171 | Edges: 170

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x548224 | — |
| block_1 | BlockNode | B1 | 0x548244 | — |
| block_2 | BlockNode | B2 | 0x548258 | — |
| block_3 | BlockNode | B3 | 0x548270 | — |
| block_4 | BlockNode | B4 | 0x548288 | — |
| block_5 | BlockNode | B5 | 0x548298 | — |
| block_6 | BlockNode | B6 | 0x5482b0 | — |
| block_7 | BlockNode | B7 | 0x5482c8 | — |
| block_8 | BlockNode | B8 | 0x5482d4 | — |
| block_9 | BlockNode | B9 | 0x548318 | — |
| block_10 | BlockNode | B10 | 0x5482e4 | — |
| block_11 | BlockNode | B11 | 0x548318 | — |
| block_12 | BlockNode | B12 | 0x54831c | — |
| block_13 | BlockNode | B13 | 0x548318 | — |
| stmt_0 | StmtNode | load | 0x548238 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x548238 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x548240 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x548240 | 3 |
| expr_7 | ExprNode | None (ram, 0x548318, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x548244 | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_10 | StmtNode | call | 0x548250 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 1) (ram, 0x31d530, 8), (unique, 0x23700, 8), (register, 0x... | — | — |
| stmt_12 | StmtNode | branch | 0x548254 | 6 |
| expr_13 | ExprNode | None (ram, 0x548318, 1), (unique, 0x10000073, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x548254 | 7 |
| expr_15 | ExprNode | (unique, 0x10000073, 1) (register, 0x4000, 1) | — | — |
| stmt_16 | StmtNode | load | 0x548258 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000129, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x548258 | 9 |
| expr_19 | ExprNode | (unique, 0x10000099, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x548258 | 10 |
| expr_21 | ExprNode | (unique, 0x10000101, 8) (unique, 0x10000099, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x548258 | 11 |
| expr_23 | ExprNode | (unique, 0x10000129, 8) (unique, 0x10000101, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | load | 0x548260 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x548260 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | call | 0x548264 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x548268 | 15 |
| expr_31 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x27, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x54826c | 16 |
| expr_33 | ExprNode | None (ram, 0x548288, 1), (register, 0x108, 1) | — | — |
| stmt_34 | StmtNode | load | 0x548270 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000131, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x548270 | 18 |
| expr_37 | ExprNode | (unique, 0x100000a1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x548270 | 19 |
| expr_39 | ExprNode | (unique, 0x10000109, 8) (unique, 0x100000a1, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x548270 | 20 |
| expr_41 | ExprNode | (unique, 0x10000131, 8) (unique, 0x10000109, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | load | 0x548278 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x548278 | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_46 | StmtNode | call | 0x54827c | 23 |
| expr_47 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x548280 | 24 |
| expr_49 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x26, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x548284 | 25 |
| expr_51 | ExprNode | None (ram, 0x548298, 1), (register, 0x108, 1) | — | — |
| stmt_52 | StmtNode | load | 0x548288 | 26 |
| expr_53 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x548288 | 27 |
| expr_55 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_56 | StmtNode | load | 0x54828c | 28 |
| expr_57 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100000b1, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x54828c | 29 |
| expr_59 | ExprNode | (unique, 0x100000b1, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x548290 | 30 |
| expr_61 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4048, 8) | — | — |
| stmt_62 | StmtNode | branch | 0x548294 | 31 |
| expr_63 | ExprNode | None (ram, 0x548318, 1), (register, 0x108, 1) | — | — |
| stmt_64 | StmtNode | load | 0x548298 | 32 |
| expr_65 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000139, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x548298 | 33 |
| expr_67 | ExprNode | (unique, 0x100000b9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x548298 | 34 |
| expr_69 | ExprNode | (unique, 0x10000111, 8) (unique, 0x100000b9, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x548298 | 35 |
| expr_71 | ExprNode | (unique, 0x10000139, 8) (unique, 0x10000111, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | load | 0x5482a0 | 36 |
| expr_73 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x5482a0 | 37 |
| expr_75 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_76 | StmtNode | call | 0x5482a4 | 38 |
| expr_77 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x5482a8 | 39 |
| expr_79 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x27, 4) | — | — |
| stmt_80 | StmtNode | branch | 0x5482ac | 40 |
| expr_81 | ExprNode | None (ram, 0x5482c8, 1), (register, 0x108, 1) | — | — |
| stmt_82 | StmtNode | load | 0x5482b0 | 41 |
| expr_83 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000141, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x5482b0 | 42 |
| expr_85 | ExprNode | (unique, 0x100000c1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x5482b0 | 43 |
| expr_87 | ExprNode | (unique, 0x10000119, 8) (unique, 0x100000c1, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x5482b0 | 44 |
| expr_89 | ExprNode | (unique, 0x10000141, 8) (unique, 0x10000119, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | load | 0x5482b8 | 45 |
| expr_91 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x5482b8 | 46 |
| expr_93 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_94 | StmtNode | call | 0x5482bc | 47 |
| expr_95 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x5482c0 | 48 |
| expr_97 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x26, 4) | — | — |
| stmt_98 | StmtNode | branch | 0x5482c4 | 49 |
| expr_99 | ExprNode | None (ram, 0x54832c, 1), (register, 0x108, 1) | — | — |
| stmt_100 | StmtNode | call | 0x5482cc | 50 |
| expr_101 | ExprNode | (register, 0x4000, 8) (ram, 0x31a9c0, 8), (unique, 0x23700, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x5482d0 | 51 |
| expr_103 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | branch | 0x5482d0 | 52 |
| expr_105 | ExprNode | None (ram, 0x5482e4, 1), (unique, 0x31600, 1) | — | — |
| stmt_106 | StmtNode | call | 0x5482d8 | 53 |
| expr_107 | ExprNode | (register, 0x4000, 8) (ram, 0x31a9c0, 8), (unique, 0x23700, 8) | — | — |
| stmt_108 | StmtNode | call | 0x5482dc | 54 |
| expr_109 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4000, 8) | — | — |
| stmt_110 | StmtNode | branch | 0x5482e0 | 55 |
| expr_111 | ExprNode | None (ram, 0x548318, 1), (register, 0x4000, 1) | — | — |
| stmt_112 | StmtNode | call | 0x5482e8 | 56 |
| expr_113 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_114 | StmtNode | load | 0x5482ec | 57 |
| expr_115 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x5482ec | 58 |
| expr_117 | ExprNode | (unique, 0x100000c9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x5482ec | 59 |
| expr_119 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000c9, 8), (const, 0x540, 8) | — | — |
| stmt_120 | StmtNode | load | 0x5482f4 | 60 |
| expr_121 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x5482f4 | 61 |
| expr_123 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_124 | StmtNode | load | 0x5482fc | 62 |
| expr_125 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x5482fc | 63 |
| expr_127 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x5482fc | 64 |
| expr_129 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x4c, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x54830c | 65 |
| expr_131 | ExprNode | (unique, 0x10000079, 8) (const, 0x0, 8), (const, 0xd89c20, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x54830c | 66 |
| expr_133 | ExprNode | (unique, 0x100000f1, 8) (unique, 0x10000079, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_134 | StmtNode | assignment | 0x54830c | 67 |
| expr_135 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000f1, 8), (const, 0x10, 8) | — | — |
| stmt_136 | StmtNode | call | 0x548310 | 68 |
| expr_137 | ExprNode | (register, 0x4000, 1) (ram, 0x31d530, 8), (unique, 0x23700, 8), (register, 0x... | — | — |
| stmt_138 | StmtNode | branch | 0x548314 | 69 |
| expr_139 | ExprNode | None (ram, 0x54832c, 1), (register, 0x4000, 1) | — | — |
| stmt_140 | StmtNode | return | 0x548328 | 70 |
| expr_141 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x548328 | 71 |
| expr_143 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x548328 | 72 |
| expr_145 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_146 | StmtNode | return | 0x548328 | 73 |
| expr_147 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x548328 | 74 |
| expr_149 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_150 | StmtNode | return | 0x548328 | 75 |
| expr_151 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x548328 | 76 |
| expr_153 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_154 | StmtNode | return | 0x548328 | 77 |
| expr_155 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x548238 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x548238 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 2 | 0x548240 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 3 | 0x548240 | if ((unique, 0x31600, 1)) goto (ram, 0x548318, 1) |  | (ram, 0x548318, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x548244 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 5 | 0x548250 | (register, 0x4000, 1) = (ram, 0x31d530, 8)((unique, 0x23700, 8), (register, 0x4040, 8)) | (register, 0x4000, 1) | (ram, 0x31d530, 8), (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 6 | 0x548254 | if ((unique, 0x10000073, 1)) goto (ram, 0x548318, 1) |  | (ram, 0x548318, 1), (unique, 0x10000073, 1) | inferred |
| 7 | 0x548254 | (unique, 0x10000073, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000073, 1) | (register, 0x4000, 1) | inferred |
| 8 | 0x548258 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000129, 8) | exact |
| 9 | 0x548258 | (unique, 0x10000099, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000099, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x548258 | (unique, 0x10000101, 8) = ptrsub((unique, 0x10000099, 8), (const, 0x0, 8)) | (unique, 0x10000101, 8) | (unique, 0x10000099, 8), (const, 0x0, 8) | inferred |
| 11 | 0x548258 | (unique, 0x10000129, 8) = ptrsub((unique, 0x10000101, 8), (const, 0x0, 8)) | (unique, 0x10000129, 8) | (unique, 0x10000101, 8), (const, 0x0, 8) | inferred |
| 12 | 0x548260 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x548260 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 14 | 0x548264 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 15 | 0x548268 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x27, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x27, 4) | inferred |
| 16 | 0x54826c | if ((register, 0x108, 1)) goto (ram, 0x548288, 1) |  | (ram, 0x548288, 1), (register, 0x108, 1) | inferred |
| 17 | 0x548270 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000131, 8) | exact |
| 18 | 0x548270 | (unique, 0x100000a1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x548270 | (unique, 0x10000109, 8) = ptrsub((unique, 0x100000a1, 8), (const, 0x0, 8)) | (unique, 0x10000109, 8) | (unique, 0x100000a1, 8), (const, 0x0, 8) | inferred |
| 20 | 0x548270 | (unique, 0x10000131, 8) = ptrsub((unique, 0x10000109, 8), (const, 0x0, 8)) | (unique, 0x10000131, 8) | (unique, 0x10000109, 8), (const, 0x0, 8) | inferred |
| 21 | 0x548278 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x548278 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 23 | 0x54827c | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 24 | 0x548280 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x26, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x26, 4) | inferred |
| 25 | 0x548284 | if ((register, 0x108, 1)) goto (ram, 0x548298, 1) |  | (ram, 0x548298, 1), (register, 0x108, 1) | inferred |
| 26 | 0x548288 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 27 | 0x548288 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 28 | 0x54828c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100000b1, 8) | exact |
| 29 | 0x54828c | (unique, 0x100000b1, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000b1, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 30 | 0x548290 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4048, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4048, 8) | inferred |
| 31 | 0x548294 | if ((register, 0x108, 1)) goto (ram, 0x548318, 1) |  | (ram, 0x548318, 1), (register, 0x108, 1) | inferred |
| 32 | 0x548298 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000139, 8) | exact |
| 33 | 0x548298 | (unique, 0x100000b9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 34 | 0x548298 | (unique, 0x10000111, 8) = ptrsub((unique, 0x100000b9, 8), (const, 0x0, 8)) | (unique, 0x10000111, 8) | (unique, 0x100000b9, 8), (const, 0x0, 8) | inferred |
| 35 | 0x548298 | (unique, 0x10000139, 8) = ptrsub((unique, 0x10000111, 8), (const, 0x0, 8)) | (unique, 0x10000139, 8) | (unique, 0x10000111, 8), (const, 0x0, 8) | inferred |
| 36 | 0x5482a0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 37 | 0x5482a0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 38 | 0x5482a4 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 39 | 0x5482a8 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x27, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x27, 4) | inferred |
| 40 | 0x5482ac | if ((register, 0x108, 1)) goto (ram, 0x5482c8, 1) |  | (ram, 0x5482c8, 1), (register, 0x108, 1) | inferred |
| 41 | 0x5482b0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000141, 8) | exact |
| 42 | 0x5482b0 | (unique, 0x100000c1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 43 | 0x5482b0 | (unique, 0x10000119, 8) = ptrsub((unique, 0x100000c1, 8), (const, 0x0, 8)) | (unique, 0x10000119, 8) | (unique, 0x100000c1, 8), (const, 0x0, 8) | inferred |
| 44 | 0x5482b0 | (unique, 0x10000141, 8) = ptrsub((unique, 0x10000119, 8), (const, 0x0, 8)) | (unique, 0x10000141, 8) | (unique, 0x10000119, 8), (const, 0x0, 8) | inferred |
| 45 | 0x5482b8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 46 | 0x5482b8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 47 | 0x5482bc | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 48 | 0x5482c0 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x26, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x26, 4) | inferred |
| 49 | 0x5482c4 | if ((register, 0x108, 1)) goto (ram, 0x54832c, 1) |  | (ram, 0x54832c, 1), (register, 0x108, 1) | inferred |
| 50 | 0x5482cc | (register, 0x4000, 8) = (ram, 0x31a9c0, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x31a9c0, 8), (unique, 0x23700, 8) | inferred |
| 51 | 0x5482d0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 52 | 0x5482d0 | if ((unique, 0x31600, 1)) goto (ram, 0x5482e4, 1) |  | (ram, 0x5482e4, 1), (unique, 0x31600, 1) | inferred |
| 53 | 0x5482d8 | (register, 0x4000, 8) = (ram, 0x31a9c0, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x31a9c0, 8), (unique, 0x23700, 8) | inferred |
| 54 | 0x5482dc | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4000, 8) | inferred |
| 55 | 0x5482e0 | if ((register, 0x4000, 1)) goto (ram, 0x548318, 1) |  | (ram, 0x548318, 1), (register, 0x4000, 1) | inferred |
| 56 | 0x5482e8 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 57 | 0x5482ec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 58 | 0x5482ec | (unique, 0x100000c9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 59 | 0x5482ec | (unique, 0xc200, 8) = ptrsub((unique, 0x100000c9, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x100000c9, 8), (const, 0x540, 8) | inferred |
| 60 | 0x5482f4 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 61 | 0x5482f4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 62 | 0x5482fc | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 63 | 0x5482fc | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 64 | 0x5482fc | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x4c, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x4c, 8) | inferred |
| 65 | 0x54830c | (unique, 0x10000079, 8) = ptrsub((const, 0x0, 8), (const, 0xd89c20, 8)) | (unique, 0x10000079, 8) | (const, 0x0, 8), (const, 0xd89c20, 8) | inferred |
| 66 | 0x54830c | (unique, 0x100000f1, 8) = ptradd((unique, 0x10000079, 8), (register, 0x4040, 8), (const, 0x4a0, 8)) | (unique, 0x100000f1, 8) | (unique, 0x10000079, 8), (register, 0x4040, 8), (const, 0x4a0, 8) | inferred |
| 67 | 0x54830c | (unique, 0x23700, 8) = ptrsub((unique, 0x100000f1, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x100000f1, 8), (const, 0x10, 8) | inferred |
| 68 | 0x548310 | (register, 0x4000, 1) = (ram, 0x31d530, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x31d530, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 69 | 0x548314 | if ((register, 0x4000, 1)) goto (ram, 0x54832c, 1) |  | (ram, 0x54832c, 1), (register, 0x4000, 1) | inferred |
| 70 | 0x548328 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 71 | 0x548328 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 72 | 0x548328 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 73 | 0x548328 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 74 | 0x548328 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 75 | 0x548328 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 76 | 0x548328 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 77 | 0x548328 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x548224\n0x548240"]
    BB1["Block 1\n0x548244\n0x548254"]
    BB2["Block 2\n0x548258\n0x54826c"]
    BB3["Block 3\n0x548270\n0x548284"]
    BB4["Block 4\n0x548288\n0x548294"]
    BB5["Block 5\n0x548298\n0x5482ac"]
    BB6["Block 6\n0x5482b0\n0x5482c4"]
    BB7["Block 7\n0x5482c8\n0x5482d0"]
    BB8["Block 8\n0x5482d4\n0x5482e0"]
    BB9["Block 9\n0x548318\n0x548328"]
    BB10["Block 10\n0x5482e4\n0x548314"]
    BB11["Block 11\n0x548318\n0x548328"]
    BB12["Block 12\n0x54831c\n0x548330"]
    BB13["Block 13\n0x548318\n0x548328"]
    BB0 -->|"branch false"| BB13
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB13
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB13
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB12
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB13
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x548224 | 0x548240 | 0 | 2 |
| 1 | 0x548244 | 0x548254 | 1 | 2 |
| 2 | 0x548258 | 0x54826c | 1 | 2 |
| 3 | 0x548270 | 0x548284 | 1 | 2 |
| 4 | 0x548288 | 0x548294 | 2 | 2 |
| 5 | 0x548298 | 0x5482ac | 2 | 2 |
| 6 | 0x5482b0 | 0x5482c4 | 1 | 2 |
| 7 | 0x5482c8 | 0x5482d0 | 2 | 2 |
| 8 | 0x5482d4 | 0x5482e0 | 1 | 2 |
| 9 | 0x548318 | 0x548328 | 1 | 0 |
| 10 | 0x5482e4 | 0x548314 | 2 | 2 |
| 11 | 0x548318 | 0x548328 | 1 | 0 |
| 12 | 0x54831c | 0x548330 | 2 | 0 |
| 13 | 0x548318 | 0x548328 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x548224\n0x548243"]
    BB1["Block 1\n0x548244\n0x548257"]
    BB2["Block 2\n0x548258\n0x54826f"]
    BB3["Block 3\n0x548270\n0x548287"]
    BB4["Block 4\n0x548288\n0x548297"]
    BB5["Block 5\n0x548298\n0x5482af"]
    BB6["Block 6\n0x5482b0\n0x5482c7"]
    BB7["Block 7\n0x5482c8\n0x5482d3"]
    BB8["Block 8\n0x5482d4\n0x5482e3"]
    BB9["Block 9\n0x5482e4\n0x548317"]
    BB10["Block 10\n0x548318\n0x54831b"]
    BB11["Block 11\n0x54831c\n0x54832b"]
    BB12["Block 12\n0x54832c\n0x548333"]
    BB0 -->|"CONDITIONAL JUMP"| BB10
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB10
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB10
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB12
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB12 -->|"UNCONDITIONAL JUMP"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x548224 | 0x548243 | 8 |
| 1 | 0x548244 | 0x548257 | 5 |
| 2 | 0x548258 | 0x54826f | 6 |
| 3 | 0x548270 | 0x548287 | 6 |
| 4 | 0x548288 | 0x548297 | 4 |
| 5 | 0x548298 | 0x5482af | 6 |
| 6 | 0x5482b0 | 0x5482c7 | 6 |
| 7 | 0x5482c8 | 0x5482d3 | 3 |
| 8 | 0x5482d4 | 0x5482e3 | 4 |
| 9 | 0x5482e4 | 0x548317 | 13 |
| 10 | 0x548318 | 0x54831b | 1 |
| 11 | 0x54831c | 0x54832b | 4 |
| 12 | 0x54832c | 0x548333 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 2 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 7 | 10 |
| 5 | 12 |
| 0 | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPedGroup | CPedGroup * |
| parameter | this | CEventAcquaintancePed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31d530, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31a9c0, 8) |
| call_arg | callee: (ram, 0x31a9c0, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x31d530, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    AffectsPedGroup["AffectsPedGroup"]
    IsMember_callee["IsMember"]
    AffectsPedGroup -->|"call"| IsMember_callee
    None_callee[""]
    AffectsPedGroup --->|"indirect"| None_callee
    None_callee[""]
    AffectsPedGroup --->|"indirect"| None_callee
    None_callee[""]
    AffectsPedGroup --->|"indirect"| None_callee
    None_callee[""]
    AffectsPedGroup --->|"indirect"| None_callee
    GetLeader_callee["GetLeader"]
    AffectsPedGroup -->|"call"| GetLeader_callee
    GetLeader_callee["GetLeader"]
    AffectsPedGroup -->|"call"| GetLeader_callee
    IsPlayer_callee["IsPlayer"]
    AffectsPedGroup -->|"call"| IsPlayer_callee
    FindPlayerPed_callee["FindPlayerPed"]
    AffectsPedGroup -->|"call"| FindPlayerPed_callee
    IsMember_callee["IsMember"]
    AffectsPedGroup -->|"call"| IsMember_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsMember` | `CPedGroupMembership` | `0x31d530` | `0x548250` | No | Yes | IsMember |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x548264` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x54827c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x5482a4` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x5482bc` | Yes | No |  |
| `GetLeader` | `CPedGroupMembership` | `0x31a9c0` | `0x5482cc` | No | Yes | GetLeader |
| `GetLeader` | `CPedGroupMembership` | `0x31a9c0` | `0x5482d8` | No | Yes | GetLeader |
| `IsPlayer` | `CPed` | `0x328750` | `0x5482dc` | No | Yes | IsPlayer |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x5482e8` | No | Yes | FindPlayerPed |
| `IsMember` | `CPedGroupMembership` | `0x31d530` | `0x548310` | No | Yes | IsMember |

## Reference Graph

**Incoming:** 10 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x874588` | — | — | INDIRECTION | No | Yes |
| `0x8bfba8` | — | — | DATA | No | Yes |
| `0x92b7a0` | — | — | DATA | No | Yes |
| `0x932a28` | — | — | DATA | No | Yes |
| `0x932988` | — | — | DATA | No | Yes |
| `0x9328e8` | — | — | DATA | No | Yes |
| `0x932ac8` | — | — | DATA | No | Yes |
| `0x92dbb0` | — | — | DATA | No | Yes |
| `0x92e9c8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CEventAcquaintancePed::AffectsPedGroup | CEventAcquaintancePed | WRITE | Yes | Yes |

## Class Context: `CEventAcquaintancePed`

```mermaid
classDiagram
    class CEventAcquaintancePed {
        CEventEditableResponse super_CEventEditableResponse
        CPed * m_pAcquaintancePed
        CEventAcquaintancePed()
        ~CEventAcquaintancePed()
        virtual GetLifeTime()
        virtual GetSourceEntity()
        virtual CanBeInterruptedBySameEvent()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92db68`
