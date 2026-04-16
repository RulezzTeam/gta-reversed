# Function: `IsFollower`

> **Qualified Name:** `CPedGroupMembership::IsFollower`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6ab598` |
| **Signature** | `bool IsFollower(CPedGroupMembership * this, CPed * pFollower)` |
| **Return Type** | `bool` |
| **Namespace** | `CPedGroupMembership` |
| **Class** | `CPedGroupMembership` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 27 |
| **Body Range** | `0x6ab598` .. `0x6ab603` |

## Function Metadata

**Comment:**

PedGroup.cpp:268
DWARF DIE: daf45f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool IsFollower(CPedGroupMembership * this, CPed * pFollower)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6ab598
 * Qualified namespace: CPedGroupMembership
 * Class / struct (namespace): CPedGroupMembership
 * Signature: bool IsFollower(CPedGroupMembership * this, CPed * pFollower)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CPedGroupMembership * | CPedGroupMembership
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedGroup.cpp:268
   DWARF DIE: daf45f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool IsFollower(CPedGroupMembership * this, CPed * pFollower) */

bool __thiscall CPedGroupMembership::IsFollower(CPedGroupMembership *this,CPed *pFollower)

{
                    /* Unresolved local var: bool b@[???]
                       Unresolved local var: int i@[???] */
  if (pFollower == (CPed *)0x0) {
    return false;
  }
  if ((((this->m_pMembers[0] != pFollower) && (this->m_pMembers[1] != pFollower)) &&
      (this->m_pMembers[2] != pFollower)) &&
     (((this->m_pMembers[3] != pFollower && (this->m_pMembers[4] != pFollower)) &&
      (this->m_pMembers[5] != pFollower)))) {
    return this->m_pMembers[6] == pFollower;
  }
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6ab598` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x6ab598` | **CBRANCH** | `` | `(ram, 0x6ab5fc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x6ab59c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x6ab59c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6ab5a0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 5 | `0x6ab5a4` | **CBRANCH** | `` | `(ram, 0x6ab5f4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x6ab5a8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x6ab5a8` | **PTRSUB** | `(unique, 0x10000046, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6ab5a8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000046, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x6ab5ac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 10 | `0x6ab5b0` | **CBRANCH** | `` | `(ram, 0x6ab5f4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x6ab5b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x6ab5b4` | **PTRSUB** | `(unique, 0x10000056, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6ab5b4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000056, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x6ab5b8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 15 | `0x6ab5bc` | **CBRANCH** | `` | `(ram, 0x6ab5f4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x6ab5c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17 | `0x6ab5c0` | **PTRSUB** | `(unique, 0x10000066, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6ab5c0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000066, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x6ab5c4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 20 | `0x6ab5c8` | **CBRANCH** | `` | `(ram, 0x6ab5f4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 21 | `0x6ab5cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x6ab5cc` | **PTRSUB** | `(unique, 0x10000076, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6ab5cc` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000076, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x6ab5d0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 25 | `0x6ab5d4` | **CBRANCH** | `` | `(ram, 0x6ab5f4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 26 | `0x6ab5d8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 27 | `0x6ab5d8` | **PTRSUB** | `(unique, 0x10000086, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x6ab5d8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000086, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x6ab5dc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 30 | `0x6ab5e0` | **CBRANCH** | `` | `(ram, 0x6ab5f4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 31 | `0x6ab5e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 32 | `0x6ab5e4` | **PTRSUB** | `(unique, 0x10000096, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6ab5e4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000096, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x6ab5e8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 35 | `0x6ab5f0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 36 | `0x6ab5f0` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x108, 1)` | Direct copy/assignment of a value |
| 37 | `0x6ab5f8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 38 | `0x6ab5f8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 39 | `0x6ab600` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 40 | `0x6ab600` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 124 | 135 | 11 |
| pFollower | (register, 0x4008, 8) | ? | — | 0 | 80 | 80 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPedGroupMembership * | 1 |
| pFollower | CPed * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 15

## Decompiler AST

Nodes: 93 | Edges: 92

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6ab598 | — |
| block_1 | BlockNode | B1 | 0x6ab5fc | — |
| block_2 | BlockNode | B2 | 0x6ab59c | — |
| block_3 | BlockNode | B3 | 0x6ab5a8 | — |
| block_4 | BlockNode | B4 | 0x6ab5b4 | — |
| block_5 | BlockNode | B5 | 0x6ab5c0 | — |
| block_6 | BlockNode | B6 | 0x6ab5cc | — |
| block_7 | BlockNode | B7 | 0x6ab5d8 | — |
| block_8 | BlockNode | B8 | 0x6ab5f4 | — |
| block_9 | BlockNode | B9 | 0x6ab5e4 | — |
| stmt_0 | StmtNode | assignment | 0x6ab598 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x6ab598 | 1 |
| expr_3 | ExprNode | None (ram, 0x6ab5fc, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | load | 0x6ab59c | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6ab59c | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6ab5a0 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x6ab5a4 | 5 |
| expr_11 | ExprNode | None (ram, 0x6ab5f4, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | load | 0x6ab5a8 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6ab5a8 | 7 |
| expr_15 | ExprNode | (unique, 0x10000046, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6ab5a8 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000046, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6ab5ac | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x6ab5b0 | 10 |
| expr_21 | ExprNode | None (ram, 0x6ab5f4, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | load | 0x6ab5b4 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6ab5b4 | 12 |
| expr_25 | ExprNode | (unique, 0x10000056, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6ab5b4 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000056, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6ab5b8 | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x6ab5bc | 15 |
| expr_31 | ExprNode | None (ram, 0x6ab5f4, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | load | 0x6ab5c0 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6ab5c0 | 17 |
| expr_35 | ExprNode | (unique, 0x10000066, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6ab5c0 | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000066, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6ab5c4 | 19 |
| expr_39 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x6ab5c8 | 20 |
| expr_41 | ExprNode | None (ram, 0x6ab5f4, 1), (register, 0x108, 1) | — | — |
| stmt_42 | StmtNode | load | 0x6ab5cc | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6ab5cc | 22 |
| expr_45 | ExprNode | (unique, 0x10000076, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6ab5cc | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000076, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6ab5d0 | 24 |
| expr_49 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x6ab5d4 | 25 |
| expr_51 | ExprNode | None (ram, 0x6ab5f4, 1), (register, 0x108, 1) | — | — |
| stmt_52 | StmtNode | load | 0x6ab5d8 | 26 |
| expr_53 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6ab5d8 | 27 |
| expr_55 | ExprNode | (unique, 0x10000086, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6ab5d8 | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000086, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6ab5dc | 29 |
| expr_59 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_60 | StmtNode | branch | 0x6ab5e0 | 30 |
| expr_61 | ExprNode | None (ram, 0x6ab5f4, 1), (register, 0x108, 1) | — | — |
| stmt_62 | StmtNode | load | 0x6ab5e4 | 31 |
| expr_63 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6ab5e4 | 32 |
| expr_65 | ExprNode | (unique, 0x10000096, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6ab5e4 | 33 |
| expr_67 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000096, 8), (const, 0x6, 8), (const, 0x8, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6ab5e8 | 34 |
| expr_69 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_70 | StmtNode | return | 0x6ab5f0 | 35 |
| expr_71 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x6ab5f0 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 1) (register, 0x108, 1) | — | — |
| stmt_74 | StmtNode | return | 0x6ab5f8 | 37 |
| expr_75 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x6ab5f8 | 38 |
| expr_77 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_78 | StmtNode | return | 0x6ab600 | 39 |
| expr_79 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x6ab600 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6ab598 | (unique, 0x31600, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 1 | 0x6ab598 | if ((unique, 0x31600, 1)) goto (ram, 0x6ab5fc, 1) |  | (ram, 0x6ab5fc, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x6ab59c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x6ab59c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 4 | 0x6ab5a0 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 5 | 0x6ab5a4 | if ((register, 0x108, 1)) goto (ram, 0x6ab5f4, 1) |  | (ram, 0x6ab5f4, 1), (register, 0x108, 1) | inferred |
| 6 | 0x6ab5a8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x6ab5a8 | (unique, 0x10000046, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000046, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 8 | 0x6ab5a8 | (unique, 0xc200, 8) = ptradd((unique, 0x10000046, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000046, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 9 | 0x6ab5ac | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 10 | 0x6ab5b0 | if ((register, 0x108, 1)) goto (ram, 0x6ab5f4, 1) |  | (ram, 0x6ab5f4, 1), (register, 0x108, 1) | inferred |
| 11 | 0x6ab5b4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x6ab5b4 | (unique, 0x10000056, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000056, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 13 | 0x6ab5b4 | (unique, 0xc200, 8) = ptradd((unique, 0x10000056, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000056, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 14 | 0x6ab5b8 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 15 | 0x6ab5bc | if ((register, 0x108, 1)) goto (ram, 0x6ab5f4, 1) |  | (ram, 0x6ab5f4, 1), (register, 0x108, 1) | inferred |
| 16 | 0x6ab5c0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 17 | 0x6ab5c0 | (unique, 0x10000066, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000066, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 18 | 0x6ab5c0 | (unique, 0xc200, 8) = ptradd((unique, 0x10000066, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000066, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 19 | 0x6ab5c4 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 20 | 0x6ab5c8 | if ((register, 0x108, 1)) goto (ram, 0x6ab5f4, 1) |  | (ram, 0x6ab5f4, 1), (register, 0x108, 1) | inferred |
| 21 | 0x6ab5cc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x6ab5cc | (unique, 0x10000076, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000076, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 23 | 0x6ab5cc | (unique, 0xc200, 8) = ptradd((unique, 0x10000076, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000076, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 24 | 0x6ab5d0 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 25 | 0x6ab5d4 | if ((register, 0x108, 1)) goto (ram, 0x6ab5f4, 1) |  | (ram, 0x6ab5f4, 1), (register, 0x108, 1) | inferred |
| 26 | 0x6ab5d8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 27 | 0x6ab5d8 | (unique, 0x10000086, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000086, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 28 | 0x6ab5d8 | (unique, 0xc200, 8) = ptradd((unique, 0x10000086, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000086, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 29 | 0x6ab5dc | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 30 | 0x6ab5e0 | if ((register, 0x108, 1)) goto (ram, 0x6ab5f4, 1) |  | (ram, 0x6ab5f4, 1), (register, 0x108, 1) | inferred |
| 31 | 0x6ab5e4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 32 | 0x6ab5e4 | (unique, 0x10000096, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000096, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 33 | 0x6ab5e4 | (unique, 0xc200, 8) = ptradd((unique, 0x10000096, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000096, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 34 | 0x6ab5e8 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 35 | 0x6ab5f0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 36 | 0x6ab5f0 | (register, 0x4000, 1) = copy((register, 0x108, 1)) | (register, 0x4000, 1) | (register, 0x108, 1) | inferred |
| 37 | 0x6ab5f8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 38 | 0x6ab5f8 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 39 | 0x6ab600 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 40 | 0x6ab600 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x6ab598\n0x6ab598"]
    BB1["Block 1\n0x6ab5fc\n0x6ab600"]
    BB2["Block 2\n0x6ab59c\n0x6ab5a4"]
    BB3["Block 3\n0x6ab5a8\n0x6ab5b0"]
    BB4["Block 4\n0x6ab5b4\n0x6ab5bc"]
    BB5["Block 5\n0x6ab5c0\n0x6ab5c8"]
    BB6["Block 6\n0x6ab5cc\n0x6ab5d4"]
    BB7["Block 7\n0x6ab5d8\n0x6ab5e0"]
    BB8["Block 8\n0x6ab5f4\n0x6ab5f8"]
    BB9["Block 9\n0x6ab5e4\n0x6ab5f0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6ab598 | 0x6ab598 | 0 | 2 |
| 1 | 0x6ab5fc | 0x6ab600 | 1 | 0 |
| 2 | 0x6ab59c | 0x6ab5a4 | 1 | 2 |
| 3 | 0x6ab5a8 | 0x6ab5b0 | 1 | 2 |
| 4 | 0x6ab5b4 | 0x6ab5bc | 1 | 2 |
| 5 | 0x6ab5c0 | 0x6ab5c8 | 1 | 2 |
| 6 | 0x6ab5cc | 0x6ab5d4 | 1 | 2 |
| 7 | 0x6ab5d8 | 0x6ab5e0 | 1 | 2 |
| 8 | 0x6ab5f4 | 0x6ab5f8 | 6 | 0 |
| 9 | 0x6ab5e4 | 0x6ab5f0 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x6ab598\n0x6ab59b"]
    BB1["Block 1\n0x6ab59c\n0x6ab5a7"]
    BB2["Block 2\n0x6ab5a8\n0x6ab5b3"]
    BB3["Block 3\n0x6ab5b4\n0x6ab5bf"]
    BB4["Block 4\n0x6ab5c0\n0x6ab5cb"]
    BB5["Block 5\n0x6ab5cc\n0x6ab5d7"]
    BB6["Block 6\n0x6ab5d8\n0x6ab5e3"]
    BB7["Block 7\n0x6ab5e4\n0x6ab5f3"]
    BB8["Block 8\n0x6ab5f4\n0x6ab5fb"]
    BB9["Block 9\n0x6ab5fc\n0x6ab603"]
    BB0 -->|"CONDITIONAL JUMP"| BB9
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB8
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB8
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6ab598 | 0x6ab59b | 1 |
| 1 | 0x6ab59c | 0x6ab5a7 | 3 |
| 2 | 0x6ab5a8 | 0x6ab5b3 | 3 |
| 3 | 0x6ab5b4 | 0x6ab5bf | 3 |
| 4 | 0x6ab5c0 | 0x6ab5cb | 3 |
| 5 | 0x6ab5cc | 0x6ab5d7 | 3 |
| 6 | 0x6ab5d8 | 0x6ab5e3 | 3 |
| 7 | 0x6ab5e4 | 0x6ab5f3 | 4 |
| 8 | 0x6ab5f4 | 0x6ab5fb | 2 |
| 9 | 0x6ab5fc | 0x6ab603 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 2 | 8 |
| 7 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPedGroupMembership * |
| parameter | pFollower | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsFollower["IsFollower"]
    IsFollower_caller["IsFollower"]
    IsFollower_caller --> IsFollower
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `IsFollower` | `CPedGroupMembership` | `0x331660` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949be0` | — | — | DATA | No | Yes |
| `0x33166c` | CPedGroupMembership::IsFollower | CPedGroupMembership | COMPUTED_CALL | Yes | Yes |
| `0x87d418` | — | — | INDIRECTION | No | Yes |
| `0x8e4608` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x6ab5fc` | CPedGroupMembership::IsFollower | CPedGroupMembership::IsFollower | CPedGroupMembership | CONDITIONAL_JUMP | No | Yes |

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

