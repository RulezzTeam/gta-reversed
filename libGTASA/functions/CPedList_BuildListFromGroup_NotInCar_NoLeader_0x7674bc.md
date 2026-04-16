# Function: `BuildListFromGroup_NotInCar_NoLeader`

> **Qualified Name:** `CPedList::BuildListFromGroup_NotInCar_NoLeader`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7674bc` |
| **Signature** | `void BuildListFromGroup_NotInCar_NoLeader(CPedList * this, CPedGroupMembership * pGroupMemberShip)` |
| **Return Type** | `void` |
| **Namespace** | `CPedList` |
| **Class** | `CPedList` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 44 |
| **Body Range** | `0x7674bc` .. `0x76756b` |

## Function Metadata

**Comment:**

formation.cpp:59
DWARF DIE: 109884e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void BuildListFromGroup_NotInCar_NoLeader(CPedList * this, CPedGroupMembership * pGroupMemberShip)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7674bc
 * Qualified namespace: CPedList
 * Class / struct (namespace): CPedList
 * Signature: void BuildListFromGroup_NotInCar_NoLeader(CPedList * this, CPedGroupMembership * pGroupMemberShip)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetMember @ 0x328020 | CPedGroupMembership
 * CALLEE: IsInACarOrEnteringOne @ 0x32a210 | CPedIntelligence
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * TYPE: int | int
 * TYPE: CPedGroupMembership * | CPedGroupMembership
 * TYPE: CPedList * | CPedList
 * TYPE: CVehicle * | CVehicle
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* formation.cpp:59
   DWARF DIE: 109884e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void BuildListFromGroup_NotInCar_NoLeader(CPedList * this,
   CPedGroupMembership * pGroupMemberShip) */

void __thiscall
CPedList::BuildListFromGroup_NotInCar_NoLeader(CPedList *this,CPedGroupMembership *pGroupMemberShip)

{
  CPed *pCVar1;
  CVehicle *pCVar2;
  int iVar3;
  
                    /* Unresolved local var: Int32 i@[???] */
  iVar3 = 0;
  this->m_nMembers = 0;
  do {
                    /* Begin: lexical_block_0
                       Unresolved local var: CPed * pMember@[???] */
    pCVar1 = CPedGroupMembership::GetMember(pGroupMemberShip,iVar3);
    if ((pCVar1 != (CPed *)0x0) &&
       (pCVar2 = CPedIntelligence::IsInACarOrEnteringOne(pCVar1->m_pPedIntelligence),
       pCVar2 == (CVehicle *)0x0)) {
      pCVar1 = CPedGroupMembership::GetMember(pGroupMemberShip,iVar3);
                    /* Begin: inline void AddMember(CPedList * this, CPed * pPed) */
      if (this->m_nMembers < 0x1e) {
        this->m_aMembers[this->m_nMembers] = pCVar1;
        this->m_nMembers = this->m_nMembers + 1;
      }
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 != 7);
  iVar3 = this->m_nMembers;
  if (iVar3 < 0x1e) {
    memset(this->m_aMembers + iVar3,0,(ulong)(0x1d - iVar3) * 8 + 8);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7674d4` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1 | `0x7674d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000038, 8), (const, 0x0, 4)` | Store value to memory address |
