# Function: `RemoveMember`

> **Qualified Name:** `CPedGroupMembership::RemoveMember`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6ab604` |
| **Signature** | `void RemoveMember(CPedGroupMembership * this, CPed * pMember)` |
| **Return Type** | `void` |
| **Namespace** | `CPedGroupMembership` |
| **Class** | `CPedGroupMembership` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 41 |
| **Body Range** | `0x6ab604` .. `0x6ab6a7` |

## Function Metadata

**Comment:**

PedGroup.cpp:231
DWARF DIE: daf493
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void RemoveMember(CPedGroupMembership * this, CPed * pMember)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6ab604
 * Qualified namespace: CPedGroupMembership
 * Class / struct (namespace): CPedGroupMembership
 * Signature: void RemoveMember(CPedGroupMembership * this, CPed * pMember)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RemoveMember @ 0x6aafac | CPedGroupMembership
 * TYPE: CPedGroupMembership * | CPedGroupMembership
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedGroup.cpp:231
   DWARF DIE: daf493
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void RemoveMember(CPedGroupMembership * this, CPed * pMember) */

void __thiscall CPedGroupMembership::RemoveMember(CPedGroupMembership *this,CPed *pMember)

{
                    /* Unresolved local var: int iSlot@[???]
                       Unresolved local var: int i@[???] */
  if (this->m_pMembers[0] == pMember) {
    RemoveMember(this,0);
    return;
  }
  if (this->m_pMembers[1] == pMember) {
    RemoveMember(this,1);
    return;
  }
  if (this->m_pMembers[2] == pMember) {
    RemoveMember(this,2);
    return;
  }
  if (this->m_pMembers[3] == pMember) {
    RemoveMember(this,3);
    return;
  }
  if (this->m_pMembers[4] == pMember) {
    RemoveMember(this,4);
    return;
  }
  if (this->m_pMembers[5] == pMember) {
    RemoveMember(this,5);
    return;
  }
  if (this->m_pMembers[6] == pMember) {
    RemoveMember(this,6);
    return;
  }
  if (this->m_pMembers[7] != pMember) {
    return;
  }
  RemoveMember(this,7);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6ab604` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x6ab604` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6ab608` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 3 | `0x6ab60c` | **CBRANCH** | `` | `(ram, 0x6ab668, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x6ab610` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x6ab610` | **PTRSUB** | `(unique, 0x10000091, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6ab610` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000091, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x6ab614` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 8 | `0x6ab618` | **CBRANCH** | `` | `(ram, 0x6ab670, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 9 | `0x6ab61c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x6ab61c` | **PTRSUB** | `(unique, 0x100000a1, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6ab61c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000a1, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x6ab620` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 13 | `0x6ab624` | **CBRANCH** | `` | `(ram, 0x6ab678, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x6ab628` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x6ab628` | **PTRSUB** | `(unique, 0x100000b1, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6ab628` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000b1, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x6ab62c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 18 | `0x6ab630` | **CBRANCH** | `` | `(ram, 0x6ab680, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 19 | `0x6ab634` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 20 | `0x6ab634` | **PTRSUB** | `(unique, 0x100000c1, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6ab634` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000c1, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x6ab638` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 23 | `0x6ab63c` | **CBRANCH** | `` | `(ram, 0x6ab688, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 24 | `0x6ab640` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 25 | `0x6ab640` | **PTRSUB** | `(unique, 0x100000d1, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6ab640` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000d1, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x6ab644` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 28 | `0x6ab648` | **CBRANCH** | `` | `(ram, 0x6ab690, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 29 | `0x6ab64c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 30 | `0x6ab64c` | **PTRSUB** | `(unique, 0x100000e1, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x6ab64c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000e1, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x6ab650` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 33 | `0x6ab654` | **CBRANCH** | `` | `(ram, 0x6ab698, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 34 | `0x6ab658` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 35 | `0x6ab658` | **PTRSUB** | `(unique, 0x100000f1, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x6ab658` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000f1, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x6ab65c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 38 | `0x6ab660` | **CBRANCH** | `` | `(ram, 0x6ab6a0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 39 | `0x6ab664` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 40 | `0x6ab66c` | **CALL** | `` | `(ram, 0x6aafac, 8), (register, 0x4000, 8), (const, 0x0, 4)` | Direct function call |
| 41 | `0x6ab66c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 42 | `0x6ab674` | **CALL** | `` | `(ram, 0x6aafac, 8), (register, 0x4000, 8), (const, 0x1, 4)` | Direct function call |
| 43 | `0x6ab674` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 44 | `0x6ab67c` | **CALL** | `` | `(ram, 0x6aafac, 8), (register, 0x4000, 8), (const, 0x2, 4)` | Direct function call |
| 45 | `0x6ab67c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 46 | `0x6ab684` | **CALL** | `` | `(ram, 0x6aafac, 8), (register, 0x4000, 8), (const, 0x3, 4)` | Direct function call |
| 47 | `0x6ab684` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 48 | `0x6ab68c` | **CALL** | `` | `(ram, 0x6aafac, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 49 | `0x6ab68c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 50 | `0x6ab694` | **CALL** | `` | `(ram, 0x6aafac, 8), (register, 0x4000, 8), (const, 0x5, 4)` | Direct function call |
| 51 | `0x6ab694` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 52 | `0x6ab69c` | **CALL** | `` | `(ram, 0x6aafac, 8), (register, 0x4000, 8), (const, 0x6, 4)` | Direct function call |
| 53 | `0x6ab69c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 54 | `0x6ab6a4` | **CALL** | `` | `(ram, 0x6aafac, 8), (register, 0x4000, 8), (const, 0x7, 4)` | Direct function call |
| 55 | `0x6ab6a4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |
| CALL | Direct function call |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 101 | 275 | 174 |
| pMember | (register, 0x4008, 8) | ? | — | 6 | 90 | 84 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPedGroupMembership * | 1 |
| pMember | CPed * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 24

## Decompiler AST

Nodes: 130 | Edges: 129

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6ab604 | — |
| block_1 | BlockNode | B1 | 0x6ab668 | — |
| block_2 | BlockNode | B2 | 0x6ab610 | — |
| block_3 | BlockNode | B3 | 0x6ab670 | — |
| block_4 | BlockNode | B4 | 0x6ab61c | — |
| block_5 | BlockNode | B5 | 0x6ab678 | — |
| block_6 | BlockNode | B6 | 0x6ab628 | — |
| block_7 | BlockNode | B7 | 0x6ab680 | — |
| block_8 | BlockNode | B8 | 0x6ab634 | — |
| block_9 | BlockNode | B9 | 0x6ab688 | — |
| block_10 | BlockNode | B10 | 0x6ab640 | — |
| block_11 | BlockNode | B11 | 0x6ab690 | — |
| block_12 | BlockNode | B12 | 0x6ab64c | — |
| block_13 | BlockNode | B13 | 0x6ab698 | — |
| block_14 | BlockNode | B14 | 0x6ab658 | — |
| block_15 | BlockNode | B15 | 0x6ab6a0 | — |
| block_16 | BlockNode | B16 | 0x6ab664 | — |
| stmt_0 | StmtNode | load | 0x6ab604 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6ab604 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6ab608 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x6ab60c | 3 |
| expr_7 | ExprNode | None (ram, 0x6ab668, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | load | 0x6ab610 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6ab610 | 5 |
| expr_11 | ExprNode | (unique, 0x10000091, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6ab610 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000091, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6ab614 | 7 |
| expr_15 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x6ab618 | 8 |
| expr_17 | ExprNode | None (ram, 0x6ab670, 1), (register, 0x108, 1) | — | — |
| stmt_18 | StmtNode | load | 0x6ab61c | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6ab61c | 10 |
| expr_21 | ExprNode | (unique, 0x100000a1, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6ab61c | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000a1, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6ab620 | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x6ab624 | 13 |
| expr_27 | ExprNode | None (ram, 0x6ab678, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | load | 0x6ab628 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6ab628 | 15 |
| expr_31 | ExprNode | (unique, 0x100000b1, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6ab628 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000b1, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6ab62c | 17 |
| expr_35 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x6ab630 | 18 |
| expr_37 | ExprNode | None (ram, 0x6ab680, 1), (register, 0x108, 1) | — | — |
| stmt_38 | StmtNode | load | 0x6ab634 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6ab634 | 20 |
| expr_41 | ExprNode | (unique, 0x100000c1, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6ab634 | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000c1, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6ab638 | 22 |
| expr_45 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x6ab63c | 23 |
| expr_47 | ExprNode | None (ram, 0x6ab688, 1), (register, 0x108, 1) | — | — |
| stmt_48 | StmtNode | load | 0x6ab640 | 24 |
| expr_49 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6ab640 | 25 |
| expr_51 | ExprNode | (unique, 0x100000d1, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6ab640 | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000d1, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6ab644 | 27 |
| expr_55 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x6ab648 | 28 |
| expr_57 | ExprNode | None (ram, 0x6ab690, 1), (register, 0x108, 1) | — | — |
| stmt_58 | StmtNode | load | 0x6ab64c | 29 |
| expr_59 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6ab64c | 30 |
| expr_61 | ExprNode | (unique, 0x100000e1, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6ab64c | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000e1, 8), (const, 0x6, 8), (const, 0x8, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6ab650 | 32 |
| expr_65 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_66 | StmtNode | branch | 0x6ab654 | 33 |
| expr_67 | ExprNode | None (ram, 0x6ab698, 1), (register, 0x108, 1) | — | — |
| stmt_68 | StmtNode | load | 0x6ab658 | 34 |
| expr_69 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6ab658 | 35 |
| expr_71 | ExprNode | (unique, 0x100000f1, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6ab658 | 36 |
| expr_73 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000f1, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6ab65c | 37 |
| expr_75 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_76 | StmtNode | branch | 0x6ab660 | 38 |
| expr_77 | ExprNode | None (ram, 0x6ab6a0, 1), (register, 0x108, 1) | — | — |
| stmt_78 | StmtNode | return | 0x6ab664 | 39 |
| expr_79 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | call | 0x6ab66c | 40 |
| expr_81 | ExprNode | None (ram, 0x6aafac, 8), (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_82 | StmtNode | return | 0x6ab66c | 41 |
| expr_83 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | call | 0x6ab674 | 42 |
| expr_85 | ExprNode | None (ram, 0x6aafac, 8), (register, 0x4000, 8), (const, 0x1, 4) | — | — |
| stmt_86 | StmtNode | return | 0x6ab674 | 43 |
| expr_87 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | call | 0x6ab67c | 44 |
| expr_89 | ExprNode | None (ram, 0x6aafac, 8), (register, 0x4000, 8), (const, 0x2, 4) | — | — |
| stmt_90 | StmtNode | return | 0x6ab67c | 45 |
| expr_91 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | call | 0x6ab684 | 46 |
| expr_93 | ExprNode | None (ram, 0x6aafac, 8), (register, 0x4000, 8), (const, 0x3, 4) | — | — |
| stmt_94 | StmtNode | return | 0x6ab684 | 47 |
| expr_95 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | call | 0x6ab68c | 48 |
| expr_97 | ExprNode | None (ram, 0x6aafac, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_98 | StmtNode | return | 0x6ab68c | 49 |
| expr_99 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | call | 0x6ab694 | 50 |
| expr_101 | ExprNode | None (ram, 0x6aafac, 8), (register, 0x4000, 8), (const, 0x5, 4) | — | — |
| stmt_102 | StmtNode | return | 0x6ab694 | 51 |
| expr_103 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | call | 0x6ab69c | 52 |
| expr_105 | ExprNode | None (ram, 0x6aafac, 8), (register, 0x4000, 8), (const, 0x6, 4) | — | — |
| stmt_106 | StmtNode | return | 0x6ab69c | 53 |
| expr_107 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | call | 0x6ab6a4 | 54 |
| expr_109 | ExprNode | None (ram, 0x6aafac, 8), (register, 0x4000, 8), (const, 0x7, 4) | — | — |
| stmt_110 | StmtNode | return | 0x6ab6a4 | 55 |
| expr_111 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6ab604 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x6ab604 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 2 | 0x6ab608 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 3 | 0x6ab60c | if ((register, 0x108, 1)) goto (ram, 0x6ab668, 1) |  | (ram, 0x6ab668, 1), (register, 0x108, 1) | inferred |
| 4 | 0x6ab610 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x6ab610 | (unique, 0x10000091, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000091, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 6 | 0x6ab610 | (unique, 0xc200, 8) = ptradd((unique, 0x10000091, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000091, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 7 | 0x6ab614 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 8 | 0x6ab618 | if ((register, 0x108, 1)) goto (ram, 0x6ab670, 1) |  | (ram, 0x6ab670, 1), (register, 0x108, 1) | inferred |
| 9 | 0x6ab61c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x6ab61c | (unique, 0x100000a1, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100000a1, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 11 | 0x6ab61c | (unique, 0xc200, 8) = ptradd((unique, 0x100000a1, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000a1, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 12 | 0x6ab620 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 13 | 0x6ab624 | if ((register, 0x108, 1)) goto (ram, 0x6ab678, 1) |  | (ram, 0x6ab678, 1), (register, 0x108, 1) | inferred |
| 14 | 0x6ab628 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x6ab628 | (unique, 0x100000b1, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100000b1, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 16 | 0x6ab628 | (unique, 0xc200, 8) = ptradd((unique, 0x100000b1, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000b1, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 17 | 0x6ab62c | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 18 | 0x6ab630 | if ((register, 0x108, 1)) goto (ram, 0x6ab680, 1) |  | (ram, 0x6ab680, 1), (register, 0x108, 1) | inferred |
| 19 | 0x6ab634 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 20 | 0x6ab634 | (unique, 0x100000c1, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100000c1, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 21 | 0x6ab634 | (unique, 0xc200, 8) = ptradd((unique, 0x100000c1, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000c1, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 22 | 0x6ab638 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 23 | 0x6ab63c | if ((register, 0x108, 1)) goto (ram, 0x6ab688, 1) |  | (ram, 0x6ab688, 1), (register, 0x108, 1) | inferred |
| 24 | 0x6ab640 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 25 | 0x6ab640 | (unique, 0x100000d1, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100000d1, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 26 | 0x6ab640 | (unique, 0xc200, 8) = ptradd((unique, 0x100000d1, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000d1, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 27 | 0x6ab644 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 28 | 0x6ab648 | if ((register, 0x108, 1)) goto (ram, 0x6ab690, 1) |  | (ram, 0x6ab690, 1), (register, 0x108, 1) | inferred |
| 29 | 0x6ab64c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 30 | 0x6ab64c | (unique, 0x100000e1, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100000e1, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 31 | 0x6ab64c | (unique, 0xc200, 8) = ptradd((unique, 0x100000e1, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000e1, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 32 | 0x6ab650 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 33 | 0x6ab654 | if ((register, 0x108, 1)) goto (ram, 0x6ab698, 1) |  | (ram, 0x6ab698, 1), (register, 0x108, 1) | inferred |
| 34 | 0x6ab658 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 35 | 0x6ab658 | (unique, 0x100000f1, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100000f1, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 36 | 0x6ab658 | (unique, 0xc200, 8) = ptradd((unique, 0x100000f1, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000f1, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 37 | 0x6ab65c | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 38 | 0x6ab660 | if ((register, 0x108, 1)) goto (ram, 0x6ab6a0, 1) |  | (ram, 0x6ab6a0, 1), (register, 0x108, 1) | inferred |
| 39 | 0x6ab664 | return  |  | (const, 0x0, 8) | inferred |
| 40 | 0x6ab66c | (ram, 0x6aafac, 8)((register, 0x4000, 8), (const, 0x0, 4)) |  | (ram, 0x6aafac, 8), (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 41 | 0x6ab66c | return  |  | (const, 0x0, 8) | inferred |
| 42 | 0x6ab674 | (ram, 0x6aafac, 8)((register, 0x4000, 8), (const, 0x1, 4)) |  | (ram, 0x6aafac, 8), (register, 0x4000, 8), (const, 0x1, 4) | inferred |
| 43 | 0x6ab674 | return  |  | (const, 0x0, 8) | inferred |
| 44 | 0x6ab67c | (ram, 0x6aafac, 8)((register, 0x4000, 8), (const, 0x2, 4)) |  | (ram, 0x6aafac, 8), (register, 0x4000, 8), (const, 0x2, 4) | inferred |
| 45 | 0x6ab67c | return  |  | (const, 0x0, 8) | inferred |
| 46 | 0x6ab684 | (ram, 0x6aafac, 8)((register, 0x4000, 8), (const, 0x3, 4)) |  | (ram, 0x6aafac, 8), (register, 0x4000, 8), (const, 0x3, 4) | inferred |
| 47 | 0x6ab684 | return  |  | (const, 0x0, 8) | inferred |
| 48 | 0x6ab68c | (ram, 0x6aafac, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x6aafac, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 49 | 0x6ab68c | return  |  | (const, 0x0, 8) | inferred |
| 50 | 0x6ab694 | (ram, 0x6aafac, 8)((register, 0x4000, 8), (const, 0x5, 4)) |  | (ram, 0x6aafac, 8), (register, 0x4000, 8), (const, 0x5, 4) | inferred |
| 51 | 0x6ab694 | return  |  | (const, 0x0, 8) | inferred |
| 52 | 0x6ab69c | (ram, 0x6aafac, 8)((register, 0x4000, 8), (const, 0x6, 4)) |  | (ram, 0x6aafac, 8), (register, 0x4000, 8), (const, 0x6, 4) | inferred |
| 53 | 0x6ab69c | return  |  | (const, 0x0, 8) | inferred |
| 54 | 0x6ab6a4 | (ram, 0x6aafac, 8)((register, 0x4000, 8), (const, 0x7, 4)) |  | (ram, 0x6aafac, 8), (register, 0x4000, 8), (const, 0x7, 4) | inferred |
| 55 | 0x6ab6a4 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x6ab604\n0x6ab60c"]
    BB1["Block 1\n0x6ab668\n0x6ab66c"]
    BB2["Block 2\n0x6ab610\n0x6ab618"]
    BB3["Block 3\n0x6ab670\n0x6ab674"]
    BB4["Block 4\n0x6ab61c\n0x6ab624"]
    BB5["Block 5\n0x6ab678\n0x6ab67c"]
    BB6["Block 6\n0x6ab628\n0x6ab630"]
    BB7["Block 7\n0x6ab680\n0x6ab684"]
    BB8["Block 8\n0x6ab634\n0x6ab63c"]
    BB9["Block 9\n0x6ab688\n0x6ab68c"]
    BB10["Block 10\n0x6ab640\n0x6ab648"]
    BB11["Block 11\n0x6ab690\n0x6ab694"]
    BB12["Block 12\n0x6ab64c\n0x6ab654"]
    BB13["Block 13\n0x6ab698\n0x6ab69c"]
    BB14["Block 14\n0x6ab658\n0x6ab660"]
    BB15["Block 15\n0x6ab6a0\n0x6ab6a4"]
    BB16["Block 16\n0x6ab664\n0x6ab664"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6ab604 | 0x6ab60c | 0 | 2 |
| 1 | 0x6ab668 | 0x6ab66c | 1 | 0 |
| 2 | 0x6ab610 | 0x6ab618 | 1 | 2 |
| 3 | 0x6ab670 | 0x6ab674 | 1 | 0 |
| 4 | 0x6ab61c | 0x6ab624 | 1 | 2 |
| 5 | 0x6ab678 | 0x6ab67c | 1 | 0 |
| 6 | 0x6ab628 | 0x6ab630 | 1 | 2 |
| 7 | 0x6ab680 | 0x6ab684 | 1 | 0 |
| 8 | 0x6ab634 | 0x6ab63c | 1 | 2 |
| 9 | 0x6ab688 | 0x6ab68c | 1 | 0 |
| 10 | 0x6ab640 | 0x6ab648 | 1 | 2 |
| 11 | 0x6ab690 | 0x6ab694 | 1 | 0 |
| 12 | 0x6ab64c | 0x6ab654 | 1 | 2 |
| 13 | 0x6ab698 | 0x6ab69c | 1 | 0 |
| 14 | 0x6ab658 | 0x6ab660 | 1 | 2 |
| 15 | 0x6ab6a0 | 0x6ab6a4 | 1 | 0 |
| 16 | 0x6ab664 | 0x6ab664 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 17 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x6ab604\n0x6ab60f"]
    BB1["Block 1\n0x6ab610\n0x6ab61b"]
    BB2["Block 2\n0x6ab61c\n0x6ab627"]
    BB3["Block 3\n0x6ab628\n0x6ab633"]
    BB4["Block 4\n0x6ab634\n0x6ab63f"]
    BB5["Block 5\n0x6ab640\n0x6ab64b"]
    BB6["Block 6\n0x6ab64c\n0x6ab657"]
    BB7["Block 7\n0x6ab658\n0x6ab663"]
    BB8["Block 8\n0x6ab664\n0x6ab667"]
    BB9["Block 9\n0x6ab668\n0x6ab66f"]
    BB10["Block 10\n0x6ab670\n0x6ab677"]
    BB11["Block 11\n0x6ab678\n0x6ab67f"]
    BB12["Block 12\n0x6ab680\n0x6ab687"]
    BB13["Block 13\n0x6ab688\n0x6ab68f"]
    BB14["Block 14\n0x6ab690\n0x6ab697"]
    BB15["Block 15\n0x6ab698\n0x6ab69f"]
    BB16["Block 16\n0x6ab6a0\n0x6ab6a7"]
    BB0 -->|"CONDITIONAL JUMP"| BB9
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB10
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB11
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB12
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB13
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB14
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB15
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB16
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6ab604 | 0x6ab60f | 3 |
| 1 | 0x6ab610 | 0x6ab61b | 3 |
| 2 | 0x6ab61c | 0x6ab627 | 3 |
| 3 | 0x6ab628 | 0x6ab633 | 3 |
| 4 | 0x6ab634 | 0x6ab63f | 3 |
| 5 | 0x6ab640 | 0x6ab64b | 3 |
| 6 | 0x6ab64c | 0x6ab657 | 3 |
| 7 | 0x6ab658 | 0x6ab663 | 3 |
| 8 | 0x6ab664 | 0x6ab667 | 1 |
| 9 | 0x6ab668 | 0x6ab66f | 2 |
| 10 | 0x6ab670 | 0x6ab677 | 2 |
| 11 | 0x6ab678 | 0x6ab67f | 2 |
| 12 | 0x6ab680 | 0x6ab687 | 2 |
| 13 | 0x6ab688 | 0x6ab68f | 2 |
| 14 | 0x6ab690 | 0x6ab697 | 2 |
| 15 | 0x6ab698 | 0x6ab69f | 2 |
| 16 | 0x6ab6a0 | 0x6ab6a7 | 2 |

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
| 14 | 15 |
| 14 | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPedGroupMembership * |
| parameter | pMember | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x6aafac, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x6aafac, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x6aafac, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x6aafac, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x6aafac, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x6aafac, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x6aafac, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x6aafac, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemoveMember["RemoveMember"]
    RemoveMember_caller["RemoveMember"]
    RemoveMember_caller --> RemoveMember
    RemoveMember_callee["RemoveMember"]
    RemoveMember -->|"call"| RemoveMember_callee
    RemoveMember_callee["RemoveMember"]
    RemoveMember -->|"call"| RemoveMember_callee
    RemoveMember_callee["RemoveMember"]
    RemoveMember -->|"call"| RemoveMember_callee
    RemoveMember_callee["RemoveMember"]
    RemoveMember -->|"call"| RemoveMember_callee
    RemoveMember_callee["RemoveMember"]
    RemoveMember -->|"call"| RemoveMember_callee
    RemoveMember_callee["RemoveMember"]
    RemoveMember -->|"call"| RemoveMember_callee
    RemoveMember_callee["RemoveMember"]
    RemoveMember -->|"call"| RemoveMember_callee
    RemoveMember_callee["RemoveMember"]
    RemoveMember -->|"call"| RemoveMember_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RemoveMember` | `CPedGroupMembership` | `0x31e6e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RemoveMember` | `CPedGroupMembership` | `0x6aafac` | `0x6ab66c` | No | No |  |
| `RemoveMember` | `CPedGroupMembership` | `0x6aafac` | `0x6ab674` | No | No |  |
| `RemoveMember` | `CPedGroupMembership` | `0x6aafac` | `0x6ab67c` | No | No |  |
| `RemoveMember` | `CPedGroupMembership` | `0x6aafac` | `0x6ab684` | No | No |  |
| `RemoveMember` | `CPedGroupMembership` | `0x6aafac` | `0x6ab68c` | No | No |  |
| `RemoveMember` | `CPedGroupMembership` | `0x6aafac` | `0x6ab694` | No | No |  |
| `RemoveMember` | `CPedGroupMembership` | `0x6aafac` | `0x6ab69c` | No | No |  |
| `RemoveMember` | `CPedGroupMembership` | `0x6aafac` | `0x6ab6a4` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940420` | — | — | DATA | No | Yes |
| `0x31e6ec` | CPedGroupMembership::RemoveMember | CPedGroupMembership | COMPUTED_CALL | Yes | Yes |
| `0x87d420` | — | — | INDIRECTION | No | Yes |
| `0x8e4620` | — | — | DATA | No | Yes |

## Class Context: `CPedGroupMembership`

```mermaid
classDiagram
    class CPedGroupMembership {
        CPedGroup * m_pPedGroup
        CPed *[8] m_pMembers
        float m_fMaxSeparation
        GetLeader()
        RemoveNFollowers()
        IsMember()
        SetLeader()
        RemoveMember()
    }
    note "No inheritance relations found"
```

