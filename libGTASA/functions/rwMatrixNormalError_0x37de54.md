# Function: `_rwMatrixNormalError`

| Property | Value |
| -------- | ----- |
| **Address** | `0x37de54` |
| **Signature** | `RwReal _rwMatrixNormalError(RwMatrix * matrix)` |
| **Return Type** | `typedef RwReal float` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 23 |
| **Body Range** | `0x37de54` .. `0x37deaf` |

## Function Metadata

**Comment:**

bamatrix.cpp:788
DWARF DIE: 12eb9e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x37de54
 * Signature: RwReal _rwMatrixNormalError(RwMatrix * matrix)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 * TYPE: RwMatrix * | RwMatrix
 */

/* bamatrix.cpp:788
   DWARF DIE: 12eb9e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RwReal _rwMatrixNormalError(RwMatrix *matrix)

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
  
                    /* Unresolved local var: RwV3d * x@[DW_OP_reg0(x0)]
                       Unresolved local var: RwV3d * y@[DW_OP_reg0(x0); DW_OP_plus_uconst: 16]
                       Unresolved local var: RwV3d * z@[DW_OP_reg0(x0); DW_OP_plus_uconst: 32]
                       Unresolved local var: RwV3d dot@[???]
                       Unresolved local var: RwReal result@[???] */
  fVar1 = (matrix->right).x;
  fVar2 = (matrix->right).y;
  fVar5 = (matrix->up).x;
  fVar6 = (matrix->up).y;
  fVar4 = (matrix->right).z;
  fVar3 = (matrix->at).x;
  fVar8 = (matrix->at).y;
  fVar7 = (matrix->up).z;
  fVar9 = (matrix->at).z;
  fVar5 = fVar6 * fVar6 + fVar5 * fVar5 + fVar7 * fVar7 + -1.0;
  fVar1 = fVar2 * fVar2 + fVar1 * fVar1 + fVar4 * fVar4 + -1.0;
  fVar2 = fVar8 * fVar8 + fVar3 * fVar3 + fVar9 * fVar9 + -1.0;
  return fVar5 * fVar5 + fVar1 * fVar1 + fVar2 * fVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x37de54` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000088, 8)` | Load value from memory address |
