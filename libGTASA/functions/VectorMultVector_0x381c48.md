# Function: `VectorMultVector`

| Property | Value |
| -------- | ----- |
| **Address** | `0x381c48` |
| **Signature** | `RwV3d * VectorMultVector(RwV3d * pointOut, RwV3d * pointIn, RwMatrix * matrix)` |
| **Return Type** | `RwV3d *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 22 |
| **Body Range** | `0x381c48` .. `0x381c9f` |

## Function Metadata

**Comment:**

bavector.cpp:475
DWARF DIE: 140e74
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x381c48
 * Signature: RwV3d * VectorMultVector(RwV3d * pointOut, RwV3d * pointIn, RwMatrix * matrix)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 * TYPE: RwV3d * | RwV3d
 * TYPE: RwMatrix * | RwMatrix
 */

/* bavector.cpp:475
   DWARF DIE: 140e74
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RwV3d * VectorMultVector(RwV3d *pointOut,RwV3d *pointIn,RwMatrix *matrix)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
                    /* Unresolved local var: RwReal scale@[???]
                       Unresolved local var: RwReal imageX@[???]
                       Unresolved local var: RwReal imageY@[???]
                       Unresolved local var: RwReal imageZ@[???] */
  fVar2 = pointIn->x;
  fVar3 = pointIn->y;
  fVar5 = (matrix->up).y;
  fVar1 = (matrix->right).y;
  fVar6 = pointIn->z;
  fVar4 = (matrix->right).z;
  fVar7 = (matrix->up).z;
  pointOut->x = fVar3 * (matrix->up).x + (matrix->right).x * fVar2 + (matrix->at).x * fVar6;
  pointOut->y = fVar3 * fVar5 + fVar1 * fVar2 + (matrix->at).y * fVar6;
  pointOut->z = fVar3 * fVar7 + fVar4 * fVar2 + (matrix->at).z * fVar6;
  return pointOut;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x381c48` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000000, 8)` | Load value from memory address |
| 1 | `0x381c48` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2 | `0x381c48` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x381c48` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x381c4c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x10000018, 8)` | Load value from memory address |
| 5 | `0x381c4c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 6 | `0x381c4c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x381c4c` | **PTRSUB** | `(unique, 0x10000018, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x381c4c` | **PTRSUB** | `(unique, 0x10000020, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x381c4c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000020, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x381c50` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100000c0, 8)` | Load value from memory address |
| 11 | `0x381c50` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 12 | `0x381c50` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x381c50` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x381c50` | **PTRSUB** | `(unique, 0x100000c0, 8)` | `(unique, 0x10000030, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x381c50` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000038, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x381c54` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 17 | `0x381c54` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x381c58` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000058, 8)` | Load value from memory address |
| 19 | `0x381c58` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x381c58` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x381c5c` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 22 | `0x381c60` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 23 | `0x381c60` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 24 | `0x381c64` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 25 | `0x381c64` | **PTRSUB** | `(unique, 0x10000060, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x381c64` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000060, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x381c68` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50e0, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 28 | `0x381c68` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 29 | `0x381c6c` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 30 | `0x381c6c` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x381c6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000070, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x381c70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000080, 8), (register, 0x5000, 4)` | Store value to memory address |
| 33 | `0x381c70` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x381c74` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 35 | `0x381c74` | **PTRSUB** | `(unique, 0x10000088, 8)` | `(register, 0x4010, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x381c74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000088, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x381c78` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5060, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 38 | `0x381c7c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 39 | `0x381c7c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 40 | `0x381c80` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 41 | `0x381c80` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 42 | `0x381c84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 43 | `0x381c84` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x381c88` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 45 | `0x381c88` | **PTRSUB** | `(unique, 0x100000a0, 8)` | `(register, 0x4010, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x381c88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000a0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x381c8c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 48 | `0x381c90` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 49 | `0x381c90` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 50 | `0x381c94` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 51 | `0x381c94` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 52 | `0x381c98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 53 | `0x381c98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x381c9c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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
| fVar3 | (register, 0x5060, 4) | ? | — | 7 | 94 | 87 |
| pointIn | (register, 0x4008, 8) | ? | — | 107 | 116 | 9 |
| fVar4 | (register, 0x5080, 4) | ? | — | 56 | 99 | 43 |
| matrix | (register, 0x4010, 8) | ? | — | 109 | 127 | 18 |
| fVar1 | (register, 0x5020, 4) | ? | — | 31 | 82 | 51 |
| fVar2 | (register, 0x5040, 4) | ? | — | 1 | 99 | 98 |
| fVar7 | (register, 0x50e0, 4) | ? | — | 64 | 94 | 30 |
| fVar5 | (register, 0x50a0, 4) | ? | — | 19 | 77 | 58 |
| fVar6 | (register, 0x50c0, 4) | ? | — | 37 | 101 | 64 |
| pointOut | (register, 0x4000, 8) | ? | — | 106 | 129 | 23 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pointIn | RwV3d * | 1 |
| matrix | RwMatrix * | 1 |
| pointOut | RwV3d * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pointOut | RwV3d * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 10 | Edges: 36

## Decompiler AST

Nodes: 112 | Edges: 111

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x381c48 | — |
| stmt_0 | StmtNode | load | 0x381c48 | 0 |
| expr_1 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000000, 8) | — | — |
| stmt_2 | StmtNode | load | 0x381c48 | 1 |
| expr_3 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x381c48 | 2 |
| expr_5 | ExprNode | (unique, 0x10000000, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x381c48 | 3 |
| expr_7 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_8 | StmtNode | load | 0x381c4c | 4 |
| expr_9 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x10000018, 8) | — | — |
| stmt_10 | StmtNode | load | 0x381c4c | 5 |
| expr_11 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x381c4c | 6 |
| expr_13 | ExprNode | (unique, 0xef00, 8) (register, 0x4010, 8), (const, 0x10, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x381c4c | 7 |
| expr_15 | ExprNode | (unique, 0x10000018, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x381c4c | 8 |
| expr_17 | ExprNode | (unique, 0x10000020, 8) (register, 0x4010, 8), (const, 0x10, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x381c4c | 9 |
| expr_19 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000020, 8), (const, 0x4, 8) | — | — |
| stmt_20 | StmtNode | load | 0x381c50 | 10 |
| expr_21 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100000c0, 8) | — | — |
| stmt_22 | StmtNode | load | 0x381c50 | 11 |
| expr_23 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x381c50 | 12 |
| expr_25 | ExprNode | (unique, 0x10000030, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x381c50 | 13 |
| expr_27 | ExprNode | (unique, 0x10000038, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x381c50 | 14 |
| expr_29 | ExprNode | (unique, 0x100000c0, 8) (unique, 0x10000030, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x381c50 | 15 |
| expr_31 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000038, 8), (const, 0x4, 8) | — | — |
| stmt_32 | StmtNode | load | 0x381c54 | 16 |
| expr_33 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x381c54 | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | load | 0x381c58 | 18 |
| expr_37 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0x10000058, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x381c58 | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0x20, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x381c58 | 20 |
| expr_41 | ExprNode | (unique, 0x10000058, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x381c5c | 21 |
| expr_43 | ExprNode | (register, 0x5080, 4) (register, 0x5060, 4), (register, 0x5080, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x381c60 | 22 |
| expr_45 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x381c60 | 23 |
| expr_47 | ExprNode | (register, 0x5000, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_48 | StmtNode | load | 0x381c64 | 24 |
| expr_49 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x381c64 | 25 |
| expr_51 | ExprNode | (unique, 0x10000060, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x381c64 | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000060, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x381c68 | 27 |
| expr_55 | ExprNode | (unique, 0x176400, 4) (register, 0x50e0, 4), (register, 0x50c0, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x381c68 | 28 |
| expr_57 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_58 | StmtNode | load | 0x381c6c | 29 |
| expr_59 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x381c6c | 30 |
| expr_61 | ExprNode | (unique, 0x10000070, 8) (register, 0x4010, 8), (const, 0x10, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x381c6c | 31 |
| expr_63 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000070, 8), (const, 0x8, 8) | — | — |
| stmt_64 | StmtNode | store | 0x381c70 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000080, 8), (register, 0x5000, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x381c70 | 33 |
| expr_67 | ExprNode | (unique, 0x10000080, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | load | 0x381c74 | 34 |
| expr_69 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x381c74 | 35 |
| expr_71 | ExprNode | (unique, 0x10000088, 8) (register, 0x4010, 8), (const, 0x20, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x381c74 | 36 |
| expr_73 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000088, 8), (const, 0x4, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x381c78 | 37 |
| expr_75 | ExprNode | (register, 0x50a0, 4) (register, 0x5060, 4), (register, 0x50a0, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x381c7c | 38 |
| expr_77 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x381c7c | 39 |
| expr_79 | ExprNode | (register, 0x5020, 4) (register, 0x50a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x381c80 | 40 |
| expr_81 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x50c0, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x381c80 | 41 |
| expr_83 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_84 | StmtNode | store | 0x381c84 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x381c84 | 43 |
| expr_87 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_88 | StmtNode | load | 0x381c88 | 44 |
| expr_89 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x381c88 | 45 |
| expr_91 | ExprNode | (unique, 0x100000a0, 8) (register, 0x4010, 8), (const, 0x20, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x381c88 | 46 |
| expr_93 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000a0, 8), (const, 0x8, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x381c8c | 47 |
| expr_95 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (register, 0x50e0, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x381c90 | 48 |
| expr_97 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (register, 0x5040, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x381c90 | 49 |
| expr_99 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x381c94 | 50 |
| expr_101 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x50c0, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x381c94 | 51 |
| expr_103 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_104 | StmtNode | store | 0x381c98 | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x381c98 | 53 |
| expr_107 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_108 | StmtNode | return | 0x381c9c | 54 |
| expr_109 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x381c48 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000000, 8) | exact |
| 1 | 0x381c48 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 2 | 0x381c48 | (unique, 0x10000000, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000000, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 3 | 0x381c48 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 4 | 0x381c4c | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x10000018, 8) | exact |
| 5 | 0x381c4c | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 6 | 0x381c4c | (unique, 0xef00, 8) = ptrsub((register, 0x4010, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4010, 8), (const, 0x10, 8) | inferred |
| 7 | 0x381c4c | (unique, 0x10000018, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000018, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 8 | 0x381c4c | (unique, 0x10000020, 8) = ptrsub((register, 0x4010, 8), (const, 0x10, 8)) | (unique, 0x10000020, 8) | (register, 0x4010, 8), (const, 0x10, 8) | inferred |
| 9 | 0x381c4c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000020, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000020, 8), (const, 0x4, 8) | inferred |
| 10 | 0x381c50 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100000c0, 8) | exact |
| 11 | 0x381c50 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 12 | 0x381c50 | (unique, 0x10000030, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000030, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 13 | 0x381c50 | (unique, 0x10000038, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000038, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 14 | 0x381c50 | (unique, 0x100000c0, 8) = ptrsub((unique, 0x10000030, 8), (const, 0x0, 8)) | (unique, 0x100000c0, 8) | (unique, 0x10000030, 8), (const, 0x0, 8) | inferred |
| 15 | 0x381c50 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000038, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000038, 8), (const, 0x4, 8) | inferred |
| 16 | 0x381c54 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 17 | 0x381c54 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 18 | 0x381c58 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0x10000058, 8) | exact |
| 19 | 0x381c58 | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x20, 8) | inferred |
| 20 | 0x381c58 | (unique, 0x10000058, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000058, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x381c5c | (register, 0x5080, 4) = float_mult((register, 0x5060, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5060, 4), (register, 0x5080, 4) | inferred |
| 22 | 0x381c60 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 23 | 0x381c60 | (register, 0x5000, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 24 | 0x381c64 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 25 | 0x381c64 | (unique, 0x10000060, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000060, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 26 | 0x381c64 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000060, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000060, 8), (const, 0x8, 8) | inferred |
| 27 | 0x381c68 | (unique, 0x176400, 4) = float_mult((register, 0x50e0, 4), (register, 0x50c0, 4)) | (unique, 0x176400, 4) | (register, 0x50e0, 4), (register, 0x50c0, 4) | inferred |
| 28 | 0x381c68 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 29 | 0x381c6c | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 30 | 0x381c6c | (unique, 0x10000070, 8) = ptrsub((register, 0x4010, 8), (const, 0x10, 8)) | (unique, 0x10000070, 8) | (register, 0x4010, 8), (const, 0x10, 8) | inferred |
| 31 | 0x381c6c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000070, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000070, 8), (const, 0x8, 8) | inferred |
| 32 | 0x381c70 | *((unique, 0x10000080, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000080, 8), (register, 0x5000, 4) | exact |
| 33 | 0x381c70 | (unique, 0x10000080, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000080, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 34 | 0x381c74 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 35 | 0x381c74 | (unique, 0x10000088, 8) = ptrsub((register, 0x4010, 8), (const, 0x20, 8)) | (unique, 0x10000088, 8) | (register, 0x4010, 8), (const, 0x20, 8) | inferred |
| 36 | 0x381c74 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000088, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000088, 8), (const, 0x4, 8) | inferred |
| 37 | 0x381c78 | (register, 0x50a0, 4) = float_mult((register, 0x5060, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x5060, 4), (register, 0x50a0, 4) | inferred |
| 38 | 0x381c7c | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 39 | 0x381c7c | (register, 0x5020, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 40 | 0x381c80 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x50c0, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x50c0, 4) | inferred |
| 41 | 0x381c80 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 42 | 0x381c84 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 43 | 0x381c84 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 44 | 0x381c88 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 45 | 0x381c88 | (unique, 0x100000a0, 8) = ptrsub((register, 0x4010, 8), (const, 0x20, 8)) | (unique, 0x100000a0, 8) | (register, 0x4010, 8), (const, 0x20, 8) | inferred |
| 46 | 0x381c88 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000a0, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000a0, 8), (const, 0x8, 8) | inferred |
| 47 | 0x381c8c | (register, 0x5020, 4) = float_mult((register, 0x5060, 4), (register, 0x50e0, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (register, 0x50e0, 4) | inferred |
| 48 | 0x381c90 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5040, 4) | inferred |
| 49 | 0x381c90 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 50 | 0x381c94 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x50c0, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x50c0, 4) | inferred |
| 51 | 0x381c94 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 52 | 0x381c98 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 53 | 0x381c98 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 54 | 0x381c9c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x381c48\n0x381c9c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x381c48 | 0x381c9c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x381c48\n0x381c9f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x381c48 | 0x381c9f | 22 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pointIn | RwV3d * |
| parameter | matrix | RwMatrix * |
| parameter | pointOut | RwV3d * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000080, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x869688` | — | — | INDIRECTION | No | Yes |
| `0x892338` | — | — | DATA | No | Yes |
| `0x382518` | _rwVectorOpen | — | DATA | No | Yes |
| `0x3819cc` | _rwVectorSetMultFn | — | DATA | No | Yes |
