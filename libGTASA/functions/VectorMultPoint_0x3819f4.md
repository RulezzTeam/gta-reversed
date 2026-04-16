# Function: `VectorMultPoint`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3819f4` |
| **Signature** | `RwV3d * VectorMultPoint(RwV3d * pointOut, RwV3d * pointIn, RwMatrix * matrix)` |
| **Return Type** | `RwV3d *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 27 |
| **Body Range** | `0x3819f4` .. `0x381a5f` |

## Function Metadata

**Comment:**

bavector.cpp:384
DWARF DIE: 140d3a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3819f4
 * Signature: RwV3d * VectorMultPoint(RwV3d * pointOut, RwV3d * pointIn, RwMatrix * matrix)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 * TYPE: RwV3d * | RwV3d
 * TYPE: RwMatrix * | RwMatrix
 */

/* bavector.cpp:384
   DWARF DIE: 140d3a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RwV3d * VectorMultPoint(RwV3d *pointOut,RwV3d *pointIn,RwMatrix *matrix)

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
  
                    /* Unresolved local var: RwReal scale@[???]
                       Unresolved local var: RwReal imageX@[???]
                       Unresolved local var: RwReal imageY@[???]
                       Unresolved local var: RwReal imageZ@[???] */
  fVar3 = pointIn->x;
  fVar4 = pointIn->y;
  fVar6 = (matrix->up).y;
  fVar1 = (matrix->right).y;
  fVar7 = pointIn->z;
  fVar5 = (matrix->at).y;
  fVar2 = (matrix->right).z;
  fVar9 = (matrix->up).z;
  fVar8 = (matrix->at).z;
  pointOut->x = fVar4 * (matrix->up).x + (matrix->right).x * fVar3 + (matrix->at).x * fVar7 +
                (matrix->pos).x;
  pointOut->y = fVar4 * fVar6 + fVar1 * fVar3 + fVar5 * fVar7 + (matrix->pos).y;
  pointOut->z = fVar4 * fVar9 + fVar2 * fVar3 + fVar8 * fVar7 + (matrix->pos).z;
  return pointOut;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3819f4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000000, 8)` | Load value from memory address |
