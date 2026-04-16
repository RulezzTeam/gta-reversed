# Function: `_rwMatrixOrthogonalError`

| Property | Value |
| -------- | ----- |
| **Address** | `0x37de08` |
| **Signature** | `RwReal _rwMatrixOrthogonalError(RwMatrix * matrix)` |
| **Return Type** | `typedef RwReal float` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 19 |
| **Body Range** | `0x37de08` .. `0x37de53` |

## Function Metadata

**Comment:**

bamatrix.cpp:758
DWARF DIE: 12eb58
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x37de08
 * Signature: RwReal _rwMatrixOrthogonalError(RwMatrix * matrix)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: RwMatrix * | RwMatrix
 * TYPE: float | float
 */

/* bamatrix.cpp:758
   DWARF DIE: 12eb58
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RwReal _rwMatrixOrthogonalError(RwMatrix *matrix)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
                    /* Unresolved local var: RwV3d * mx@[DW_OP_reg0(x0)]
                       Unresolved local var: RwV3d * my@[DW_OP_reg0(x0); DW_OP_plus_uconst: 16]
                       Unresolved local var: RwV3d * mz@[DW_OP_reg0(x0); DW_OP_plus_uconst: 32]
                       Unresolved local var: RwV3d dot@[???]
                       Unresolved local var: RwReal result@[???] */
  fVar1 = (matrix->up).x;
  fVar2 = (matrix->up).y;
  fVar3 = (matrix->at).x;
  fVar5 = (matrix->at).y;
  fVar6 = (matrix->right).x;
  fVar7 = (matrix->right).y;
  fVar10 = (matrix->at).z;
  fVar9 = (matrix->up).z;
  fVar8 = (matrix->right).z;
  fVar4 = fVar5 * fVar7 + fVar6 * fVar3 + fVar8 * fVar10;
  fVar3 = fVar2 * fVar5 + fVar3 * fVar1 + fVar10 * fVar9;
  fVar1 = fVar2 * fVar7 + fVar6 * fVar1 + fVar8 * fVar9;
  return fVar4 * fVar4 + fVar3 * fVar3 + fVar1 * fVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x37de08` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000008, 8)` | Load value from memory address |
