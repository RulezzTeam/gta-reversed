# Function: `CalcSpeedVariationInBend`

> **Qualified Name:** `CCurves::CalcSpeedVariationInBend`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c7f70` |
| **Signature** | `float CalcSpeedVariationInBend(CVector * startCoors, CVector * endCoors, float StartDirX, float StartDirY, float EndDirX, float EndDirY)` |
| **Return Type** | `float` |
| **Namespace** | `CCurves` |
| **Class** | `CCurves` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 40 |
| **Body Range** | `0x4c7f70` .. `0x4c800f` |

## Function Metadata

**Comment:**

curves.cpp:243
DWARF DIE: 52d293
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4c7f70
 * Qualified namespace: CCurves
 * Class / struct (namespace): CCurves
 * Signature: float CalcSpeedVariationInBend(CVector * startCoors, CVector * endCoors, float StartDirX, float StartDirY, float EndDirX, float EndDirY)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: DistToMathematicalLine2D @ 0x3192a0 | CCollision
 * TYPE: CVector * | CVector
 * TYPE: float | float
 */

/* curves.cpp:243
   DWARF DIE: 52d293
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

float CCurves::CalcSpeedVariationInBend
                (CVector *startCoors,CVector *endCoors,float StartDirX,float StartDirY,float EndDirX
                ,float EndDirY)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
                    /* Unresolved local var: float DotProduct@[???]
                       Unresolved local var: float ReturnVal@[???] */
  fVar1 = StartDirY * EndDirY + EndDirX * StartDirX;
  if (fVar1 <= 0.0) {
    fVar1 = 0.3333333;
  }
  else if (fVar1 <= 0.7) {
    fVar1 = (fVar1 / -0.7) * 0.3333333 + 0.3333333;
  }
  else {
                    /* Begin: lexical_block_0
                       Unresolved local var: float SideDist@[???]
                       Unresolved local var: float LengthDist@[???]
                       Unresolved local var: float Fraction@[???] */
    fVar1 = CCollision::DistToMathematicalLine2D
                      ((endCoors->super_RwV3d).x,(endCoors->super_RwV3d).y,EndDirX,EndDirY,
                       (startCoors->super_RwV3d).x,(startCoors->super_RwV3d).y);
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    fVar3 = (startCoors->super_RwV3d).y - (endCoors->super_RwV3d).y;
    fVar2 = (startCoors->super_RwV3d).x - (endCoors->super_RwV3d).x;
                    /* Begin: inline float Magnitude2D(CVector * this) */
    fVar1 = (fVar1 / SQRT(fVar3 * fVar3 + fVar2 * fVar2)) * 0.3333333;
  }
  return fVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4c7f80` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 1 | `0x4c7f84` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 2 | `0x4c7f84` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3 | `0x4c7f98` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 4 | `0x4c7f98` | **CBRANCH** | `` | `(ram, 0x4c7fe4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 5 | `0x4c7fa8` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x3f333333, 4)` | Floating-point less-than-or-equal |
