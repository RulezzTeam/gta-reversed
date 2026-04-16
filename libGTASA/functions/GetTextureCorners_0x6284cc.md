# Function: `GetTextureCorners`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6284cc` |
| **Signature** | `void GetTextureCorners(int32 x, int32 y, CVector2D * pVerts)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 18 |
| **Body Range** | `0x6284cc` .. `0x628513` |

## Function Metadata

**Comment:**

Radar.cpp:3289
DWARF DIE: b2c91a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6284cc
 * Signature: void GetTextureCorners(int32 x, int32 y, CVector2D * pVerts)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CVector2D * | CVector2D
 */

/* Radar.cpp:3289
   DWARF DIE: b2c91a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void GetTextureCorners(int32 x,int32 y,CVector2D *pVerts)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
                    /* Unresolved local var: int32 tx@[???]
                       Unresolved local var: int32 ty@[???] */
  iVar1 = (0xb - y) * 500;
  fVar2 = (float)(x * 500 + -3000);
  fVar3 = (float)(x * 500 + -0x9c4);
  fVar4 = (float)(iVar1 + -3000);
  pVerts->x = fVar2;
  pVerts->y = fVar4;
  pVerts[1].x = fVar3;
  pVerts[1].y = fVar4;
  fVar4 = (float)(iVar1 + -0x9c4);
  pVerts[2].x = fVar3;
  pVerts[2].y = fVar4;
  pVerts[3].x = fVar2;
  pVerts[3].y = fVar4;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6284d4` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0xb, 4), (register, 0x4008, 4)` | Integer subtraction |
| 1 | `0x6284d8` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x4000, 4), (const, 0x1f4, 4)` | Integer multiplication |
| 2 | `0x6284dc` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x79a00, 4), (const, 0x1f4, 4)` | Integer multiplication |
| 3 | `0x6284e0` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x55e00, 4), (const, 0xfffff448, 4)` | Integer addition |
| 4 | `0x6284e4` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x55e00, 4), (const, 0xfffff63c, 4)` | Integer addition |
| 5 | `0x6284e8` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x55e00, 4), (const, 0xfffff448, 4)` | Integer addition |
| 6 | `0x6284ec` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x78c00, 4)` | P-code operation |
| 7 | `0x6284f0` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x78c00, 4)` | P-code operation |
| 8 | `0x6284f4` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x55e00, 4), (const, 0xfffff63c, 4)` | Integer addition |
| 9 | `0x6284f8` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x78c00, 4)` | P-code operation |
| 10 | `0x6284fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000014, 8), (register, 0x5000, 4)` | Store value to memory address |
| 11 | `0x6284fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4)` | Store value to memory address |
| 12 | `0x6284fc` | **PTRSUB** | `(unique, 0x10000014, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6284fc` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x4010, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x628500` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000002c, 8), (register, 0x5020, 4)` | Store value to memory address |
| 15 | `0x628500` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4)` | Store value to memory address |
| 16 | `0x628500` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4010, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x628500` | **PTRSUB** | `(unique, 0x1000002c, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x628500` | **PTRADD** | `(unique, 0x10000034, 8)` | `(register, 0x4010, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x628500` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000034, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x628504` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x78c00, 4)` | P-code operation |
| 21 | `0x628508` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000004c, 8), (register, 0x5020, 4)` | Store value to memory address |
| 22 | `0x628508` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4)` | Store value to memory address |
| 23 | `0x628508` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4010, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x628508` | **PTRSUB** | `(unique, 0x1000004c, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x628508` | **PTRADD** | `(unique, 0x10000054, 8)` | `(register, 0x4010, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x628508` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000054, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x62850c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000006c, 8), (register, 0x5000, 4)` | Store value to memory address |
| 28 | `0x62850c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4)` | Store value to memory address |
| 29 | `0x62850c` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4010, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x62850c` | **PTRSUB** | `(unique, 0x1000006c, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x62850c` | **PTRADD** | `(unique, 0x10000074, 8)` | `(register, 0x4010, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x62850c` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000074, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x628510` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SUB | Integer subtraction |
| INT_MULT | Integer multiplication |
| INT_ADD | Integer addition |
| INT2FLOAT | P-code operation |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar4 | (register, 0x5040, 4) | ? | — | 26 | 38 | 12 |
| fVar4 | (register, 0x5040, 4) | ? | — | 39 | 51 | 12 |
| fVar3 | (register, 0x5020, 4) | ? | — | 19 | 45 | 26 |
| fVar2 | (register, 0x5000, 4) | ? | — | 14 | 49 | 35 |
| iVar1 | (unique, 0x55e00, 4) | ? | — | 6 | 24 | 18 |
| x | (register, 0x4000, 4) | ? | — | 4 | 4 | 0 |
| pVerts | (register, 0x4010, 8) | ? | — | 86 | 98 | 12 |
| y | (register, 0x4008, 4) | ? | — | 2 | 2 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| x | typedef int32 sdword | 1 |
| pVerts | CVector2D * | 1 |
| y | typedef int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 25

## Decompiler AST

Nodes: 70 | Edges: 69

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6284cc | — |
| stmt_0 | StmtNode | assignment | 0x6284d4 | 0 |
| expr_1 | ExprNode | (unique, 0x79a00, 4) (const, 0xb, 4), (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x6284d8 | 1 |
| expr_3 | ExprNode | (unique, 0x55e00, 4) (register, 0x4000, 4), (const, 0x1f4, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x6284dc | 2 |
| expr_5 | ExprNode | (unique, 0x55e00, 4) (unique, 0x79a00, 4), (const, 0x1f4, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x6284e0 | 3 |
| expr_7 | ExprNode | (unique, 0x78c00, 4) (unique, 0x55e00, 4), (const, 0xfffff448, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x6284e4 | 4 |
| expr_9 | ExprNode | (unique, 0x78c00, 4) (unique, 0x55e00, 4), (const, 0xfffff63c, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x6284e8 | 5 |
| expr_11 | ExprNode | (unique, 0x78c00, 4) (unique, 0x55e00, 4), (const, 0xfffff448, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x6284ec | 6 |
| expr_13 | ExprNode | (register, 0x5000, 4) (unique, 0x78c00, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x6284f0 | 7 |
| expr_15 | ExprNode | (register, 0x5020, 4) (unique, 0x78c00, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x6284f4 | 8 |
| expr_17 | ExprNode | (unique, 0x78c00, 4) (unique, 0x55e00, 4), (const, 0xfffff63c, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x6284f8 | 9 |
| expr_19 | ExprNode | (register, 0x5040, 4) (unique, 0x78c00, 4) | — | — |
| stmt_20 | StmtNode | store | 0x6284fc | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000014, 8), (register, 0x5000, 4) | — | — |
| stmt_22 | StmtNode | store | 0x6284fc | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x6284fc | 12 |
| expr_25 | ExprNode | (unique, 0x10000014, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6284fc | 13 |
| expr_27 | ExprNode | (unique, 0x282500, 8) (register, 0x4010, 8), (const, 0x4, 8) | — | — |
| stmt_28 | StmtNode | store | 0x628500 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000002c, 8), (register, 0x5020, 4) | — | — |
| stmt_30 | StmtNode | store | 0x628500 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x628500 | 16 |
| expr_33 | ExprNode | (unique, 0xef00, 8) (register, 0x4010, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x628500 | 17 |
| expr_35 | ExprNode | (unique, 0x1000002c, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x628500 | 18 |
| expr_37 | ExprNode | (unique, 0x10000034, 8) (register, 0x4010, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x628500 | 19 |
| expr_39 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000034, 8), (const, 0x4, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x628504 | 20 |
| expr_41 | ExprNode | (register, 0x5040, 4) (unique, 0x78c00, 4) | — | — |
| stmt_42 | StmtNode | store | 0x628508 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000004c, 8), (register, 0x5020, 4) | — | — |
| stmt_44 | StmtNode | store | 0x628508 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x628508 | 23 |
| expr_47 | ExprNode | (unique, 0xef00, 8) (register, 0x4010, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x628508 | 24 |
| expr_49 | ExprNode | (unique, 0x1000004c, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x628508 | 25 |
| expr_51 | ExprNode | (unique, 0x10000054, 8) (register, 0x4010, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x628508 | 26 |
| expr_53 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000054, 8), (const, 0x4, 8) | — | — |
| stmt_54 | StmtNode | store | 0x62850c | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000006c, 8), (register, 0x5000, 4) | — | — |
| stmt_56 | StmtNode | store | 0x62850c | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x62850c | 29 |
| expr_59 | ExprNode | (unique, 0xef00, 8) (register, 0x4010, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x62850c | 30 |
| expr_61 | ExprNode | (unique, 0x1000006c, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x62850c | 31 |
| expr_63 | ExprNode | (unique, 0x10000074, 8) (register, 0x4010, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x62850c | 32 |
| expr_65 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000074, 8), (const, 0x4, 8) | — | — |
| stmt_66 | StmtNode | return | 0x628510 | 33 |
| expr_67 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6284d4 | (unique, 0x79a00, 4) = (const, 0xb, 4) - (register, 0x4008, 4) | (unique, 0x79a00, 4) | (const, 0xb, 4), (register, 0x4008, 4) | exact |
| 1 | 0x6284d8 | (unique, 0x55e00, 4) = int_mult((register, 0x4000, 4), (const, 0x1f4, 4)) | (unique, 0x55e00, 4) | (register, 0x4000, 4), (const, 0x1f4, 4) | inferred |
| 2 | 0x6284dc | (unique, 0x55e00, 4) = int_mult((unique, 0x79a00, 4), (const, 0x1f4, 4)) | (unique, 0x55e00, 4) | (unique, 0x79a00, 4), (const, 0x1f4, 4) | inferred |
| 3 | 0x6284e0 | (unique, 0x78c00, 4) = (unique, 0x55e00, 4) + (const, 0xfffff448, 4) | (unique, 0x78c00, 4) | (unique, 0x55e00, 4), (const, 0xfffff448, 4) | exact |
| 4 | 0x6284e4 | (unique, 0x78c00, 4) = (unique, 0x55e00, 4) + (const, 0xfffff63c, 4) | (unique, 0x78c00, 4) | (unique, 0x55e00, 4), (const, 0xfffff63c, 4) | exact |
| 5 | 0x6284e8 | (unique, 0x78c00, 4) = (unique, 0x55e00, 4) + (const, 0xfffff448, 4) | (unique, 0x78c00, 4) | (unique, 0x55e00, 4), (const, 0xfffff448, 4) | exact |
| 6 | 0x6284ec | (register, 0x5000, 4) = int2float((unique, 0x78c00, 4)) | (register, 0x5000, 4) | (unique, 0x78c00, 4) | inferred |
| 7 | 0x6284f0 | (register, 0x5020, 4) = int2float((unique, 0x78c00, 4)) | (register, 0x5020, 4) | (unique, 0x78c00, 4) | inferred |
| 8 | 0x6284f4 | (unique, 0x78c00, 4) = (unique, 0x55e00, 4) + (const, 0xfffff63c, 4) | (unique, 0x78c00, 4) | (unique, 0x55e00, 4), (const, 0xfffff63c, 4) | exact |
| 9 | 0x6284f8 | (register, 0x5040, 4) = int2float((unique, 0x78c00, 4)) | (register, 0x5040, 4) | (unique, 0x78c00, 4) | inferred |
| 10 | 0x6284fc | *((unique, 0x10000014, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000014, 8), (register, 0x5000, 4) | exact |
| 11 | 0x6284fc | *((unique, 0x282500, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4) | exact |
| 12 | 0x6284fc | (unique, 0x10000014, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000014, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 13 | 0x6284fc | (unique, 0x282500, 8) = ptrsub((register, 0x4010, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (register, 0x4010, 8), (const, 0x4, 8) | inferred |
| 14 | 0x628500 | *((unique, 0x1000002c, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x1000002c, 8), (register, 0x5020, 4) | exact |
| 15 | 0x628500 | *((unique, 0x282500, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4) | exact |
| 16 | 0x628500 | (unique, 0xef00, 8) = ptradd((register, 0x4010, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4010, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 17 | 0x628500 | (unique, 0x1000002c, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000002c, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 18 | 0x628500 | (unique, 0x10000034, 8) = ptradd((register, 0x4010, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x10000034, 8) | (register, 0x4010, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 19 | 0x628500 | (unique, 0x282500, 8) = ptrsub((unique, 0x10000034, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x10000034, 8), (const, 0x4, 8) | inferred |
| 20 | 0x628504 | (register, 0x5040, 4) = int2float((unique, 0x78c00, 4)) | (register, 0x5040, 4) | (unique, 0x78c00, 4) | inferred |
| 21 | 0x628508 | *((unique, 0x1000004c, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x1000004c, 8), (register, 0x5020, 4) | exact |
| 22 | 0x628508 | *((unique, 0x282500, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4) | exact |
| 23 | 0x628508 | (unique, 0xef00, 8) = ptradd((register, 0x4010, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4010, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 24 | 0x628508 | (unique, 0x1000004c, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000004c, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 25 | 0x628508 | (unique, 0x10000054, 8) = ptradd((register, 0x4010, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0x10000054, 8) | (register, 0x4010, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 26 | 0x628508 | (unique, 0x282500, 8) = ptrsub((unique, 0x10000054, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x10000054, 8), (const, 0x4, 8) | inferred |
| 27 | 0x62850c | *((unique, 0x1000006c, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000006c, 8), (register, 0x5000, 4) | exact |
| 28 | 0x62850c | *((unique, 0x282500, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4) | exact |
| 29 | 0x62850c | (unique, 0xef00, 8) = ptradd((register, 0x4010, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4010, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 30 | 0x62850c | (unique, 0x1000006c, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000006c, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 31 | 0x62850c | (unique, 0x10000074, 8) = ptradd((register, 0x4010, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x10000074, 8) | (register, 0x4010, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 32 | 0x62850c | (unique, 0x282500, 8) = ptrsub((unique, 0x10000074, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x10000074, 8), (const, 0x4, 8) | inferred |
| 33 | 0x628510 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6284cc\n0x628510"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6284cc | 0x628510 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6284cc\n0x628513"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6284cc | 0x628513 | 18 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | x | typedef int32 sdword |
| parameter | pVerts | CVector2D * |
| parameter | y | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000014, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0x1000002c, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0x1000004c, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0x1000006c, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87a540` | — | — | INDIRECTION | No | Yes |
| `0x8d7c98` | — | — | DATA | No | Yes |