| 1 | `0x3819f4` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2 | `0x3819f4` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3819f4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3819f8` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000018, 8)` | Load value from memory address |
| 5 | `0x3819f8` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 6 | `0x3819f8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x3819f8` | **PTRSUB** | `(unique, 0x10000018, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x3819f8` | **PTRSUB** | `(unique, 0x10000020, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x3819f8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000020, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x3819fc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100000f0, 8)` | Load value from memory address |
| 11 | `0x3819fc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 12 | `0x3819fc` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x3819fc` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x3819fc` | **PTRSUB** | `(unique, 0x100000f0, 8)` | `(unique, 0x10000030, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x3819fc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000038, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x381a00` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 17 | `0x381a00` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x381a04` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0x10000058, 8)` | Load value from memory address |
| 19 | `0x381a04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x381a04` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x381a08` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5080, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 22 | `0x381a0c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 23 | `0x381a0c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 24 | `0x381a10` | **LOAD** | `(register, 0x5220, 4)` | `(const, 0x1b1, 4), (unique, 0x10000068, 8)` | Load value from memory address |
| 25 | `0x381a10` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 26 | `0x381a10` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4010, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x381a10` | **PTRSUB** | `(unique, 0x10000068, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x381a10` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(register, 0x4010, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x381a10` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000070, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x381a14` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 31 | `0x381a14` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x381a14` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000080, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x381a18` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x5080, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 34 | `0x381a1c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 35 | `0x381a1c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 36 | `0x381a20` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5220, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 37 | `0x381a20` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 38 | `0x381a24` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5200, 4)` | Floating-point addition |
| 39 | `0x381a28` | **LOAD** | `(register, 0x5220, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 40 | `0x381a28` | **PTRSUB** | `(unique, 0x10000090, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x381a28` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000090, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x381a2c` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 43 | `0x381a2c` | **PTRSUB** | `(unique, 0x100000a0, 8)` | `(register, 0x4010, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x381a2c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000a0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x381a30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b0, 8), (register, 0x5000, 4)` | Store value to memory address |
| 46 | `0x381a30` | **PTRSUB** | `(unique, 0x100000b0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x381a34` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 48 | `0x381a34` | **PTRSUB** | `(unique, 0x100000b8, 8)` | `(register, 0x4010, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x381a34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000b8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x381a38` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 51 | `0x381a38` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 52 | `0x381a3c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point addition |
| 53 | `0x381a40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 54 | `0x381a40` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x381a44` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 56 | `0x381a44` | **PTRSUB** | `(unique, 0x100000d0, 8)` | `(register, 0x4010, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x381a44` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000d0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x381a48` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (register, 0x5220, 4)` | Floating-point multiplication |
| 59 | `0x381a4c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 60 | `0x381a4c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 61 | `0x381a50` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5200, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 62 | `0x381a50` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 63 | `0x381a54` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point addition |
| 64 | `0x381a58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 65 | `0x381a58` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x381a5c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar3 | (register, 0x5060, 4) | ? | — | 1 | 127 | 126 |
| fVar4 | (register, 0x5080, 4) | ? | — | 7 | 122 | 115 |
| fVar1 | (register, 0x5020, 4) | ? | — | 31 | 78 | 47 |
| fVar2 | (register, 0x5040, 4) | ? | — | 68 | 127 | 59 |
| fVar7 | (register, 0x50e0, 4) | ? | — | 37 | 129 | 92 |
| pointOut | (register, 0x4000, 8) | ? | — | 139 | 168 | 29 |
| fVar8 | (register, 0x5200, 4) | ? | — | 94 | 129 | 35 |
| pointIn | (register, 0x4008, 8) | ? | — | 140 | 149 | 9 |
| fVar5 | (register, 0x50a0, 4) | ? | — | 62 | 107 | 45 |
| matrix | (register, 0x4010, 8) | ? | — | 142 | 166 | 24 |
| fVar6 | (register, 0x50c0, 4) | ? | — | 19 | 73 | 54 |
| fVar9 | (register, 0x5220, 4) | ? | — | 88 | 122 | 34 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pointOut | RwV3d * | 1 |
| pointIn | RwV3d * | 1 |
| matrix | RwMatrix * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pointOut | RwV3d * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 12 | Edges: 43

## Decompiler AST

Nodes: 136 | Edges: 135

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3819f4 | — |
| stmt_0 | StmtNode | load | 0x3819f4 | 0 |
| expr_1 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000000, 8) | — | — |
| stmt_2 | StmtNode | load | 0x3819f4 | 1 |
| expr_3 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3819f4 | 2 |
| expr_5 | ExprNode | (unique, 0x10000000, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3819f4 | 3 |
| expr_7 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_8 | StmtNode | load | 0x3819f8 | 4 |
| expr_9 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x10000018, 8) | — | — |
| stmt_10 | StmtNode | load | 0x3819f8 | 5 |
| expr_11 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3819f8 | 6 |
| expr_13 | ExprNode | (unique, 0xef00, 8) (register, 0x4010, 8), (const, 0x10, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3819f8 | 7 |
| expr_15 | ExprNode | (unique, 0x10000018, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3819f8 | 8 |
| expr_17 | ExprNode | (unique, 0x10000020, 8) (register, 0x4010, 8), (const, 0x10, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3819f8 | 9 |
| expr_19 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000020, 8), (const, 0x4, 8) | — | — |
| stmt_20 | StmtNode | load | 0x3819fc | 10 |
| expr_21 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100000f0, 8) | — | — |
| stmt_22 | StmtNode | load | 0x3819fc | 11 |
| expr_23 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3819fc | 12 |
| expr_25 | ExprNode | (unique, 0x10000030, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3819fc | 13 |
| expr_27 | ExprNode | (unique, 0x10000038, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3819fc | 14 |
| expr_29 | ExprNode | (unique, 0x100000f0, 8) (unique, 0x10000030, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3819fc | 15 |
| expr_31 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000038, 8), (const, 0x4, 8) | — | — |
| stmt_32 | StmtNode | load | 0x381a00 | 16 |
| expr_33 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x381a00 | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | load | 0x381a04 | 18 |
| expr_37 | ExprNode | (register, 0x5200, 4) (const, 0x1b1, 4), (unique, 0x10000058, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x381a04 | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0x30, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x381a04 | 20 |
| expr_41 | ExprNode | (unique, 0x10000058, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x381a08 | 21 |
| expr_43 | ExprNode | (register, 0x50a0, 4) (register, 0x5080, 4), (register, 0x50a0, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x381a0c | 22 |
| expr_45 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x381a0c | 23 |
| expr_47 | ExprNode | (register, 0x5000, 4) (register, 0x50a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_48 | StmtNode | load | 0x381a10 | 24 |
| expr_49 | ExprNode | (register, 0x5220, 4) (const, 0x1b1, 4), (unique, 0x10000068, 8) | — | — |
| stmt_50 | StmtNode | load | 0x381a10 | 25 |
| expr_51 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x381a10 | 26 |
| expr_53 | ExprNode | (unique, 0xef00, 8) (register, 0x4010, 8), (const, 0x20, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x381a10 | 27 |
| expr_55 | ExprNode | (unique, 0x10000068, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x381a10 | 28 |
| expr_57 | ExprNode | (unique, 0x10000070, 8) (register, 0x4010, 8), (const, 0x20, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x381a10 | 29 |
| expr_59 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000070, 8), (const, 0x4, 8) | — | — |
| stmt_60 | StmtNode | load | 0x381a14 | 30 |
| expr_61 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x381a14 | 31 |
| expr_63 | ExprNode | (unique, 0x10000080, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x381a14 | 32 |
| expr_65 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000080, 8), (const, 0x8, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x381a18 | 33 |
| expr_67 | ExprNode | (register, 0x50c0, 4) (register, 0x5080, 4), (register, 0x50c0, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x381a1c | 34 |
| expr_69 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x381a1c | 35 |
| expr_71 | ExprNode | (register, 0x5020, 4) (register, 0x50c0, 4), (unique, 0x176400, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x381a20 | 36 |
| expr_73 | ExprNode | (unique, 0x176400, 4) (register, 0x5220, 4), (register, 0x50e0, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x381a20 | 37 |
| expr_75 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x381a24 | 38 |
| expr_77 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5200, 4) | — | — |
| stmt_78 | StmtNode | load | 0x381a28 | 39 |
| expr_79 | ExprNode | (register, 0x5220, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x381a28 | 40 |
| expr_81 | ExprNode | (unique, 0x10000090, 8) (register, 0x4010, 8), (const, 0x10, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x381a28 | 41 |
| expr_83 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000090, 8), (const, 0x8, 8) | — | — |
| stmt_84 | StmtNode | load | 0x381a2c | 42 |
| expr_85 | ExprNode | (register, 0x5200, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x381a2c | 43 |
| expr_87 | ExprNode | (unique, 0x100000a0, 8) (register, 0x4010, 8), (const, 0x20, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x381a2c | 44 |
| expr_89 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000a0, 8), (const, 0x8, 8) | — | — |
| stmt_90 | StmtNode | store | 0x381a30 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b0, 8), (register, 0x5000, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x381a30 | 46 |
| expr_93 | ExprNode | (unique, 0x100000b0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | load | 0x381a34 | 47 |
| expr_95 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x381a34 | 48 |
| expr_97 | ExprNode | (unique, 0x100000b8, 8) (register, 0x4010, 8), (const, 0x30, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x381a34 | 49 |
| expr_99 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000b8, 8), (const, 0x4, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x381a38 | 50 |
| expr_101 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (register, 0x50e0, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x381a38 | 51 |
| expr_103 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x381a3c | 52 |
| expr_105 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_106 | StmtNode | store | 0x381a40 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x381a40 | 54 |
| expr_109 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_110 | StmtNode | load | 0x381a44 | 55 |
| expr_111 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x381a44 | 56 |
| expr_113 | ExprNode | (unique, 0x100000d0, 8) (register, 0x4010, 8), (const, 0x30, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x381a44 | 57 |
| expr_115 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000d0, 8), (const, 0x8, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x381a48 | 58 |
| expr_117 | ExprNode | (register, 0x5020, 4) (register, 0x5080, 4), (register, 0x5220, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x381a4c | 59 |
| expr_119 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x381a4c | 60 |
| expr_121 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x381a50 | 61 |
| expr_123 | ExprNode | (unique, 0x176400, 4) (register, 0x5200, 4), (register, 0x50e0, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x381a50 | 62 |
| expr_125 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x381a54 | 63 |
| expr_127 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_128 | StmtNode | store | 0x381a58 | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x381a58 | 65 |
| expr_131 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_132 | StmtNode | return | 0x381a5c | 66 |
| expr_133 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3819f4 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000000, 8) | exact |
| 1 | 0x3819f4 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 2 | 0x3819f4 | (unique, 0x10000000, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000000, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 3 | 0x3819f4 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 4 | 0x3819f8 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x10000018, 8) | exact |
| 5 | 0x3819f8 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 6 | 0x3819f8 | (unique, 0xef00, 8) = ptrsub((register, 0x4010, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4010, 8), (const, 0x10, 8) | inferred |
| 7 | 0x3819f8 | (unique, 0x10000018, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000018, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 8 | 0x3819f8 | (unique, 0x10000020, 8) = ptrsub((register, 0x4010, 8), (const, 0x10, 8)) | (unique, 0x10000020, 8) | (register, 0x4010, 8), (const, 0x10, 8) | inferred |
| 9 | 0x3819f8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000020, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000020, 8), (const, 0x4, 8) | inferred |
| 10 | 0x3819fc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100000f0, 8) | exact |
| 11 | 0x3819fc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 12 | 0x3819fc | (unique, 0x10000030, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000030, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 13 | 0x3819fc | (unique, 0x10000038, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000038, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 14 | 0x3819fc | (unique, 0x100000f0, 8) = ptrsub((unique, 0x10000030, 8), (const, 0x0, 8)) | (unique, 0x100000f0, 8) | (unique, 0x10000030, 8), (const, 0x0, 8) | inferred |
| 15 | 0x3819fc | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000038, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000038, 8), (const, 0x4, 8) | inferred |
| 16 | 0x381a00 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 17 | 0x381a00 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 18 | 0x381a04 | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0x10000058, 8) | exact |
| 19 | 0x381a04 | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x30, 8) | inferred |
| 20 | 0x381a04 | (unique, 0x10000058, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000058, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x381a08 | (register, 0x50a0, 4) = float_mult((register, 0x5080, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x5080, 4), (register, 0x50a0, 4) | inferred |
| 22 | 0x381a0c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 23 | 0x381a0c | (register, 0x5000, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 24 | 0x381a10 | (register, 0x5220, 4) = *((const, 0x1b1, 4)) | (register, 0x5220, 4) | (const, 0x1b1, 4), (unique, 0x10000068, 8) | exact |
| 25 | 0x381a10 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 26 | 0x381a10 | (unique, 0xef00, 8) = ptrsub((register, 0x4010, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x4010, 8), (const, 0x20, 8) | inferred |
| 27 | 0x381a10 | (unique, 0x10000068, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000068, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 28 | 0x381a10 | (unique, 0x10000070, 8) = ptrsub((register, 0x4010, 8), (const, 0x20, 8)) | (unique, 0x10000070, 8) | (register, 0x4010, 8), (const, 0x20, 8) | inferred |
| 29 | 0x381a10 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000070, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000070, 8), (const, 0x4, 8) | inferred |
| 30 | 0x381a14 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 31 | 0x381a14 | (unique, 0x10000080, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000080, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 32 | 0x381a14 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000080, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000080, 8), (const, 0x8, 8) | inferred |
| 33 | 0x381a18 | (register, 0x50c0, 4) = float_mult((register, 0x5080, 4), (register, 0x50c0, 4)) | (register, 0x50c0, 4) | (register, 0x5080, 4), (register, 0x50c0, 4) | inferred |
| 34 | 0x381a1c | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 35 | 0x381a1c | (register, 0x5020, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 36 | 0x381a20 | (unique, 0x176400, 4) = float_mult((register, 0x5220, 4), (register, 0x50e0, 4)) | (unique, 0x176400, 4) | (register, 0x5220, 4), (register, 0x50e0, 4) | inferred |
| 37 | 0x381a20 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 38 | 0x381a24 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5200, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5200, 4) | inferred |
| 39 | 0x381a28 | (register, 0x5220, 4) = *((const, 0x1b1, 4)) | (register, 0x5220, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 40 | 0x381a28 | (unique, 0x10000090, 8) = ptrsub((register, 0x4010, 8), (const, 0x10, 8)) | (unique, 0x10000090, 8) | (register, 0x4010, 8), (const, 0x10, 8) | inferred |
| 41 | 0x381a28 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000090, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000090, 8), (const, 0x8, 8) | inferred |
| 42 | 0x381a2c | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 43 | 0x381a2c | (unique, 0x100000a0, 8) = ptrsub((register, 0x4010, 8), (const, 0x20, 8)) | (unique, 0x100000a0, 8) | (register, 0x4010, 8), (const, 0x20, 8) | inferred |
| 44 | 0x381a2c | (unique, 0xc000, 8) = ptrsub((unique, 0x100000a0, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000a0, 8), (const, 0x8, 8) | inferred |
| 45 | 0x381a30 | *((unique, 0x100000b0, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x100000b0, 8), (register, 0x5000, 4) | exact |
| 46 | 0x381a30 | (unique, 0x100000b0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 47 | 0x381a34 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 48 | 0x381a34 | (unique, 0x100000b8, 8) = ptrsub((register, 0x4010, 8), (const, 0x30, 8)) | (unique, 0x100000b8, 8) | (register, 0x4010, 8), (const, 0x30, 8) | inferred |
| 49 | 0x381a34 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000b8, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000b8, 8), (const, 0x4, 8) | inferred |
| 50 | 0x381a38 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x50e0, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x50e0, 4) | inferred |
| 51 | 0x381a38 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 52 | 0x381a3c | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 53 | 0x381a40 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 54 | 0x381a40 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 55 | 0x381a44 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 56 | 0x381a44 | (unique, 0x100000d0, 8) = ptrsub((register, 0x4010, 8), (const, 0x30, 8)) | (unique, 0x100000d0, 8) | (register, 0x4010, 8), (const, 0x30, 8) | inferred |
| 57 | 0x381a44 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000d0, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000d0, 8), (const, 0x8, 8) | inferred |
| 58 | 0x381a48 | (register, 0x5020, 4) = float_mult((register, 0x5080, 4), (register, 0x5220, 4)) | (register, 0x5020, 4) | (register, 0x5080, 4), (register, 0x5220, 4) | inferred |
| 59 | 0x381a4c | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 60 | 0x381a4c | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 61 | 0x381a50 | (unique, 0x176400, 4) = float_mult((register, 0x5200, 4), (register, 0x50e0, 4)) | (unique, 0x176400, 4) | (register, 0x5200, 4), (register, 0x50e0, 4) | inferred |
| 62 | 0x381a50 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 63 | 0x381a54 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 64 | 0x381a58 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 65 | 0x381a58 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 66 | 0x381a5c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3819f4\n0x381a5c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3819f4 | 0x381a5c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3819f4\n0x381a5f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3819f4 | 0x381a5f | 27 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pointOut | RwV3d * |
| parameter | pointIn | RwV3d * |
| parameter | matrix | RwMatrix * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x100000b0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x869678` | — | — | INDIRECTION | No | Yes |
| `0x892308` | — | — | DATA | No | Yes |
| `0x3824ec` | _rwVectorOpen | — | DATA | No | Yes |
| `0x381994` | _rwVectorSetMultFn | — | DATA | No | Yes |