| 2 | `0x7674d8` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7674dc` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x7674e4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328020, 8), (register, 0x4008, 8), (register, 0x40a8, 4)` | Direct function call |
| 5 | `0x7674e8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 6 | `0x7674e8` | **CBRANCH** | `` | `(ram, 0x767524, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 7 | `0x7674ec` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x7674ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x7674f0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32a210, 8), (register, 0x4000, 8)` | Direct function call |
| 10 | `0x7674f4` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 11 | `0x7674f4` | **CBRANCH** | `` | `(ram, 0x767524, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 12 | `0x767500` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328020, 8), (register, 0x4008, 8), (register, 0x40a8, 4)` | Direct function call |
| 13 | `0x767504` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000048, 8)` | Load value from memory address |
| 14 | `0x767504` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 15 | `0x767504` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x76750c` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x4cd00, 4), (const, 0x1e, 4)` | Signed integer less-than (<) |
| 17 | `0x76750c` | **CBRANCH** | `` | `(ram, 0x767524, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 18 | `0x767514` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 19 | `0x767514` | **PTRSUB** | `(unique, 0x10000060, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x767514` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000060, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x767518` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000070, 8)` | Load value from memory address |
| 22 | `0x767518` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x76751c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 24 | `0x767520` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000078, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 25 | `0x767520` | **PTRSUB** | `(unique, 0x10000078, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x767524` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a8, 4), (const, 0x1, 4)` | Integer addition |
| 27 | `0x767528` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (const, 0x7, 4)` | Integer inequality comparison (!=) |
| 28 | `0x76752c` | **CBRANCH** | `` | `(ram, 0x7674dc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 29 | `0x767530` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000080, 8)` | Load value from memory address |
| 30 | `0x767530` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 31 | `0x767530` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x767538` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x4cd00, 4), (const, 0x1e, 4)` | Signed integer less-than (<) |
| 33 | `0x767538` | **CBRANCH** | `` | `(ram, 0x76755c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 34 | `0x767544` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x1d, 4), (unique, 0x4cd00, 4)` | Integer subtraction |
| 35 | `0x767544` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x79a00, 4)` | Zero-extend integer to a larger bit-width |
| 36 | `0x767548` | **INT_MULT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer multiplication |
| 37 | `0x76754c` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x76754c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000098, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x767550` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer addition |
| 40 | `0x767558` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (unique, 0...` | Direct function call |
| 41 | `0x767568` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| INT_SUB | Integer subtraction |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar3 | (unique, 0x22f00, 4) | ? | — | 87 | 343 | 256 |
| iVar3 | (unique, 0x4cd00, 4) | ? | — | 104 | 129 | 25 |
| iVar3 | (register, 0x40a8, 4) | ? | — | 32 | 343 | 311 |
| iVar3 | (register, 0x40a8, 4) | ? | — | 342 | 343 | 1 |
| pGroupMemberShip | (register, 0x4008, 8) | ? | — | 32 | 44 | 12 |
| this | (register, 0x4000, 8) | ? | — | 391 | 403 | 12 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 38 | 39 | 1 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 32 | 392 | 360 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 44 | 71 | 27 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pGroupMemberShip | CPedGroupMembership * | 1 |
| this | CPedList * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar3 | (register, 0x40a8, 4) | 0x7674dc | CALL@0x7674e4, CALL@0x767500, INT_ADD@0x767524 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 29

## Decompiler AST

