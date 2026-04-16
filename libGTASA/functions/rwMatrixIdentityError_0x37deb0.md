# Function: `_rwMatrixIdentityError`

| Property | Value |
| -------- | ----- |
| **Address** | `0x37deb0` |
| **Signature** | `RwReal _rwMatrixIdentityError(RwMatrix * matrix)` |
| **Return Type** | `typedef RwReal float` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 28 |
| **Body Range** | `0x37deb0` .. `0x37df1f` |

## Function Metadata

**Comment:**

bamatrix.cpp:818
DWARF DIE: 12ebe4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x37deb0
 * Signature: RwReal _rwMatrixIdentityError(RwMatrix * matrix)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 * TYPE: RwMatrix * | RwMatrix
 */

/* bamatrix.cpp:818
   DWARF DIE: 12ebe4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RwReal _rwMatrixIdentityError(RwMatrix *matrix)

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
  float fVar11;
  float fVar12;
  
                    /* Unresolved local var: RwV3d * mx@[DW_OP_reg0(x0)]
                       Unresolved local var: RwV3d * my@[DW_OP_reg0(x0); DW_OP_plus_uconst: 16]
                       Unresolved local var: RwV3d * mz@[DW_OP_reg0(x0); DW_OP_plus_uconst: 32]
                       Unresolved local var: RwV3d * mw@[DW_OP_reg0(x0); DW_OP_plus_uconst: 48]
                       Unresolved local var: RwReal error_x@[???]
                       Unresolved local var: RwReal error_y@[???]
                       Unresolved local var: RwReal error_z@[???]
                       Unresolved local var: RwReal error_w@[???]
                       Unresolved local var: RwReal result@[???] */
  fVar3 = (matrix->right).y;
  fVar5 = (matrix->up).x;
  fVar10 = (matrix->at).y;
  fVar9 = (matrix->at).x;
  fVar2 = (matrix->right).x + -1.0;
  fVar6 = (matrix->up).y + -1.0;
  fVar1 = (matrix->at).z + -1.0;
  fVar4 = (matrix->pos).x;
  fVar7 = (matrix->pos).y;
  fVar11 = (matrix->right).z;
  fVar8 = (matrix->up).z;
  fVar12 = (matrix->pos).z;
  return fVar3 * fVar3 + fVar2 * fVar2 + fVar11 * fVar11 +
         fVar6 * fVar6 + fVar5 * fVar5 + fVar8 * fVar8 +
         fVar10 * fVar10 + fVar9 * fVar9 + fVar1 * fVar1 +
         fVar7 * fVar7 + fVar4 * fVar4 + fVar12 * fVar12;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x37deb0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100000b8, 8)` | Load value from memory address |
| 1 | `0x37deb0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2 | `0x37deb0` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x37deb0` | **PTRSUB** | `(unique, 0x10000008, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x37deb0` | **PTRSUB** | `(unique, 0x100000b8, 8)` | `(unique, 0x10000000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x37deb0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x37deb4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000020, 8)` | Load value from memory address |
| 7 | `0x37deb4` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 8 | `0x37deb4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x37deb4` | **PTRSUB** | `(unique, 0x10000020, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x37deb4` | **PTRSUB** | `(unique, 0x10000028, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x37deb4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000028, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x37deb8` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 13 | `0x37deb8` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 14 | `0x37deb8` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x37deb8` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x37deb8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000038, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x37deb8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000048, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x37dec0` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000060, 8)` | Load value from memory address |
| 19 | `0x37dec0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x37dec0` | **PTRSUB** | `(unique, 0x10000060, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x37dec4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0xbf800000, 4)` | Floating-point addition |
| 22 | `0x37dec8` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 23 | `0x37decc` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0xbf800000, 4)` | Floating-point addition |
| 24 | `0x37ded0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x50a0, 4), (const, 0xbf800000, 4)` | Floating-point addition |
| 25 | `0x37ded4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 26 | `0x37ded4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 27 | `0x37ded8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000070, 8)` | Load value from memory address |
| 28 | `0x37ded8` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 29 | `0x37ded8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x37ded8` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x37ded8` | **PTRSUB** | `(unique, 0x10000078, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x37ded8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000078, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x37dedc` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 34 | `0x37dee0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 35 | `0x37dee0` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 36 | `0x37dee4` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 37 | `0x37dee4` | **PTRSUB** | `(unique, 0x10000088, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x37dee4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000088, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x37dee8` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 40 | `0x37deec` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 41 | `0x37deec` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 42 | `0x37def0` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 43 | `0x37def0` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x37def0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000098, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x37def4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50e0, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 46 | `0x37def4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 47 | `0x37def8` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 48 | `0x37def8` | **PTRSUB** | `(unique, 0x100000a8, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x37def8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x37defc` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 51 | `0x37df00` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 52 | `0x37df00` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 53 | `0x37df04` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 54 | `0x37df04` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 55 | `0x37df08` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 56 | `0x37df08` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 57 | `0x37df0c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point addition |
| 58 | `0x37df10` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50e0, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 59 | `0x37df10` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 60 | `0x37df14` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point addition |
| 61 | `0x37df18` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point addition |
| 62 | `0x37df1c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_ADD | Floating-point addition |
| FLOAT_MULT | Floating-point multiplication |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar5 | (register, 0x5060, 4) | ? | — | 13 | 120 | 107 |
| fVar6 | (register, 0x5080, 4) | ? | — | 57 | 115 | 58 |
| fVar7 | (register, 0x50a0, 4) | ? | — | 76 | 94 | 18 |
| fVar8 | (register, 0x50a0, 4) | ? | — | 102 | 122 | 20 |
| fVar1 | (register, 0x5000, 4) | ? | — | 62 | 124 | 62 |
| fVar2 | (register, 0x5020, 4) | ? | — | 47 | 67 | 20 |
| fVar3 | (register, 0x5040, 4) | ? | — | 7 | 52 | 45 |
| fVar4 | (register, 0x5040, 4) | ? | — | 70 | 99 | 29 |
| matrix | (register, 0x4000, 8) | ? | — | 145 | 166 | 21 |
| fVar9 | (register, 0x50c0, 4) | ? | — | 42 | 86 | 44 |
| fVar10 | (register, 0x50e0, 4) | ? | — | 25 | 81 | 56 |
| fVar11 | (register, 0x50e0, 4) | ? | — | 89 | 107 | 18 |
| fVar12 | (register, 0x50e0, 4) | ? | — | 110 | 131 | 21 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| matrix | RwMatrix * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fVar1 | float | (register, 0x5000, 4) |

### SSA Def-Use Graph

Nodes: 13 | Edges: 48

## Decompiler AST

Nodes: 128 | Edges: 127

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x37deb0 | — |
| stmt_0 | StmtNode | load | 0x37deb0 | 0 |
| expr_1 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100000b8, 8) | — | — |
| stmt_2 | StmtNode | load | 0x37deb0 | 1 |
| expr_3 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x37deb0 | 2 |
| expr_5 | ExprNode | (unique, 0x10000000, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x37deb0 | 3 |
| expr_7 | ExprNode | (unique, 0x10000008, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x37deb0 | 4 |
| expr_9 | ExprNode | (unique, 0x100000b8, 8) (unique, 0x10000000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x37deb0 | 5 |
| expr_11 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000008, 8), (const, 0x4, 8) | — | — |
| stmt_12 | StmtNode | load | 0x37deb4 | 6 |
| expr_13 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000020, 8) | — | — |
| stmt_14 | StmtNode | load | 0x37deb4 | 7 |
| expr_15 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x37deb4 | 8 |
| expr_17 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x37deb4 | 9 |
| expr_19 | ExprNode | (unique, 0x10000020, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x37deb4 | 10 |
| expr_21 | ExprNode | (unique, 0x10000028, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x37deb4 | 11 |
| expr_23 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000028, 8), (const, 0x4, 8) | — | — |
| stmt_24 | StmtNode | load | 0x37deb8 | 12 |
| expr_25 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_26 | StmtNode | load | 0x37deb8 | 13 |
| expr_27 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x37deb8 | 14 |
| expr_29 | ExprNode | (unique, 0x10000038, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x37deb8 | 15 |
| expr_31 | ExprNode | (unique, 0x10000048, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x37deb8 | 16 |
| expr_33 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000038, 8), (const, 0x4, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x37deb8 | 17 |
| expr_35 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000048, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | load | 0x37dec0 | 18 |
| expr_37 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0x10000060, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x37dec0 | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x37dec0 | 20 |
| expr_41 | ExprNode | (unique, 0x10000060, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x37dec4 | 21 |
| expr_43 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0xbf800000, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x37dec8 | 22 |
| expr_45 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x37decc | 23 |
| expr_47 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (const, 0xbf800000, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x37ded0 | 24 |
| expr_49 | ExprNode | (register, 0x5000, 4) (register, 0x50a0, 4), (const, 0xbf800000, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x37ded4 | 25 |
| expr_51 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x37ded4 | 26 |
| expr_53 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_54 | StmtNode | load | 0x37ded8 | 27 |
| expr_55 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000070, 8) | — | — |
| stmt_56 | StmtNode | load | 0x37ded8 | 28 |
| expr_57 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x37ded8 | 29 |
| expr_59 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x37ded8 | 30 |
| expr_61 | ExprNode | (unique, 0x10000070, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x37ded8 | 31 |
| expr_63 | ExprNode | (unique, 0x10000078, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x37ded8 | 32 |
| expr_65 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000078, 8), (const, 0x4, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x37dedc | 33 |
| expr_67 | ExprNode | (register, 0x50e0, 4) (register, 0x50e0, 4), (register, 0x50e0, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x37dee0 | 34 |
| expr_69 | ExprNode | (unique, 0x176400, 4) (register, 0x50c0, 4), (register, 0x50c0, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x37dee0 | 35 |
| expr_71 | ExprNode | (register, 0x50c0, 4) (register, 0x50e0, 4), (unique, 0x176400, 4) | — | — |
| stmt_72 | StmtNode | load | 0x37dee4 | 36 |
| expr_73 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x37dee4 | 37 |
| expr_75 | ExprNode | (unique, 0x10000088, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x37dee4 | 38 |
| expr_77 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000088, 8), (const, 0x8, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x37dee8 | 39 |
| expr_79 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (register, 0x50a0, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x37deec | 40 |
| expr_81 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x37deec | 41 |
| expr_83 | ExprNode | (register, 0x5040, 4) (register, 0x50a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_84 | StmtNode | load | 0x37def0 | 42 |
| expr_85 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x37def0 | 43 |
| expr_87 | ExprNode | (unique, 0x10000098, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x37def0 | 44 |
| expr_89 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000098, 8), (const, 0x8, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x37def4 | 45 |
| expr_91 | ExprNode | (unique, 0x176400, 4) (register, 0x50e0, 4), (register, 0x50e0, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x37def4 | 46 |
| expr_93 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_94 | StmtNode | load | 0x37def8 | 47 |
| expr_95 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x37def8 | 48 |
| expr_97 | ExprNode | (unique, 0x100000a8, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x37def8 | 49 |
| expr_99 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000a8, 8), (const, 0x8, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x37defc | 50 |
| expr_101 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x5080, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x37df00 | 51 |
| expr_103 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x37df00 | 52 |
| expr_105 | ExprNode | (register, 0x5060, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x37df04 | 53 |
| expr_107 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (register, 0x50a0, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x37df04 | 54 |
| expr_109 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x37df08 | 55 |
| expr_111 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x37df08 | 56 |
| expr_113 | ExprNode | (register, 0x5000, 4) (register, 0x50c0, 4), (unique, 0x176400, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x37df0c | 57 |
| expr_115 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x37df10 | 58 |
| expr_117 | ExprNode | (unique, 0x176400, 4) (register, 0x50e0, 4), (register, 0x50e0, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x37df10 | 59 |
| expr_119 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x37df14 | 60 |
| expr_121 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x37df18 | 61 |
| expr_123 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_124 | StmtNode | return | 0x37df1c | 62 |
| expr_125 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x37deb0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100000b8, 8) | exact |
| 1 | 0x37deb0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 2 | 0x37deb0 | (unique, 0x10000000, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000000, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x37deb0 | (unique, 0x10000008, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000008, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x37deb0 | (unique, 0x100000b8, 8) = ptrsub((unique, 0x10000000, 8), (const, 0x0, 8)) | (unique, 0x100000b8, 8) | (unique, 0x10000000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x37deb0 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000008, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000008, 8), (const, 0x4, 8) | inferred |
| 6 | 0x37deb4 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000020, 8) | exact |
| 7 | 0x37deb4 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 8 | 0x37deb4 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 9 | 0x37deb4 | (unique, 0x10000020, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000020, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 10 | 0x37deb4 | (unique, 0x10000028, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000028, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 11 | 0x37deb4 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000028, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000028, 8), (const, 0x4, 8) | inferred |
| 12 | 0x37deb8 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 13 | 0x37deb8 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 14 | 0x37deb8 | (unique, 0x10000038, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000038, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 15 | 0x37deb8 | (unique, 0x10000048, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000048, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 16 | 0x37deb8 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000038, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000038, 8), (const, 0x4, 8) | inferred |
| 17 | 0x37deb8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000048, 8), (const, 0x8, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000048, 8), (const, 0x8, 8) | inferred |
| 18 | 0x37dec0 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x10000060, 8) | exact |
| 19 | 0x37dec0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 20 | 0x37dec0 | (unique, 0x10000060, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000060, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x37dec4 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (const, 0xbf800000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0xbf800000, 4) | inferred |
| 22 | 0x37dec8 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 23 | 0x37decc | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (const, 0xbf800000, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (const, 0xbf800000, 4) | inferred |
| 24 | 0x37ded0 | (register, 0x5000, 4) = float_add((register, 0x50a0, 4), (const, 0xbf800000, 4)) | (register, 0x5000, 4) | (register, 0x50a0, 4), (const, 0xbf800000, 4) | inferred |
| 25 | 0x37ded4 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 26 | 0x37ded4 | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 27 | 0x37ded8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000070, 8) | exact |
| 28 | 0x37ded8 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 29 | 0x37ded8 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 30 | 0x37ded8 | (unique, 0x10000070, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000070, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 31 | 0x37ded8 | (unique, 0x10000078, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000078, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 32 | 0x37ded8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000078, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000078, 8), (const, 0x4, 8) | inferred |
| 33 | 0x37dedc | (register, 0x50e0, 4) = float_mult((register, 0x50e0, 4), (register, 0x50e0, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4), (register, 0x50e0, 4) | inferred |
| 34 | 0x37dee0 | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (register, 0x50c0, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (register, 0x50c0, 4) | inferred |
| 35 | 0x37dee0 | (register, 0x50c0, 4) = float_add((register, 0x50e0, 4), (unique, 0x176400, 4)) | (register, 0x50c0, 4) | (register, 0x50e0, 4), (unique, 0x176400, 4) | inferred |
| 36 | 0x37dee4 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 37 | 0x37dee4 | (unique, 0x10000088, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000088, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 38 | 0x37dee4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000088, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000088, 8), (const, 0x8, 8) | inferred |
| 39 | 0x37dee8 | (register, 0x50a0, 4) = float_mult((register, 0x50a0, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4) | inferred |
| 40 | 0x37deec | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 41 | 0x37deec | (register, 0x5040, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 42 | 0x37def0 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 43 | 0x37def0 | (unique, 0x10000098, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000098, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 44 | 0x37def0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000098, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000098, 8), (const, 0x8, 8) | inferred |
| 45 | 0x37def4 | (unique, 0x176400, 4) = float_mult((register, 0x50e0, 4), (register, 0x50e0, 4)) | (unique, 0x176400, 4) | (register, 0x50e0, 4), (register, 0x50e0, 4) | inferred |
| 46 | 0x37def4 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 47 | 0x37def8 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 48 | 0x37def8 | (unique, 0x100000a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100000a8, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 49 | 0x37def8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000a8, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000a8, 8), (const, 0x8, 8) | inferred |
| 50 | 0x37defc | (register, 0x5080, 4) = float_mult((register, 0x5080, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 51 | 0x37df00 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 52 | 0x37df00 | (register, 0x5060, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 53 | 0x37df04 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x50a0, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4) | inferred |
| 54 | 0x37df04 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 55 | 0x37df08 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 56 | 0x37df08 | (register, 0x5000, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 57 | 0x37df0c | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 58 | 0x37df10 | (unique, 0x176400, 4) = float_mult((register, 0x50e0, 4), (register, 0x50e0, 4)) | (unique, 0x176400, 4) | (register, 0x50e0, 4), (register, 0x50e0, 4) | inferred |
| 59 | 0x37df10 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 60 | 0x37df14 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 61 | 0x37df18 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 62 | 0x37df1c | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x37deb0\n0x37df1c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x37deb0 | 0x37df1c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x37deb0\n0x37df1f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x37deb0 | 0x37df1f | 28 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | matrix | RwMatrix * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x869418` | — | — | INDIRECTION | No | Yes |
| `0x891990` | — | — | DATA | No | Yes |
