# Function: `LimitFrustumVector`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f5e14` |
| **Signature** | `void LimitFrustumVector(CVector * vec, CVector * origin, float minZ)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 15 |
| **Body Range** | `0x5f5e14` .. `0x5f5e4f` |

## Function Metadata

**Comment:**

Renderer.cpp:1260
DWARF DIE: a82ddd
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5f5e14
 * Signature: void LimitFrustumVector(CVector * vec, CVector * origin, float minZ)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 * TYPE: CVector * | CVector
 */

/* Renderer.cpp:1260
   DWARF DIE: a82ddd
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void LimitFrustumVector(CVector *vec,CVector *origin,float minZ)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
                    /* Unresolved local var: float ratio@[???] */
  fVar5 = (origin->super_RwV3d).y;
  fVar2 = (origin->super_RwV3d).z;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  fVar4 = (origin->super_RwV3d).x;
  fVar3 = (vec->super_RwV3d).z - fVar2;
  fVar1 = (minZ - fVar2) / fVar3;
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
  (vec->super_RwV3d).x = fVar4 + ((vec->super_RwV3d).x - fVar4) * fVar1;
  (vec->super_RwV3d).y = fVar5 + ((vec->super_RwV3d).y - fVar5) * fVar1;
  (vec->super_RwV3d).z = fVar2 + fVar1 * fVar3;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5f5e14` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1 | `0x5f5e14` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2 | `0x5f5e14` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5f5e14` | **PTRSUB** | `(unique, 0x10000010, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5f5e14` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x5f5e14` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000010, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5f5e18` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 7 | `0x5f5e18` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 8 | `0x5f5e18` | **PTRSUB** | `(unique, 0x10000020, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x5f5e18` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x5f5e18` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000020, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x5f5e18` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000030, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x5f5e1c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000098, 8)` | Load value from memory address |
| 13 | `0x5f5e1c` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x5f5e1c` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(unique, 0x10000040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x5f5e20` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x100000a0, 8)` | Load value from memory address |
| 16 | `0x5f5e20` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x5f5e20` | **PTRSUB** | `(unique, 0x100000a0, 8)` | `(unique, 0x10000048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x5f5e24` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 19 | `0x5f5e28` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 20 | `0x5f5e2c` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 21 | `0x5f5e30` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 22 | `0x5f5e34` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point division |
| 23 | `0x5f5e38` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 24 | `0x5f5e38` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 25 | `0x5f5e3c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 26 | `0x5f5e3c` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 27 | `0x5f5e40` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 28 | `0x5f5e40` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 29 | `0x5f5e44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a8, 8), (register, 0x5060, 4)` | Store value to memory address |
| 30 | `0x5f5e44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5080, 4)` | Store value to memory address |
| 31 | `0x5f5e44` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x5f5e44` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x5f5e44` | **PTRSUB** | `(unique, 0x100000a8, 8)` | `(unique, 0x10000050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x5f5e44` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000058, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x5f5e48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 36 | `0x5f5e48` | **PTRSUB** | `(unique, 0x10000068, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x5f5e48` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000068, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x5f5e4c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_DIV | Floating-point division |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar2 | (register, 0x5020, 4) | ? | — | 7 | 66 | 59 |
| fVar1 | (register, 0x5000, 4) | ? | — | 56 | 65 | 9 |
| fVar4 | (register, 0x50a0, 4) | ? | — | 31 | 62 | 31 |
| fVar3 | (register, 0x5040, 4) | ? | — | 41 | 65 | 24 |
| vec | (register, 0x4000, 8) | ? | — | 79 | 88 | 9 |
| fVar5 | (register, 0x50c0, 4) | ? | — | 1 | 64 | 63 |
| minZ | (register, 0x5000, 4) | ? | — | 36 | 36 | 0 |
| origin | (register, 0x4008, 8) | ? | — | 75 | 84 | 9 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| vec | CVector * | 1 |
| minZ | float | 1 |
| origin | CVector * | 1 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 27

## Decompiler AST

Nodes: 80 | Edges: 79

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5f5e14 | — |
| stmt_0 | StmtNode | load | 0x5f5e14 | 0 |
| expr_1 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_2 | StmtNode | load | 0x5f5e14 | 1 |
| expr_3 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5f5e14 | 2 |
| expr_5 | ExprNode | (unique, 0x10000000, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5f5e14 | 3 |
| expr_7 | ExprNode | (unique, 0x10000010, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5f5e14 | 4 |
| expr_9 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000000, 8), (const, 0x4, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5f5e14 | 5 |
| expr_11 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000010, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | load | 0x5f5e18 | 6 |
| expr_13 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_14 | StmtNode | load | 0x5f5e18 | 7 |
| expr_15 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5f5e18 | 8 |
| expr_17 | ExprNode | (unique, 0x10000020, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5f5e18 | 9 |
| expr_19 | ExprNode | (unique, 0x10000030, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5f5e18 | 10 |
| expr_21 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000020, 8), (const, 0x4, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5f5e18 | 11 |
| expr_23 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000030, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | load | 0x5f5e1c | 12 |
| expr_25 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000098, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5f5e1c | 13 |
| expr_27 | ExprNode | (unique, 0x10000040, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5f5e1c | 14 |
| expr_29 | ExprNode | (unique, 0x10000098, 8) (unique, 0x10000040, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | load | 0x5f5e20 | 15 |
| expr_31 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x100000a0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5f5e20 | 16 |
| expr_33 | ExprNode | (unique, 0x10000048, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5f5e20 | 17 |
| expr_35 | ExprNode | (unique, 0x100000a0, 8) (unique, 0x10000048, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5f5e24 | 18 |
| expr_37 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x5f5e28 | 19 |
| expr_39 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x5f5e2c | 20 |
| expr_41 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x50c0, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x5f5e30 | 21 |
| expr_43 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x50a0, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x5f5e34 | 22 |
| expr_45 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x5f5e38 | 23 |
| expr_47 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x5f5e38 | 24 |
| expr_49 | ExprNode | (register, 0x5060, 4) (register, 0x50a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x5f5e3c | 25 |
| expr_51 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (register, 0x5000, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x5f5e3c | 26 |
| expr_53 | ExprNode | (register, 0x5080, 4) (register, 0x50c0, 4), (unique, 0x176400, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x5f5e40 | 27 |
| expr_55 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x5f5e40 | 28 |
| expr_57 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_58 | StmtNode | store | 0x5f5e44 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a8, 8), (register, 0x5060, 4) | — | — |
| stmt_60 | StmtNode | store | 0x5f5e44 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5080, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x5f5e44 | 31 |
| expr_63 | ExprNode | (unique, 0x10000050, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x5f5e44 | 32 |
| expr_65 | ExprNode | (unique, 0x10000058, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x5f5e44 | 33 |
| expr_67 | ExprNode | (unique, 0x100000a8, 8) (unique, 0x10000050, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x5f5e44 | 34 |
| expr_69 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000058, 8), (const, 0x4, 8) | — | — |
| stmt_70 | StmtNode | store | 0x5f5e48 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x5f5e48 | 36 |
| expr_73 | ExprNode | (unique, 0x10000068, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x5f5e48 | 37 |
| expr_75 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000068, 8), (const, 0x8, 8) | — | — |
| stmt_76 | StmtNode | return | 0x5f5e4c | 38 |
| expr_77 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5f5e14 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 1 | 0x5f5e14 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 2 | 0x5f5e14 | (unique, 0x10000000, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000000, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 3 | 0x5f5e14 | (unique, 0x10000010, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000010, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 4 | 0x5f5e14 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000000, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000000, 8), (const, 0x4, 8) | inferred |
| 5 | 0x5f5e14 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000010, 8), (const, 0x8, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000010, 8), (const, 0x8, 8) | inferred |
| 6 | 0x5f5e18 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 7 | 0x5f5e18 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 8 | 0x5f5e18 | (unique, 0x10000020, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000020, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x5f5e18 | (unique, 0x10000030, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000030, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x5f5e18 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000020, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000020, 8), (const, 0x4, 8) | inferred |
| 11 | 0x5f5e18 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000030, 8), (const, 0x8, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000030, 8), (const, 0x8, 8) | inferred |
| 12 | 0x5f5e1c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000098, 8) | exact |
| 13 | 0x5f5e1c | (unique, 0x10000040, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000040, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x5f5e1c | (unique, 0x10000098, 8) = ptrsub((unique, 0x10000040, 8), (const, 0x0, 8)) | (unique, 0x10000098, 8) | (unique, 0x10000040, 8), (const, 0x0, 8) | inferred |
| 15 | 0x5f5e20 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x100000a0, 8) | exact |
| 16 | 0x5f5e20 | (unique, 0x10000048, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000048, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 17 | 0x5f5e20 | (unique, 0x100000a0, 8) = ptrsub((unique, 0x10000048, 8), (const, 0x0, 8)) | (unique, 0x100000a0, 8) | (unique, 0x10000048, 8), (const, 0x0, 8) | inferred |
| 18 | 0x5f5e24 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 19 | 0x5f5e28 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 20 | 0x5f5e2c | (register, 0x5080, 4) = float_sub((register, 0x5080, 4), (register, 0x50c0, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x50c0, 4) | inferred |
| 21 | 0x5f5e30 | (register, 0x5060, 4) = float_sub((register, 0x5060, 4), (register, 0x50a0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x50a0, 4) | inferred |
| 22 | 0x5f5e34 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 23 | 0x5f5e38 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 24 | 0x5f5e38 | (register, 0x5060, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 25 | 0x5f5e3c | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5000, 4) | inferred |
| 26 | 0x5f5e3c | (register, 0x5080, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 27 | 0x5f5e40 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 28 | 0x5f5e40 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 29 | 0x5f5e44 | *((unique, 0x100000a8, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0x100000a8, 8), (register, 0x5060, 4) | exact |
| 30 | 0x5f5e44 | *((unique, 0x282500, 8)) = (register, 0x5080, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5080, 4) | exact |
| 31 | 0x5f5e44 | (unique, 0x10000050, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000050, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 32 | 0x5f5e44 | (unique, 0x10000058, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000058, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 33 | 0x5f5e44 | (unique, 0x100000a8, 8) = ptrsub((unique, 0x10000050, 8), (const, 0x0, 8)) | (unique, 0x100000a8, 8) | (unique, 0x10000050, 8), (const, 0x0, 8) | inferred |
| 34 | 0x5f5e44 | (unique, 0x282500, 8) = ptrsub((unique, 0x10000058, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x10000058, 8), (const, 0x4, 8) | inferred |
| 35 | 0x5f5e48 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 36 | 0x5f5e48 | (unique, 0x10000068, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000068, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 37 | 0x5f5e48 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000068, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000068, 8), (const, 0x8, 8) | inferred |
| 38 | 0x5f5e4c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5f5e14\n0x5f5e4c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f5e14 | 0x5f5e4c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5f5e14\n0x5f5e4f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5f5e14 | 0x5f5e4f | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | vec | CVector * |
| parameter | minZ | float |
| parameter | origin | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x100000a8, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8794a0` | — | — | INDIRECTION | No | Yes |
| `0x8d34d8` | — | — | DATA | No | Yes |