Nodes: 94 | Edges: 93

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7674bc | — |
| block_1 | BlockNode | B1 | 0x7674dc | — |
| block_2 | BlockNode | B2 | 0x7674ec | — |
| block_3 | BlockNode | B3 | 0x7674f8 | — |
| block_4 | BlockNode | B4 | 0x767510 | — |
| block_5 | BlockNode | B5 | 0x767524 | — |
| block_6 | BlockNode | B6 | 0x767530 | — |
| block_7 | BlockNode | B7 | 0x76753c | — |
| block_8 | BlockNode | B8 | 0x76755c | — |
| stmt_0 | StmtNode | assignment | 0x7674d4 | 0 |
| expr_1 | ExprNode | (register, 0x40a8, 4) (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | store | 0x7674d8 | 1 |
| expr_3 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000038, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7674d8 | 2 |
| expr_5 | ExprNode | (unique, 0x10000038, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7674dc | 3 |
| expr_7 | ExprNode | (register, 0x40a8, 4) (register, 0x40a8, 4), (unique, 0x22f00, 4) | — | — |
| stmt_8 | StmtNode | call | 0x7674e4 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (ram, 0x328020, 8), (register, 0x4008, 8), (register, 0... | — | — |
| stmt_10 | StmtNode | assignment | 0x7674e8 | 5 |
| expr_11 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x7674e8 | 6 |
| expr_13 | ExprNode | None (ram, 0x767524, 1), (unique, 0x31600, 1) | — | — |
| stmt_14 | StmtNode | load | 0x7674ec | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7674ec | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x538, 8) | — | — |
| stmt_18 | StmtNode | call | 0x7674f0 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (ram, 0x32a210, 8), (register, 0x4000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7674f4 | 10 |
| expr_21 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x7674f4 | 11 |
| expr_23 | ExprNode | None (ram, 0x767524, 1), (unique, 0x31400, 1) | — | — |
| stmt_24 | StmtNode | call | 0x767500 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (ram, 0x328020, 8), (register, 0x4008, 8), (register, 0... | — | — |
| stmt_26 | StmtNode | load | 0x767504 | 13 |
| expr_27 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0x10000048, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x767504 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x767504 | 15 |
| expr_31 | ExprNode | (unique, 0x10000048, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x76750c | 16 |
| expr_33 | ExprNode | (unique, 0x2800, 1) (unique, 0x4cd00, 4), (const, 0x1e, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x76750c | 17 |
| expr_35 | ExprNode | None (ram, 0x767524, 1), (unique, 0x2800, 1) | — | — |
| stmt_36 | StmtNode | store | 0x767514 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x767514 | 19 |
| expr_39 | ExprNode | (unique, 0x10000060, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x767514 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000060, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_42 | StmtNode | load | 0x767518 | 21 |
| expr_43 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000070, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x767518 | 22 |
| expr_45 | ExprNode | (unique, 0x10000070, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x76751c | 23 |
| expr_47 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_48 | StmtNode | store | 0x767520 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000078, 8), (unique, 0x22f00, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x767520 | 25 |
| expr_51 | ExprNode | (unique, 0x10000078, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x767524 | 26 |
| expr_53 | ExprNode | (unique, 0x22f00, 4) (register, 0x40a8, 4), (const, 0x1, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x767528 | 27 |
| expr_55 | ExprNode | (register, 0x108, 1) (unique, 0x22f00, 4), (const, 0x7, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x76752c | 28 |
| expr_57 | ExprNode | None (ram, 0x7674dc, 1), (register, 0x108, 1) | — | — |
| stmt_58 | StmtNode | load | 0x767530 | 29 |
| expr_59 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0x10000080, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x767530 | 30 |
| expr_61 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x767530 | 31 |
| expr_63 | ExprNode | (unique, 0x10000080, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x767538 | 32 |
| expr_65 | ExprNode | (unique, 0x2800, 1) (unique, 0x4cd00, 4), (const, 0x1e, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x767538 | 33 |
| expr_67 | ExprNode | None (ram, 0x76755c, 1), (unique, 0x2800, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x767544 | 34 |
| expr_69 | ExprNode | (unique, 0x79a00, 4) (const, 0x1d, 4), (unique, 0x4cd00, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x767544 | 35 |
| expr_71 | ExprNode | (register, 0x4040, 8) (unique, 0x79a00, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x767548 | 36 |
| expr_73 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x76754c | 37 |
| expr_75 | ExprNode | (unique, 0x10000098, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x76754c | 38 |
| expr_77 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000098, 8), (register, 0x4040, 8), (const, ... | — | — |
| stmt_78 | StmtNode | assignment | 0x767550 | 39 |
| expr_79 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_80 | StmtNode | call | 0x767558 | 40 |
| expr_81 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (unique, 0x23... | — | — |
| stmt_82 | StmtNode | return | 0x767568 | 41 |
| expr_83 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7674d4 | (register, 0x40a8, 4) = copy((const, 0x0, 4)) | (register, 0x40a8, 4) | (const, 0x0, 4) | inferred |
| 1 | 0x7674d8 | *((unique, 0x10000038, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000038, 8), (const, 0x0, 4) | exact |
| 2 | 0x7674d8 | (unique, 0x10000038, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000038, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x7674dc | (register, 0x40a8, 4) = phi((register, 0x40a8, 4), (unique, 0x22f00, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 4), (unique, 0x22f00, 4) | inferred |
| 4 | 0x7674e4 | (register, 0x4000, 8) = (ram, 0x328020, 8)((register, 0x4008, 8), (register, 0x40a8, 4)) | (register, 0x4000, 8) | (ram, 0x328020, 8), (register, 0x4008, 8), (register, 0x40a8, 4) | inferred |
| 5 | 0x7674e8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x7674e8 | if ((unique, 0x31600, 1)) goto (ram, 0x767524, 1) |  | (ram, 0x767524, 1), (unique, 0x31600, 1) | inferred |
| 7 | 0x7674ec | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x7674ec | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x538, 8) | inferred |
| 9 | 0x7674f0 | (register, 0x4000, 8) = (ram, 0x32a210, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x32a210, 8), (register, 0x4000, 8) | inferred |
| 10 | 0x7674f4 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x7674f4 | if ((unique, 0x31400, 1)) goto (ram, 0x767524, 1) |  | (ram, 0x767524, 1), (unique, 0x31400, 1) | inferred |
| 12 | 0x767500 | (register, 0x4000, 8) = (ram, 0x328020, 8)((register, 0x4008, 8), (register, 0x40a8, 4)) | (register, 0x4000, 8) | (ram, 0x328020, 8), (register, 0x4008, 8), (register, 0x40a8, 4) | inferred |
| 13 | 0x767504 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0x10000048, 8) | exact |
| 14 | 0x767504 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 15 | 0x767504 | (unique, 0x10000048, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000048, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x76750c | (unique, 0x2800, 1) = int_sless((unique, 0x4cd00, 4), (const, 0x1e, 4)) | (unique, 0x2800, 1) | (unique, 0x4cd00, 4), (const, 0x1e, 4) | inferred |
| 17 | 0x76750c | if ((unique, 0x2800, 1)) goto (ram, 0x767524, 1) |  | (ram, 0x767524, 1), (unique, 0x2800, 1) | inferred |
| 18 | 0x767514 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 19 | 0x767514 | (unique, 0x10000060, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000060, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 20 | 0x767514 | (unique, 0xc200, 8) = ptradd((unique, 0x10000060, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000060, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 21 | 0x767518 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000070, 8) | exact |
| 22 | 0x767518 | (unique, 0x10000070, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000070, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x76751c | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 24 | 0x767520 | *((unique, 0x10000078, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000078, 8), (unique, 0x22f00, 4) | exact |
| 25 | 0x767520 | (unique, 0x10000078, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000078, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 26 | 0x767524 | (unique, 0x22f00, 4) = (register, 0x40a8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40a8, 4), (const, 0x1, 4) | exact |
| 27 | 0x767528 | (register, 0x108, 1) = int_notequal((unique, 0x22f00, 4), (const, 0x7, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (const, 0x7, 4) | inferred |
| 28 | 0x76752c | if ((register, 0x108, 1)) goto (ram, 0x7674dc, 1) |  | (ram, 0x7674dc, 1), (register, 0x108, 1) | inferred |
| 29 | 0x767530 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0x10000080, 8) | exact |
| 30 | 0x767530 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 31 | 0x767530 | (unique, 0x10000080, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000080, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 32 | 0x767538 | (unique, 0x2800, 1) = int_sless((unique, 0x4cd00, 4), (const, 0x1e, 4)) | (unique, 0x2800, 1) | (unique, 0x4cd00, 4), (const, 0x1e, 4) | inferred |
| 33 | 0x767538 | if ((unique, 0x2800, 1)) goto (ram, 0x76755c, 1) |  | (ram, 0x76755c, 1), (unique, 0x2800, 1) | inferred |
| 34 | 0x767544 | (unique, 0x79a00, 4) = (const, 0x1d, 4) - (unique, 0x4cd00, 4) | (unique, 0x79a00, 4) | (const, 0x1d, 4), (unique, 0x4cd00, 4) | exact |
| 35 | 0x767544 | (register, 0x4040, 8) = int_zext((unique, 0x79a00, 4)) | (register, 0x4040, 8) | (unique, 0x79a00, 4) | inferred |
| 36 | 0x767548 | (register, 0x4040, 8) = int_mult((register, 0x4040, 8), (const, 0x8, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 37 | 0x76754c | (unique, 0x10000098, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000098, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 38 | 0x76754c | (unique, 0x23700, 8) = ptradd((unique, 0x10000098, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000098, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 39 | 0x767550 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x8, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | exact |
| 40 | 0x767558 | (ram, 0x31fff0, 8)((unique, 0x23700, 8), (const, 0x0, 4), (unique, 0x23700, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (unique,... | inferred |
| 41 | 0x767568 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x7674bc\n0x7674d8"]
    BB1["Block 1\n0x7674dc\n0x7674e8"]
    BB2["Block 2\n0x7674ec\n0x7674f4"]
    BB3["Block 3\n0x7674f8\n0x76750c"]
    BB4["Block 4\n0x767510\n0x767520"]
    BB5["Block 5\n0x767524\n0x76752c"]
    BB6["Block 6\n0x767530\n0x767538"]
    BB7["Block 7\n0x76753c\n0x767558"]
    BB8["Block 8\n0x76755c\n0x767568"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB1
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7674bc | 0x7674d8 | 0 | 1 |
| 1 | 0x7674dc | 0x7674e8 | 2 | 2 |
| 2 | 0x7674ec | 0x7674f4 | 1 | 2 |
| 3 | 0x7674f8 | 0x76750c | 1 | 2 |
| 4 | 0x767510 | 0x767520 | 1 | 1 |
| 5 | 0x767524 | 0x76752c | 4 | 2 |
| 6 | 0x767530 | 0x767538 | 1 | 2 |
| 7 | 0x76753c | 0x767558 | 1 | 1 |
| 8 | 0x76755c | 0x767568 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x7674bc\n0x7674db"]
    BB1["Block 1\n0x7674dc\n0x7674eb"]
    BB2["Block 2\n0x7674ec\n0x7674f7"]
    BB3["Block 3\n0x7674f8\n0x76750f"]
    BB4["Block 4\n0x767510\n0x767523"]
    BB5["Block 5\n0x767524\n0x76752f"]
    BB6["Block 6\n0x767530\n0x76753b"]
    BB7["Block 7\n0x76753c\n0x76755b"]
    BB8["Block 8\n0x76755c\n0x76756b"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB1
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7674bc | 0x7674db | 8 |
| 1 | 0x7674dc | 0x7674eb | 4 |
| 2 | 0x7674ec | 0x7674f7 | 3 |
| 3 | 0x7674f8 | 0x76750f | 6 |
| 4 | 0x767510 | 0x767523 | 5 |
| 5 | 0x767524 | 0x76752f | 3 |
| 6 | 0x767530 | 0x76753b | 3 |
| 7 | 0x76753c | 0x76755b | 8 |
| 8 | 0x76755c | 0x76756b | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 1 | 5 |
| 5 | 6 |
| 6 | 7 |
| 6 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pGroupMemberShip | CPedGroupMembership * |
| parameter | this | CPedList * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000038, 8) |
| call_arg | callee: (ram, 0x328020, 8) |
| call_arg | callee: (ram, 0x32a210, 8) |
| call_arg | callee: (ram, 0x328020, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000078, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    BuildListFromGroup_NotInCar_NoLeader["BuildListFromGroup_NotInCar_NoLeader"]
    BuildListFromGroup_NotInCar_NoLeader_caller["BuildListFromGroup_NotInCar_NoLeader"]
    BuildListFromGroup_NotInCar_NoLeader_caller --> BuildListFromGroup_NotInCar_NoLeader
    GetMember_callee["GetMember"]
    BuildListFromGroup_NotInCar_NoLeader -->|"call"| GetMember_callee
    IsInACarOrEnteringOne_callee["IsInACarOrEnteringOne"]
    BuildListFromGroup_NotInCar_NoLeader -->|"call"| IsInACarOrEnteringOne_callee
    GetMember_callee["GetMember"]
    BuildListFromGroup_NotInCar_NoLeader -->|"call"| GetMember_callee
    memset_callee["memset"]
    BuildListFromGroup_NotInCar_NoLeader -->|"call"| memset_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `BuildListFromGroup_NotInCar_NoLeader` | `CPedList` | `0x331500` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetMember` | `CPedGroupMembership` | `0x328020` | `0x7674e4` | No | Yes | GetMember |
| `IsInACarOrEnteringOne` | `CPedIntelligence` | `0x32a210` | `0x7674f0` | No | Yes | IsInACarOrEnteringOne |
| `GetMember` | `CPedGroupMembership` | `0x328020` | `0x767500` | No | Yes | GetMember |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x767558` | No | Yes | memset |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949b30` | — | — | DATA | No | Yes |
| `0x33150c` | CPedList::BuildListFromGroup_NotInCar_NoLeader | CPedList | COMPUTED_CALL | Yes | Yes |
| `0x8844c0` | — | — | INDIRECTION | No | Yes |
| `0x9015f0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CPedList::BuildListFromGroup_NotInCar_NoLeader | CPedList | WRITE | Yes | Yes |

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