| 6 | `0x4c7fa8` | **CBRANCH** | `` | `(ram, 0x4c7fec, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 7 | `0x4c7fac` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000079, 8)` | Load value from memory address |
| 8 | `0x4c7fac` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 9 | `0x4c7fac` | **PTRSUB** | `(unique, 0x10000019, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x4c7fac` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x4c7fac` | **PTRSUB** | `(unique, 0x10000079, 8)` | `(unique, 0x10000019, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x4c7fac` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000021, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x4c7fb0` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x10000089, 8)` | Load value from memory address |
| 14 | `0x4c7fb0` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 15 | `0x4c7fb0` | **PTRSUB** | `(unique, 0x10000031, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x4c7fb0` | **PTRSUB** | `(unique, 0x10000039, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x4c7fb0` | **PTRSUB** | `(unique, 0x10000089, 8)` | `(unique, 0x10000031, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x4c7fb0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000039, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x4c7fb4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x3192a0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (re...` | Direct function call |
| 20 | `0x4c7fb8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000099, 8)` | Load value from memory address |
| 21 | `0x4c7fb8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 22 | `0x4c7fb8` | **PTRSUB** | `(unique, 0x10000049, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x4c7fb8` | **PTRSUB** | `(unique, 0x10000051, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x4c7fb8` | **PTRSUB** | `(unique, 0x10000099, 8)` | `(unique, 0x10000049, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x4c7fb8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000051, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x4c7fbc` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100000a9, 8)` | Load value from memory address |
| 27 | `0x4c7fbc` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 28 | `0x4c7fbc` | **PTRSUB** | `(unique, 0x10000061, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x4c7fbc` | **PTRSUB** | `(unique, 0x10000069, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x4c7fbc` | **PTRSUB** | `(unique, 0x100000a9, 8)` | `(unique, 0x10000061, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x4c7fbc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000069, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x4c7fc0` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 33 | `0x4c7fc4` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 34 | `0x4c7fc8` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 35 | `0x4c7fd0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 36 | `0x4c7fd0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 37 | `0x4c7fd4` | **FLOAT_SQRT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point square root |
| 38 | `0x4c7fd8` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point division |
| 39 | `0x4c7fdc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3eaaaaaa, 4)` | Floating-point multiplication |
| 40 | `0x4c7fe0` | **BRANCH** | `` | `(ram, 0x4c8000, 1)` | Unconditional jump to target address |
| 41 | `0x4c7fe4` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3eaaaaaa, 4)` | Direct copy/assignment of a value |
| 42 | `0x4c7fe8` | **BRANCH** | `` | `(ram, 0x4c8000, 1)` | Unconditional jump to target address |
| 43 | `0x4c7ff8` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xbf333333, 4)` | Floating-point division |
| 44 | `0x4c7ffc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3eaaaaaa, 4)` | Floating-point multiplication |
| 45 | `0x4c7ffc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x3eaaaaaa, 4)` | Floating-point addition |
| 46 | `0x4c8000` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x4c800c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_DIV | Floating-point division |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| startCoors | (register, 0x4000, 8) | ? | — | 339 | 343 | 4 |
| StartDirX | (register, 0x5000, 4) | ? | — | 27 | 27 | 0 |
| endCoors | (register, 0x4008, 8) | ? | — | 336 | 346 | 10 |
| fVar1 | (register, 0x5000, 4) | ? | — | 28 | 189 | 161 |
| fVar1 | (register, 0x5000, 4) | ? | — | 175 | 247 | 72 |
| fVar1 | (register, 0x5000, 4) | ? | — | 153 | 247 | 94 |
| fVar1 | (register, 0x5000, 4) | ? | — | 195 | 247 | 52 |
| fVar1 | (register, 0x5000, 4) | ? | — | 197 | 247 | 50 |
| fVar1 | (register, 0x5000, 4) | ? | — | 95 | 148 | 53 |
| EndDirX | (register, 0x5040, 4) | ? | — | 27 | 95 | 68 |
| fVar2 | (register, 0x5020, 4) | ? | — | 125 | 141 | 16 |
| StartDirY | (register, 0x5020, 4) | ? | — | 22 | 22 | 0 |
| fVar3 | (register, 0x5040, 4) | ? | — | 120 | 130 | 10 |
| EndDirY | (register, 0x5060, 4) | ? | — | 22 | 95 | 73 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| startCoors | CVector * | 1 |
| StartDirX | float | 1 |
| endCoors | CVector * | 1 |
| EndDirX | float | 1 |
| StartDirY | float | 1 |
| EndDirY | float | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| StartDirX | float | (register, 0x5000, 4) |
| fVar1 | float | (register, 0x5000, 4) |
| fVar1 | float | (register, 0x5000, 4) |
| fVar1 | float | (register, 0x5000, 4) |
| fVar1 | float | (register, 0x5000, 4) |
| fVar1 | float | (register, 0x5000, 4) |
| fVar1 | float | (register, 0x5000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar1 | (register, 0x5000, 4) | 0x4c8000 | RETURN@0x4c800c |

### SSA Def-Use Graph

Nodes: 14 | Edges: 34

## Decompiler AST

Nodes: 103 | Edges: 102

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4c7f70 | — |
| block_1 | BlockNode | B1 | 0x4c7fe4 | — |
| block_2 | BlockNode | B2 | 0x4c7f9c | — |
| block_3 | BlockNode | B3 | 0x4c7fec | — |
| block_4 | BlockNode | B4 | 0x4c7fac | — |
| block_5 | BlockNode | B5 | 0x4c8000 | — |
| stmt_0 | StmtNode | assignment | 0x4c7f80 | 0 |
| expr_1 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x4c7f84 | 1 |
| expr_3 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4c7f84 | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4c7f98 | 3 |
| expr_7 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x4c7f98 | 4 |
| expr_9 | ExprNode | None (ram, 0x4c7fe4, 1), (unique, 0x2b00, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x4c7fa8 | 5 |
| expr_11 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (const, 0x3f333333, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x4c7fa8 | 6 |
| expr_13 | ExprNode | None (ram, 0x4c7fec, 1), (unique, 0x2b00, 1) | — | — |
| stmt_14 | StmtNode | load | 0x4c7fac | 7 |
| expr_15 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000079, 8) | — | — |
| stmt_16 | StmtNode | load | 0x4c7fac | 8 |
| expr_17 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4c7fac | 9 |
| expr_19 | ExprNode | (unique, 0x10000019, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4c7fac | 10 |
| expr_21 | ExprNode | (unique, 0x10000021, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4c7fac | 11 |
| expr_23 | ExprNode | (unique, 0x10000079, 8) (unique, 0x10000019, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4c7fac | 12 |
| expr_25 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000021, 8), (const, 0x4, 8) | — | — |
| stmt_26 | StmtNode | load | 0x4c7fb0 | 13 |
| expr_27 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x10000089, 8) | — | — |
| stmt_28 | StmtNode | load | 0x4c7fb0 | 14 |
| expr_29 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4c7fb0 | 15 |
| expr_31 | ExprNode | (unique, 0x10000031, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4c7fb0 | 16 |
| expr_33 | ExprNode | (unique, 0x10000039, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4c7fb0 | 17 |
| expr_35 | ExprNode | (unique, 0x10000089, 8) (unique, 0x10000031, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4c7fb0 | 18 |
| expr_37 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000039, 8), (const, 0x4, 8) | — | — |
| stmt_38 | StmtNode | call | 0x4c7fb4 | 19 |
| expr_39 | ExprNode | (register, 0x5000, 4) (ram, 0x3192a0, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_40 | StmtNode | load | 0x4c7fb8 | 20 |
| expr_41 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000099, 8) | — | — |
| stmt_42 | StmtNode | load | 0x4c7fb8 | 21 |
| expr_43 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4c7fb8 | 22 |
| expr_45 | ExprNode | (unique, 0x10000049, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4c7fb8 | 23 |
| expr_47 | ExprNode | (unique, 0x10000051, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4c7fb8 | 24 |
| expr_49 | ExprNode | (unique, 0x10000099, 8) (unique, 0x10000049, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4c7fb8 | 25 |
| expr_51 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000051, 8), (const, 0x4, 8) | — | — |
| stmt_52 | StmtNode | load | 0x4c7fbc | 26 |
| expr_53 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x100000a9, 8) | — | — |
| stmt_54 | StmtNode | load | 0x4c7fbc | 27 |
| expr_55 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4c7fbc | 28 |
| expr_57 | ExprNode | (unique, 0x10000061, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4c7fbc | 29 |
| expr_59 | ExprNode | (unique, 0x10000069, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4c7fbc | 30 |
| expr_61 | ExprNode | (unique, 0x100000a9, 8) (unique, 0x10000061, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4c7fbc | 31 |
| expr_63 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000069, 8), (const, 0x4, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4c7fc0 | 32 |
| expr_65 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5080, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x4c7fc4 | 33 |
| expr_67 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x4c7fc8 | 34 |
| expr_69 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x4c7fd0 | 35 |
| expr_71 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x4c7fd0 | 36 |
| expr_73 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x4c7fd4 | 37 |
| expr_75 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x4c7fd8 | 38 |
| expr_77 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x4c7fdc | 39 |
| expr_79 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3eaaaaaa, 4) | — | — |
| stmt_80 | StmtNode | branch | 0x4c7fe0 | 40 |
| expr_81 | ExprNode | None (ram, 0x4c8000, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x4c7fe4 | 41 |
| expr_83 | ExprNode | (register, 0x5000, 4) (const, 0x3eaaaaaa, 4) | — | — |
| stmt_84 | StmtNode | branch | 0x4c7fe8 | 42 |
| expr_85 | ExprNode | None (ram, 0x4c8000, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x4c7ff8 | 43 |
| expr_87 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0xbf333333, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x4c7ffc | 44 |
| expr_89 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x3eaaaaaa, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x4c7ffc | 45 |
| expr_91 | ExprNode | (register, 0x5000, 4) (unique, 0x176400, 4), (const, 0x3eaaaaaa, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x4c8000 | 46 |
| expr_93 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4), (register... | — | — |
| stmt_94 | StmtNode | return | 0x4c800c | 47 |
| expr_95 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4c7f80 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 1 | 0x4c7f84 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 2 | 0x4c7f84 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 3 | 0x4c7f98 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 4 | 0x4c7f98 | if ((unique, 0x2b00, 1)) goto (ram, 0x4c7fe4, 1) |  | (ram, 0x4c7fe4, 1), (unique, 0x2b00, 1) | inferred |
| 5 | 0x4c7fa8 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3f333333, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x3f333333, 4) | inferred |
| 6 | 0x4c7fa8 | if ((unique, 0x2b00, 1)) goto (ram, 0x4c7fec, 1) |  | (ram, 0x4c7fec, 1), (unique, 0x2b00, 1) | inferred |
| 7 | 0x4c7fac | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000079, 8) | exact |
| 8 | 0x4c7fac | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 9 | 0x4c7fac | (unique, 0x10000019, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000019, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 10 | 0x4c7fac | (unique, 0x10000021, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000021, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 11 | 0x4c7fac | (unique, 0x10000079, 8) = ptrsub((unique, 0x10000019, 8), (const, 0x0, 8)) | (unique, 0x10000079, 8) | (unique, 0x10000019, 8), (const, 0x0, 8) | inferred |
| 12 | 0x4c7fac | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000021, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000021, 8), (const, 0x4, 8) | inferred |
| 13 | 0x4c7fb0 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x10000089, 8) | exact |
| 14 | 0x4c7fb0 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 15 | 0x4c7fb0 | (unique, 0x10000031, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000031, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x4c7fb0 | (unique, 0x10000039, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000039, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x4c7fb0 | (unique, 0x10000089, 8) = ptrsub((unique, 0x10000031, 8), (const, 0x0, 8)) | (unique, 0x10000089, 8) | (unique, 0x10000031, 8), (const, 0x0, 8) | inferred |
| 18 | 0x4c7fb0 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000039, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000039, 8), (const, 0x4, 8) | inferred |
| 19 | 0x4c7fb4 | (register, 0x5000, 4) = (ram, 0x3192a0, 8)((register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (register, 0x5060, 4), (register, 0x5080, 4), (register, 0x50a0, 4)) | (register, 0x5000, 4) | (ram, 0x3192a0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (... | inferred |
| 20 | 0x4c7fb8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000099, 8) | exact |
| 21 | 0x4c7fb8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 22 | 0x4c7fb8 | (unique, 0x10000049, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000049, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x4c7fb8 | (unique, 0x10000051, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000051, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x4c7fb8 | (unique, 0x10000099, 8) = ptrsub((unique, 0x10000049, 8), (const, 0x0, 8)) | (unique, 0x10000099, 8) | (unique, 0x10000049, 8), (const, 0x0, 8) | inferred |
| 25 | 0x4c7fb8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000051, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000051, 8), (const, 0x4, 8) | inferred |
| 26 | 0x4c7fbc | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100000a9, 8) | exact |
| 27 | 0x4c7fbc | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 28 | 0x4c7fbc | (unique, 0x10000061, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000061, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 29 | 0x4c7fbc | (unique, 0x10000069, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000069, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 30 | 0x4c7fbc | (unique, 0x100000a9, 8) = ptrsub((unique, 0x10000061, 8), (const, 0x0, 8)) | (unique, 0x100000a9, 8) | (unique, 0x10000061, 8), (const, 0x0, 8) | inferred |
| 31 | 0x4c7fbc | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000069, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000069, 8), (const, 0x4, 8) | inferred |
| 32 | 0x4c7fc0 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x5080, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5080, 4) | inferred |
| 33 | 0x4c7fc4 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 34 | 0x4c7fc8 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 35 | 0x4c7fd0 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 36 | 0x4c7fd0 | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 37 | 0x4c7fd4 | (register, 0x5020, 4) = float_sqrt((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 38 | 0x4c7fd8 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 39 | 0x4c7fdc | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3eaaaaaa, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3eaaaaaa, 4) | inferred |
| 40 | 0x4c7fe0 | branch((ram, 0x4c8000, 1)) |  | (ram, 0x4c8000, 1) | inferred |
| 41 | 0x4c7fe4 | (register, 0x5000, 4) = copy((const, 0x3eaaaaaa, 4)) | (register, 0x5000, 4) | (const, 0x3eaaaaaa, 4) | inferred |
| 42 | 0x4c7fe8 | branch((ram, 0x4c8000, 1)) |  | (ram, 0x4c8000, 1) | inferred |
| 43 | 0x4c7ff8 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0xbf333333, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xbf333333, 4) | inferred |
| 44 | 0x4c7ffc | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3eaaaaaa, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3eaaaaaa, 4) | inferred |
| 45 | 0x4c7ffc | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x3eaaaaaa, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x3eaaaaaa, 4) | inferred |
| 46 | 0x4c8000 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 47 | 0x4c800c | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x4c7f70\n0x4c7f98"]
    BB1["Block 1\n0x4c7fe4\n0x4c7fe8"]
    BB2["Block 2\n0x4c7f9c\n0x4c7fa8"]
    BB3["Block 3\n0x4c7fec\n0x4c7ffc"]
    BB4["Block 4\n0x4c7fac\n0x4c7fe0"]
    BB5["Block 5\n0x4c8000\n0x4c800c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB5
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c7f70 | 0x4c7f98 | 0 | 2 |
| 1 | 0x4c7fe4 | 0x4c7fe8 | 1 | 1 |
| 2 | 0x4c7f9c | 0x4c7fa8 | 1 | 2 |
| 3 | 0x4c7fec | 0x4c7ffc | 1 | 1 |
| 4 | 0x4c7fac | 0x4c7fe0 | 1 | 1 |
| 5 | 0x4c8000 | 0x4c800c | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x4c7f70\n0x4c7f9b"]
    BB1["Block 1\n0x4c7f9c\n0x4c7fab"]
    BB2["Block 2\n0x4c7fac\n0x4c7fe3"]
    BB3["Block 3\n0x4c7fe4\n0x4c7feb"]
    BB4["Block 4\n0x4c7fec\n0x4c7fff"]
    BB5["Block 5\n0x4c8000\n0x4c800f"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB5
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4c7f70 | 0x4c7f9b | 11 |
| 1 | 0x4c7f9c | 0x4c7fab | 4 |
| 2 | 0x4c7fac | 0x4c7fe3 | 14 |
| 3 | 0x4c7fe4 | 0x4c7feb | 2 |
| 4 | 0x4c7fec | 0x4c7fff | 5 |
| 5 | 0x4c8000 | 0x4c800f | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | startCoors | CVector * |
| parameter | StartDirX | float |
| parameter | endCoors | CVector * |
| parameter | EndDirX | float |
| parameter | StartDirY | float |
| parameter | EndDirY | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3192a0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    CalcSpeedVariationInBend["CalcSpeedVariationInBend"]
    DistToMathematicalLine2D_callee["DistToMathematicalLine2D"]
    CalcSpeedVariationInBend -->|"call"| DistToMathematicalLine2D_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `DistToMathematicalLine2D` | `CCollision` | `0x3192a0` | `0x4c7fb4` | No | Yes | DistToMathematicalLine2D |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x871ad8` | — | — | INDIRECTION | No | Yes |
| `0x8b4968` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CCurves::CalcSpeedVariationInBend | CCurves | WRITE | Yes | Yes |

## Class Context: `CCurves`

```mermaid
classDiagram
    class CCurves {
        undefined ?
        CalcCurvePoint()
        CalcSpeedScaleFactor()
        TestCurves()
        DistForLineToCrossOtherLine()
        CalcSpeedVariationInBend()
    }
    note "No inheritance relations found"
```

