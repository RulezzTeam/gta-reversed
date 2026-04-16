# Function: `DistToMathematicalLine`

> **Qualified Name:** `CCollision::DistToMathematicalLine`

| Property | Value |
| -------- | ----- |
| **Address** | `0x49d830` |
| **Signature** | `float DistToMathematicalLine(CVector * pVecStart, CVector * pVecEnd, CVector * pPoint)` |
| **Return Type** | `float` |
| **Namespace** | `CCollision` |
| **Class** | `CCollision` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 29 |
| **Body Range** | `0x49d830` .. `0x49d8a3` |

## Function Metadata

**Comment:**

Collision.cpp:2068
DWARF DIE: 49f466
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x49d830
 * Qualified namespace: CCollision
 * Class / struct (namespace): CCollision
 * Signature: float DistToMathematicalLine(CVector * pVecStart, CVector * pVecEnd, CVector * pPoint)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 * TYPE: CVector * | CVector
 */

/* Collision.cpp:2068
   DWARF DIE: 49f466
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

float CCollision::DistToMathematicalLine(CVector *pVecStart,CVector *pVecEnd,CVector *pPoint)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
                    /* Unresolved local var: float fDistanceAlongLine@[???]
                       Unresolved local var: float Val@[???]
                       Unresolved local var: CVector vecDirection@[???]
                       Unresolved local var: CVector vec@[???]
                       Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  fVar4 = (pVecStart->super_RwV3d).x;
  fVar5 = (pVecStart->super_RwV3d).y;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  fVar7 = (pVecStart->super_RwV3d).z;
  fVar1 = (pVecEnd->super_RwV3d).x - fVar4;
  fVar4 = (pPoint->super_RwV3d).x - fVar4;
  fVar2 = (pVecEnd->super_RwV3d).y - fVar5;
  fVar5 = (pPoint->super_RwV3d).y - fVar5;
  fVar6 = (pVecEnd->super_RwV3d).z - fVar7;
  fVar7 = (pPoint->super_RwV3d).z - fVar7;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
  fVar3 = fVar2 * fVar5 + fVar4 * fVar1 + fVar7 * fVar6;
  fVar1 = (fVar5 * fVar5 + fVar4 * fVar4 + fVar7 * fVar7) -
          (fVar3 * fVar3) / (fVar2 * fVar2 + fVar1 * fVar1 + fVar6 * fVar6);
  fVar2 = SQRT(fVar1);
  if (fVar1 <= 0.0) {
    fVar2 = 0.0;
  }
  return fVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x49d830` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000084, 8)` | Load value from memory address |
| 1 | `0x49d830` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2 | `0x49d830` | **PTRSUB** | `(unique, 0x1000000c, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x49d830` | **PTRSUB** | `(unique, 0x10000014, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x49d830` | **PTRSUB** | `(unique, 0x10000084, 8)` | `(unique, 0x1000000c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x49d830` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000014, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x49d834` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000094, 8)` | Load value from memory address |
| 7 | `0x49d834` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 8 | `0x49d834` | **PTRSUB** | `(unique, 0x10000024, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x49d834` | **PTRSUB** | `(unique, 0x1000002c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x49d834` | **PTRSUB** | `(unique, 0x10000094, 8)` | `(unique, 0x10000024, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x49d834` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000002c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x49d838` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x100000a4, 8)` | Load value from memory address |
| 13 | `0x49d838` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 14 | `0x49d838` | **PTRSUB** | `(unique, 0x1000003c, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x49d838` | **PTRSUB** | `(unique, 0x10000044, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x49d838` | **PTRSUB** | `(unique, 0x100000a4, 8)` | `(unique, 0x1000003c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x49d838` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000044, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x49d83c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 19 | `0x49d83c` | **PTRSUB** | `(unique, 0x10000054, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x49d83c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000054, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x49d840` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 22 | `0x49d840` | **PTRSUB** | `(unique, 0x10000064, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x49d840` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000064, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x49d844` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 25 | `0x49d848` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x50a0, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 26 | `0x49d84c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 27 | `0x49d84c` | **PTRSUB** | `(unique, 0x10000074, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x49d84c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000074, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x49d850` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 30 | `0x49d854` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x50e0, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 31 | `0x49d858` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 32 | `0x49d85c` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 33 | `0x49d860` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 34 | `0x49d864` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 35 | `0x49d868` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 36 | `0x49d868` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 37 | `0x49d86c` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 38 | `0x49d870` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 39 | `0x49d870` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 40 | `0x49d874` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 41 | `0x49d874` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 42 | `0x49d878` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 43 | `0x49d878` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 44 | `0x49d87c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 45 | `0x49d87c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 46 | `0x49d880` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 47 | `0x49d884` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 48 | `0x49d884` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 49 | `0x49d888` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point division |
| 50 | `0x49d88c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 51 | `0x49d890` | **FLOAT_SQRT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 52 | `0x49d89c` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 53 | `0x49d89c` | **CBRANCH** | `` | `(ram, 0x49d8a0, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 54 | `0x49d89c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 55 | `0x49d8a0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 56 | `0x49d8a0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_DIV | Floating-point division |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar3 | (register, 0x5020, 4) | ? | — | 104 | 109 | 5 |
| pVecEnd | (register, 0x4008, 8) | ? | — | 190 | 199 | 9 |
| fVar4 | (register, 0x5040, 4) | ? | — | 53 | 105 | 52 |
| fVar4 | (register, 0x5040, 4) | ? | — | 13 | 53 | 40 |
| pVecStart | (register, 0x4000, 8) | ? | — | 193 | 201 | 8 |
| fVar1 | (register, 0x5000, 4) | ? | — | 48 | 101 | 53 |
| fVar1 | (register, 0x5000, 4) | ? | — | 121 | 152 | 31 |
| fVar2 | (register, 0x5000, 4) | ? | — | 166 | 171 | 5 |
| fVar2 | (register, 0x5000, 4) | ? | — | 160 | 171 | 11 |
| fVar2 | (register, 0x5020, 4) | ? | — | 126 | 171 | 45 |
| fVar2 | (register, 0x5020, 4) | ? | — | 64 | 89 | 25 |
| pPoint | (register, 0x4010, 8) | ? | — | 196 | 203 | 7 |
| fVar7 | (register, 0x50a0, 4) | ? | — | 79 | 114 | 35 |
| fVar7 | (register, 0x50c0, 4) | ? | — | 43 | 79 | 36 |
| fVar5 | (register, 0x5060, 4) | ? | — | 69 | 96 | 27 |
| fVar5 | (register, 0x5060, 4) | ? | — | 19 | 69 | 50 |
| fVar6 | (register, 0x5080, 4) | ? | — | 74 | 107 | 33 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pVecEnd | CVector * | 1 |
| pVecStart | CVector * | 1 |
| pPoint | CVector * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fVar1 | float | (register, 0x5000, 4) |
| fVar1 | float | (register, 0x5000, 4) |
| fVar2 | float | (register, 0x5000, 4) |
| fVar2 | float | (register, 0x5000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar2 | (register, 0x5000, 4) | 0x49d8a0 | RETURN@0x49d8a0 |

### SSA Def-Use Graph

Nodes: 17 | Edges: 54

## Decompiler AST

Nodes: 118 | Edges: 117

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x49d830 | — |
| block_1 | BlockNode | B1 | 0x49d89c | — |
| block_2 | BlockNode | B2 | 0x49d8a0 | — |
| stmt_0 | StmtNode | load | 0x49d830 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000084, 8) | — | — |
| stmt_2 | StmtNode | load | 0x49d830 | 1 |
| expr_3 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x49d830 | 2 |
| expr_5 | ExprNode | (unique, 0x1000000c, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x49d830 | 3 |
| expr_7 | ExprNode | (unique, 0x10000014, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x49d830 | 4 |
| expr_9 | ExprNode | (unique, 0x10000084, 8) (unique, 0x1000000c, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x49d830 | 5 |
| expr_11 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000014, 8), (const, 0x4, 8) | — | — |
| stmt_12 | StmtNode | load | 0x49d834 | 6 |
| expr_13 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000094, 8) | — | — |
| stmt_14 | StmtNode | load | 0x49d834 | 7 |
| expr_15 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x49d834 | 8 |
| expr_17 | ExprNode | (unique, 0x10000024, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x49d834 | 9 |
| expr_19 | ExprNode | (unique, 0x1000002c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x49d834 | 10 |
| expr_21 | ExprNode | (unique, 0x10000094, 8) (unique, 0x10000024, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x49d834 | 11 |
| expr_23 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000002c, 8), (const, 0x4, 8) | — | — |
| stmt_24 | StmtNode | load | 0x49d838 | 12 |
| expr_25 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x100000a4, 8) | — | — |
| stmt_26 | StmtNode | load | 0x49d838 | 13 |
| expr_27 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x49d838 | 14 |
| expr_29 | ExprNode | (unique, 0x1000003c, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x49d838 | 15 |
| expr_31 | ExprNode | (unique, 0x10000044, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x49d838 | 16 |
| expr_33 | ExprNode | (unique, 0x100000a4, 8) (unique, 0x1000003c, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x49d838 | 17 |
| expr_35 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000044, 8), (const, 0x4, 8) | — | — |
| stmt_36 | StmtNode | load | 0x49d83c | 18 |
| expr_37 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x49d83c | 19 |
| expr_39 | ExprNode | (unique, 0x10000054, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x49d83c | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000054, 8), (const, 0x8, 8) | — | — |
| stmt_42 | StmtNode | load | 0x49d840 | 21 |
| expr_43 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x49d840 | 22 |
| expr_45 | ExprNode | (unique, 0x10000064, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x49d840 | 23 |
| expr_47 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000064, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x49d844 | 24 |
| expr_49 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x49d848 | 25 |
| expr_51 | ExprNode | (register, 0x5040, 4) (register, 0x50a0, 4), (register, 0x5040, 4) | — | — |
| stmt_52 | StmtNode | load | 0x49d84c | 26 |
| expr_53 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x49d84c | 27 |
| expr_55 | ExprNode | (unique, 0x10000074, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x49d84c | 28 |
| expr_57 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000074, 8), (const, 0x8, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x49d850 | 29 |
| expr_59 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x49d854 | 30 |
| expr_61 | ExprNode | (register, 0x5060, 4) (register, 0x50e0, 4), (register, 0x5060, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x49d858 | 31 |
| expr_63 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x50c0, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x49d85c | 32 |
| expr_65 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (register, 0x50c0, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x49d860 | 33 |
| expr_67 | ExprNode | (register, 0x50c0, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x49d864 | 34 |
| expr_69 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x49d868 | 35 |
| expr_71 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x49d868 | 36 |
| expr_73 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (unique, 0x176400, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x49d86c | 37 |
| expr_75 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x49d870 | 38 |
| expr_77 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x49d870 | 39 |
| expr_79 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x49d874 | 40 |
| expr_81 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (register, 0x5080, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x49d874 | 41 |
| expr_83 | ExprNode | (register, 0x5020, 4) (register, 0x50c0, 4), (unique, 0x176400, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x49d878 | 42 |
| expr_85 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x49d878 | 43 |
| expr_87 | ExprNode | (register, 0x5040, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x49d87c | 44 |
| expr_89 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (register, 0x5080, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x49d87c | 45 |
| expr_91 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x49d880 | 46 |
| expr_93 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x49d884 | 47 |
| expr_95 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (register, 0x50a0, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x49d884 | 48 |
| expr_97 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x49d888 | 49 |
| expr_99 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x49d88c | 50 |
| expr_101 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x49d890 | 51 |
| expr_103 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x49d89c | 52 |
| expr_105 | ExprNode | (unique, 0x4100, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_106 | StmtNode | branch | 0x49d89c | 53 |
| expr_107 | ExprNode | None (ram, 0x49d8a0, 1), (unique, 0x4100, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x49d89c | 54 |
| expr_109 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_110 | StmtNode | return | 0x49d8a0 | 55 |
| expr_111 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x49d8a0 | 56 |
| expr_113 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x49d830 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000084, 8) | exact |
| 1 | 0x49d830 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 2 | 0x49d830 | (unique, 0x1000000c, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000000c, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 3 | 0x49d830 | (unique, 0x10000014, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000014, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 4 | 0x49d830 | (unique, 0x10000084, 8) = ptrsub((unique, 0x1000000c, 8), (const, 0x0, 8)) | (unique, 0x10000084, 8) | (unique, 0x1000000c, 8), (const, 0x0, 8) | inferred |
| 5 | 0x49d830 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000014, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000014, 8), (const, 0x4, 8) | inferred |
| 6 | 0x49d834 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000094, 8) | exact |
| 7 | 0x49d834 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 8 | 0x49d834 | (unique, 0x10000024, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000024, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x49d834 | (unique, 0x1000002c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x49d834 | (unique, 0x10000094, 8) = ptrsub((unique, 0x10000024, 8), (const, 0x0, 8)) | (unique, 0x10000094, 8) | (unique, 0x10000024, 8), (const, 0x0, 8) | inferred |
| 11 | 0x49d834 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000002c, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000002c, 8), (const, 0x4, 8) | inferred |
| 12 | 0x49d838 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x100000a4, 8) | exact |
| 13 | 0x49d838 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 14 | 0x49d838 | (unique, 0x1000003c, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000003c, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 15 | 0x49d838 | (unique, 0x10000044, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000044, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 16 | 0x49d838 | (unique, 0x100000a4, 8) = ptrsub((unique, 0x1000003c, 8), (const, 0x0, 8)) | (unique, 0x100000a4, 8) | (unique, 0x1000003c, 8), (const, 0x0, 8) | inferred |
| 17 | 0x49d838 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000044, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000044, 8), (const, 0x4, 8) | inferred |
| 18 | 0x49d83c | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 19 | 0x49d83c | (unique, 0x10000054, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000054, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 20 | 0x49d83c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000054, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000054, 8), (const, 0x8, 8) | inferred |
| 21 | 0x49d840 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 22 | 0x49d840 | (unique, 0x10000064, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000064, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x49d840 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000064, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000064, 8), (const, 0x8, 8) | inferred |
| 24 | 0x49d844 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 25 | 0x49d848 | (register, 0x5040, 4) = float_sub((register, 0x50a0, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x50a0, 4), (register, 0x5040, 4) | inferred |
| 26 | 0x49d84c | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 27 | 0x49d84c | (unique, 0x10000074, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000074, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 28 | 0x49d84c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000074, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000074, 8), (const, 0x8, 8) | inferred |
| 29 | 0x49d850 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 30 | 0x49d854 | (register, 0x5060, 4) = float_sub((register, 0x50e0, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x50e0, 4), (register, 0x5060, 4) | inferred |
| 31 | 0x49d858 | (register, 0x5080, 4) = float_sub((register, 0x5080, 4), (register, 0x50c0, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x50c0, 4) | inferred |
| 32 | 0x49d85c | (register, 0x50a0, 4) = float_sub((register, 0x50a0, 4), (register, 0x50c0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x50c0, 4) | inferred |
| 33 | 0x49d860 | (register, 0x50c0, 4) = float_mult((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x50c0, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 34 | 0x49d864 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 35 | 0x49d868 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 36 | 0x49d868 | (register, 0x50c0, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 37 | 0x49d86c | (register, 0x5060, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 38 | 0x49d870 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 39 | 0x49d870 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 40 | 0x49d874 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x5080, 4) | inferred |
| 41 | 0x49d874 | (register, 0x5020, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 42 | 0x49d878 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 43 | 0x49d878 | (register, 0x5040, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 44 | 0x49d87c | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 45 | 0x49d87c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 46 | 0x49d880 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 47 | 0x49d884 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x50a0, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4) | inferred |
| 48 | 0x49d884 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 49 | 0x49d888 | (register, 0x5000, 4) = float_div((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 50 | 0x49d88c | (register, 0x5000, 4) = float_sub((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 51 | 0x49d890 | (register, 0x5020, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4) | inferred |
| 52 | 0x49d89c | (unique, 0x4100, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x4100, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 53 | 0x49d89c | if ((unique, 0x4100, 1)) goto (ram, 0x49d8a0, 1) |  | (ram, 0x49d8a0, 1), (unique, 0x4100, 1) | inferred |
| 54 | 0x49d89c | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 55 | 0x49d8a0 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 56 | 0x49d8a0 | (register, 0x5000, 4) = phi((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x49d830\n0x49d89c"]
    BB1["Block 1\n0x49d89c\n0x49d89c"]
    BB2["Block 2\n0x49d8a0\n0x49d8a0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x49d830 | 0x49d89c | 0 | 2 |
| 1 | 0x49d89c | 0x49d89c | 1 | 1 |
| 2 | 0x49d8a0 | 0x49d8a0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x49d830\n0x49d8a3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x49d830 | 0x49d8a3 | 29 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pVecEnd | CVector * |
| parameter | pVecStart | CVector * |
| parameter | pPoint | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    DistToMathematicalLine["DistToMathematicalLine"]
    DistToMathematicalLine_caller["DistToMathematicalLine"]
    DistToMathematicalLine_caller --> DistToMathematicalLine
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DistToMathematicalLine` | `CCollision` | `0x320dd0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941798` | — | — | DATA | No | Yes |
| `0x320ddc` | CCollision::DistToMathematicalLine | CCollision | COMPUTED_CALL | Yes | Yes |
| `0x870de0` | — | — | INDIRECTION | No | Yes |
| `0x8b0fd8` | — | — | DATA | No | Yes |

## Class Context: `CCollision`

```mermaid
classDiagram
    class CCollision {
        undefined ?
        DistToMathematicalLine2D()
        DistToLine()
        CalculateTrianglePlanes()
        ProcessLineSphere()
        ProcessVerticalLine()
    }
    note "No inheritance relations found"
```

