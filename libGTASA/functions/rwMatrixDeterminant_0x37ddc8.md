# Function: `_rwMatrixDeterminant`

| Property | Value |
| -------- | ----- |
| **Address** | `0x37ddc8` |
| **Signature** | `RwReal _rwMatrixDeterminant(RwMatrix * matrix)` |
| **Return Type** | `typedef RwReal float` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 16 |
| **Body Range** | `0x37ddc8` .. `0x37de07` |

## Function Metadata

**Comment:**

bamatrix.cpp:727
DWARF DIE: 12eadd
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x37ddc8
 * Signature: RwReal _rwMatrixDeterminant(RwMatrix * matrix)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 * TYPE: RwMatrix * | RwMatrix
 */

/* bamatrix.cpp:727
   DWARF DIE: 12eadd
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RwReal _rwMatrixDeterminant(RwMatrix *matrix)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
                    /* Unresolved local var: RwV3d * mx@[DW_OP_reg0(x0)]
                       Unresolved local var: RwV3d * my@[DW_OP_reg0(x0); DW_OP_plus_uconst: 16]
                       Unresolved local var: RwV3d * mz@[DW_OP_reg0(x0); DW_OP_plus_uconst: 32]
                       Unresolved local var: RwV3d cross@[???]
                       Unresolved local var: RwReal result@[???] */
  fVar3 = (matrix->at).y;
  fVar1 = (matrix->at).z;
  fVar5 = (matrix->up).y;
  fVar2 = (matrix->up).z;
  fVar4 = (matrix->up).x;
  fVar6 = (matrix->at).x;
  return (fVar2 * fVar6 - fVar1 * fVar4) * (matrix->right).y +
         (matrix->right).x * (fVar5 * fVar1 - fVar2 * fVar3) +
         (matrix->right).z * (fVar3 * fVar4 - fVar5 * fVar6);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x37ddc8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1 | `0x37ddc8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2 | `0x37ddc8` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x37ddc8` | **PTRSUB** | `(unique, 0x10000010, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x37ddc8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x37ddc8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000010, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x37ddcc` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 7 | `0x37ddcc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 8 | `0x37ddcc` | **PTRSUB** | `(unique, 0x10000020, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x37ddcc` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x37ddcc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000020, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x37ddcc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000030, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x37ddd0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000048, 8)` | Load value from memory address |
| 13 | `0x37ddd0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x37ddd0` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x37ddd4` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000058, 8)` | Load value from memory address |
| 16 | `0x37ddd4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x37ddd4` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x37ddd8` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 19 | `0x37dddc` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 20 | `0x37dde0` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 21 | `0x37dde0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x199c00, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 22 | `0x37dde4` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5020, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 23 | `0x37dde4` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x199c00, 4), (register, 0x50e0, 4)` | Floating-point subtraction |
| 24 | `0x37dde8` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x100000a8, 8)` | Load value from memory address |
| 25 | `0x37dde8` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 26 | `0x37dde8` | **PTRSUB** | `(unique, 0x10000060, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x37dde8` | **PTRSUB** | `(unique, 0x10000068, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x37dde8` | **PTRSUB** | `(unique, 0x100000a8, 8)` | `(unique, 0x10000060, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x37dde8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000068, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x37ddec` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 31 | `0x37ddf0` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 32 | `0x37ddf0` | **PTRSUB** | `(unique, 0x10000078, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x37ddf0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000078, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x37ddf4` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 35 | `0x37ddf4` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(unique, 0x199c00, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 36 | `0x37ddf8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 37 | `0x37ddfc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 38 | `0x37ddfc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 39 | `0x37de00` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 40 | `0x37de00` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 41 | `0x37de04` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ADD | Floating-point addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar2 | (register, 0x5020, 4) | ? | — | 19 | 52 | 33 |
| fVar1 | (register, 0x5000, 4) | ? | — | 7 | 46 | 39 |
| fVar4 | (register, 0x5060, 4) | ? | — | 25 | 81 | 56 |
| fVar3 | (register, 0x5040, 4) | ? | — | 1 | 81 | 80 |
| fVar6 | (register, 0x50a0, 4) | ? | — | 31 | 70 | 39 |
| fVar5 | (register, 0x5080, 4) | ? | — | 13 | 70 | 57 |
| matrix | (register, 0x4000, 8) | ? | — | 98 | 113 | 15 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| matrix | RwMatrix * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fVar1 | float | (register, 0x5000, 4) |

### SSA Def-Use Graph

Nodes: 7 | Edges: 27

## Decompiler AST

Nodes: 86 | Edges: 85

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x37ddc8 | — |
| stmt_0 | StmtNode | load | 0x37ddc8 | 0 |
| expr_1 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_2 | StmtNode | load | 0x37ddc8 | 1 |
| expr_3 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x37ddc8 | 2 |
| expr_5 | ExprNode | (unique, 0x10000000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x37ddc8 | 3 |
| expr_7 | ExprNode | (unique, 0x10000010, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x37ddc8 | 4 |
| expr_9 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000000, 8), (const, 0x4, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x37ddc8 | 5 |
| expr_11 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000010, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | load | 0x37ddcc | 6 |
| expr_13 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_14 | StmtNode | load | 0x37ddcc | 7 |
| expr_15 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x37ddcc | 8 |
| expr_17 | ExprNode | (unique, 0x10000020, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x37ddcc | 9 |
| expr_19 | ExprNode | (unique, 0x10000030, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x37ddcc | 10 |
| expr_21 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000020, 8), (const, 0x4, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x37ddcc | 11 |
| expr_23 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000030, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | load | 0x37ddd0 | 12 |
| expr_25 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000048, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x37ddd0 | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x37ddd0 | 14 |
| expr_29 | ExprNode | (unique, 0x10000048, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | load | 0x37ddd4 | 15 |
| expr_31 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x10000058, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x37ddd4 | 16 |
| expr_33 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x37ddd4 | 17 |
| expr_35 | ExprNode | (unique, 0x10000058, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x37ddd8 | 18 |
| expr_37 | ExprNode | (register, 0x50c0, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x37dddc | 19 |
| expr_39 | ExprNode | (register, 0x50e0, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x37dde0 | 20 |
| expr_41 | ExprNode | (unique, 0x199c00, 4) (register, 0x5080, 4), (register, 0x5000, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x37dde0 | 21 |
| expr_43 | ExprNode | (register, 0x5000, 4) (unique, 0x199c00, 4), (register, 0x50c0, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x37dde4 | 22 |
| expr_45 | ExprNode | (unique, 0x199c00, 4) (register, 0x5020, 4), (register, 0x50a0, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x37dde4 | 23 |
| expr_47 | ExprNode | (register, 0x5020, 4) (unique, 0x199c00, 4), (register, 0x50e0, 4) | — | — |
| stmt_48 | StmtNode | load | 0x37dde8 | 24 |
| expr_49 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0x100000a8, 8) | — | — |
| stmt_50 | StmtNode | load | 0x37dde8 | 25 |
| expr_51 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x37dde8 | 26 |
| expr_53 | ExprNode | (unique, 0x10000060, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x37dde8 | 27 |
| expr_55 | ExprNode | (unique, 0x10000068, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x37dde8 | 28 |
| expr_57 | ExprNode | (unique, 0x100000a8, 8) (unique, 0x10000060, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x37dde8 | 29 |
| expr_59 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000068, 8), (const, 0x4, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x37ddec | 30 |
| expr_61 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x50a0, 4) | — | — |
| stmt_62 | StmtNode | load | 0x37ddf0 | 31 |
| expr_63 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x37ddf0 | 32 |
| expr_65 | ExprNode | (unique, 0x10000078, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x37ddf0 | 33 |
| expr_67 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000078, 8), (const, 0x8, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x37ddf4 | 34 |
| expr_69 | ExprNode | (unique, 0x199c00, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x37ddf4 | 35 |
| expr_71 | ExprNode | (register, 0x5040, 4) (unique, 0x199c00, 4), (register, 0x5080, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x37ddf8 | 36 |
| expr_73 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x50e0, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x37ddfc | 37 |
| expr_75 | ExprNode | (unique, 0x176400, 4) (register, 0x50c0, 4), (register, 0x5000, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x37ddfc | 38 |
| expr_77 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x37de00 | 39 |
| expr_79 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (register, 0x5040, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x37de00 | 40 |
| expr_81 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_82 | StmtNode | return | 0x37de04 | 41 |
| expr_83 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x37ddc8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 1 | 0x37ddc8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 2 | 0x37ddc8 | (unique, 0x10000000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 3 | 0x37ddc8 | (unique, 0x10000010, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000010, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 4 | 0x37ddc8 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000000, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000000, 8), (const, 0x4, 8) | inferred |
| 5 | 0x37ddc8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000010, 8), (const, 0x8, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000010, 8), (const, 0x8, 8) | inferred |
| 6 | 0x37ddcc | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 7 | 0x37ddcc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 8 | 0x37ddcc | (unique, 0x10000020, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000020, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 9 | 0x37ddcc | (unique, 0x10000030, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000030, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 10 | 0x37ddcc | (unique, 0xef00, 8) = ptrsub((unique, 0x10000020, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000020, 8), (const, 0x4, 8) | inferred |
| 11 | 0x37ddcc | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000030, 8), (const, 0x8, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000030, 8), (const, 0x8, 8) | inferred |
| 12 | 0x37ddd0 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000048, 8) | exact |
| 13 | 0x37ddd0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 14 | 0x37ddd0 | (unique, 0x10000048, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000048, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x37ddd4 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x10000058, 8) | exact |
| 16 | 0x37ddd4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 17 | 0x37ddd4 | (unique, 0x10000058, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000058, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x37ddd8 | (register, 0x50c0, 4) = float_mult((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x50c0, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 19 | 0x37dddc | (register, 0x50e0, 4) = float_mult((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x50e0, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 20 | 0x37dde0 | (unique, 0x199c00, 4) = float_mult((register, 0x5080, 4), (register, 0x5000, 4)) | (unique, 0x199c00, 4) | (register, 0x5080, 4), (register, 0x5000, 4) | inferred |
| 21 | 0x37dde0 | (register, 0x5000, 4) = float_sub((unique, 0x199c00, 4), (register, 0x50c0, 4)) | (register, 0x5000, 4) | (unique, 0x199c00, 4), (register, 0x50c0, 4) | inferred |
| 22 | 0x37dde4 | (unique, 0x199c00, 4) = float_mult((register, 0x5020, 4), (register, 0x50a0, 4)) | (unique, 0x199c00, 4) | (register, 0x5020, 4), (register, 0x50a0, 4) | inferred |
| 23 | 0x37dde4 | (register, 0x5020, 4) = float_sub((unique, 0x199c00, 4), (register, 0x50e0, 4)) | (register, 0x5020, 4) | (unique, 0x199c00, 4), (register, 0x50e0, 4) | inferred |
| 24 | 0x37dde8 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x100000a8, 8) | exact |
| 25 | 0x37dde8 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 26 | 0x37dde8 | (unique, 0x10000060, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000060, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 27 | 0x37dde8 | (unique, 0x10000068, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000068, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x37dde8 | (unique, 0x100000a8, 8) = ptrsub((unique, 0x10000060, 8), (const, 0x0, 8)) | (unique, 0x100000a8, 8) | (unique, 0x10000060, 8), (const, 0x0, 8) | inferred |
| 29 | 0x37dde8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000068, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000068, 8), (const, 0x4, 8) | inferred |
| 30 | 0x37ddec | (register, 0x5080, 4) = float_mult((register, 0x5080, 4), (register, 0x50a0, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x50a0, 4) | inferred |
| 31 | 0x37ddf0 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 32 | 0x37ddf0 | (unique, 0x10000078, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000078, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 33 | 0x37ddf0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000078, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000078, 8), (const, 0x8, 8) | inferred |
| 34 | 0x37ddf4 | (unique, 0x199c00, 4) = float_mult((register, 0x5040, 4), (register, 0x5060, 4)) | (unique, 0x199c00, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 35 | 0x37ddf4 | (register, 0x5040, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5080, 4)) | (register, 0x5040, 4) | (unique, 0x199c00, 4), (register, 0x5080, 4) | inferred |
| 36 | 0x37ddf8 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x50e0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x50e0, 4) | inferred |
| 37 | 0x37ddfc | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (register, 0x5000, 4) | inferred |
| 38 | 0x37ddfc | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 39 | 0x37de00 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x5040, 4) | inferred |
| 40 | 0x37de00 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 41 | 0x37de04 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x37ddc8\n0x37de04"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x37ddc8 | 0x37de04 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x37ddc8\n0x37de07"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x37ddc8 | 0x37de07 | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | matrix | RwMatrix * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    _rwMatrixDeterminant["_rwMatrixDeterminant"]
    _rwMatrixDeterminant_caller["_rwMatrixDeterminant"]
    _rwMatrixDeterminant_caller --> _rwMatrixDeterminant
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rwMatrixDeterminant` | `—` | `0x32d9b0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947d88` | — | — | DATA | No | Yes |
| `0x32d9bc` | _rwMatrixDeterminant | — | COMPUTED_CALL | Yes | Yes |
| `0x869400` | — | — | INDIRECTION | No | Yes |
| `0x891948` | — | — | DATA | No | Yes |
