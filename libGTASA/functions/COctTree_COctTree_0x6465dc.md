# Function: `COctTree`

> **Qualified Name:** `COctTree::COctTree`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6465dc` |
| **Signature** | `void COctTree(COctTree * this)` |
| **Return Type** | `void` |
| **Namespace** | `COctTree` |
| **Class** | `COctTree` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 12 |
| **Body Range** | `0x6465dc` .. `0x64660b` |

## Function Metadata

**Comment:**

OctTree.cpp:43
DWARF DIE: bd24fc
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void COctTree(COctTree * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6465dc
 * Qualified namespace: COctTree
 * Class / struct (namespace): COctTree
 * Signature: void COctTree(COctTree * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: COctTree * | COctTree
 */

/* OctTree.cpp:43
   DWARF DIE: bd24fc
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void COctTree(COctTree * this) */

void __thiscall COctTree::COctTree(COctTree *this)

{
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: Int32 i@[???] */
  this->cc = 0;
  this->red = 0;
  this->green = 0;
  this->blue = 0;
  this->nextIndex[0] = -1;
  this->nextIndex[1] = -1;
  this->nextIndex[2] = -1;
  this->nextIndex[3] = -1;
  this->nextIndex[4] = -1;
  this->nextIndex[5] = -1;
  this->nextIndex[6] = -1;
  this->nextIndex[7] = -1;
  this->_vptr_COctTree = (_func_int **)&PTR_InsertTree_00930550;
  this->leaf = false;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6465e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 1 | `0x6465e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6465ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000050, 8), (const, 0x0, 4)` | Store value to memory address |
| 3 | `0x6465ec` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6465ec` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6465ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000058, 8), (const, 0x0, 4)` | Store value to memory address |
| 6 | `0x6465f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 7 | `0x6465f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6465f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000068, 8), (const, 0xffff, 2)` | Store value to memory address |
| 9 | `0x6465f8` | **PTRSUB** | `(unique, 0x10000060, 8)` | `(register, 0x4000, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6465f8` | **PTRADD** | `(unique, 0x10000068, 8)` | `(unique, 0x10000060, 8), (const, 0x0, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x6465f8` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(register, 0x4000, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6465f8` | **PTRADD** | `(unique, 0x10000078, 8)` | `(unique, 0x10000070, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x6465f8` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(register, 0x4000, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6465f8` | **PTRADD** | `(unique, 0x10000088, 8)` | `(unique, 0x10000080, 8), (const, 0x2, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x6465f8` | **PTRSUB** | `(unique, 0x10000090, 8)` | `(register, 0x4000, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6465f8` | **PTRADD** | `(unique, 0x10000098, 8)` | `(unique, 0x10000090, 8), (const, 0x3, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x6465f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000078, 8), (const, 0xffff, 2)` | Store value to memory address |
| 18 | `0x6465f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000088, 8), (const, 0xffff, 2)` | Store value to memory address |
| 19 | `0x6465f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000098, 8), (const, 0xffff, 2)` | Store value to memory address |
| 20 | `0x6465fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a8, 8), (const, 0xffff, 2)` | Store value to memory address |
| 21 | `0x6465fc` | **PTRSUB** | `(unique, 0x100000a0, 8)` | `(register, 0x4000, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6465fc` | **PTRADD** | `(unique, 0x100000a8, 8)` | `(unique, 0x100000a0, 8), (const, 0x4, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x6465fc` | **PTRSUB** | `(unique, 0x100000b0, 8)` | `(register, 0x4000, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6465fc` | **PTRADD** | `(unique, 0x100000b8, 8)` | `(unique, 0x100000b0, 8), (const, 0x5, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x6465fc` | **PTRSUB** | `(unique, 0x100000c0, 8)` | `(register, 0x4000, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6465fc` | **PTRADD** | `(unique, 0x100000c8, 8)` | `(unique, 0x100000c0, 8), (const, 0x6, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x6465fc` | **PTRSUB** | `(unique, 0x100000d0, 8)` | `(register, 0x4000, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x6465fc` | **PTRADD** | `(unique, 0x100000d8, 8)` | `(unique, 0x100000d0, 8), (const, 0x7, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x6465fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b8, 8), (const, 0xffff, 2)` | Store value to memory address |
| 30 | `0x6465fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c8, 8), (const, 0xffff, 2)` | Store value to memory address |
| 31 | `0x6465fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d8, 8), (const, 0xffff, 2)` | Store value to memory address |
| 32 | `0x646600` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000038, 8), (unique, 0x100000e0, 8)` | Store value to memory address |
| 33 | `0x646600` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(const, 0x0, 8), (const, 0x930550, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x646600` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x646600` | **CAST** | `(unique, 0x100000e0, 8)` | `(unique, 0x10000000, 8)` | Type cast without changing bit representation |
| 36 | `0x646604` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 37 | `0x646604` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x646608` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 36 | 65 | 29 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | COctTree * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 14

## Decompiler AST

Nodes: 80 | Edges: 79

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6465dc | — |
| stmt_0 | StmtNode | store | 0x6465e8 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x6465e8 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_4 | StmtNode | store | 0x6465ec | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000050, 8), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x6465ec | 3 |
| expr_7 | ExprNode | (unique, 0x10000050, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6465ec | 4 |
| expr_9 | ExprNode | (unique, 0x10000058, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_10 | StmtNode | store | 0x6465ec | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000058, 8), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | store | 0x6465f4 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x6465f4 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_16 | StmtNode | store | 0x6465f8 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000068, 8), (const, 0xffff, 2) | — | — |
| stmt_18 | StmtNode | assignment | 0x6465f8 | 9 |
| expr_19 | ExprNode | (unique, 0x10000060, 8) (register, 0x4000, 8), (const, 0xe, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6465f8 | 10 |
| expr_21 | ExprNode | (unique, 0x10000068, 8) (unique, 0x10000060, 8), (const, 0x0, 8), (const, 0x2... | — | — |
| stmt_22 | StmtNode | assignment | 0x6465f8 | 11 |
| expr_23 | ExprNode | (unique, 0x10000070, 8) (register, 0x4000, 8), (const, 0xe, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6465f8 | 12 |
| expr_25 | ExprNode | (unique, 0x10000078, 8) (unique, 0x10000070, 8), (const, 0x1, 8), (const, 0x2... | — | — |
| stmt_26 | StmtNode | assignment | 0x6465f8 | 13 |
| expr_27 | ExprNode | (unique, 0x10000080, 8) (register, 0x4000, 8), (const, 0xe, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6465f8 | 14 |
| expr_29 | ExprNode | (unique, 0x10000088, 8) (unique, 0x10000080, 8), (const, 0x2, 8), (const, 0x2... | — | — |
| stmt_30 | StmtNode | assignment | 0x6465f8 | 15 |
| expr_31 | ExprNode | (unique, 0x10000090, 8) (register, 0x4000, 8), (const, 0xe, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6465f8 | 16 |
| expr_33 | ExprNode | (unique, 0x10000098, 8) (unique, 0x10000090, 8), (const, 0x3, 8), (const, 0x2... | — | — |
| stmt_34 | StmtNode | store | 0x6465f8 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000078, 8), (const, 0xffff, 2) | — | — |
| stmt_36 | StmtNode | store | 0x6465f8 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000088, 8), (const, 0xffff, 2) | — | — |
| stmt_38 | StmtNode | store | 0x6465f8 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000098, 8), (const, 0xffff, 2) | — | — |
| stmt_40 | StmtNode | store | 0x6465fc | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a8, 8), (const, 0xffff, 2) | — | — |
| stmt_42 | StmtNode | assignment | 0x6465fc | 21 |
| expr_43 | ExprNode | (unique, 0x100000a0, 8) (register, 0x4000, 8), (const, 0xe, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6465fc | 22 |
| expr_45 | ExprNode | (unique, 0x100000a8, 8) (unique, 0x100000a0, 8), (const, 0x4, 8), (const, 0x2... | — | — |
| stmt_46 | StmtNode | assignment | 0x6465fc | 23 |
| expr_47 | ExprNode | (unique, 0x100000b0, 8) (register, 0x4000, 8), (const, 0xe, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6465fc | 24 |
| expr_49 | ExprNode | (unique, 0x100000b8, 8) (unique, 0x100000b0, 8), (const, 0x5, 8), (const, 0x2... | — | — |
| stmt_50 | StmtNode | assignment | 0x6465fc | 25 |
| expr_51 | ExprNode | (unique, 0x100000c0, 8) (register, 0x4000, 8), (const, 0xe, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6465fc | 26 |
| expr_53 | ExprNode | (unique, 0x100000c8, 8) (unique, 0x100000c0, 8), (const, 0x6, 8), (const, 0x2... | — | — |
| stmt_54 | StmtNode | assignment | 0x6465fc | 27 |
| expr_55 | ExprNode | (unique, 0x100000d0, 8) (register, 0x4000, 8), (const, 0xe, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6465fc | 28 |
| expr_57 | ExprNode | (unique, 0x100000d8, 8) (unique, 0x100000d0, 8), (const, 0x7, 8), (const, 0x2... | — | — |
| stmt_58 | StmtNode | store | 0x6465fc | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b8, 8), (const, 0xffff, 2) | — | — |
| stmt_60 | StmtNode | store | 0x6465fc | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c8, 8), (const, 0xffff, 2) | — | — |
| stmt_62 | StmtNode | store | 0x6465fc | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000d8, 8), (const, 0xffff, 2) | — | — |
| stmt_64 | StmtNode | store | 0x646600 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000038, 8), (unique, 0x100000e0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x646600 | 33 |
| expr_67 | ExprNode | (unique, 0x10000000, 8) (const, 0x0, 8), (const, 0x930550, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x646600 | 34 |
| expr_69 | ExprNode | (unique, 0x10000038, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x646600 | 35 |
| expr_71 | ExprNode | (unique, 0x100000e0, 8) (unique, 0x10000000, 8) | — | — |
| stmt_72 | StmtNode | store | 0x646604 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x646604 | 37 |
| expr_75 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_76 | StmtNode | return | 0x646608 | 38 |
| expr_77 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6465e8 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 1 | 0x6465e8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 2 | 0x6465ec | *((unique, 0x10000050, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000050, 8), (const, 0x0, 4) | exact |
| 3 | 0x6465ec | (unique, 0x10000050, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000050, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 4 | 0x6465ec | (unique, 0x10000058, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x10000058, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 5 | 0x6465ec | *((unique, 0x10000058, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000058, 8), (const, 0x0, 4) | exact |
| 6 | 0x6465f4 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 7 | 0x6465f4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 8 | 0x6465f8 | *((unique, 0x10000068, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x10000068, 8), (const, 0xffff, 2) | exact |
| 9 | 0x6465f8 | (unique, 0x10000060, 8) = ptrsub((register, 0x4000, 8), (const, 0xe, 8)) | (unique, 0x10000060, 8) | (register, 0x4000, 8), (const, 0xe, 8) | inferred |
| 10 | 0x6465f8 | (unique, 0x10000068, 8) = ptradd((unique, 0x10000060, 8), (const, 0x0, 8), (const, 0x2, 8)) | (unique, 0x10000068, 8) | (unique, 0x10000060, 8), (const, 0x0, 8), (const, 0x2, 8) | inferred |
| 11 | 0x6465f8 | (unique, 0x10000070, 8) = ptrsub((register, 0x4000, 8), (const, 0xe, 8)) | (unique, 0x10000070, 8) | (register, 0x4000, 8), (const, 0xe, 8) | inferred |
| 12 | 0x6465f8 | (unique, 0x10000078, 8) = ptradd((unique, 0x10000070, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0x10000078, 8) | (unique, 0x10000070, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 13 | 0x6465f8 | (unique, 0x10000080, 8) = ptrsub((register, 0x4000, 8), (const, 0xe, 8)) | (unique, 0x10000080, 8) | (register, 0x4000, 8), (const, 0xe, 8) | inferred |
| 14 | 0x6465f8 | (unique, 0x10000088, 8) = ptradd((unique, 0x10000080, 8), (const, 0x2, 8), (const, 0x2, 8)) | (unique, 0x10000088, 8) | (unique, 0x10000080, 8), (const, 0x2, 8), (const, 0x2, 8) | inferred |
| 15 | 0x6465f8 | (unique, 0x10000090, 8) = ptrsub((register, 0x4000, 8), (const, 0xe, 8)) | (unique, 0x10000090, 8) | (register, 0x4000, 8), (const, 0xe, 8) | inferred |
| 16 | 0x6465f8 | (unique, 0x10000098, 8) = ptradd((unique, 0x10000090, 8), (const, 0x3, 8), (const, 0x2, 8)) | (unique, 0x10000098, 8) | (unique, 0x10000090, 8), (const, 0x3, 8), (const, 0x2, 8) | inferred |
| 17 | 0x6465f8 | *((unique, 0x10000078, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x10000078, 8), (const, 0xffff, 2) | exact |
| 18 | 0x6465f8 | *((unique, 0x10000088, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x10000088, 8), (const, 0xffff, 2) | exact |
| 19 | 0x6465f8 | *((unique, 0x10000098, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x10000098, 8), (const, 0xffff, 2) | exact |
| 20 | 0x6465fc | *((unique, 0x100000a8, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x100000a8, 8), (const, 0xffff, 2) | exact |
| 21 | 0x6465fc | (unique, 0x100000a0, 8) = ptrsub((register, 0x4000, 8), (const, 0xe, 8)) | (unique, 0x100000a0, 8) | (register, 0x4000, 8), (const, 0xe, 8) | inferred |
| 22 | 0x6465fc | (unique, 0x100000a8, 8) = ptradd((unique, 0x100000a0, 8), (const, 0x4, 8), (const, 0x2, 8)) | (unique, 0x100000a8, 8) | (unique, 0x100000a0, 8), (const, 0x4, 8), (const, 0x2, 8) | inferred |
| 23 | 0x6465fc | (unique, 0x100000b0, 8) = ptrsub((register, 0x4000, 8), (const, 0xe, 8)) | (unique, 0x100000b0, 8) | (register, 0x4000, 8), (const, 0xe, 8) | inferred |
| 24 | 0x6465fc | (unique, 0x100000b8, 8) = ptradd((unique, 0x100000b0, 8), (const, 0x5, 8), (const, 0x2, 8)) | (unique, 0x100000b8, 8) | (unique, 0x100000b0, 8), (const, 0x5, 8), (const, 0x2, 8) | inferred |
| 25 | 0x6465fc | (unique, 0x100000c0, 8) = ptrsub((register, 0x4000, 8), (const, 0xe, 8)) | (unique, 0x100000c0, 8) | (register, 0x4000, 8), (const, 0xe, 8) | inferred |
| 26 | 0x6465fc | (unique, 0x100000c8, 8) = ptradd((unique, 0x100000c0, 8), (const, 0x6, 8), (const, 0x2, 8)) | (unique, 0x100000c8, 8) | (unique, 0x100000c0, 8), (const, 0x6, 8), (const, 0x2, 8) | inferred |
| 27 | 0x6465fc | (unique, 0x100000d0, 8) = ptrsub((register, 0x4000, 8), (const, 0xe, 8)) | (unique, 0x100000d0, 8) | (register, 0x4000, 8), (const, 0xe, 8) | inferred |
| 28 | 0x6465fc | (unique, 0x100000d8, 8) = ptradd((unique, 0x100000d0, 8), (const, 0x7, 8), (const, 0x2, 8)) | (unique, 0x100000d8, 8) | (unique, 0x100000d0, 8), (const, 0x7, 8), (const, 0x2, 8) | inferred |
| 29 | 0x6465fc | *((unique, 0x100000b8, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x100000b8, 8), (const, 0xffff, 2) | exact |
| 30 | 0x6465fc | *((unique, 0x100000c8, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x100000c8, 8), (const, 0xffff, 2) | exact |
| 31 | 0x6465fc | *((unique, 0x100000d8, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x100000d8, 8), (const, 0xffff, 2) | exact |
| 32 | 0x646600 | *((unique, 0x10000038, 8)) = (unique, 0x100000e0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000038, 8), (unique, 0x100000e0, 8) | exact |
| 33 | 0x646600 | (unique, 0x10000000, 8) = ptrsub((const, 0x0, 8), (const, 0x930550, 8)) | (unique, 0x10000000, 8) | (const, 0x0, 8), (const, 0x930550, 8) | inferred |
| 34 | 0x646600 | (unique, 0x10000038, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000038, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 35 | 0x646600 | (unique, 0x100000e0, 8) = cast((unique, 0x10000000, 8)) | (unique, 0x100000e0, 8) | (unique, 0x10000000, 8) | inferred |
| 36 | 0x646604 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 37 | 0x646604 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 38 | 0x646608 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6465dc\n0x646608"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6465dc | 0x646608 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6465dc\n0x64660b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6465dc | 0x64660b | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | COctTree * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000050, 8) |
| global_write | addr: (unique, 0x10000058, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000068, 8) |
| global_write | addr: (unique, 0x10000078, 8) |
| global_write | addr: (unique, 0x10000088, 8) |
| global_write | addr: (unique, 0x10000098, 8) |
| global_write | addr: (unique, 0x100000a8, 8) |
| global_write | addr: (unique, 0x100000b8, 8) |
| global_write | addr: (unique, 0x100000c8, 8) |
| global_write | addr: (unique, 0x100000d8, 8) |
| global_write | addr: (unique, 0x10000038, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87b130` | — | — | INDIRECTION | No | Yes |
| `0x8db1a8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x951000` | — | COctTree::COctTree | COctTree | DATA | Yes | Yes |

## Class Context: `COctTree`

```mermaid
classDiagram
    class COctTree {
        _func_int * * _vptr$COctTree
        Int32 cc
        bool leaf
        int16[8] nextIndex
        UInt32 red
        InitPool()
        FindNearestColour()
        ShutdownPool()
        COctTree()
        ~COctTree()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x930540`
