# Function: `CountMembersExcludingLeader`

> **Qualified Name:** `CPedGroupMembership::CountMembersExcludingLeader`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6ab990` |
| **Signature** | `int CountMembersExcludingLeader(CPedGroupMembership * this)` |
| **Return Type** | `int` |
| **Namespace** | `CPedGroupMembership` |
| **Class** | `CPedGroupMembership` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 21 |
| **Body Range** | `0x6ab990` .. `0x6ab9e3` |

## Function Metadata

**Comment:**

PedGroup.cpp:307
DWARF DIE: daf82d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int CountMembersExcludingLeader(CPedGroupMembership * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6ab990
 * Qualified namespace: CPedGroupMembership
 * Class / struct (namespace): CPedGroupMembership
 * Signature: int CountMembersExcludingLeader(CPedGroupMembership * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: uint | uint
 * TYPE: bool | bool
 * TYPE: CPedGroupMembership * | CPedGroupMembership
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedGroup.cpp:307
   DWARF DIE: daf82d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int CountMembersExcludingLeader(CPedGroupMembership * this) */

int __thiscall CPedGroupMembership::CountMembersExcludingLeader(CPedGroupMembership *this)

{
  uint uVar1;
  bool bVar2;
  uint uVar3;
  
                    /* Unresolved local var: int iCountResult@[???]
                       Begin: lexical_block_0
                       Unresolved local var: int i@[???] */
  bVar2 = this->m_pMembers[1] != (CPed *)0x0;
  uVar3 = 2;
  if (!bVar2) {
    uVar3 = 1;
  }
  uVar1 = (uint)bVar2;
  if (this->m_pMembers[0] != (CPed *)0x0) {
    uVar1 = uVar3;
  }
  if (this->m_pMembers[2] != (CPed *)0x0) {
    uVar1 = uVar1 + 1;
  }
  if (this->m_pMembers[3] != (CPed *)0x0) {
    uVar1 = uVar1 + 1;
  }
  if (this->m_pMembers[4] != (CPed *)0x0) {
    uVar1 = uVar1 + 1;
  }
  if (this->m_pMembers[5] != (CPed *)0x0) {
    uVar1 = uVar1 + 1;
  }
  if (this->m_pMembers[6] != (CPed *)0x0) {
    uVar1 = uVar1 + 1;
  }
  return uVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6ab990` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1 | `0x6ab990` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 2 | `0x6ab990` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6ab990` | **PTRSUB** | `(unique, 0x10000047, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6ab990` | **PTRADD** | `(unique, 0x48500, 8)` | `(unique, 0x10000047, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x6ab998` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 6 | `0x6ab9a0` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x10000038, 1)` | Conditional branch based on boolean condition |
| 7 | `0x6ab9a0` | **COPY** | `(unique, 0x3c500, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 8 | `0x6ab9a0` | **MULTIEQUAL** | `(unique, 0x3c500, 4)` | `(register, 0x4050, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x6ab9a0` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 10 | `0x6ab9a0` | **BOOL_NEGATE** | `(unique, 0x10000038, 1)` | `(register, 0x108, 1)` | Boolean NOT (logical negation) |
| 11 | `0x6ab9a4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 12 | `0x6ab9a8` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 13 | `0x6ab9a8` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 14 | `0x6ab9a8` | **PTRSUB** | `(unique, 0x10000057, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6ab9a8` | **PTRSUB** | `(unique, 0x10000067, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6ab9a8` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x10000057, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x6ab9a8` | **PTRADD** | `(unique, 0x48500, 8)` | `(unique, 0x10000067, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x6ab9ac` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 19 | `0x6ab9ac` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100000d7, 4), (unique, 0x100000db, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x6ab9ac` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 21 | `0x6ab9ac` | **COPY** | `(unique, 0x100000d7, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 22 | `0x6ab9ac` | **COPY** | `(unique, 0x100000db, 4)` | `(unique, 0x3c500, 4)` | Direct copy/assignment of a value |
| 23 | `0x6ab9b0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 24 | `0x6ab9b4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 25 | `0x6ab9b4` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Integer addition |
| 26 | `0x6ab9b4` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x6ab9b8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 28 | `0x6ab9bc` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 29 | `0x6ab9bc` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 30 | `0x6ab9bc` | **PTRSUB** | `(unique, 0x10000077, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x6ab9bc` | **PTRSUB** | `(unique, 0x10000087, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6ab9bc` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x10000077, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x6ab9bc` | **PTRADD** | `(unique, 0x48500, 8)` | `(unique, 0x10000087, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x6ab9c0` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 35 | `0x6ab9c0` | **PTRSUB** | `(unique, 0x10000097, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x6ab9c0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000097, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x6ab9c4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 38 | `0x6ab9c4` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 39 | `0x6ab9c4` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x6ab9c8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 41 | `0x6ab9cc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 42 | `0x6ab9cc` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 43 | `0x6ab9cc` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x6ab9d0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 45 | `0x6ab9d4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 46 | `0x6ab9d4` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 47 | `0x6ab9d4` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x6ab9d8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 49 | `0x6ab9dc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 50 | `0x6ab9dc` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 51 | `0x6ab9dc` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x6ab9e0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 53 | `0x6ab9e0` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x34700, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar3 | (unique, 0x3c500, 4) | ? | — | 141 | 197 | 56 |
| uVar3 | (unique, 0x3c500, 4) | ? | — | 23 | 141 | 118 |
| uVar3 | (register, 0x4050, 4) | ? | — | 141 | 154 | 13 |
| bVar2 | (register, 0x108, 1) | ? | — | 12 | 170 | 158 |
| uVar1 | (unique, 0x34700, 4) | ? | — | 135 | 142 | 7 |
| uVar1 | (unique, 0x34700, 4) | ? | — | 131 | 136 | 5 |
| uVar1 | (unique, 0x34700, 4) | ? | — | 131 | 135 | 4 |
| uVar1 | (unique, 0x34700, 4) | ? | — | 115 | 137 | 22 |
| uVar1 | (unique, 0x34700, 4) | ? | — | 115 | 136 | 21 |
| uVar1 | (unique, 0x34700, 4) | ? | — | 99 | 138 | 39 |
| uVar1 | (unique, 0x34700, 4) | ? | — | 99 | 137 | 38 |
| uVar1 | (unique, 0x34700, 4) | ? | — | 83 | 139 | 56 |
| uVar1 | (unique, 0x34700, 4) | ? | — | 83 | 138 | 55 |
| uVar1 | (unique, 0x34700, 4) | ? | — | 59 | 139 | 80 |
| uVar1 | (unique, 0x3b200, 4) | ? | — | 59 | 140 | 81 |
| uVar1 | (unique, 0x100000d7, 4) | ? | — | 140 | 196 | 56 |
| uVar1 | (unique, 0x100000db, 4) | ? | — | 140 | 197 | 57 |
| this | (register, 0x4000, 8) | ? | — | 177 | 188 | 11 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPedGroupMembership * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar3 | (unique, 0x3c500, 4) | 0x6ab9a0 | COPY@0x6ab9ac |
| uVar1 | (unique, 0x34700, 4) | 0x6ab9dc | COPY@0x6ab9e0 |
| uVar1 | (unique, 0x34700, 4) | 0x6ab9d4 | INT_ADD@0x6ab9dc, MULTIEQUAL@0x6ab9dc |
| uVar1 | (unique, 0x34700, 4) | 0x6ab9cc | INT_ADD@0x6ab9d4, MULTIEQUAL@0x6ab9d4 |
| uVar1 | (unique, 0x34700, 4) | 0x6ab9c4 | INT_ADD@0x6ab9cc, MULTIEQUAL@0x6ab9cc |
| uVar1 | (unique, 0x34700, 4) | 0x6ab9b4 | INT_ADD@0x6ab9c4, MULTIEQUAL@0x6ab9c4 |
| uVar1 | (unique, 0x3b200, 4) | 0x6ab9ac | INT_ADD@0x6ab9b4, MULTIEQUAL@0x6ab9b4 |

### SSA Def-Use Graph

Nodes: 18 | Edges: 47

## Decompiler AST

Nodes: 124 | Edges: 123

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6ab990 | — |
| block_1 | BlockNode | B1 | 0x6ab9a0 | — |
| block_2 | BlockNode | B2 | 0x6ab9a0 | — |
| block_3 | BlockNode | B3 | 0x6ab9ac | — |
| block_4 | BlockNode | B4 | 0x6ab9ac | — |
| block_5 | BlockNode | B5 | 0x6ab9b4 | — |
| block_6 | BlockNode | B6 | 0x6ab9b4 | — |
| block_7 | BlockNode | B7 | 0x6ab9c4 | — |
| block_8 | BlockNode | B8 | 0x6ab9c4 | — |
| block_9 | BlockNode | B9 | 0x6ab9cc | — |
| block_10 | BlockNode | B10 | 0x6ab9cc | — |
| block_11 | BlockNode | B11 | 0x6ab9d4 | — |
| block_12 | BlockNode | B12 | 0x6ab9d4 | — |
| block_13 | BlockNode | B13 | 0x6ab9dc | — |
| block_14 | BlockNode | B14 | 0x6ab9dc | — |
| stmt_0 | StmtNode | load | 0x6ab990 | 0 |
| expr_1 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_2 | StmtNode | load | 0x6ab990 | 1 |
| expr_3 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6ab990 | 2 |
| expr_5 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6ab990 | 3 |
| expr_7 | ExprNode | (unique, 0x10000047, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6ab990 | 4 |
| expr_9 | ExprNode | (unique, 0x48500, 8) (unique, 0x10000047, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6ab998 | 5 |
| expr_11 | ExprNode | (register, 0x108, 1) (unique, 0x48700, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x6ab9a0 | 6 |
| expr_13 | ExprNode | None (const, 0x2, 1), (unique, 0x10000038, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x6ab9a0 | 7 |
| expr_15 | ExprNode | (unique, 0x3c500, 4) (const, 0x1, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x6ab9a0 | 8 |
| expr_17 | ExprNode | (unique, 0x3c500, 4) (register, 0x4050, 4), (unique, 0x3c500, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x6ab9a0 | 9 |
| expr_19 | ExprNode | (register, 0x4050, 4) (const, 0x2, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x6ab9a0 | 10 |
| expr_21 | ExprNode | (unique, 0x10000038, 1) (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x6ab9a4 | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | load | 0x6ab9a8 | 12 |
| expr_25 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_26 | StmtNode | load | 0x6ab9a8 | 13 |
| expr_27 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6ab9a8 | 14 |
| expr_29 | ExprNode | (unique, 0x10000057, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6ab9a8 | 15 |
| expr_31 | ExprNode | (unique, 0x10000067, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6ab9a8 | 16 |
| expr_33 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000057, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6ab9a8 | 17 |
| expr_35 | ExprNode | (unique, 0x48500, 8) (unique, 0x10000067, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x6ab9ac | 18 |
| expr_37 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x6ab9ac | 19 |
| expr_39 | ExprNode | (unique, 0x3b200, 4) (unique, 0x100000d7, 4), (unique, 0x100000db, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x6ab9ac | 20 |
| expr_41 | ExprNode | (register, 0x4040, 4) (register, 0x108, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x6ab9ac | 21 |
| expr_43 | ExprNode | (unique, 0x100000d7, 4) (register, 0x4040, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x6ab9ac | 22 |
| expr_45 | ExprNode | (unique, 0x100000db, 4) (unique, 0x3c500, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x6ab9b0 | 23 |
| expr_47 | ExprNode | (register, 0x108, 1) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x6ab9b4 | 24 |
| expr_49 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x6ab9b4 | 25 |
| expr_51 | ExprNode | (unique, 0x34700, 4) (unique, 0x3b200, 4), (const, 0x1, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x6ab9b4 | 26 |
| expr_53 | ExprNode | (unique, 0x34700, 4) (unique, 0x3b200, 4), (unique, 0x34700, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x6ab9b8 | 27 |
| expr_55 | ExprNode | (register, 0x108, 1) (unique, 0x48700, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | load | 0x6ab9bc | 28 |
| expr_57 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_58 | StmtNode | load | 0x6ab9bc | 29 |
| expr_59 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6ab9bc | 30 |
| expr_61 | ExprNode | (unique, 0x10000077, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6ab9bc | 31 |
| expr_63 | ExprNode | (unique, 0x10000087, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6ab9bc | 32 |
| expr_65 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000077, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6ab9bc | 33 |
| expr_67 | ExprNode | (unique, 0x48500, 8) (unique, 0x10000087, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_68 | StmtNode | load | 0x6ab9c0 | 34 |
| expr_69 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6ab9c0 | 35 |
| expr_71 | ExprNode | (unique, 0x10000097, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6ab9c0 | 36 |
| expr_73 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000097, 8), (const, 0x6, 8), (const, 0x8, 8) | — | — |
| stmt_74 | StmtNode | branch | 0x6ab9c4 | 37 |
| expr_75 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x6ab9c4 | 38 |
| expr_77 | ExprNode | (unique, 0x34700, 4) (unique, 0x34700, 4), (const, 0x1, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x6ab9c4 | 39 |
| expr_79 | ExprNode | (unique, 0x34700, 4) (unique, 0x34700, 4), (unique, 0x34700, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x6ab9c8 | 40 |
| expr_81 | ExprNode | (register, 0x108, 1) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | branch | 0x6ab9cc | 41 |
| expr_83 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x6ab9cc | 42 |
| expr_85 | ExprNode | (unique, 0x34700, 4) (unique, 0x34700, 4), (const, 0x1, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x6ab9cc | 43 |
| expr_87 | ExprNode | (unique, 0x34700, 4) (unique, 0x34700, 4), (unique, 0x34700, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x6ab9d0 | 44 |
| expr_89 | ExprNode | (register, 0x108, 1) (unique, 0x48700, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | branch | 0x6ab9d4 | 45 |
| expr_91 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x6ab9d4 | 46 |
| expr_93 | ExprNode | (unique, 0x34700, 4) (unique, 0x34700, 4), (const, 0x1, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x6ab9d4 | 47 |
| expr_95 | ExprNode | (unique, 0x34700, 4) (unique, 0x34700, 4), (unique, 0x34700, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x6ab9d8 | 48 |
| expr_97 | ExprNode | (register, 0x108, 1) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | branch | 0x6ab9dc | 49 |
| expr_99 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x6ab9dc | 50 |
| expr_101 | ExprNode | (unique, 0x34700, 4) (unique, 0x34700, 4), (const, 0x1, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x6ab9dc | 51 |
| expr_103 | ExprNode | (unique, 0x34700, 4) (unique, 0x34700, 4), (unique, 0x34700, 4) | — | — |
| stmt_104 | StmtNode | return | 0x6ab9e0 | 52 |
| expr_105 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x6ab9e0 | 53 |
| expr_107 | ExprNode | (register, 0x4000, 4) (unique, 0x34700, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6ab990 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 1 | 0x6ab990 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 2 | 0x6ab990 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 3 | 0x6ab990 | (unique, 0x10000047, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000047, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 4 | 0x6ab990 | (unique, 0x48500, 8) = ptradd((unique, 0x10000047, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (unique, 0x10000047, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 5 | 0x6ab998 | (register, 0x108, 1) = int_notequal((unique, 0x48700, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (unique, 0x48700, 8), (const, 0x0, 8) | inferred |
| 6 | 0x6ab9a0 | if ((unique, 0x10000038, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x10000038, 1) | inferred |
| 7 | 0x6ab9a0 | (unique, 0x3c500, 4) = copy((const, 0x1, 4)) | (unique, 0x3c500, 4) | (const, 0x1, 4) | inferred |
| 8 | 0x6ab9a0 | (unique, 0x3c500, 4) = phi((register, 0x4050, 4), (unique, 0x3c500, 4)) | (unique, 0x3c500, 4) | (register, 0x4050, 4), (unique, 0x3c500, 4) | inferred |
| 9 | 0x6ab9a0 | (register, 0x4050, 4) = copy((const, 0x2, 4)) | (register, 0x4050, 4) | (const, 0x2, 4) | inferred |
| 10 | 0x6ab9a0 | (unique, 0x10000038, 1) = bool_negate((register, 0x108, 1)) | (unique, 0x10000038, 1) | (register, 0x108, 1) | inferred |
| 11 | 0x6ab9a4 | (register, 0x108, 1) = int_notequal((unique, 0x48400, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 12 | 0x6ab9a8 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 13 | 0x6ab9a8 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 14 | 0x6ab9a8 | (unique, 0x10000057, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000057, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 15 | 0x6ab9a8 | (unique, 0x10000067, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000067, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 16 | 0x6ab9a8 | (unique, 0xef00, 8) = ptradd((unique, 0x10000057, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000057, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 17 | 0x6ab9a8 | (unique, 0x48500, 8) = ptradd((unique, 0x10000067, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (unique, 0x10000067, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 18 | 0x6ab9ac | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 19 | 0x6ab9ac | (unique, 0x3b200, 4) = phi((unique, 0x100000d7, 4), (unique, 0x100000db, 4)) | (unique, 0x3b200, 4) | (unique, 0x100000d7, 4), (unique, 0x100000db, 4) | inferred |
| 20 | 0x6ab9ac | (register, 0x4040, 4) = int_zext((register, 0x108, 1)) | (register, 0x4040, 4) | (register, 0x108, 1) | inferred |
| 21 | 0x6ab9ac | (unique, 0x100000d7, 4) = copy((register, 0x4040, 4)) | (unique, 0x100000d7, 4) | (register, 0x4040, 4) | inferred |
| 22 | 0x6ab9ac | (unique, 0x100000db, 4) = copy((unique, 0x3c500, 4)) | (unique, 0x100000db, 4) | (unique, 0x3c500, 4) | inferred |
| 23 | 0x6ab9b0 | (register, 0x108, 1) = int_notequal((unique, 0x48400, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 24 | 0x6ab9b4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 25 | 0x6ab9b4 | (unique, 0x34700, 4) = (unique, 0x3b200, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (unique, 0x3b200, 4), (const, 0x1, 4) | exact |
| 26 | 0x6ab9b4 | (unique, 0x34700, 4) = phi((unique, 0x3b200, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (unique, 0x3b200, 4), (unique, 0x34700, 4) | inferred |
| 27 | 0x6ab9b8 | (register, 0x108, 1) = int_notequal((unique, 0x48700, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (unique, 0x48700, 8), (const, 0x0, 8) | inferred |
| 28 | 0x6ab9bc | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 29 | 0x6ab9bc | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 30 | 0x6ab9bc | (unique, 0x10000077, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000077, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 31 | 0x6ab9bc | (unique, 0x10000087, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000087, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 32 | 0x6ab9bc | (unique, 0xef00, 8) = ptradd((unique, 0x10000077, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000077, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 33 | 0x6ab9bc | (unique, 0x48500, 8) = ptradd((unique, 0x10000087, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (unique, 0x10000087, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 34 | 0x6ab9c0 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 35 | 0x6ab9c0 | (unique, 0x10000097, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000097, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 36 | 0x6ab9c0 | (unique, 0xc200, 8) = ptradd((unique, 0x10000097, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000097, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 37 | 0x6ab9c4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 38 | 0x6ab9c4 | (unique, 0x34700, 4) = (unique, 0x34700, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (unique, 0x34700, 4), (const, 0x1, 4) | exact |
| 39 | 0x6ab9c4 | (unique, 0x34700, 4) = phi((unique, 0x34700, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (unique, 0x34700, 4), (unique, 0x34700, 4) | inferred |
| 40 | 0x6ab9c8 | (register, 0x108, 1) = int_notequal((unique, 0x48400, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 41 | 0x6ab9cc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 42 | 0x6ab9cc | (unique, 0x34700, 4) = (unique, 0x34700, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (unique, 0x34700, 4), (const, 0x1, 4) | exact |
| 43 | 0x6ab9cc | (unique, 0x34700, 4) = phi((unique, 0x34700, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (unique, 0x34700, 4), (unique, 0x34700, 4) | inferred |
| 44 | 0x6ab9d0 | (register, 0x108, 1) = int_notequal((unique, 0x48700, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (unique, 0x48700, 8), (const, 0x0, 8) | inferred |
| 45 | 0x6ab9d4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 46 | 0x6ab9d4 | (unique, 0x34700, 4) = (unique, 0x34700, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (unique, 0x34700, 4), (const, 0x1, 4) | exact |
| 47 | 0x6ab9d4 | (unique, 0x34700, 4) = phi((unique, 0x34700, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (unique, 0x34700, 4), (unique, 0x34700, 4) | inferred |
| 48 | 0x6ab9d8 | (register, 0x108, 1) = int_notequal((register, 0x4058, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 49 | 0x6ab9dc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 50 | 0x6ab9dc | (unique, 0x34700, 4) = (unique, 0x34700, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (unique, 0x34700, 4), (const, 0x1, 4) | exact |
| 51 | 0x6ab9dc | (unique, 0x34700, 4) = phi((unique, 0x34700, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (unique, 0x34700, 4), (unique, 0x34700, 4) | inferred |
| 52 | 0x6ab9e0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 53 | 0x6ab9e0 | (register, 0x4000, 4) = copy((unique, 0x34700, 4)) | (register, 0x4000, 4) | (unique, 0x34700, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x6ab990\n0x6ab9a0"]
    BB1["Block 1\n0x6ab9a0\n0x6ab9a0"]
    BB2["Block 2\n0x6ab9a0\n0x6ab9ac"]
    BB3["Block 3\n0x6ab9ac\n0x6ab9ac"]
    BB4["Block 4\n0x6ab9ac\n0x6ab9b4"]
    BB5["Block 5\n0x6ab9b4\n0x6ab9b4"]
    BB6["Block 6\n0x6ab9b4\n0x6ab9c4"]
    BB7["Block 7\n0x6ab9c4\n0x6ab9c4"]
    BB8["Block 8\n0x6ab9c4\n0x6ab9cc"]
    BB9["Block 9\n0x6ab9cc\n0x6ab9cc"]
    BB10["Block 10\n0x6ab9cc\n0x6ab9d4"]
    BB11["Block 11\n0x6ab9d4\n0x6ab9d4"]
    BB12["Block 12\n0x6ab9d4\n0x6ab9dc"]
    BB13["Block 13\n0x6ab9dc\n0x6ab9dc"]
    BB14["Block 14\n0x6ab9dc\n0x6ab9e0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6ab990 | 0x6ab9a0 | 0 | 2 |
| 1 | 0x6ab9a0 | 0x6ab9a0 | 1 | 1 |
| 2 | 0x6ab9a0 | 0x6ab9ac | 2 | 2 |
| 3 | 0x6ab9ac | 0x6ab9ac | 1 | 1 |
| 4 | 0x6ab9ac | 0x6ab9b4 | 2 | 2 |
| 5 | 0x6ab9b4 | 0x6ab9b4 | 1 | 1 |
| 6 | 0x6ab9b4 | 0x6ab9c4 | 2 | 2 |
| 7 | 0x6ab9c4 | 0x6ab9c4 | 1 | 1 |
| 8 | 0x6ab9c4 | 0x6ab9cc | 2 | 2 |
| 9 | 0x6ab9cc | 0x6ab9cc | 1 | 1 |
| 10 | 0x6ab9cc | 0x6ab9d4 | 2 | 2 |
| 11 | 0x6ab9d4 | 0x6ab9d4 | 1 | 1 |
| 12 | 0x6ab9d4 | 0x6ab9dc | 2 | 2 |
| 13 | 0x6ab9dc | 0x6ab9dc | 1 | 1 |
| 14 | 0x6ab9dc | 0x6ab9e0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6ab990\n0x6ab9e3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6ab990 | 0x6ab9e3 | 21 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPedGroupMembership * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CountMembersExcludingLeader["CountMembersExcludingLeader"]
    CountMembersExcludingLeader_caller["CountMembersExcludingLeader"]
    CountMembersExcludingLeader_caller --> CountMembersExcludingLeader
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CountMembersExcludingLeader` | `CPedGroupMembership` | `0x32a760` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946460` | — | — | DATA | No | Yes |
| `0x32a76c` | CPedGroupMembership::CountMembersExcludingLeader | CPedGroupMembership | COMPUTED_CALL | Yes | Yes |
| `0x87d458` | — | — | INDIRECTION | No | Yes |
| `0x8e46d0` | — | — | DATA | No | Yes |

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

