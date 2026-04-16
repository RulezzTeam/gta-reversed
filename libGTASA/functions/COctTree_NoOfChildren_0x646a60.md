# Function: `NoOfChildren`

> **Qualified Name:** `COctTree::NoOfChildren`

| Property | Value |
| -------- | ----- |
| **Address** | `0x646a60` |
| **Signature** | `Int32 NoOfChildren(COctTree * this)` |
| **Return Type** | `typedef Int32 sdword` |
| **Namespace** | `COctTree` |
| **Class** | `COctTree` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 32 |
| **Body Range** | `0x646a60` .. `0x646adf` |

## Function Metadata

**Comment:**

OctTree.cpp:133
DWARF DIE: bd2ba1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: Int32 NoOfChildren(COctTree * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x646a60
 * Qualified namespace: COctTree
 * Class / struct (namespace): COctTree
 * Signature: Int32 NoOfChildren(COctTree * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: COctTree * | COctTree
 */

/* OctTree.cpp:133
   DWARF DIE: bd2ba1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: Int32 NoOfChildren(COctTree * this) */

Int32 __thiscall COctTree::NoOfChildren(COctTree *this)

{
                    /* Unresolved local var: Int32 no@[???]
                       Unresolved local var: Int32 i@[???] */
  return ((ushort)this->nextIndex[6] >> 0xf ^ 1) +
         ((ushort)this->nextIndex[0] >> 0xf ^ 1) + ((ushort)this->nextIndex[1] >> 0xf ^ 1) +
         ((ushort)this->nextIndex[2] >> 0xf ^ 1) + ((ushort)this->nextIndex[3] >> 0xf ^ 1) +
         ((ushort)this->nextIndex[4] >> 0xf ^ 1) + ((ushort)this->nextIndex[5] >> 0xf ^ 1) +
         ((ushort)this->nextIndex[7] >> 0xf ^ 1);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x646a60` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x646a60` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x646a64` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 3 | `0x646a64` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(register, 0x4000, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x646a64` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000098, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x646a68` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 6 | `0x646a68` | **PTRSUB** | `(unique, 0x100000a8, 8)` | `(register, 0x4000, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x646a68` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100000a8, 8), (const, 0x2, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x646a6c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 9 | `0x646a6c` | **PTRSUB** | `(unique, 0x100000b8, 8)` | `(register, 0x4000, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x646a6c` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100000b8, 8), (const, 0x7, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x646a70` | **INT_RIGHT** | `(unique, 0x10000080, 2)` | `(unique, 0x10000140, 2), (const, 0xf, 4)` | Unsigned (logical) right bit shift |
| 12 | `0x646a70` | **CAST** | `(unique, 0x10000140, 2)` | `(unique, 0x4a500, 2)` | Type cast without changing bit representation |
| 13 | `0x646a74` | **INT_RIGHT** | `(unique, 0x10000082, 2)` | `(unique, 0x10000142, 2), (const, 0xf, 4)` | Unsigned (logical) right bit shift |
| 14 | `0x646a74` | **CAST** | `(unique, 0x10000142, 2)` | `(unique, 0x4a500, 2)` | Type cast without changing bit representation |
| 15 | `0x646a78` | **INT_XOR** | `(unique, 0x3f800, 4)` | `(unique, 0x10000010, 4), (const, 0x1, 4)` | Bitwise exclusive OR |
| 16 | `0x646a78` | **INT_ZEXT** | `(unique, 0x10000010, 4)` | `(unique, 0x10000080, 2)` | Zero-extend integer to a larger bit-width |
| 17 | `0x646a7c` | **INT_XOR** | `(unique, 0x3f800, 4)` | `(unique, 0x10000018, 4), (const, 0x1, 4)` | Bitwise exclusive OR |
| 18 | `0x646a7c` | **INT_ZEXT** | `(unique, 0x10000018, 4)` | `(unique, 0x10000082, 2)` | Zero-extend integer to a larger bit-width |
| 19 | `0x646a80` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x3f800, 4), (unique, 0x3f800, 4)` | Integer addition |
| 20 | `0x646a84` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 21 | `0x646a84` | **PTRSUB** | `(unique, 0x100000c8, 8)` | `(register, 0x4000, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x646a84` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100000c8, 8), (const, 0x3, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x646a88` | **INT_RIGHT** | `(unique, 0x10000084, 2)` | `(unique, 0x10000144, 2), (const, 0xf, 4)` | Unsigned (logical) right bit shift |
| 24 | `0x646a88` | **CAST** | `(unique, 0x10000144, 2)` | `(unique, 0x4a500, 2)` | Type cast without changing bit representation |
| 25 | `0x646a8c` | **INT_XOR** | `(unique, 0x3f800, 4)` | `(unique, 0x10000028, 4), (const, 0x1, 4)` | Bitwise exclusive OR |
| 26 | `0x646a8c` | **INT_ZEXT** | `(unique, 0x10000028, 4)` | `(unique, 0x10000084, 2)` | Zero-extend integer to a larger bit-width |
| 27 | `0x646a90` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (unique, 0x3f800, 4)` | Integer addition |
| 28 | `0x646a94` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 29 | `0x646a94` | **PTRSUB** | `(unique, 0x100000d8, 8)` | `(register, 0x4000, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x646a94` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100000d8, 8), (const, 0x4, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x646a98` | **INT_RIGHT** | `(unique, 0x10000086, 2)` | `(unique, 0x10000146, 2), (const, 0xf, 4)` | Unsigned (logical) right bit shift |
| 32 | `0x646a98` | **CAST** | `(unique, 0x10000146, 2)` | `(unique, 0x4a500, 2)` | Type cast without changing bit representation |
| 33 | `0x646a9c` | **INT_XOR** | `(unique, 0x3f800, 4)` | `(unique, 0x10000038, 4), (const, 0x1, 4)` | Bitwise exclusive OR |
| 34 | `0x646a9c` | **INT_ZEXT** | `(unique, 0x10000038, 4)` | `(unique, 0x10000086, 2)` | Zero-extend integer to a larger bit-width |
| 35 | `0x646aa0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (unique, 0x3f800, 4)` | Integer addition |
| 36 | `0x646aa4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 37 | `0x646aa4` | **PTRSUB** | `(unique, 0x100000e8, 8)` | `(register, 0x4000, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x646aa4` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100000e8, 8), (const, 0x5, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x646aa8` | **INT_RIGHT** | `(unique, 0x10000088, 2)` | `(unique, 0x10000148, 2), (const, 0xf, 4)` | Unsigned (logical) right bit shift |
| 40 | `0x646aa8` | **CAST** | `(unique, 0x10000148, 2)` | `(unique, 0x4a500, 2)` | Type cast without changing bit representation |
| 41 | `0x646aac` | **INT_XOR** | `(unique, 0x3f800, 4)` | `(unique, 0x10000048, 4), (const, 0x1, 4)` | Bitwise exclusive OR |
| 42 | `0x646aac` | **INT_ZEXT** | `(unique, 0x10000048, 4)` | `(unique, 0x10000088, 2)` | Zero-extend integer to a larger bit-width |
| 43 | `0x646ab0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (unique, 0x3f800, 4)` | Integer addition |
| 44 | `0x646ab4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 45 | `0x646ab4` | **PTRSUB** | `(unique, 0x100000f8, 8)` | `(register, 0x4000, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x646ab4` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100000f8, 8), (const, 0x6, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x646ab8` | **INT_RIGHT** | `(unique, 0x1000008a, 2)` | `(unique, 0x1000014a, 2), (const, 0xf, 4)` | Unsigned (logical) right bit shift |
| 48 | `0x646ab8` | **CAST** | `(unique, 0x1000014a, 2)` | `(unique, 0x4a500, 2)` | Type cast without changing bit representation |
| 49 | `0x646abc` | **INT_XOR** | `(unique, 0x3f800, 4)` | `(unique, 0x10000058, 4), (const, 0x1, 4)` | Bitwise exclusive OR |
| 50 | `0x646abc` | **INT_ZEXT** | `(unique, 0x10000058, 4)` | `(unique, 0x1000008a, 2)` | Zero-extend integer to a larger bit-width |
| 51 | `0x646ac0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (unique, 0x3f800, 4)` | Integer addition |
| 52 | `0x646ac4` | **INT_RIGHT** | `(unique, 0x1000008c, 2)` | `(unique, 0x1000014c, 2), (const, 0xf, 4)` | Unsigned (logical) right bit shift |
| 53 | `0x646ac4` | **CAST** | `(unique, 0x1000014c, 2)` | `(unique, 0x4a500, 2)` | Type cast without changing bit representation |
| 54 | `0x646ac8` | **INT_RIGHT** | `(unique, 0x1000008e, 2)` | `(unique, 0x1000014e, 2), (const, 0xf, 4)` | Unsigned (logical) right bit shift |
| 55 | `0x646ac8` | **CAST** | `(unique, 0x1000014e, 2)` | `(unique, 0x4a500, 2)` | Type cast without changing bit representation |
| 56 | `0x646acc` | **INT_XOR** | `(unique, 0x3f800, 4)` | `(unique, 0x10000070, 4), (const, 0x1, 4)` | Bitwise exclusive OR |
| 57 | `0x646acc` | **INT_ZEXT** | `(unique, 0x10000070, 4)` | `(unique, 0x1000008c, 2)` | Zero-extend integer to a larger bit-width |
| 58 | `0x646ad0` | **INT_ADD** | `(unique, 0x22400, 4)` | `(unique, 0x3f800, 4), (unique, 0x23d00, 4)` | Integer addition |
| 59 | `0x646ad4` | **INT_XOR** | `(unique, 0x3f800, 4)` | `(unique, 0x10000078, 4), (const, 0x1, 4)` | Bitwise exclusive OR |
| 60 | `0x646ad4` | **INT_ZEXT** | `(unique, 0x10000078, 4)` | `(unique, 0x1000008e, 2)` | Zero-extend integer to a larger bit-width |
| 61 | `0x646ad8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x22400, 4), (unique, 0x3f800, 4)` | Integer addition |
| 62 | `0x646adc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 63 | `0x646adc` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x23d00, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_RIGHT | Unsigned (logical) right bit shift |
| CAST | Type cast without changing bit representation |
| INT_XOR | Bitwise exclusive OR |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 196 | 209 | 13 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | COctTree * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 8

## Decompiler AST

Nodes: 130 | Edges: 129

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x646a60 | — |
| stmt_0 | StmtNode | load | 0x646a60 | 0 |
| expr_1 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x646a60 | 1 |
| expr_3 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xe, 8) | — | — |
| stmt_4 | StmtNode | load | 0x646a64 | 2 |
| expr_5 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x646a64 | 3 |
| expr_7 | ExprNode | (unique, 0x10000098, 8) (register, 0x4000, 8), (const, 0xe, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x646a64 | 4 |
| expr_9 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000098, 8), (const, 0x1, 8), (const, 0x2, 8) | — | — |
| stmt_10 | StmtNode | load | 0x646a68 | 5 |
| expr_11 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x646a68 | 6 |
| expr_13 | ExprNode | (unique, 0x100000a8, 8) (register, 0x4000, 8), (const, 0xe, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x646a68 | 7 |
| expr_15 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000a8, 8), (const, 0x2, 8), (const, 0x2, 8) | — | — |
| stmt_16 | StmtNode | load | 0x646a6c | 8 |
| expr_17 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x646a6c | 9 |
| expr_19 | ExprNode | (unique, 0x100000b8, 8) (register, 0x4000, 8), (const, 0xe, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x646a6c | 10 |
| expr_21 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000b8, 8), (const, 0x7, 8), (const, 0x2, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x646a70 | 11 |
| expr_23 | ExprNode | (unique, 0x10000080, 2) (unique, 0x10000140, 2), (const, 0xf, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x646a70 | 12 |
| expr_25 | ExprNode | (unique, 0x10000140, 2) (unique, 0x4a500, 2) | — | — |
| stmt_26 | StmtNode | assignment | 0x646a74 | 13 |
| expr_27 | ExprNode | (unique, 0x10000082, 2) (unique, 0x10000142, 2), (const, 0xf, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x646a74 | 14 |
| expr_29 | ExprNode | (unique, 0x10000142, 2) (unique, 0x4a500, 2) | — | — |
| stmt_30 | StmtNode | assignment | 0x646a78 | 15 |
| expr_31 | ExprNode | (unique, 0x3f800, 4) (unique, 0x10000010, 4), (const, 0x1, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x646a78 | 16 |
| expr_33 | ExprNode | (unique, 0x10000010, 4) (unique, 0x10000080, 2) | — | — |
| stmt_34 | StmtNode | assignment | 0x646a7c | 17 |
| expr_35 | ExprNode | (unique, 0x3f800, 4) (unique, 0x10000018, 4), (const, 0x1, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x646a7c | 18 |
| expr_37 | ExprNode | (unique, 0x10000018, 4) (unique, 0x10000082, 2) | — | — |
| stmt_38 | StmtNode | assignment | 0x646a80 | 19 |
| expr_39 | ExprNode | (unique, 0x23d00, 4) (unique, 0x3f800, 4), (unique, 0x3f800, 4) | — | — |
| stmt_40 | StmtNode | load | 0x646a84 | 20 |
| expr_41 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x646a84 | 21 |
| expr_43 | ExprNode | (unique, 0x100000c8, 8) (register, 0x4000, 8), (const, 0xe, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x646a84 | 22 |
| expr_45 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000c8, 8), (const, 0x3, 8), (const, 0x2, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x646a88 | 23 |
| expr_47 | ExprNode | (unique, 0x10000084, 2) (unique, 0x10000144, 2), (const, 0xf, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x646a88 | 24 |
| expr_49 | ExprNode | (unique, 0x10000144, 2) (unique, 0x4a500, 2) | — | — |
| stmt_50 | StmtNode | assignment | 0x646a8c | 25 |
| expr_51 | ExprNode | (unique, 0x3f800, 4) (unique, 0x10000028, 4), (const, 0x1, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x646a8c | 26 |
| expr_53 | ExprNode | (unique, 0x10000028, 4) (unique, 0x10000084, 2) | — | — |
| stmt_54 | StmtNode | assignment | 0x646a90 | 27 |
| expr_55 | ExprNode | (unique, 0x23d00, 4) (unique, 0x23d00, 4), (unique, 0x3f800, 4) | — | — |
| stmt_56 | StmtNode | load | 0x646a94 | 28 |
| expr_57 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x646a94 | 29 |
| expr_59 | ExprNode | (unique, 0x100000d8, 8) (register, 0x4000, 8), (const, 0xe, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x646a94 | 30 |
| expr_61 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000d8, 8), (const, 0x4, 8), (const, 0x2, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x646a98 | 31 |
| expr_63 | ExprNode | (unique, 0x10000086, 2) (unique, 0x10000146, 2), (const, 0xf, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x646a98 | 32 |
| expr_65 | ExprNode | (unique, 0x10000146, 2) (unique, 0x4a500, 2) | — | — |
| stmt_66 | StmtNode | assignment | 0x646a9c | 33 |
| expr_67 | ExprNode | (unique, 0x3f800, 4) (unique, 0x10000038, 4), (const, 0x1, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x646a9c | 34 |
| expr_69 | ExprNode | (unique, 0x10000038, 4) (unique, 0x10000086, 2) | — | — |
| stmt_70 | StmtNode | assignment | 0x646aa0 | 35 |
| expr_71 | ExprNode | (unique, 0x23d00, 4) (unique, 0x23d00, 4), (unique, 0x3f800, 4) | — | — |
| stmt_72 | StmtNode | load | 0x646aa4 | 36 |
| expr_73 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x646aa4 | 37 |
| expr_75 | ExprNode | (unique, 0x100000e8, 8) (register, 0x4000, 8), (const, 0xe, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x646aa4 | 38 |
| expr_77 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000e8, 8), (const, 0x5, 8), (const, 0x2, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x646aa8 | 39 |
| expr_79 | ExprNode | (unique, 0x10000088, 2) (unique, 0x10000148, 2), (const, 0xf, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x646aa8 | 40 |
| expr_81 | ExprNode | (unique, 0x10000148, 2) (unique, 0x4a500, 2) | — | — |
| stmt_82 | StmtNode | assignment | 0x646aac | 41 |
| expr_83 | ExprNode | (unique, 0x3f800, 4) (unique, 0x10000048, 4), (const, 0x1, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x646aac | 42 |
| expr_85 | ExprNode | (unique, 0x10000048, 4) (unique, 0x10000088, 2) | — | — |
| stmt_86 | StmtNode | assignment | 0x646ab0 | 43 |
| expr_87 | ExprNode | (unique, 0x23d00, 4) (unique, 0x23d00, 4), (unique, 0x3f800, 4) | — | — |
| stmt_88 | StmtNode | load | 0x646ab4 | 44 |
| expr_89 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x646ab4 | 45 |
| expr_91 | ExprNode | (unique, 0x100000f8, 8) (register, 0x4000, 8), (const, 0xe, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x646ab4 | 46 |
| expr_93 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000f8, 8), (const, 0x6, 8), (const, 0x2, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x646ab8 | 47 |
| expr_95 | ExprNode | (unique, 0x1000008a, 2) (unique, 0x1000014a, 2), (const, 0xf, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x646ab8 | 48 |
| expr_97 | ExprNode | (unique, 0x1000014a, 2) (unique, 0x4a500, 2) | — | — |
| stmt_98 | StmtNode | assignment | 0x646abc | 49 |
| expr_99 | ExprNode | (unique, 0x3f800, 4) (unique, 0x10000058, 4), (const, 0x1, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x646abc | 50 |
| expr_101 | ExprNode | (unique, 0x10000058, 4) (unique, 0x1000008a, 2) | — | — |
| stmt_102 | StmtNode | assignment | 0x646ac0 | 51 |
| expr_103 | ExprNode | (unique, 0x23d00, 4) (unique, 0x23d00, 4), (unique, 0x3f800, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x646ac4 | 52 |
| expr_105 | ExprNode | (unique, 0x1000008c, 2) (unique, 0x1000014c, 2), (const, 0xf, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x646ac4 | 53 |
| expr_107 | ExprNode | (unique, 0x1000014c, 2) (unique, 0x4a500, 2) | — | — |
| stmt_108 | StmtNode | assignment | 0x646ac8 | 54 |
| expr_109 | ExprNode | (unique, 0x1000008e, 2) (unique, 0x1000014e, 2), (const, 0xf, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x646ac8 | 55 |
| expr_111 | ExprNode | (unique, 0x1000014e, 2) (unique, 0x4a500, 2) | — | — |
| stmt_112 | StmtNode | assignment | 0x646acc | 56 |
| expr_113 | ExprNode | (unique, 0x3f800, 4) (unique, 0x10000070, 4), (const, 0x1, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x646acc | 57 |
| expr_115 | ExprNode | (unique, 0x10000070, 4) (unique, 0x1000008c, 2) | — | — |
| stmt_116 | StmtNode | assignment | 0x646ad0 | 58 |
| expr_117 | ExprNode | (unique, 0x22400, 4) (unique, 0x3f800, 4), (unique, 0x23d00, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x646ad4 | 59 |
| expr_119 | ExprNode | (unique, 0x3f800, 4) (unique, 0x10000078, 4), (const, 0x1, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x646ad4 | 60 |
| expr_121 | ExprNode | (unique, 0x10000078, 4) (unique, 0x1000008e, 2) | — | — |
| stmt_122 | StmtNode | assignment | 0x646ad8 | 61 |
| expr_123 | ExprNode | (unique, 0x23d00, 4) (unique, 0x22400, 4), (unique, 0x3f800, 4) | — | — |
| stmt_124 | StmtNode | return | 0x646adc | 62 |
| expr_125 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x646adc | 63 |
| expr_127 | ExprNode | (register, 0x4000, 4) (unique, 0x23d00, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x646a60 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x646a60 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xe, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xe, 8) | inferred |
| 2 | 0x646a64 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 3 | 0x646a64 | (unique, 0x10000098, 8) = ptrsub((register, 0x4000, 8), (const, 0xe, 8)) | (unique, 0x10000098, 8) | (register, 0x4000, 8), (const, 0xe, 8) | inferred |
| 4 | 0x646a64 | (unique, 0xbe00, 8) = ptradd((unique, 0x10000098, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000098, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 5 | 0x646a68 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 6 | 0x646a68 | (unique, 0x100000a8, 8) = ptrsub((register, 0x4000, 8), (const, 0xe, 8)) | (unique, 0x100000a8, 8) | (register, 0x4000, 8), (const, 0xe, 8) | inferred |
| 7 | 0x646a68 | (unique, 0xbe00, 8) = ptradd((unique, 0x100000a8, 8), (const, 0x2, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000a8, 8), (const, 0x2, 8), (const, 0x2, 8) | inferred |
| 8 | 0x646a6c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 9 | 0x646a6c | (unique, 0x100000b8, 8) = ptrsub((register, 0x4000, 8), (const, 0xe, 8)) | (unique, 0x100000b8, 8) | (register, 0x4000, 8), (const, 0xe, 8) | inferred |
| 10 | 0x646a6c | (unique, 0xbe00, 8) = ptradd((unique, 0x100000b8, 8), (const, 0x7, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000b8, 8), (const, 0x7, 8), (const, 0x2, 8) | inferred |
| 11 | 0x646a70 | (unique, 0x10000080, 2) = int_right((unique, 0x10000140, 2), (const, 0xf, 4)) | (unique, 0x10000080, 2) | (unique, 0x10000140, 2), (const, 0xf, 4) | inferred |
| 12 | 0x646a70 | (unique, 0x10000140, 2) = cast((unique, 0x4a500, 2)) | (unique, 0x10000140, 2) | (unique, 0x4a500, 2) | inferred |
| 13 | 0x646a74 | (unique, 0x10000082, 2) = int_right((unique, 0x10000142, 2), (const, 0xf, 4)) | (unique, 0x10000082, 2) | (unique, 0x10000142, 2), (const, 0xf, 4) | inferred |
| 14 | 0x646a74 | (unique, 0x10000142, 2) = cast((unique, 0x4a500, 2)) | (unique, 0x10000142, 2) | (unique, 0x4a500, 2) | inferred |
| 15 | 0x646a78 | (unique, 0x3f800, 4) = int_xor((unique, 0x10000010, 4), (const, 0x1, 4)) | (unique, 0x3f800, 4) | (unique, 0x10000010, 4), (const, 0x1, 4) | inferred |
| 16 | 0x646a78 | (unique, 0x10000010, 4) = int_zext((unique, 0x10000080, 2)) | (unique, 0x10000010, 4) | (unique, 0x10000080, 2) | inferred |
| 17 | 0x646a7c | (unique, 0x3f800, 4) = int_xor((unique, 0x10000018, 4), (const, 0x1, 4)) | (unique, 0x3f800, 4) | (unique, 0x10000018, 4), (const, 0x1, 4) | inferred |
| 18 | 0x646a7c | (unique, 0x10000018, 4) = int_zext((unique, 0x10000082, 2)) | (unique, 0x10000018, 4) | (unique, 0x10000082, 2) | inferred |
| 19 | 0x646a80 | (unique, 0x23d00, 4) = (unique, 0x3f800, 4) + (unique, 0x3f800, 4) | (unique, 0x23d00, 4) | (unique, 0x3f800, 4), (unique, 0x3f800, 4) | exact |
| 20 | 0x646a84 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 21 | 0x646a84 | (unique, 0x100000c8, 8) = ptrsub((register, 0x4000, 8), (const, 0xe, 8)) | (unique, 0x100000c8, 8) | (register, 0x4000, 8), (const, 0xe, 8) | inferred |
| 22 | 0x646a84 | (unique, 0xbe00, 8) = ptradd((unique, 0x100000c8, 8), (const, 0x3, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000c8, 8), (const, 0x3, 8), (const, 0x2, 8) | inferred |
| 23 | 0x646a88 | (unique, 0x10000084, 2) = int_right((unique, 0x10000144, 2), (const, 0xf, 4)) | (unique, 0x10000084, 2) | (unique, 0x10000144, 2), (const, 0xf, 4) | inferred |
| 24 | 0x646a88 | (unique, 0x10000144, 2) = cast((unique, 0x4a500, 2)) | (unique, 0x10000144, 2) | (unique, 0x4a500, 2) | inferred |
| 25 | 0x646a8c | (unique, 0x3f800, 4) = int_xor((unique, 0x10000028, 4), (const, 0x1, 4)) | (unique, 0x3f800, 4) | (unique, 0x10000028, 4), (const, 0x1, 4) | inferred |
| 26 | 0x646a8c | (unique, 0x10000028, 4) = int_zext((unique, 0x10000084, 2)) | (unique, 0x10000028, 4) | (unique, 0x10000084, 2) | inferred |
| 27 | 0x646a90 | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (unique, 0x3f800, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (unique, 0x3f800, 4) | exact |
| 28 | 0x646a94 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 29 | 0x646a94 | (unique, 0x100000d8, 8) = ptrsub((register, 0x4000, 8), (const, 0xe, 8)) | (unique, 0x100000d8, 8) | (register, 0x4000, 8), (const, 0xe, 8) | inferred |
| 30 | 0x646a94 | (unique, 0xbe00, 8) = ptradd((unique, 0x100000d8, 8), (const, 0x4, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000d8, 8), (const, 0x4, 8), (const, 0x2, 8) | inferred |
| 31 | 0x646a98 | (unique, 0x10000086, 2) = int_right((unique, 0x10000146, 2), (const, 0xf, 4)) | (unique, 0x10000086, 2) | (unique, 0x10000146, 2), (const, 0xf, 4) | inferred |
| 32 | 0x646a98 | (unique, 0x10000146, 2) = cast((unique, 0x4a500, 2)) | (unique, 0x10000146, 2) | (unique, 0x4a500, 2) | inferred |
| 33 | 0x646a9c | (unique, 0x3f800, 4) = int_xor((unique, 0x10000038, 4), (const, 0x1, 4)) | (unique, 0x3f800, 4) | (unique, 0x10000038, 4), (const, 0x1, 4) | inferred |
| 34 | 0x646a9c | (unique, 0x10000038, 4) = int_zext((unique, 0x10000086, 2)) | (unique, 0x10000038, 4) | (unique, 0x10000086, 2) | inferred |
| 35 | 0x646aa0 | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (unique, 0x3f800, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (unique, 0x3f800, 4) | exact |
| 36 | 0x646aa4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 37 | 0x646aa4 | (unique, 0x100000e8, 8) = ptrsub((register, 0x4000, 8), (const, 0xe, 8)) | (unique, 0x100000e8, 8) | (register, 0x4000, 8), (const, 0xe, 8) | inferred |
| 38 | 0x646aa4 | (unique, 0xbe00, 8) = ptradd((unique, 0x100000e8, 8), (const, 0x5, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000e8, 8), (const, 0x5, 8), (const, 0x2, 8) | inferred |
| 39 | 0x646aa8 | (unique, 0x10000088, 2) = int_right((unique, 0x10000148, 2), (const, 0xf, 4)) | (unique, 0x10000088, 2) | (unique, 0x10000148, 2), (const, 0xf, 4) | inferred |
| 40 | 0x646aa8 | (unique, 0x10000148, 2) = cast((unique, 0x4a500, 2)) | (unique, 0x10000148, 2) | (unique, 0x4a500, 2) | inferred |
| 41 | 0x646aac | (unique, 0x3f800, 4) = int_xor((unique, 0x10000048, 4), (const, 0x1, 4)) | (unique, 0x3f800, 4) | (unique, 0x10000048, 4), (const, 0x1, 4) | inferred |
| 42 | 0x646aac | (unique, 0x10000048, 4) = int_zext((unique, 0x10000088, 2)) | (unique, 0x10000048, 4) | (unique, 0x10000088, 2) | inferred |
| 43 | 0x646ab0 | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (unique, 0x3f800, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (unique, 0x3f800, 4) | exact |
| 44 | 0x646ab4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 45 | 0x646ab4 | (unique, 0x100000f8, 8) = ptrsub((register, 0x4000, 8), (const, 0xe, 8)) | (unique, 0x100000f8, 8) | (register, 0x4000, 8), (const, 0xe, 8) | inferred |
| 46 | 0x646ab4 | (unique, 0xbe00, 8) = ptradd((unique, 0x100000f8, 8), (const, 0x6, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000f8, 8), (const, 0x6, 8), (const, 0x2, 8) | inferred |
| 47 | 0x646ab8 | (unique, 0x1000008a, 2) = int_right((unique, 0x1000014a, 2), (const, 0xf, 4)) | (unique, 0x1000008a, 2) | (unique, 0x1000014a, 2), (const, 0xf, 4) | inferred |
| 48 | 0x646ab8 | (unique, 0x1000014a, 2) = cast((unique, 0x4a500, 2)) | (unique, 0x1000014a, 2) | (unique, 0x4a500, 2) | inferred |
| 49 | 0x646abc | (unique, 0x3f800, 4) = int_xor((unique, 0x10000058, 4), (const, 0x1, 4)) | (unique, 0x3f800, 4) | (unique, 0x10000058, 4), (const, 0x1, 4) | inferred |
| 50 | 0x646abc | (unique, 0x10000058, 4) = int_zext((unique, 0x1000008a, 2)) | (unique, 0x10000058, 4) | (unique, 0x1000008a, 2) | inferred |
| 51 | 0x646ac0 | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (unique, 0x3f800, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (unique, 0x3f800, 4) | exact |
| 52 | 0x646ac4 | (unique, 0x1000008c, 2) = int_right((unique, 0x1000014c, 2), (const, 0xf, 4)) | (unique, 0x1000008c, 2) | (unique, 0x1000014c, 2), (const, 0xf, 4) | inferred |
| 53 | 0x646ac4 | (unique, 0x1000014c, 2) = cast((unique, 0x4a500, 2)) | (unique, 0x1000014c, 2) | (unique, 0x4a500, 2) | inferred |
| 54 | 0x646ac8 | (unique, 0x1000008e, 2) = int_right((unique, 0x1000014e, 2), (const, 0xf, 4)) | (unique, 0x1000008e, 2) | (unique, 0x1000014e, 2), (const, 0xf, 4) | inferred |
| 55 | 0x646ac8 | (unique, 0x1000014e, 2) = cast((unique, 0x4a500, 2)) | (unique, 0x1000014e, 2) | (unique, 0x4a500, 2) | inferred |
| 56 | 0x646acc | (unique, 0x3f800, 4) = int_xor((unique, 0x10000070, 4), (const, 0x1, 4)) | (unique, 0x3f800, 4) | (unique, 0x10000070, 4), (const, 0x1, 4) | inferred |
| 57 | 0x646acc | (unique, 0x10000070, 4) = int_zext((unique, 0x1000008c, 2)) | (unique, 0x10000070, 4) | (unique, 0x1000008c, 2) | inferred |
| 58 | 0x646ad0 | (unique, 0x22400, 4) = (unique, 0x3f800, 4) + (unique, 0x23d00, 4) | (unique, 0x22400, 4) | (unique, 0x3f800, 4), (unique, 0x23d00, 4) | exact |
| 59 | 0x646ad4 | (unique, 0x3f800, 4) = int_xor((unique, 0x10000078, 4), (const, 0x1, 4)) | (unique, 0x3f800, 4) | (unique, 0x10000078, 4), (const, 0x1, 4) | inferred |
| 60 | 0x646ad4 | (unique, 0x10000078, 4) = int_zext((unique, 0x1000008e, 2)) | (unique, 0x10000078, 4) | (unique, 0x1000008e, 2) | inferred |
| 61 | 0x646ad8 | (unique, 0x23d00, 4) = (unique, 0x22400, 4) + (unique, 0x3f800, 4) | (unique, 0x23d00, 4) | (unique, 0x22400, 4), (unique, 0x3f800, 4) | exact |
| 62 | 0x646adc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 63 | 0x646adc | (register, 0x4000, 4) = copy((unique, 0x23d00, 4)) | (register, 0x4000, 4) | (unique, 0x23d00, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x646a60\n0x646adc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x646a60 | 0x646adc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x646a60\n0x646adf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x646a60 | 0x646adf | 32 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | COctTree * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87b170` | — | — | INDIRECTION | No | Yes |
| `0x8db2b8` | — | — | DATA | No | Yes |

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