| 1 | `0x37de54` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2 | `0x37de54` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x37de54` | **PTRSUB** | `(unique, 0x10000008, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x37de54` | **PTRSUB** | `(unique, 0x10000088, 8)` | `(unique, 0x10000000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x37de54` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x37de58` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000020, 8)` | Load value from memory address |
| 7 | `0x37de58` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 8 | `0x37de58` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x37de58` | **PTRSUB** | `(unique, 0x10000020, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x37de58` | **PTRSUB** | `(unique, 0x10000028, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x37de58` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000028, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x37de5c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 13 | `0x37de5c` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x37de5c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000038, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x37de60` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 16 | `0x37de64` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 17 | `0x37de64` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 18 | `0x37de68` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000050, 8)` | Load value from memory address |
| 19 | `0x37de68` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 20 | `0x37de68` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x37de68` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x37de68` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x37de68` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000058, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x37de6c` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 25 | `0x37de70` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 26 | `0x37de70` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 27 | `0x37de74` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 28 | `0x37de74` | **PTRSUB** | `(unique, 0x10000068, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x37de74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000068, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x37de78` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 31 | `0x37de7c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 32 | `0x37de7c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 33 | `0x37de80` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 34 | `0x37de80` | **PTRSUB** | `(unique, 0x10000078, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x37de80` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000078, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x37de84` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 37 | `0x37de84` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 38 | `0x37de88` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 39 | `0x37de88` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 40 | `0x37de90` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0xbf800000, 4)` | Floating-point addition |
| 41 | `0x37de94` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 42 | `0x37de94` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 43 | `0x37de98` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xbf800000, 4)` | Floating-point addition |
| 44 | `0x37de9c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 45 | `0x37dea0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0xbf800000, 4)` | Floating-point addition |
| 46 | `0x37dea4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 47 | `0x37dea4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 48 | `0x37dea8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 49 | `0x37dea8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 50 | `0x37deac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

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
| fVar5 | (register, 0x5040, 4) | ? | — | 84 | 96 | 12 |
| fVar5 | (register, 0x5060, 4) | ? | — | 13 | 54 | 41 |
| fVar6 | (register, 0x5080, 4) | ? | — | 19 | 49 | 30 |
| fVar7 | (register, 0x5080, 4) | ? | — | 57 | 77 | 20 |
| fVar8 | (register, 0x50a0, 4) | ? | — | 44 | 62 | 18 |
| fVar1 | (register, 0x5000, 4) | ? | — | 1 | 35 | 34 |
| fVar1 | (register, 0x5000, 4) | ? | — | 91 | 106 | 15 |
| fVar2 | (register, 0x5020, 4) | ? | — | 7 | 30 | 23 |
| fVar2 | (register, 0x5020, 4) | ? | — | 101 | 108 | 7 |
| matrix | (register, 0x4000, 8) | ? | — | 112 | 127 | 15 |
| fVar3 | (register, 0x5020, 4) | ? | — | 38 | 67 | 29 |
| fVar4 | (register, 0x5040, 4) | ? | — | 25 | 75 | 50 |
| fVar9 | (register, 0x50a0, 4) | ? | — | 70 | 89 | 19 |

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

Nodes: 104 | Edges: 103

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x37de54 | — |
| stmt_0 | StmtNode | load | 0x37de54 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000088, 8) | — | — |
| stmt_2 | StmtNode | load | 0x37de54 | 1 |
| expr_3 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x37de54 | 2 |
| expr_5 | ExprNode | (unique, 0x10000000, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x37de54 | 3 |
| expr_7 | ExprNode | (unique, 0x10000008, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x37de54 | 4 |
| expr_9 | ExprNode | (unique, 0x10000088, 8) (unique, 0x10000000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x37de54 | 5 |
| expr_11 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000008, 8), (const, 0x4, 8) | — | — |
| stmt_12 | StmtNode | load | 0x37de58 | 6 |
| expr_13 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000020, 8) | — | — |
| stmt_14 | StmtNode | load | 0x37de58 | 7 |
| expr_15 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x37de58 | 8 |
| expr_17 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x37de58 | 9 |
| expr_19 | ExprNode | (unique, 0x10000020, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x37de58 | 10 |
| expr_21 | ExprNode | (unique, 0x10000028, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x37de58 | 11 |
| expr_23 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000028, 8), (const, 0x4, 8) | — | — |
| stmt_24 | StmtNode | load | 0x37de5c | 12 |
| expr_25 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x37de5c | 13 |
| expr_27 | ExprNode | (unique, 0x10000038, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x37de5c | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000038, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x37de60 | 15 |
| expr_31 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x37de64 | 16 |
| expr_33 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x37de64 | 17 |
| expr_35 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_36 | StmtNode | load | 0x37de68 | 18 |
| expr_37 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000050, 8) | — | — |
| stmt_38 | StmtNode | load | 0x37de68 | 19 |
| expr_39 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x37de68 | 20 |
| expr_41 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x37de68 | 21 |
| expr_43 | ExprNode | (unique, 0x10000050, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x37de68 | 22 |
| expr_45 | ExprNode | (unique, 0x10000058, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x37de68 | 23 |
| expr_47 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000058, 8), (const, 0x4, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x37de6c | 24 |
| expr_49 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x5080, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x37de70 | 25 |
| expr_51 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x37de70 | 26 |
| expr_53 | ExprNode | (register, 0x5060, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_54 | StmtNode | load | 0x37de74 | 27 |
| expr_55 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x37de74 | 28 |
| expr_57 | ExprNode | (unique, 0x10000068, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x37de74 | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000068, 8), (const, 0x8, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x37de78 | 30 |
| expr_61 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (register, 0x50a0, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x37de7c | 31 |
| expr_63 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x37de7c | 32 |
| expr_65 | ExprNode | (register, 0x5020, 4) (register, 0x50a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_66 | StmtNode | load | 0x37de80 | 33 |
| expr_67 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x37de80 | 34 |
| expr_69 | ExprNode | (unique, 0x10000078, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x37de80 | 35 |
| expr_71 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000078, 8), (const, 0x8, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x37de84 | 36 |
| expr_73 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x37de84 | 37 |
| expr_75 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x37de88 | 38 |
| expr_77 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (register, 0x5080, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x37de88 | 39 |
| expr_79 | ExprNode | (register, 0x5040, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x37de90 | 40 |
| expr_81 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0xbf800000, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x37de94 | 41 |
| expr_83 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (register, 0x50a0, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x37de94 | 42 |
| expr_85 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x37de98 | 43 |
| expr_87 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0xbf800000, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x37de9c | 44 |
| expr_89 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x37dea0 | 45 |
| expr_91 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0xbf800000, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x37dea4 | 46 |
| expr_93 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x37dea4 | 47 |
| expr_95 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x37dea8 | 48 |
| expr_97 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x37dea8 | 49 |
| expr_99 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_100 | StmtNode | return | 0x37deac | 50 |
| expr_101 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x37de54 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000088, 8) | exact |
| 1 | 0x37de54 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 2 | 0x37de54 | (unique, 0x10000000, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000000, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x37de54 | (unique, 0x10000008, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000008, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x37de54 | (unique, 0x10000088, 8) = ptrsub((unique, 0x10000000, 8), (const, 0x0, 8)) | (unique, 0x10000088, 8) | (unique, 0x10000000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x37de54 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000008, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000008, 8), (const, 0x4, 8) | inferred |
| 6 | 0x37de58 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000020, 8) | exact |
| 7 | 0x37de58 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 8 | 0x37de58 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 9 | 0x37de58 | (unique, 0x10000020, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000020, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 10 | 0x37de58 | (unique, 0x10000028, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000028, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 11 | 0x37de58 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000028, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000028, 8), (const, 0x4, 8) | inferred |
| 12 | 0x37de5c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 13 | 0x37de5c | (unique, 0x10000038, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000038, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x37de5c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000038, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000038, 8), (const, 0x8, 8) | inferred |
| 15 | 0x37de60 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 16 | 0x37de64 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 17 | 0x37de64 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 18 | 0x37de68 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000050, 8) | exact |
| 19 | 0x37de68 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 20 | 0x37de68 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 21 | 0x37de68 | (unique, 0x10000050, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000050, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 22 | 0x37de68 | (unique, 0x10000058, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000058, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 23 | 0x37de68 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000058, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000058, 8), (const, 0x4, 8) | inferred |
| 24 | 0x37de6c | (register, 0x5080, 4) = float_mult((register, 0x5080, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 25 | 0x37de70 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 26 | 0x37de70 | (register, 0x5060, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 27 | 0x37de74 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 28 | 0x37de74 | (unique, 0x10000068, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000068, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 29 | 0x37de74 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000068, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000068, 8), (const, 0x8, 8) | inferred |
| 30 | 0x37de78 | (register, 0x50a0, 4) = float_mult((register, 0x50a0, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4) | inferred |
| 31 | 0x37de7c | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 32 | 0x37de7c | (register, 0x5020, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 33 | 0x37de80 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 34 | 0x37de80 | (unique, 0x10000078, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000078, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 35 | 0x37de80 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000078, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000078, 8), (const, 0x8, 8) | inferred |
| 36 | 0x37de84 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 37 | 0x37de84 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 38 | 0x37de88 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 39 | 0x37de88 | (register, 0x5040, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 40 | 0x37de90 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (const, 0xbf800000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0xbf800000, 4) | inferred |
| 41 | 0x37de94 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x50a0, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4) | inferred |
| 42 | 0x37de94 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 43 | 0x37de98 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0xbf800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xbf800000, 4) | inferred |
| 44 | 0x37de9c | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 45 | 0x37dea0 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (const, 0xbf800000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0xbf800000, 4) | inferred |
| 46 | 0x37dea4 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 47 | 0x37dea4 | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 48 | 0x37dea8 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 49 | 0x37dea8 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 50 | 0x37deac | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x37de54\n0x37deac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x37de54 | 0x37deac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x37de54\n0x37deaf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x37de54 | 0x37deaf | 23 |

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
    _rwMatrixNormalError["_rwMatrixNormalError"]
    _rwMatrixNormalError_caller["_rwMatrixNormalError"]
    _rwMatrixNormalError_caller --> _rwMatrixNormalError
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rwMatrixNormalError` | `—` | `0x31c2c0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f210` | — | — | DATA | No | Yes |
| `0x31c2cc` | _rwMatrixNormalError | — | COMPUTED_CALL | Yes | Yes |
| `0x869410` | — | — | INDIRECTION | No | Yes |
| `0x891978` | — | — | DATA | No | Yes |