| 1 | `0x37de08` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2 | `0x37de08` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x37de08` | **PTRSUB** | `(unique, 0x10000008, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x37de08` | **PTRSUB** | `(unique, 0x10000010, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x37de08` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000010, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x37de0c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000028, 8)` | Load value from memory address |
| 7 | `0x37de0c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 8 | `0x37de0c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x37de0c` | **PTRSUB** | `(unique, 0x10000028, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x37de0c` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x37de0c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000030, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x37de10` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x10000098, 8)` | Load value from memory address |
| 13 | `0x37de10` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 14 | `0x37de10` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x37de10` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x37de10` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(unique, 0x10000040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x37de10` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000048, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x37de14` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 19 | `0x37de14` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x37de14` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000058, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x37de18` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 22 | `0x37de18` | **PTRSUB** | `(unique, 0x10000068, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x37de18` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000068, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x37de1c` | **FLOAT_MULT** | `(register, 0x5200, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 25 | `0x37de20` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 26 | `0x37de24` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 27 | `0x37de28` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 28 | `0x37de28` | **PTRSUB** | `(unique, 0x10000078, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x37de28` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000078, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x37de2c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 31 | `0x37de2c` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(register, 0x5200, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 32 | `0x37de30` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 33 | `0x37de30` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 34 | `0x37de34` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 35 | `0x37de34` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 36 | `0x37de38` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 37 | `0x37de38` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 38 | `0x37de3c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50e0, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 39 | `0x37de3c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5200, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 40 | `0x37de40` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 41 | `0x37de44` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 42 | `0x37de44` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 43 | `0x37de48` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 44 | `0x37de48` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 45 | `0x37de4c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 46 | `0x37de4c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 47 | `0x37de50` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| matrix | (register, 0x4000, 8) | ? | — | 92 | 107 | 15 |
| fVar10 | (register, 0x50e0, 4) | ? | — | 37 | 77 | 40 |
| fVar9 | (register, 0x50c0, 4) | ? | — | 43 | 84 | 41 |
| fVar6 | (register, 0x5080, 4) | ? | — | 25 | 73 | 48 |
| fVar5 | (register, 0x5060, 4) | ? | — | 19 | 53 | 34 |
| fVar8 | (register, 0x50a0, 4) | ? | — | 64 | 84 | 20 |
| fVar7 | (register, 0x50a0, 4) | ? | — | 31 | 58 | 27 |
| fVar2 | (register, 0x5020, 4) | ? | — | 7 | 58 | 51 |
| fVar1 | (register, 0x5000, 4) | ? | — | 1 | 73 | 72 |
| fVar1 | (register, 0x5000, 4) | ? | — | 85 | 88 | 3 |
| fVar4 | (register, 0x5040, 4) | ? | — | 76 | 79 | 3 |
| fVar3 | (register, 0x5020, 4) | ? | — | 78 | 86 | 8 |
| fVar3 | (register, 0x5040, 4) | ? | — | 13 | 71 | 58 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| matrix | RwMatrix * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fVar1 | float | (register, 0x5000, 4) |
| fVar1 | float | (register, 0x5000, 4) |

### SSA Def-Use Graph

Nodes: 13 | Edges: 45

## Decompiler AST

Nodes: 98 | Edges: 97

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x37de08 | — |
| stmt_0 | StmtNode | load | 0x37de08 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000008, 8) | — | — |
| stmt_2 | StmtNode | load | 0x37de08 | 1 |
| expr_3 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x37de08 | 2 |
| expr_5 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x37de08 | 3 |
| expr_7 | ExprNode | (unique, 0x10000008, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x37de08 | 4 |
| expr_9 | ExprNode | (unique, 0x10000010, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x37de08 | 5 |
| expr_11 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000010, 8), (const, 0x4, 8) | — | — |
| stmt_12 | StmtNode | load | 0x37de0c | 6 |
| expr_13 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000028, 8) | — | — |
| stmt_14 | StmtNode | load | 0x37de0c | 7 |
| expr_15 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x37de0c | 8 |
| expr_17 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x37de0c | 9 |
| expr_19 | ExprNode | (unique, 0x10000028, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x37de0c | 10 |
| expr_21 | ExprNode | (unique, 0x10000030, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x37de0c | 11 |
| expr_23 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000030, 8), (const, 0x4, 8) | — | — |
| stmt_24 | StmtNode | load | 0x37de10 | 12 |
| expr_25 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x10000098, 8) | — | — |
| stmt_26 | StmtNode | load | 0x37de10 | 13 |
| expr_27 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x37de10 | 14 |
| expr_29 | ExprNode | (unique, 0x10000040, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x37de10 | 15 |
| expr_31 | ExprNode | (unique, 0x10000048, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x37de10 | 16 |
| expr_33 | ExprNode | (unique, 0x10000098, 8) (unique, 0x10000040, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x37de10 | 17 |
| expr_35 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000048, 8), (const, 0x4, 8) | — | — |
| stmt_36 | StmtNode | load | 0x37de14 | 18 |
| expr_37 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x37de14 | 19 |
| expr_39 | ExprNode | (unique, 0x10000058, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x37de14 | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000058, 8), (const, 0x8, 8) | — | — |
| stmt_42 | StmtNode | load | 0x37de18 | 21 |
| expr_43 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x37de18 | 22 |
| expr_45 | ExprNode | (unique, 0x10000068, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x37de18 | 23 |
| expr_47 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000068, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x37de1c | 24 |
| expr_49 | ExprNode | (register, 0x5200, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x37de20 | 25 |
| expr_51 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x50a0, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x37de24 | 26 |
| expr_53 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x50a0, 4) | — | — |
| stmt_54 | StmtNode | load | 0x37de28 | 27 |
| expr_55 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x37de28 | 28 |
| expr_57 | ExprNode | (unique, 0x10000078, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x37de28 | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000078, 8), (const, 0x8, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x37de2c | 30 |
| expr_61 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x37de2c | 31 |
| expr_63 | ExprNode | (register, 0x5200, 4) (register, 0x5200, 4), (unique, 0x176400, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x37de30 | 32 |
| expr_65 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (register, 0x5040, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x37de30 | 33 |
| expr_67 | ExprNode | (register, 0x5040, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x37de34 | 34 |
| expr_69 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (register, 0x5000, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x37de34 | 35 |
| expr_71 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x37de38 | 36 |
| expr_73 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (register, 0x50e0, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x37de38 | 37 |
| expr_75 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x37de3c | 38 |
| expr_77 | ExprNode | (unique, 0x176400, 4) (register, 0x50e0, 4), (register, 0x50c0, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x37de3c | 39 |
| expr_79 | ExprNode | (register, 0x5020, 4) (register, 0x5200, 4), (unique, 0x176400, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x37de40 | 40 |
| expr_81 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x37de44 | 41 |
| expr_83 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (register, 0x50c0, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x37de44 | 42 |
| expr_85 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x37de48 | 43 |
| expr_87 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x37de48 | 44 |
| expr_89 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x37de4c | 45 |
| expr_91 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x37de4c | 46 |
| expr_93 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_94 | StmtNode | return | 0x37de50 | 47 |
| expr_95 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x37de08 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000008, 8) | exact |
| 1 | 0x37de08 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 2 | 0x37de08 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 3 | 0x37de08 | (unique, 0x10000008, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000008, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 4 | 0x37de08 | (unique, 0x10000010, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000010, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 5 | 0x37de08 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000010, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000010, 8), (const, 0x4, 8) | inferred |
| 6 | 0x37de0c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000028, 8) | exact |
| 7 | 0x37de0c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 8 | 0x37de0c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 9 | 0x37de0c | (unique, 0x10000028, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000028, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 10 | 0x37de0c | (unique, 0x10000030, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000030, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 11 | 0x37de0c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000030, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000030, 8), (const, 0x4, 8) | inferred |
| 12 | 0x37de10 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x10000098, 8) | exact |
| 13 | 0x37de10 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 14 | 0x37de10 | (unique, 0x10000040, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000040, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x37de10 | (unique, 0x10000048, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000048, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x37de10 | (unique, 0x10000098, 8) = ptrsub((unique, 0x10000040, 8), (const, 0x0, 8)) | (unique, 0x10000098, 8) | (unique, 0x10000040, 8), (const, 0x0, 8) | inferred |
| 17 | 0x37de10 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000048, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000048, 8), (const, 0x4, 8) | inferred |
| 18 | 0x37de14 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 19 | 0x37de14 | (unique, 0x10000058, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000058, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 20 | 0x37de14 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000058, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000058, 8), (const, 0x8, 8) | inferred |
| 21 | 0x37de18 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 22 | 0x37de18 | (unique, 0x10000068, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000068, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 23 | 0x37de18 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000068, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000068, 8), (const, 0x8, 8) | inferred |
| 24 | 0x37de1c | (register, 0x5200, 4) = float_mult((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5200, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 25 | 0x37de20 | (register, 0x5060, 4) = float_mult((register, 0x5060, 4), (register, 0x50a0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x50a0, 4) | inferred |
| 26 | 0x37de24 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x50a0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x50a0, 4) | inferred |
| 27 | 0x37de28 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 28 | 0x37de28 | (unique, 0x10000078, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000078, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 29 | 0x37de28 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000078, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000078, 8), (const, 0x8, 8) | inferred |
| 30 | 0x37de2c | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 31 | 0x37de2c | (register, 0x5200, 4) = float_add((register, 0x5200, 4), (unique, 0x176400, 4)) | (register, 0x5200, 4) | (register, 0x5200, 4), (unique, 0x176400, 4) | inferred |
| 32 | 0x37de30 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5040, 4) | inferred |
| 33 | 0x37de30 | (register, 0x5040, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 34 | 0x37de34 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5000, 4) | inferred |
| 35 | 0x37de34 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 36 | 0x37de38 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x50e0, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x50e0, 4) | inferred |
| 37 | 0x37de38 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 38 | 0x37de3c | (unique, 0x176400, 4) = float_mult((register, 0x50e0, 4), (register, 0x50c0, 4)) | (unique, 0x176400, 4) | (register, 0x50e0, 4), (register, 0x50c0, 4) | inferred |
| 39 | 0x37de3c | (register, 0x5020, 4) = float_add((register, 0x5200, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5200, 4), (unique, 0x176400, 4) | inferred |
| 40 | 0x37de40 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 41 | 0x37de44 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x50c0, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x50c0, 4) | inferred |
| 42 | 0x37de44 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 43 | 0x37de48 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 44 | 0x37de48 | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 45 | 0x37de4c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 46 | 0x37de4c | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 47 | 0x37de50 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x37de08\n0x37de50"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x37de08 | 0x37de50 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x37de08\n0x37de53"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x37de08 | 0x37de53 | 19 |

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
    _rwMatrixOrthogonalError["_rwMatrixOrthogonalError"]
    _rwMatrixOrthogonalError_caller["_rwMatrixOrthogonalError"]
    _rwMatrixOrthogonalError_caller --> _rwMatrixOrthogonalError
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rwMatrixOrthogonalError` | `—` | `0x32cfc0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947890` | — | — | DATA | No | Yes |
| `0x32cfcc` | _rwMatrixOrthogonalError | — | COMPUTED_CALL | Yes | Yes |
| `0x869408` | — | — | INDIRECTION | No | Yes |
| `0x891960` | — | — | DATA | No | Yes |
