# Function: `IsMember`

> **Qualified Name:** `CPedGroupMembership::IsMember`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6ab868` |
| **Signature** | `bool IsMember(CPedGroupMembership * this, CPed * pMember)` |
| **Return Type** | `bool` |
| **Namespace** | `CPedGroupMembership` |
| **Class** | `CPedGroupMembership` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 42 |
| **Body Range** | `0x6ab868` .. `0x6ab90f` |

## Function Metadata

**Comment:**

PedGroup.cpp:288
DWARF DIE: daf737
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool IsMember(CPedGroupMembership * this, CPed * pMember)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6ab868
 * Qualified namespace: CPedGroupMembership
 * Class / struct (namespace): CPedGroupMembership
 * Signature: bool IsMember(CPedGroupMembership * this, CPed * pMember)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CPed * | CPed
 * TYPE: CPedGroupMembership * | CPedGroupMembership
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedGroup.cpp:288
   DWARF DIE: daf737
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool IsMember(CPedGroupMembership * this, CPed * pMember) */

bool __thiscall CPedGroupMembership::IsMember(CPedGroupMembership *this,CPed *pMember)

{
                    /* Begin: inline bool IsFollower(CPedGroupMembership * this, CPed * pFollower)
                        */
  if (pMember == (CPed *)0x0) {
    return false;
  }
  if (this->m_pMembers[0] == pMember) {
    return true;
  }
  if (this->m_pMembers[1] == pMember) {
    return true;
  }
  if (this->m_pMembers[2] == pMember) {
    return true;
  }
  if (this->m_pMembers[3] == pMember) {
    return true;
  }
  if (this->m_pMembers[4] == pMember) {
    return true;
  }
  if (this->m_pMembers[5] == pMember) {
    return true;
  }
  if (this->m_pMembers[6] != pMember) {
                    /* Begin: inline bool IsLeader(CPedGroupMembership * this, CPed * pLeader) */
    return this->m_pMembers[7] == pMember;
  }
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6ab868` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x6ab868` | **CBRANCH** | `` | `(ram, 0x6ab8d0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x6ab86c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x6ab86c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6ab870` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 5 | `0x6ab874` | **CBRANCH** | `` | `(ram, 0x6ab8d8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x6ab878` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x6ab878` | **PTRSUB** | `(unique, 0x10000049, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6ab878` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000049, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x6ab87c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 10 | `0x6ab880` | **CBRANCH** | `` | `(ram, 0x6ab8e0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x6ab884` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x6ab884` | **PTRSUB** | `(unique, 0x10000059, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6ab884` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000059, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x6ab888` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 15 | `0x6ab88c` | **CBRANCH** | `` | `(ram, 0x6ab8e8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x6ab890` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17 | `0x6ab890` | **PTRSUB** | `(unique, 0x10000069, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6ab890` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000069, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x6ab894` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 20 | `0x6ab898` | **CBRANCH** | `` | `(ram, 0x6ab8f0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 21 | `0x6ab89c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x6ab89c` | **PTRSUB** | `(unique, 0x10000079, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6ab89c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000079, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x6ab8a0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 25 | `0x6ab8a4` | **CBRANCH** | `` | `(ram, 0x6ab8f8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 26 | `0x6ab8a8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 27 | `0x6ab8a8` | **PTRSUB** | `(unique, 0x10000089, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x6ab8a8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000089, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x6ab8ac` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 30 | `0x6ab8b0` | **CBRANCH** | `` | `(ram, 0x6ab900, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 31 | `0x6ab8b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 32 | `0x6ab8b4` | **PTRSUB** | `(unique, 0x10000099, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6ab8b4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000099, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x6ab8b8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 35 | `0x6ab8bc` | **CBRANCH** | `` | `(ram, 0x6ab908, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 36 | `0x6ab8c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 37 | `0x6ab8c0` | **PTRSUB** | `(unique, 0x100000a9, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x6ab8c0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000a9, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x6ab8c4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 40 | `0x6ab8cc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 41 | `0x6ab8cc` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x108, 1)` | Direct copy/assignment of a value |
| 42 | `0x6ab8d4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 43 | `0x6ab8d4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 44 | `0x6ab8dc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 45 | `0x6ab8dc` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 46 | `0x6ab8e4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 47 | `0x6ab8e4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 48 | `0x6ab8ec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 49 | `0x6ab8ec` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 50 | `0x6ab8f4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 51 | `0x6ab8f4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 52 | `0x6ab8fc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 53 | `0x6ab8fc` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 54 | `0x6ab904` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 55 | `0x6ab904` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 56 | `0x6ab90c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 57 | `0x6ab90c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pMember | (register, 0x4008, 8) | ? | — | 0 | 92 | 92 |
| this | (register, 0x4000, 8) | ? | — | 145 | 158 | 13 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pMember | CPed * | 1 |
| this | CPedGroupMembership * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 17

## Decompiler AST

Nodes: 134 | Edges: 133

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6ab868 | — |
| block_1 | BlockNode | B1 | 0x6ab8d0 | — |
| block_2 | BlockNode | B2 | 0x6ab86c | — |
| block_3 | BlockNode | B3 | 0x6ab8d8 | — |
| block_4 | BlockNode | B4 | 0x6ab878 | — |
| block_5 | BlockNode | B5 | 0x6ab8e0 | — |
| block_6 | BlockNode | B6 | 0x6ab884 | — |
| block_7 | BlockNode | B7 | 0x6ab8e8 | — |
| block_8 | BlockNode | B8 | 0x6ab890 | — |
| block_9 | BlockNode | B9 | 0x6ab8f0 | — |
| block_10 | BlockNode | B10 | 0x6ab89c | — |
| block_11 | BlockNode | B11 | 0x6ab8f8 | — |
| block_12 | BlockNode | B12 | 0x6ab8a8 | — |
| block_13 | BlockNode | B13 | 0x6ab900 | — |
| block_14 | BlockNode | B14 | 0x6ab8b4 | — |
| block_15 | BlockNode | B15 | 0x6ab908 | — |
| block_16 | BlockNode | B16 | 0x6ab8c0 | — |
| stmt_0 | StmtNode | assignment | 0x6ab868 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x6ab868 | 1 |
| expr_3 | ExprNode | None (ram, 0x6ab8d0, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | load | 0x6ab86c | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6ab86c | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6ab870 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x6ab874 | 5 |
| expr_11 | ExprNode | None (ram, 0x6ab8d8, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | load | 0x6ab878 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6ab878 | 7 |
| expr_15 | ExprNode | (unique, 0x10000049, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6ab878 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000049, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6ab87c | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x6ab880 | 10 |
| expr_21 | ExprNode | None (ram, 0x6ab8e0, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | load | 0x6ab884 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6ab884 | 12 |
| expr_25 | ExprNode | (unique, 0x10000059, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6ab884 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000059, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6ab888 | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x6ab88c | 15 |
| expr_31 | ExprNode | None (ram, 0x6ab8e8, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | load | 0x6ab890 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6ab890 | 17 |
| expr_35 | ExprNode | (unique, 0x10000069, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6ab890 | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000069, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6ab894 | 19 |
| expr_39 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x6ab898 | 20 |
| expr_41 | ExprNode | None (ram, 0x6ab8f0, 1), (register, 0x108, 1) | — | — |
| stmt_42 | StmtNode | load | 0x6ab89c | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6ab89c | 22 |
| expr_45 | ExprNode | (unique, 0x10000079, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6ab89c | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000079, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6ab8a0 | 24 |
| expr_49 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x6ab8a4 | 25 |
| expr_51 | ExprNode | None (ram, 0x6ab8f8, 1), (register, 0x108, 1) | — | — |
| stmt_52 | StmtNode | load | 0x6ab8a8 | 26 |
| expr_53 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6ab8a8 | 27 |
| expr_55 | ExprNode | (unique, 0x10000089, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6ab8a8 | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000089, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6ab8ac | 29 |
| expr_59 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_60 | StmtNode | branch | 0x6ab8b0 | 30 |
| expr_61 | ExprNode | None (ram, 0x6ab900, 1), (register, 0x108, 1) | — | — |
| stmt_62 | StmtNode | load | 0x6ab8b4 | 31 |
| expr_63 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6ab8b4 | 32 |
| expr_65 | ExprNode | (unique, 0x10000099, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6ab8b4 | 33 |
| expr_67 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000099, 8), (const, 0x6, 8), (const, 0x8, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6ab8b8 | 34 |
| expr_69 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x6ab8bc | 35 |
| expr_71 | ExprNode | None (ram, 0x6ab908, 1), (register, 0x108, 1) | — | — |
| stmt_72 | StmtNode | load | 0x6ab8c0 | 36 |
| expr_73 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6ab8c0 | 37 |
| expr_75 | ExprNode | (unique, 0x100000a9, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6ab8c0 | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000a9, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6ab8c4 | 39 |
| expr_79 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_80 | StmtNode | return | 0x6ab8cc | 40 |
| expr_81 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x6ab8cc | 41 |
| expr_83 | ExprNode | (register, 0x4000, 1) (register, 0x108, 1) | — | — |
| stmt_84 | StmtNode | return | 0x6ab8d4 | 42 |
| expr_85 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x6ab8d4 | 43 |
| expr_87 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_88 | StmtNode | return | 0x6ab8dc | 44 |
| expr_89 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x6ab8dc | 45 |
| expr_91 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_92 | StmtNode | return | 0x6ab8e4 | 46 |
| expr_93 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x6ab8e4 | 47 |
| expr_95 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_96 | StmtNode | return | 0x6ab8ec | 48 |
| expr_97 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x6ab8ec | 49 |
| expr_99 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_100 | StmtNode | return | 0x6ab8f4 | 50 |
| expr_101 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x6ab8f4 | 51 |
| expr_103 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_104 | StmtNode | return | 0x6ab8fc | 52 |
| expr_105 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x6ab8fc | 53 |
| expr_107 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_108 | StmtNode | return | 0x6ab904 | 54 |
| expr_109 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x6ab904 | 55 |
| expr_111 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_112 | StmtNode | return | 0x6ab90c | 56 |
| expr_113 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x6ab90c | 57 |
| expr_115 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6ab868 | (unique, 0x31600, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 1 | 0x6ab868 | if ((unique, 0x31600, 1)) goto (ram, 0x6ab8d0, 1) |  | (ram, 0x6ab8d0, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x6ab86c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x6ab86c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 4 | 0x6ab870 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 5 | 0x6ab874 | if ((register, 0x108, 1)) goto (ram, 0x6ab8d8, 1) |  | (ram, 0x6ab8d8, 1), (register, 0x108, 1) | inferred |
| 6 | 0x6ab878 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x6ab878 | (unique, 0x10000049, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000049, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 8 | 0x6ab878 | (unique, 0xc200, 8) = ptradd((unique, 0x10000049, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000049, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 9 | 0x6ab87c | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 10 | 0x6ab880 | if ((register, 0x108, 1)) goto (ram, 0x6ab8e0, 1) |  | (ram, 0x6ab8e0, 1), (register, 0x108, 1) | inferred |
| 11 | 0x6ab884 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x6ab884 | (unique, 0x10000059, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000059, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 13 | 0x6ab884 | (unique, 0xc200, 8) = ptradd((unique, 0x10000059, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000059, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 14 | 0x6ab888 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 15 | 0x6ab88c | if ((register, 0x108, 1)) goto (ram, 0x6ab8e8, 1) |  | (ram, 0x6ab8e8, 1), (register, 0x108, 1) | inferred |
| 16 | 0x6ab890 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 17 | 0x6ab890 | (unique, 0x10000069, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000069, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 18 | 0x6ab890 | (unique, 0xc200, 8) = ptradd((unique, 0x10000069, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000069, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 19 | 0x6ab894 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 20 | 0x6ab898 | if ((register, 0x108, 1)) goto (ram, 0x6ab8f0, 1) |  | (ram, 0x6ab8f0, 1), (register, 0x108, 1) | inferred |
| 21 | 0x6ab89c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x6ab89c | (unique, 0x10000079, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000079, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 23 | 0x6ab89c | (unique, 0xc200, 8) = ptradd((unique, 0x10000079, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000079, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 24 | 0x6ab8a0 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 25 | 0x6ab8a4 | if ((register, 0x108, 1)) goto (ram, 0x6ab8f8, 1) |  | (ram, 0x6ab8f8, 1), (register, 0x108, 1) | inferred |
| 26 | 0x6ab8a8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 27 | 0x6ab8a8 | (unique, 0x10000089, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000089, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 28 | 0x6ab8a8 | (unique, 0xc200, 8) = ptradd((unique, 0x10000089, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000089, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 29 | 0x6ab8ac | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 30 | 0x6ab8b0 | if ((register, 0x108, 1)) goto (ram, 0x6ab900, 1) |  | (ram, 0x6ab900, 1), (register, 0x108, 1) | inferred |
| 31 | 0x6ab8b4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 32 | 0x6ab8b4 | (unique, 0x10000099, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000099, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 33 | 0x6ab8b4 | (unique, 0xc200, 8) = ptradd((unique, 0x10000099, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000099, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 34 | 0x6ab8b8 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 35 | 0x6ab8bc | if ((register, 0x108, 1)) goto (ram, 0x6ab908, 1) |  | (ram, 0x6ab908, 1), (register, 0x108, 1) | inferred |
| 36 | 0x6ab8c0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 37 | 0x6ab8c0 | (unique, 0x100000a9, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100000a9, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 38 | 0x6ab8c0 | (unique, 0xc200, 8) = ptradd((unique, 0x100000a9, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000a9, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 39 | 0x6ab8c4 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 40 | 0x6ab8cc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 41 | 0x6ab8cc | (register, 0x4000, 1) = copy((register, 0x108, 1)) | (register, 0x4000, 1) | (register, 0x108, 1) | inferred |
| 42 | 0x6ab8d4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 43 | 0x6ab8d4 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 44 | 0x6ab8dc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 45 | 0x6ab8dc | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 46 | 0x6ab8e4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 47 | 0x6ab8e4 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 48 | 0x6ab8ec | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 49 | 0x6ab8ec | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 50 | 0x6ab8f4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 51 | 0x6ab8f4 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 52 | 0x6ab8fc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 53 | 0x6ab8fc | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 54 | 0x6ab904 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 55 | 0x6ab904 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 56 | 0x6ab90c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 57 | 0x6ab90c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x6ab868\n0x6ab868"]
    BB1["Block 1\n0x6ab8d0\n0x6ab8d4"]
    BB2["Block 2\n0x6ab86c\n0x6ab874"]
    BB3["Block 3\n0x6ab8d8\n0x6ab8dc"]
    BB4["Block 4\n0x6ab878\n0x6ab880"]
    BB5["Block 5\n0x6ab8e0\n0x6ab8e4"]
    BB6["Block 6\n0x6ab884\n0x6ab88c"]
    BB7["Block 7\n0x6ab8e8\n0x6ab8ec"]
    BB8["Block 8\n0x6ab890\n0x6ab898"]
    BB9["Block 9\n0x6ab8f0\n0x6ab8f4"]
    BB10["Block 10\n0x6ab89c\n0x6ab8a4"]
    BB11["Block 11\n0x6ab8f8\n0x6ab8fc"]
    BB12["Block 12\n0x6ab8a8\n0x6ab8b0"]
    BB13["Block 13\n0x6ab900\n0x6ab904"]
    BB14["Block 14\n0x6ab8b4\n0x6ab8bc"]
    BB15["Block 15\n0x6ab908\n0x6ab90c"]
    BB16["Block 16\n0x6ab8c0\n0x6ab8cc"]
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
| 0 | 0x6ab868 | 0x6ab868 | 0 | 2 |
| 1 | 0x6ab8d0 | 0x6ab8d4 | 1 | 0 |
| 2 | 0x6ab86c | 0x6ab874 | 1 | 2 |
| 3 | 0x6ab8d8 | 0x6ab8dc | 1 | 0 |
| 4 | 0x6ab878 | 0x6ab880 | 1 | 2 |
| 5 | 0x6ab8e0 | 0x6ab8e4 | 1 | 0 |
| 6 | 0x6ab884 | 0x6ab88c | 1 | 2 |
| 7 | 0x6ab8e8 | 0x6ab8ec | 1 | 0 |
| 8 | 0x6ab890 | 0x6ab898 | 1 | 2 |
| 9 | 0x6ab8f0 | 0x6ab8f4 | 1 | 0 |
| 10 | 0x6ab89c | 0x6ab8a4 | 1 | 2 |
| 11 | 0x6ab8f8 | 0x6ab8fc | 1 | 0 |
| 12 | 0x6ab8a8 | 0x6ab8b0 | 1 | 2 |
| 13 | 0x6ab900 | 0x6ab904 | 1 | 0 |
| 14 | 0x6ab8b4 | 0x6ab8bc | 1 | 2 |
| 15 | 0x6ab908 | 0x6ab90c | 1 | 0 |
| 16 | 0x6ab8c0 | 0x6ab8cc | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 17 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x6ab868\n0x6ab86b"]
    BB1["Block 1\n0x6ab86c\n0x6ab877"]
    BB2["Block 2\n0x6ab878\n0x6ab883"]
    BB3["Block 3\n0x6ab884\n0x6ab88f"]
    BB4["Block 4\n0x6ab890\n0x6ab89b"]
    BB5["Block 5\n0x6ab89c\n0x6ab8a7"]
    BB6["Block 6\n0x6ab8a8\n0x6ab8b3"]
    BB7["Block 7\n0x6ab8b4\n0x6ab8bf"]
    BB8["Block 8\n0x6ab8c0\n0x6ab8cf"]
    BB9["Block 9\n0x6ab8d0\n0x6ab8d7"]
    BB10["Block 10\n0x6ab8d8\n0x6ab8df"]
    BB11["Block 11\n0x6ab8e0\n0x6ab8e7"]
    BB12["Block 12\n0x6ab8e8\n0x6ab8ef"]
    BB13["Block 13\n0x6ab8f0\n0x6ab8f7"]
    BB14["Block 14\n0x6ab8f8\n0x6ab8ff"]
    BB15["Block 15\n0x6ab900\n0x6ab907"]
    BB16["Block 16\n0x6ab908\n0x6ab90f"]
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
| 0 | 0x6ab868 | 0x6ab86b | 1 |
| 1 | 0x6ab86c | 0x6ab877 | 3 |
| 2 | 0x6ab878 | 0x6ab883 | 3 |
| 3 | 0x6ab884 | 0x6ab88f | 3 |
| 4 | 0x6ab890 | 0x6ab89b | 3 |
| 5 | 0x6ab89c | 0x6ab8a7 | 3 |
| 6 | 0x6ab8a8 | 0x6ab8b3 | 3 |
| 7 | 0x6ab8b4 | 0x6ab8bf | 3 |
| 8 | 0x6ab8c0 | 0x6ab8cf | 4 |
| 9 | 0x6ab8d0 | 0x6ab8d7 | 2 |
| 10 | 0x6ab8d8 | 0x6ab8df | 2 |
| 11 | 0x6ab8e0 | 0x6ab8e7 | 2 |
| 12 | 0x6ab8e8 | 0x6ab8ef | 2 |
| 13 | 0x6ab8f0 | 0x6ab8f7 | 2 |
| 14 | 0x6ab8f8 | 0x6ab8ff | 2 |
| 15 | 0x6ab900 | 0x6ab907 | 2 |
| 16 | 0x6ab908 | 0x6ab90f | 2 |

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
| parameter | pMember | CPed * |
| parameter | this | CPedGroupMembership * |

### Data Sinks

| Kind | Detail |
| --- | --- |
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
    IsMember["IsMember"]
    IsMember_caller["IsMember"]
    IsMember_caller --> IsMember
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `IsMember` | `CPedGroupMembership` | `0x31d530` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93fb48` | — | — | DATA | No | Yes |
| `0x31d53c` | CPedGroupMembership::IsMember | CPedGroupMembership | COMPUTED_CALL | Yes | Yes |
| `0x87d438` | — | — | INDIRECTION | No | Yes |
| `0x8e4670` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x6ab8d0` | CPedGroupMembership::IsMember | CPedGroupMembership::IsMember | CPedGroupMembership | CONDITIONAL_JUMP | No | Yes |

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

