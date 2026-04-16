# Function: `COctTreeBase`

> **Qualified Name:** `COctTreeBase::COctTreeBase`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6472ec` |
| **Signature** | `void COctTreeBase(COctTreeBase * this)` |
| **Return Type** | `void` |
| **Namespace** | `COctTreeBase` |
| **Class** | `COctTreeBase` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 12 |
| **Body Range** | `0x6472ec` .. `0x64731b` |

## Function Metadata

**Comment:**

OctTree.cpp:305
DWARF DIE: bd319e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void COctTreeBase(COctTreeBase * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6472ec
 * Qualified namespace: COctTreeBase
 * Class / struct (namespace): COctTreeBase
 * Signature: void COctTreeBase(COctTreeBase * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: COctTreeBase * | COctTreeBase
 */

/* WARNING: Struct "COctTreeBase": ignoring overlapping field "noOfColsLeft" */
/* OctTree.cpp:305
   DWARF DIE: bd319e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void COctTreeBase(COctTreeBase * this) */

void __thiscall COctTreeBase::COctTreeBase(COctTreeBase *this)

{
                    /* Begin: inline void COctTree(COctTree * this) */
  (this->super_COctTree).cc = 0;
  (this->super_COctTree).red = 0;
  (this->super_COctTree).green = 0;
  (this->super_COctTree).blue = 0;
  (this->super_COctTree).leaf = false;
                    /* Begin: lexical_block_0_0
                       Unresolved local var: Int32 i@[???] */
  (this->super_COctTree).nextIndex[4] = -1;
  (this->super_COctTree).nextIndex[5] = -1;
  (this->super_COctTree).nextIndex[6] = -1;
  (this->super_COctTree).nextIndex[7] = -1;
  (this->super_COctTree).nextIndex[0] = -1;
  (this->super_COctTree).nextIndex[1] = -1;
  (this->super_COctTree).nextIndex[2] = -1;
  (this->super_COctTree).nextIndex[3] = -1;
  (this->super_COctTree)._vptr_COctTree = (_func_int **)&PTR_InsertTree_00930570;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6472ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 1 | `0x6472ec` | **PTRSUB** | `(unique, 0x10000008, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6472ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6472f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c0, 8), (const, 0x0, 4)` | Store value to memory address |
| 4 | `0x6472f0` | **PTRSUB** | `(unique, 0x100000b8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6472f0` | **PTRSUB** | `(unique, 0x100000c0, 8)` | `(unique, 0x100000b8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6472f0` | **PTRSUB** | `(unique, 0x100000c8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6472f0` | **PTRSUB** | `(unique, 0x100000d0, 8)` | `(unique, 0x100000c8, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6472f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d0, 8), (const, 0x0, 4)` | Store value to memory address |
| 9 | `0x6472f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 10 | `0x6472f4` | **PTRSUB** | `(unique, 0x10000028, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6472f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000028, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6472f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 13 | `0x6472f8` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6472f8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000038, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x647308` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e8, 8), (const, 0xffff, 2)` | Store value to memory address |
| 16 | `0x647308` | **PTRSUB** | `(unique, 0x100000d8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x647308` | **PTRSUB** | `(unique, 0x100000e0, 8)` | `(unique, 0x100000d8, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x647308` | **PTRADD** | `(unique, 0x100000e8, 8)` | `(unique, 0x100000e0, 8), (const, 0x4, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x647308` | **PTRSUB** | `(unique, 0x100000f0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x647308` | **PTRSUB** | `(unique, 0x100000f8, 8)` | `(unique, 0x100000f0, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x647308` | **PTRADD** | `(unique, 0x10000100, 8)` | `(unique, 0x100000f8, 8), (const, 0x5, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x647308` | **PTRSUB** | `(unique, 0x10000108, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x647308` | **PTRSUB** | `(unique, 0x10000110, 8)` | `(unique, 0x10000108, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x647308` | **PTRADD** | `(unique, 0x10000118, 8)` | `(unique, 0x10000110, 8), (const, 0x6, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x647308` | **PTRSUB** | `(unique, 0x10000120, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x647308` | **PTRSUB** | `(unique, 0x10000128, 8)` | `(unique, 0x10000120, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x647308` | **PTRADD** | `(unique, 0x10000130, 8)` | `(unique, 0x10000128, 8), (const, 0x7, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x647308` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000100, 8), (const, 0xffff, 2)` | Store value to memory address |
| 29 | `0x647308` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000118, 8), (const, 0xffff, 2)` | Store value to memory address |
| 30 | `0x647308` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000130, 8), (const, 0xffff, 2)` | Store value to memory address |
| 31 | `0x64730c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000148, 8), (const, 0xffff, 2)` | Store value to memory address |
| 32 | `0x64730c` | **PTRSUB** | `(unique, 0x10000138, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x64730c` | **PTRSUB** | `(unique, 0x10000140, 8)` | `(unique, 0x10000138, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x64730c` | **PTRADD** | `(unique, 0x10000148, 8)` | `(unique, 0x10000140, 8), (const, 0x0, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x64730c` | **PTRSUB** | `(unique, 0x10000150, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x64730c` | **PTRSUB** | `(unique, 0x10000158, 8)` | `(unique, 0x10000150, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x64730c` | **PTRADD** | `(unique, 0x10000160, 8)` | `(unique, 0x10000158, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x64730c` | **PTRSUB** | `(unique, 0x10000168, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x64730c` | **PTRSUB** | `(unique, 0x10000170, 8)` | `(unique, 0x10000168, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x64730c` | **PTRADD** | `(unique, 0x10000178, 8)` | `(unique, 0x10000170, 8), (const, 0x2, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x64730c` | **PTRSUB** | `(unique, 0x10000180, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x64730c` | **PTRSUB** | `(unique, 0x10000188, 8)` | `(unique, 0x10000180, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x64730c` | **PTRADD** | `(unique, 0x10000190, 8)` | `(unique, 0x10000188, 8), (const, 0x3, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x64730c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000160, 8), (const, 0xffff, 2)` | Store value to memory address |
| 45 | `0x64730c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000178, 8), (const, 0xffff, 2)` | Store value to memory address |
| 46 | `0x64730c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000190, 8), (const, 0xffff, 2)` | Store value to memory address |
| 47 | `0x647314` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a8, 8), (unique, 0x10000198, 8)` | Store value to memory address |
| 48 | `0x647314` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(const, 0x0, 8), (const, 0x930570, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x647314` | **PTRSUB** | `(unique, 0x10000068, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x647314` | **PTRSUB** | `(unique, 0x100000a8, 8)` | `(unique, 0x10000068, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x647314` | **CAST** | `(unique, 0x10000198, 8)` | `(unique, 0x10000000, 8)` | Type cast without changing bit representation |
| 52 | `0x647318` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | (register, 0x4000, 8) | ? | — | 36 | 87 | 51 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | COctTreeBase * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 14

## Decompiler AST

Nodes: 108 | Edges: 107

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6472ec | — |
| stmt_0 | StmtNode | store | 0x6472ec | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x6472ec | 1 |
| expr_3 | ExprNode | (unique, 0x10000008, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6472ec | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000008, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | store | 0x6472f0 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c0, 8), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x6472f0 | 4 |
| expr_9 | ExprNode | (unique, 0x100000b8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6472f0 | 5 |
| expr_11 | ExprNode | (unique, 0x100000c0, 8) (unique, 0x100000b8, 8), (const, 0x20, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6472f0 | 6 |
| expr_13 | ExprNode | (unique, 0x100000c8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6472f0 | 7 |
| expr_15 | ExprNode | (unique, 0x100000d0, 8) (unique, 0x100000c8, 8), (const, 0x24, 8) | — | — |
| stmt_16 | StmtNode | store | 0x6472f0 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000d0, 8), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | store | 0x6472f4 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x6472f4 | 10 |
| expr_21 | ExprNode | (unique, 0x10000028, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6472f4 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000028, 8), (const, 0x28, 8) | — | — |
| stmt_24 | StmtNode | store | 0x6472f8 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x6472f8 | 13 |
| expr_27 | ExprNode | (unique, 0x10000038, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6472f8 | 14 |
| expr_29 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000038, 8), (const, 0xc, 8) | — | — |
| stmt_30 | StmtNode | store | 0x647308 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000e8, 8), (const, 0xffff, 2) | — | — |
| stmt_32 | StmtNode | assignment | 0x647308 | 16 |
| expr_33 | ExprNode | (unique, 0x100000d8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x647308 | 17 |
| expr_35 | ExprNode | (unique, 0x100000e0, 8) (unique, 0x100000d8, 8), (const, 0xe, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x647308 | 18 |
| expr_37 | ExprNode | (unique, 0x100000e8, 8) (unique, 0x100000e0, 8), (const, 0x4, 8), (const, 0x2... | — | — |
| stmt_38 | StmtNode | assignment | 0x647308 | 19 |
| expr_39 | ExprNode | (unique, 0x100000f0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x647308 | 20 |
| expr_41 | ExprNode | (unique, 0x100000f8, 8) (unique, 0x100000f0, 8), (const, 0xe, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x647308 | 21 |
| expr_43 | ExprNode | (unique, 0x10000100, 8) (unique, 0x100000f8, 8), (const, 0x5, 8), (const, 0x2... | — | — |
| stmt_44 | StmtNode | assignment | 0x647308 | 22 |
| expr_45 | ExprNode | (unique, 0x10000108, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x647308 | 23 |
| expr_47 | ExprNode | (unique, 0x10000110, 8) (unique, 0x10000108, 8), (const, 0xe, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x647308 | 24 |
| expr_49 | ExprNode | (unique, 0x10000118, 8) (unique, 0x10000110, 8), (const, 0x6, 8), (const, 0x2... | — | — |
| stmt_50 | StmtNode | assignment | 0x647308 | 25 |
| expr_51 | ExprNode | (unique, 0x10000120, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x647308 | 26 |
| expr_53 | ExprNode | (unique, 0x10000128, 8) (unique, 0x10000120, 8), (const, 0xe, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x647308 | 27 |
| expr_55 | ExprNode | (unique, 0x10000130, 8) (unique, 0x10000128, 8), (const, 0x7, 8), (const, 0x2... | — | — |
| stmt_56 | StmtNode | store | 0x647308 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000100, 8), (const, 0xffff, 2) | — | — |
| stmt_58 | StmtNode | store | 0x647308 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000118, 8), (const, 0xffff, 2) | — | — |
| stmt_60 | StmtNode | store | 0x647308 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000130, 8), (const, 0xffff, 2) | — | — |
| stmt_62 | StmtNode | store | 0x64730c | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000148, 8), (const, 0xffff, 2) | — | — |
| stmt_64 | StmtNode | assignment | 0x64730c | 32 |
| expr_65 | ExprNode | (unique, 0x10000138, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x64730c | 33 |
| expr_67 | ExprNode | (unique, 0x10000140, 8) (unique, 0x10000138, 8), (const, 0xe, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x64730c | 34 |
| expr_69 | ExprNode | (unique, 0x10000148, 8) (unique, 0x10000140, 8), (const, 0x0, 8), (const, 0x2... | — | — |
| stmt_70 | StmtNode | assignment | 0x64730c | 35 |
| expr_71 | ExprNode | (unique, 0x10000150, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x64730c | 36 |
| expr_73 | ExprNode | (unique, 0x10000158, 8) (unique, 0x10000150, 8), (const, 0xe, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x64730c | 37 |
| expr_75 | ExprNode | (unique, 0x10000160, 8) (unique, 0x10000158, 8), (const, 0x1, 8), (const, 0x2... | — | — |
| stmt_76 | StmtNode | assignment | 0x64730c | 38 |
| expr_77 | ExprNode | (unique, 0x10000168, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x64730c | 39 |
| expr_79 | ExprNode | (unique, 0x10000170, 8) (unique, 0x10000168, 8), (const, 0xe, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x64730c | 40 |
| expr_81 | ExprNode | (unique, 0x10000178, 8) (unique, 0x10000170, 8), (const, 0x2, 8), (const, 0x2... | — | — |
| stmt_82 | StmtNode | assignment | 0x64730c | 41 |
| expr_83 | ExprNode | (unique, 0x10000180, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x64730c | 42 |
| expr_85 | ExprNode | (unique, 0x10000188, 8) (unique, 0x10000180, 8), (const, 0xe, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x64730c | 43 |
| expr_87 | ExprNode | (unique, 0x10000190, 8) (unique, 0x10000188, 8), (const, 0x3, 8), (const, 0x2... | — | — |
| stmt_88 | StmtNode | store | 0x64730c | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000160, 8), (const, 0xffff, 2) | — | — |
| stmt_90 | StmtNode | store | 0x64730c | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000178, 8), (const, 0xffff, 2) | — | — |
| stmt_92 | StmtNode | store | 0x64730c | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000190, 8), (const, 0xffff, 2) | — | — |
| stmt_94 | StmtNode | store | 0x647314 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a8, 8), (unique, 0x10000198, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x647314 | 48 |
| expr_97 | ExprNode | (unique, 0x10000000, 8) (const, 0x0, 8), (const, 0x930570, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x647314 | 49 |
| expr_99 | ExprNode | (unique, 0x10000068, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x647314 | 50 |
| expr_101 | ExprNode | (unique, 0x100000a8, 8) (unique, 0x10000068, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x647314 | 51 |
| expr_103 | ExprNode | (unique, 0x10000198, 8) (unique, 0x10000000, 8) | — | — |
| stmt_104 | StmtNode | return | 0x647318 | 52 |
| expr_105 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6472ec | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 1 | 0x6472ec | (unique, 0x10000008, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000008, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x6472ec | (unique, 0xc000, 8) = ptrsub((unique, 0x10000008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000008, 8), (const, 0x8, 8) | inferred |
| 3 | 0x6472f0 | *((unique, 0x100000c0, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000c0, 8), (const, 0x0, 4) | exact |
| 4 | 0x6472f0 | (unique, 0x100000b8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x6472f0 | (unique, 0x100000c0, 8) = ptrsub((unique, 0x100000b8, 8), (const, 0x20, 8)) | (unique, 0x100000c0, 8) | (unique, 0x100000b8, 8), (const, 0x20, 8) | inferred |
| 6 | 0x6472f0 | (unique, 0x100000c8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x6472f0 | (unique, 0x100000d0, 8) = ptrsub((unique, 0x100000c8, 8), (const, 0x24, 8)) | (unique, 0x100000d0, 8) | (unique, 0x100000c8, 8), (const, 0x24, 8) | inferred |
| 8 | 0x6472f0 | *((unique, 0x100000d0, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000d0, 8), (const, 0x0, 4) | exact |
| 9 | 0x6472f4 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 10 | 0x6472f4 | (unique, 0x10000028, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000028, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x6472f4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000028, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (unique, 0x10000028, 8), (const, 0x28, 8) | inferred |
| 12 | 0x6472f8 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 13 | 0x6472f8 | (unique, 0x10000038, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000038, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x6472f8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000038, 8), (const, 0xc, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000038, 8), (const, 0xc, 8) | inferred |
| 15 | 0x647308 | *((unique, 0x100000e8, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x100000e8, 8), (const, 0xffff, 2) | exact |
| 16 | 0x647308 | (unique, 0x100000d8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x647308 | (unique, 0x100000e0, 8) = ptrsub((unique, 0x100000d8, 8), (const, 0xe, 8)) | (unique, 0x100000e0, 8) | (unique, 0x100000d8, 8), (const, 0xe, 8) | inferred |
| 18 | 0x647308 | (unique, 0x100000e8, 8) = ptradd((unique, 0x100000e0, 8), (const, 0x4, 8), (const, 0x2, 8)) | (unique, 0x100000e8, 8) | (unique, 0x100000e0, 8), (const, 0x4, 8), (const, 0x2, 8) | inferred |
| 19 | 0x647308 | (unique, 0x100000f0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x647308 | (unique, 0x100000f8, 8) = ptrsub((unique, 0x100000f0, 8), (const, 0xe, 8)) | (unique, 0x100000f8, 8) | (unique, 0x100000f0, 8), (const, 0xe, 8) | inferred |
| 21 | 0x647308 | (unique, 0x10000100, 8) = ptradd((unique, 0x100000f8, 8), (const, 0x5, 8), (const, 0x2, 8)) | (unique, 0x10000100, 8) | (unique, 0x100000f8, 8), (const, 0x5, 8), (const, 0x2, 8) | inferred |
| 22 | 0x647308 | (unique, 0x10000108, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000108, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x647308 | (unique, 0x10000110, 8) = ptrsub((unique, 0x10000108, 8), (const, 0xe, 8)) | (unique, 0x10000110, 8) | (unique, 0x10000108, 8), (const, 0xe, 8) | inferred |
| 24 | 0x647308 | (unique, 0x10000118, 8) = ptradd((unique, 0x10000110, 8), (const, 0x6, 8), (const, 0x2, 8)) | (unique, 0x10000118, 8) | (unique, 0x10000110, 8), (const, 0x6, 8), (const, 0x2, 8) | inferred |
| 25 | 0x647308 | (unique, 0x10000120, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000120, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 26 | 0x647308 | (unique, 0x10000128, 8) = ptrsub((unique, 0x10000120, 8), (const, 0xe, 8)) | (unique, 0x10000128, 8) | (unique, 0x10000120, 8), (const, 0xe, 8) | inferred |
| 27 | 0x647308 | (unique, 0x10000130, 8) = ptradd((unique, 0x10000128, 8), (const, 0x7, 8), (const, 0x2, 8)) | (unique, 0x10000130, 8) | (unique, 0x10000128, 8), (const, 0x7, 8), (const, 0x2, 8) | inferred |
| 28 | 0x647308 | *((unique, 0x10000100, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x10000100, 8), (const, 0xffff, 2) | exact |
| 29 | 0x647308 | *((unique, 0x10000118, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x10000118, 8), (const, 0xffff, 2) | exact |
| 30 | 0x647308 | *((unique, 0x10000130, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x10000130, 8), (const, 0xffff, 2) | exact |
| 31 | 0x64730c | *((unique, 0x10000148, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x10000148, 8), (const, 0xffff, 2) | exact |
| 32 | 0x64730c | (unique, 0x10000138, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000138, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 33 | 0x64730c | (unique, 0x10000140, 8) = ptrsub((unique, 0x10000138, 8), (const, 0xe, 8)) | (unique, 0x10000140, 8) | (unique, 0x10000138, 8), (const, 0xe, 8) | inferred |
| 34 | 0x64730c | (unique, 0x10000148, 8) = ptradd((unique, 0x10000140, 8), (const, 0x0, 8), (const, 0x2, 8)) | (unique, 0x10000148, 8) | (unique, 0x10000140, 8), (const, 0x0, 8), (const, 0x2, 8) | inferred |
| 35 | 0x64730c | (unique, 0x10000150, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000150, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 36 | 0x64730c | (unique, 0x10000158, 8) = ptrsub((unique, 0x10000150, 8), (const, 0xe, 8)) | (unique, 0x10000158, 8) | (unique, 0x10000150, 8), (const, 0xe, 8) | inferred |
| 37 | 0x64730c | (unique, 0x10000160, 8) = ptradd((unique, 0x10000158, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0x10000160, 8) | (unique, 0x10000158, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 38 | 0x64730c | (unique, 0x10000168, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000168, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 39 | 0x64730c | (unique, 0x10000170, 8) = ptrsub((unique, 0x10000168, 8), (const, 0xe, 8)) | (unique, 0x10000170, 8) | (unique, 0x10000168, 8), (const, 0xe, 8) | inferred |
| 40 | 0x64730c | (unique, 0x10000178, 8) = ptradd((unique, 0x10000170, 8), (const, 0x2, 8), (const, 0x2, 8)) | (unique, 0x10000178, 8) | (unique, 0x10000170, 8), (const, 0x2, 8), (const, 0x2, 8) | inferred |
| 41 | 0x64730c | (unique, 0x10000180, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000180, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 42 | 0x64730c | (unique, 0x10000188, 8) = ptrsub((unique, 0x10000180, 8), (const, 0xe, 8)) | (unique, 0x10000188, 8) | (unique, 0x10000180, 8), (const, 0xe, 8) | inferred |
| 43 | 0x64730c | (unique, 0x10000190, 8) = ptradd((unique, 0x10000188, 8), (const, 0x3, 8), (const, 0x2, 8)) | (unique, 0x10000190, 8) | (unique, 0x10000188, 8), (const, 0x3, 8), (const, 0x2, 8) | inferred |
| 44 | 0x64730c | *((unique, 0x10000160, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x10000160, 8), (const, 0xffff, 2) | exact |
| 45 | 0x64730c | *((unique, 0x10000178, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x10000178, 8), (const, 0xffff, 2) | exact |
| 46 | 0x64730c | *((unique, 0x10000190, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x10000190, 8), (const, 0xffff, 2) | exact |
| 47 | 0x647314 | *((unique, 0x100000a8, 8)) = (unique, 0x10000198, 8) |  | (const, 0x1b1, 4), (unique, 0x100000a8, 8), (unique, 0x10000198, 8) | exact |
| 48 | 0x647314 | (unique, 0x10000000, 8) = ptrsub((const, 0x0, 8), (const, 0x930570, 8)) | (unique, 0x10000000, 8) | (const, 0x0, 8), (const, 0x930570, 8) | inferred |
| 49 | 0x647314 | (unique, 0x10000068, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000068, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 50 | 0x647314 | (unique, 0x100000a8, 8) = ptrsub((unique, 0x10000068, 8), (const, 0x0, 8)) | (unique, 0x100000a8, 8) | (unique, 0x10000068, 8), (const, 0x0, 8) | inferred |
| 51 | 0x647314 | (unique, 0x10000198, 8) = cast((unique, 0x10000000, 8)) | (unique, 0x10000198, 8) | (unique, 0x10000000, 8) | inferred |
| 52 | 0x647318 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6472ec\n0x647318"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6472ec | 0x647318 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6472ec\n0x64731b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6472ec | 0x64731b | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | COctTreeBase * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100000c0, 8) |
| global_write | addr: (unique, 0x100000d0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100000e8, 8) |
| global_write | addr: (unique, 0x10000100, 8) |
| global_write | addr: (unique, 0x10000118, 8) |
| global_write | addr: (unique, 0x10000130, 8) |
| global_write | addr: (unique, 0x10000148, 8) |
| global_write | addr: (unique, 0x10000160, 8) |
| global_write | addr: (unique, 0x10000178, 8) |
| global_write | addr: (unique, 0x10000190, 8) |
| global_write | addr: (unique, 0x100000a8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    COctTreeBase["COctTreeBase"]
    COctTreeBase_caller["COctTreeBase"]
    COctTreeBase_caller --> COctTreeBase
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `COctTreeBase` | `COctTreeBase` | `0x32b0a0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946900` | — | — | DATA | No | Yes |
| `0x32b0ac` | COctTreeBase::COctTreeBase | COctTreeBase | COMPUTED_CALL | Yes | Yes |
| `0x87b198` | — | — | INDIRECTION | No | Yes |
| `0x8db360` | — | — | DATA | No | Yes |

## Class Context: `COctTreeBase`

```mermaid
classDiagram
    class COctTreeBase {
        COctTree super_COctTree
        Int32 noOfColsLeft
        int32 includeAlpha
        undefined ?
        undefined ?
        FillPalette()
        Insert()
        ReduceBranches()
        Init()
        COctTreeBase()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x930560`
