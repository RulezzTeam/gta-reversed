# Function: `GetPiecewiseLinear`

> **Qualified Name:** `CAEAudioUtility::GetPiecewiseLinear`

| Property | Value |
| -------- | ----- |
| **Address** | `0x56dd64` |
| **Signature** | `float GetPiecewiseLinear(float fRatio, Int16 Nodes, float[2] * Graph)` |
| **Return Type** | `float` |
| **Namespace** | `CAEAudioUtility` |
| **Class** | `CAEAudioUtility` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 39 |
| **Body Range** | `0x56dd64` .. `0x56ddff` |

## Function Metadata

**Comment:**

AEAudioUtility.cpp:149
DWARF DIE: 878369
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x56dd64
 * Qualified namespace: CAEAudioUtility
 * Class / struct (namespace): CAEAudioUtility
 * Signature: float GetPiecewiseLinear(float fRatio, Int16 Nodes, float[2] * Graph)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: long | long
 * TYPE: float | float
 * TYPE: float[2] * | float[2
 * TYPE: typedef Int16 sword | typedef Int16 sword
 */

/* AEAudioUtility.cpp:149
   DWARF DIE: 878369
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

float CAEAudioUtility::GetPiecewiseLinear(float fRatio,Int16 Nodes,float (*Graph) [2])

{
  long lVar1;
  long lVar2;
  float (*pafVar3) [2];
  float fVar4;
  
                    /* Unresolved local var: Int16 i@[???]
                       Unresolved local var: float fLinearRatio@[???]
                       Unresolved local var: float fOutput@[???] */
  lVar2 = (long)Nodes + -1;
  if (Graph[lVar2][0] < fRatio) {
    return Graph[lVar2][1];
  }
  fVar4 = (*Graph)[0];
  if (fRatio <= fVar4) {
    return (*Graph)[1];
  }
  lVar2 = 0;
  if ((0 < Nodes) && (fVar4 < fRatio)) {
    lVar1 = 1;
    pafVar3 = Graph;
    do {
      lVar2 = lVar1;
      pafVar3 = pafVar3 + 1;
      fVar4 = (*pafVar3)[0];
      if (Nodes <= lVar2) break;
      lVar1 = lVar2 + 1;
    } while (fVar4 < fRatio);
  }
  return Graph[lVar2 + -1][1] +
         (Graph[lVar2][1] - Graph[lVar2 + -1][1]) *
         ((fRatio - Graph[lVar2 + -1][0]) / (fVar4 - Graph[lVar2 + -1][0]));
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x56dd64` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 2)` | Sign-extend integer to a larger bit-width |
| 1 | `0x56dd68` | **INT_ADD** | `(register, 0x4048, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 2 | `0x56dd70` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000003f, 8)` | Load value from memory address |
| 3 | `0x56dd70` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(register, 0x4008, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x56dd70` | **PTRSUB** | `(unique, 0x1000003f, 8)` | `(unique, 0x1a5b00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x56dd74` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 6 | `0x56dd78` | **CBRANCH** | `` | `(ram, 0x56dd88, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 7 | `0x56dd80` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 8 | `0x56dd80` | **PTRADD** | `(unique, 0x1000004f, 8)` | `(register, 0x4008, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x56dd80` | **PTRSUB** | `(unique, 0x10000057, 8)` | `(unique, 0x1000004f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x56dd80` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000057, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x56dd84` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 12 | `0x56dd88` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000067, 8)` | Load value from memory address |
| 13 | `0x56dd88` | **PTRSUB** | `(unique, 0x10000067, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x56dd8c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 15 | `0x56dd90` | **CBRANCH** | `` | `(ram, 0x56ddf8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 16 | `0x56dd9c` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 17 | `0x56dda0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 2), (register, 0x4000, 2)` | Signed integer less-than (<) |
| 18 | `0x56dda0` | **CBRANCH** | `` | `(ram, 0x56ddd4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 19 | `0x56dda4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 20 | `0x56dda8` | **CBRANCH** | `` | `(ram, 0x56ddd4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 21 | `0x56ddac` | **PTRADD** | `(register, 0x4050, 8)` | `(unique, 0x10000020, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x56ddb0` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 23 | `0x56ddb0` | **COPY** | `(unique, 0x1000012f, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 24 | `0x56ddb0` | **COPY** | `(unique, 0x10000147, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 25 | `0x56ddb4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000077, 8)` | Load value from memory address |
| 26 | `0x56ddb4` | **MULTIEQUAL** | `(unique, 0x1000013f, 8)` | `(unique, 0x1000012f, 8), (unique, 0x10000137, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x56ddb4` | **MULTIEQUAL** | `(unique, 0x10000020, 8)` | `(unique, 0x10000147, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x56ddb4` | **PTRSUB** | `(unique, 0x10000077, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x56ddb4` | **COPY** | `(register, 0x4058, 8)` | `(unique, 0x1000013f, 8)` | Direct copy/assignment of a value |
| 30 | `0x56ddc0` | **INT_SLESSEQUAL** | `(unique, 0x2200, 1)` | `(register, 0x4040, 8), (register, 0x4058, 8)` | Signed integer less-than-or-equal (<=) |
| 31 | `0x56ddc0` | **CBRANCH** | `` | `(ram, 0x56ddd4, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 32 | `0x56ddc4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x1, 8)` | Integer addition |
| 33 | `0x56ddc8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 34 | `0x56ddd0` | **CBRANCH** | `` | `(ram, 0x56ddb4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 35 | `0x56ddd0` | **COPY** | `(unique, 0x10000137, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 36 | `0x56ddd4` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4058, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x56ddd4` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x56ddd8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100000bf, 8)` | Load value from memory address |
| 39 | `0x56ddd8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 40 | `0x56ddd8` | **INT_ADD** | `(unique, 0x100000af, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 41 | `0x56ddd8` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (unique, 0x100000af, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x56ddd8` | **PTRSUB** | `(unique, 0x100000bf, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x56ddd8` | **INT_ADD** | `(unique, 0x100000c7, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 44 | `0x56ddd8` | **PTRADD** | `(unique, 0x100000cf, 8)` | `(register, 0x4008, 8), (unique, 0x100000c7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x56ddd8` | **PTRSUB** | `(unique, 0x100000d7, 8)` | `(unique, 0x100000cf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x56ddd8` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x100000d7, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x56dddc` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 48 | `0x56dddc` | **PTRADD** | `(unique, 0x100000e7, 8)` | `(register, 0x4008, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x56dddc` | **PTRSUB** | `(unique, 0x100000ef, 8)` | `(unique, 0x100000e7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x56dddc` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100000ef, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x56dde0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 52 | `0x56dde4` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 53 | `0x56dde8` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point division |
| 54 | `0x56ddec` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 55 | `0x56ddf0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 56 | `0x56ddf0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 57 | `0x56ddf4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 58 | `0x56ddf8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 59 | `0x56ddf8` | **PTRSUB** | `(unique, 0x100000ff, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x56ddf8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100000ff, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x56ddfc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_LESS | Floating-point less-than |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| COPY | Direct copy/assignment of a value |
| INT_SLESS | Signed integer less-than (<) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_DIV | Floating-point division |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar2 | (register, 0x4048, 8) | ? | — | 2 | 323 | 321 |
| lVar2 | (register, 0x4048, 8) | ? | — | 262 | 342 | 80 |
| lVar2 | (register, 0x4048, 8) | ? | — | 74 | 262 | 188 |
| lVar2 | (register, 0x4058, 8) | ? | — | 115 | 353 | 238 |
| lVar1 | (unique, 0x1000012f, 8) | ? | — | 267 | 351 | 84 |
| lVar1 | (unique, 0x10000137, 8) | ? | — | 267 | 352 | 85 |
| lVar1 | (unique, 0x1000013f, 8) | ? | — | 267 | 353 | 86 |
| fVar4 | (register, 0x5020, 4) | ? | — | 176 | 268 | 92 |
| fVar4 | (register, 0x5020, 4) | ? | — | 42 | 295 | 253 |
| fVar4 | (register, 0x5020, 4) | ? | — | 100 | 300 | 200 |
| pafVar3 | (unique, 0x10000020, 8) | ? | — | 303 | 327 | 24 |
| pafVar3 | (unique, 0x10000147, 8) | ? | — | 303 | 354 | 51 |
| pafVar3 | (register, 0x4050, 8) | ? | — | 303 | 328 | 25 |
| Nodes | (register, 0x4000, 2) | ? | — | 1 | 75 | 74 |
| fRatio | (register, 0x5000, 4) | ? | — | 171 | 300 | 129 |
| Graph | (register, 0x4008, 8) | ? | — | 320 | 354 | 34 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Nodes | typedef Int16 sword | 1 |
| fRatio | float | 1 |
| Graph | float[2] * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fRatio | float | (register, 0x5000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar2 | (register, 0x4048, 8) | 0x56ddd4 | INT_ADD@0x56ddd8, INT_ADD@0x56ddd8, PTRADD@0x56dddc |
| lVar1 | (unique, 0x1000013f, 8) | 0x56ddb4 | COPY@0x56ddb4 |
| fVar4 | (register, 0x5020, 4) | 0x56ddd4 | FLOAT_SUB@0x56dde4 |
| pafVar3 | (unique, 0x10000020, 8) | 0x56ddb4 | PTRADD@0x56ddac |

### SSA Def-Use Graph

Nodes: 16 | Edges: 54

## Decompiler AST

Nodes: 135 | Edges: 134

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x56dd64 | — |
| block_1 | BlockNode | B1 | 0x56dd7c | — |
| block_2 | BlockNode | B2 | 0x56dd88 | — |
| block_3 | BlockNode | B3 | 0x56ddf8 | — |
| block_4 | BlockNode | B4 | 0x56dd94 | — |
| block_5 | BlockNode | B5 | 0x56dda4 | — |
| block_6 | BlockNode | B6 | 0x56ddac | — |
| block_7 | BlockNode | B7 | 0x56ddb4 | — |
| block_8 | BlockNode | B8 | 0x56ddc4 | — |
| block_9 | BlockNode | B9 | 0x56ddd4 | — |
| stmt_0 | StmtNode | assignment | 0x56dd64 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 2) | — | — |
| stmt_2 | StmtNode | assignment | 0x56dd68 | 1 |
| expr_3 | ExprNode | (register, 0x4048, 8) (register, 0x4040, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_4 | StmtNode | load | 0x56dd70 | 2 |
| expr_5 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1000003f, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x56dd70 | 3 |
| expr_7 | ExprNode | (unique, 0x1a5b00, 8) (register, 0x4008, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_8 | StmtNode | assignment | 0x56dd70 | 4 |
| expr_9 | ExprNode | (unique, 0x1000003f, 8) (unique, 0x1a5b00, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x56dd74 | 5 |
| expr_11 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x56dd78 | 6 |
| expr_13 | ExprNode | None (ram, 0x56dd88, 1), (register, 0x100, 1) | — | — |
| stmt_14 | StmtNode | load | 0x56dd80 | 7 |
| expr_15 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x56dd80 | 8 |
| expr_17 | ExprNode | (unique, 0x1000004f, 8) (register, 0x4008, 8), (register, 0x4048, 8), (const,... | — | — |
| stmt_18 | StmtNode | assignment | 0x56dd80 | 9 |
| expr_19 | ExprNode | (unique, 0x10000057, 8) (unique, 0x1000004f, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x56dd80 | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000057, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_22 | StmtNode | return | 0x56dd84 | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_24 | StmtNode | load | 0x56dd88 | 12 |
| expr_25 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000067, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x56dd88 | 13 |
| expr_27 | ExprNode | (unique, 0x10000067, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x56dd8c | 14 |
| expr_29 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x56dd90 | 15 |
| expr_31 | ExprNode | None (ram, 0x56ddf8, 1), (register, 0x100, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x56dd9c | 16 |
| expr_33 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x56dda0 | 17 |
| expr_35 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 2), (register, 0x4000, 2) | — | — |
| stmt_36 | StmtNode | branch | 0x56dda0 | 18 |
| expr_37 | ExprNode | None (ram, 0x56ddd4, 1), (unique, 0x2400, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x56dda4 | 19 |
| expr_39 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x56dda8 | 20 |
| expr_41 | ExprNode | None (ram, 0x56ddd4, 1), (register, 0x100, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x56ddac | 21 |
| expr_43 | ExprNode | (register, 0x4050, 8) (unique, 0x10000020, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x56ddb0 | 22 |
| expr_45 | ExprNode | (register, 0x4058, 8) (const, 0x1, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x56ddb0 | 23 |
| expr_47 | ExprNode | (unique, 0x1000012f, 8) (register, 0x4058, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x56ddb0 | 24 |
| expr_49 | ExprNode | (unique, 0x10000147, 8) (register, 0x4008, 8) | — | — |
| stmt_50 | StmtNode | load | 0x56ddb4 | 25 |
| expr_51 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000077, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x56ddb4 | 26 |
| expr_53 | ExprNode | (unique, 0x1000013f, 8) (unique, 0x1000012f, 8), (unique, 0x10000137, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x56ddb4 | 27 |
| expr_55 | ExprNode | (unique, 0x10000020, 8) (unique, 0x10000147, 8), (register, 0x4050, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x56ddb4 | 28 |
| expr_57 | ExprNode | (unique, 0x10000077, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x56ddb4 | 29 |
| expr_59 | ExprNode | (register, 0x4058, 8) (unique, 0x1000013f, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x56ddc0 | 30 |
| expr_61 | ExprNode | (unique, 0x2200, 1) (register, 0x4040, 8), (register, 0x4058, 8) | — | — |
| stmt_62 | StmtNode | branch | 0x56ddc0 | 31 |
| expr_63 | ExprNode | None (ram, 0x56ddd4, 1), (unique, 0x2200, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x56ddc4 | 32 |
| expr_65 | ExprNode | (unique, 0x23700, 8) (register, 0x4058, 8), (const, 0x1, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x56ddc8 | 33 |
| expr_67 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x56ddd0 | 34 |
| expr_69 | ExprNode | None (ram, 0x56ddb4, 1), (register, 0x100, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x56ddd0 | 35 |
| expr_71 | ExprNode | (unique, 0x10000137, 8) (unique, 0x23700, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x56ddd4 | 36 |
| expr_73 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8), (register... | — | — |
| stmt_74 | StmtNode | assignment | 0x56ddd4 | 37 |
| expr_75 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4), (register... | — | — |
| stmt_76 | StmtNode | load | 0x56ddd8 | 38 |
| expr_77 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100000bf, 8) | — | — |
| stmt_78 | StmtNode | load | 0x56ddd8 | 39 |
| expr_79 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x56ddd8 | 40 |
| expr_81 | ExprNode | (unique, 0x100000af, 8) (register, 0x4048, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x56ddd8 | 41 |
| expr_83 | ExprNode | (unique, 0xef00, 8) (register, 0x4008, 8), (unique, 0x100000af, 8), (const, 0... | — | — |
| stmt_84 | StmtNode | assignment | 0x56ddd8 | 42 |
| expr_85 | ExprNode | (unique, 0x100000bf, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x56ddd8 | 43 |
| expr_87 | ExprNode | (unique, 0x100000c7, 8) (register, 0x4048, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x56ddd8 | 44 |
| expr_89 | ExprNode | (unique, 0x100000cf, 8) (register, 0x4008, 8), (unique, 0x100000c7, 8), (cons... | — | — |
| stmt_90 | StmtNode | assignment | 0x56ddd8 | 45 |
| expr_91 | ExprNode | (unique, 0x100000d7, 8) (unique, 0x100000cf, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x56ddd8 | 46 |
| expr_93 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100000d7, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_94 | StmtNode | load | 0x56dddc | 47 |
| expr_95 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x56dddc | 48 |
| expr_97 | ExprNode | (unique, 0x100000e7, 8) (register, 0x4008, 8), (register, 0x4048, 8), (const,... | — | — |
| stmt_98 | StmtNode | assignment | 0x56dddc | 49 |
| expr_99 | ExprNode | (unique, 0x100000ef, 8) (unique, 0x100000e7, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x56dddc | 50 |
| expr_101 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000ef, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x56dde0 | 51 |
| expr_103 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x56dde4 | 52 |
| expr_105 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x56dde8 | 53 |
| expr_107 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x56ddec | 54 |
| expr_109 | ExprNode | (register, 0x5020, 4) (register, 0x5080, 4), (register, 0x5060, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x56ddf0 | 55 |
| expr_111 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x56ddf0 | 56 |
| expr_113 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_114 | StmtNode | return | 0x56ddf4 | 57 |
| expr_115 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_116 | StmtNode | load | 0x56ddf8 | 58 |
| expr_117 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x56ddf8 | 59 |
| expr_119 | ExprNode | (unique, 0x100000ff, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x56ddf8 | 60 |
| expr_121 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000ff, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_122 | StmtNode | return | 0x56ddfc | 61 |
| expr_123 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x56dd64 | (register, 0x4040, 8) = int_sext((register, 0x4000, 2)) | (register, 0x4040, 8) | (register, 0x4000, 2) | inferred |
| 1 | 0x56dd68 | (register, 0x4048, 8) = (register, 0x4040, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x4048, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8) | exact |
| 2 | 0x56dd70 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000003f, 8) | exact |
| 3 | 0x56dd70 | (unique, 0x1a5b00, 8) = ptradd((register, 0x4008, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0x1a5b00, 8) | (register, 0x4008, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 4 | 0x56dd70 | (unique, 0x1000003f, 8) = ptrsub((unique, 0x1a5b00, 8), (const, 0x0, 8)) | (unique, 0x1000003f, 8) | (unique, 0x1a5b00, 8), (const, 0x0, 8) | inferred |
| 5 | 0x56dd74 | (register, 0x100, 1) = float_less((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 6 | 0x56dd78 | if ((register, 0x100, 1)) goto (ram, 0x56dd88, 1) |  | (ram, 0x56dd88, 1), (register, 0x100, 1) | inferred |
| 7 | 0x56dd80 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 8 | 0x56dd80 | (unique, 0x1000004f, 8) = ptradd((register, 0x4008, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0x1000004f, 8) | (register, 0x4008, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 9 | 0x56dd80 | (unique, 0x10000057, 8) = ptrsub((unique, 0x1000004f, 8), (const, 0x0, 8)) | (unique, 0x10000057, 8) | (unique, 0x1000004f, 8), (const, 0x0, 8) | inferred |
| 10 | 0x56dd80 | (unique, 0xc000, 8) = ptradd((unique, 0x10000057, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000057, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 11 | 0x56dd84 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 12 | 0x56dd88 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000067, 8) | exact |
| 13 | 0x56dd88 | (unique, 0x10000067, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000067, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 14 | 0x56dd8c | (register, 0x100, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 15 | 0x56dd90 | if ((register, 0x100, 1)) goto (ram, 0x56ddf8, 1) |  | (ram, 0x56ddf8, 1), (register, 0x100, 1) | inferred |
| 16 | 0x56dd9c | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 17 | 0x56dda0 | (unique, 0x2400, 1) = int_sless((const, 0x0, 2), (register, 0x4000, 2)) | (unique, 0x2400, 1) | (const, 0x0, 2), (register, 0x4000, 2) | inferred |
| 18 | 0x56dda0 | if ((unique, 0x2400, 1)) goto (ram, 0x56ddd4, 1) |  | (ram, 0x56ddd4, 1), (unique, 0x2400, 1) | inferred |
| 19 | 0x56dda4 | (register, 0x100, 1) = float_less((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 20 | 0x56dda8 | if ((register, 0x100, 1)) goto (ram, 0x56ddd4, 1) |  | (ram, 0x56ddd4, 1), (register, 0x100, 1) | inferred |
| 21 | 0x56ddac | (register, 0x4050, 8) = ptradd((unique, 0x10000020, 8), (const, 0x1, 8), (const, 0x8, 8)) | (register, 0x4050, 8) | (unique, 0x10000020, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 22 | 0x56ddb0 | (register, 0x4058, 8) = copy((const, 0x1, 8)) | (register, 0x4058, 8) | (const, 0x1, 8) | inferred |
| 23 | 0x56ddb0 | (unique, 0x1000012f, 8) = copy((register, 0x4058, 8)) | (unique, 0x1000012f, 8) | (register, 0x4058, 8) | inferred |
| 24 | 0x56ddb0 | (unique, 0x10000147, 8) = copy((register, 0x4008, 8)) | (unique, 0x10000147, 8) | (register, 0x4008, 8) | inferred |
| 25 | 0x56ddb4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000077, 8) | exact |
| 26 | 0x56ddb4 | (unique, 0x1000013f, 8) = phi((unique, 0x1000012f, 8), (unique, 0x10000137, 8)) | (unique, 0x1000013f, 8) | (unique, 0x1000012f, 8), (unique, 0x10000137, 8) | inferred |
| 27 | 0x56ddb4 | (unique, 0x10000020, 8) = phi((unique, 0x10000147, 8), (register, 0x4050, 8)) | (unique, 0x10000020, 8) | (unique, 0x10000147, 8), (register, 0x4050, 8) | inferred |
| 28 | 0x56ddb4 | (unique, 0x10000077, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x10000077, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 29 | 0x56ddb4 | (register, 0x4058, 8) = copy((unique, 0x1000013f, 8)) | (register, 0x4058, 8) | (unique, 0x1000013f, 8) | inferred |
| 30 | 0x56ddc0 | (unique, 0x2200, 1) = int_slessequal((register, 0x4040, 8), (register, 0x4058, 8)) | (unique, 0x2200, 1) | (register, 0x4040, 8), (register, 0x4058, 8) | inferred |
| 31 | 0x56ddc0 | if ((unique, 0x2200, 1)) goto (ram, 0x56ddd4, 1) |  | (ram, 0x56ddd4, 1), (unique, 0x2200, 1) | inferred |
| 32 | 0x56ddc4 | (unique, 0x23700, 8) = (register, 0x4058, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x1, 8) | exact |
| 33 | 0x56ddc8 | (register, 0x100, 1) = float_less((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 34 | 0x56ddd0 | if ((register, 0x100, 1)) goto (ram, 0x56ddb4, 1) |  | (ram, 0x56ddb4, 1), (register, 0x100, 1) | inferred |
| 35 | 0x56ddd0 | (unique, 0x10000137, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000137, 8) | (unique, 0x23700, 8) | inferred |
| 36 | 0x56ddd4 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4058, 8), (register, 0x4058, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4058, 8)... | inferred |
| 37 | 0x56ddd4 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)... | inferred |
| 38 | 0x56ddd8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100000bf, 8) | exact |
| 39 | 0x56ddd8 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 40 | 0x56ddd8 | (unique, 0x100000af, 8) = (register, 0x4048, 8) + (const, 0xffffffffffffffff, 8) | (unique, 0x100000af, 8) | (register, 0x4048, 8), (const, 0xffffffffffffffff, 8) | exact |
| 41 | 0x56ddd8 | (unique, 0xef00, 8) = ptradd((register, 0x4008, 8), (unique, 0x100000af, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4008, 8), (unique, 0x100000af, 8), (const, 0x8, 8) | inferred |
| 42 | 0x56ddd8 | (unique, 0x100000bf, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100000bf, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 43 | 0x56ddd8 | (unique, 0x100000c7, 8) = (register, 0x4048, 8) + (const, 0xffffffffffffffff, 8) | (unique, 0x100000c7, 8) | (register, 0x4048, 8), (const, 0xffffffffffffffff, 8) | exact |
| 44 | 0x56ddd8 | (unique, 0x100000cf, 8) = ptradd((register, 0x4008, 8), (unique, 0x100000c7, 8), (const, 0x8, 8)) | (unique, 0x100000cf, 8) | (register, 0x4008, 8), (unique, 0x100000c7, 8), (const, 0x8, 8) | inferred |
| 45 | 0x56ddd8 | (unique, 0x100000d7, 8) = ptrsub((unique, 0x100000cf, 8), (const, 0x0, 8)) | (unique, 0x100000d7, 8) | (unique, 0x100000cf, 8), (const, 0x0, 8) | inferred |
| 46 | 0x56ddd8 | (unique, 0x1a2300, 8) = ptradd((unique, 0x100000d7, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100000d7, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 47 | 0x56dddc | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 48 | 0x56dddc | (unique, 0x100000e7, 8) = ptradd((register, 0x4008, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0x100000e7, 8) | (register, 0x4008, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 49 | 0x56dddc | (unique, 0x100000ef, 8) = ptrsub((unique, 0x100000e7, 8), (const, 0x0, 8)) | (unique, 0x100000ef, 8) | (unique, 0x100000e7, 8), (const, 0x0, 8) | inferred |
| 50 | 0x56dddc | (unique, 0xc000, 8) = ptradd((unique, 0x100000ef, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000ef, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 51 | 0x56dde0 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 52 | 0x56dde4 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 53 | 0x56dde8 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 54 | 0x56ddec | (register, 0x5020, 4) = float_sub((register, 0x5080, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5080, 4), (register, 0x5060, 4) | inferred |
| 55 | 0x56ddf0 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 56 | 0x56ddf0 | (register, 0x5000, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 57 | 0x56ddf4 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 58 | 0x56ddf8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 59 | 0x56ddf8 | (unique, 0x100000ff, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000ff, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 60 | 0x56ddf8 | (unique, 0xc000, 8) = ptradd((unique, 0x100000ff, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000ff, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 61 | 0x56ddfc | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x56dd64\n0x56dd78"]
    BB1["Block 1\n0x56dd7c\n0x56dd84"]
    BB2["Block 2\n0x56dd88\n0x56dd90"]
    BB3["Block 3\n0x56ddf8\n0x56ddfc"]
    BB4["Block 4\n0x56dd94\n0x56dda0"]
    BB5["Block 5\n0x56dda4\n0x56dda8"]
    BB6["Block 6\n0x56ddac\n0x56ddb0"]
    BB7["Block 7\n0x56ddb4\n0x56ddc0"]
    BB8["Block 8\n0x56ddc4\n0x56ddd0"]
    BB9["Block 9\n0x56ddd4\n0x56ddf4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x56dd64 | 0x56dd78 | 0 | 2 |
| 1 | 0x56dd7c | 0x56dd84 | 1 | 0 |
| 2 | 0x56dd88 | 0x56dd90 | 1 | 2 |
| 3 | 0x56ddf8 | 0x56ddfc | 1 | 0 |
| 4 | 0x56dd94 | 0x56dda0 | 1 | 2 |
| 5 | 0x56dda4 | 0x56dda8 | 1 | 2 |
| 6 | 0x56ddac | 0x56ddb0 | 1 | 1 |
| 7 | 0x56ddb4 | 0x56ddc0 | 2 | 2 |
| 8 | 0x56ddc4 | 0x56ddd0 | 1 | 2 |
| 9 | 0x56ddd4 | 0x56ddf4 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x56dd64\n0x56dd7b"]
    BB1["Block 1\n0x56dd7c\n0x56dd87"]
    BB2["Block 2\n0x56dd88\n0x56dd93"]
    BB3["Block 3\n0x56dd94\n0x56dda3"]
    BB4["Block 4\n0x56dda4\n0x56ddab"]
    BB5["Block 5\n0x56ddac\n0x56ddb3"]
    BB6["Block 6\n0x56ddb4\n0x56ddc3"]
    BB7["Block 7\n0x56ddc4\n0x56ddd3"]
    BB8["Block 8\n0x56ddd4\n0x56ddf7"]
    BB9["Block 9\n0x56ddf8\n0x56ddff"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB2 -->|"CONDITIONAL JUMP"| BB9
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB6
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x56dd64 | 0x56dd7b | 6 |
| 1 | 0x56dd7c | 0x56dd87 | 3 |
| 2 | 0x56dd88 | 0x56dd93 | 3 |
| 3 | 0x56dd94 | 0x56dda3 | 4 |
| 4 | 0x56dda4 | 0x56ddab | 2 |
| 5 | 0x56ddac | 0x56ddb3 | 2 |
| 6 | 0x56ddb4 | 0x56ddc3 | 4 |
| 7 | 0x56ddc4 | 0x56ddd3 | 4 |
| 8 | 0x56ddd4 | 0x56ddf7 | 9 |
| 9 | 0x56ddf8 | 0x56ddff | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 4 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Nodes | typedef Int16 sword |
| parameter | fRatio | float |
| parameter | Graph | float[2] * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    GetPiecewiseLinear["GetPiecewiseLinear"]
    GetPiecewiseLinear_caller["GetPiecewiseLinear"]
    GetPiecewiseLinear_caller --> GetPiecewiseLinear
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetPiecewiseLinear` | `CAEAudioUtility` | `0x320c90` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9416f8` | — | — | DATA | No | Yes |
| `0x320c9c` | CAEAudioUtility::GetPiecewiseLinear | CAEAudioUtility | COMPUTED_CALL | Yes | Yes |
| `0x8764c0` | — | — | INDIRECTION | No | Yes |
| `0x8c6f18` | — | — | DATA | No | Yes |

## Class Context: `CAEAudioUtility`

```mermaid
classDiagram
    class CAEAudioUtility {
        undefined ?
        GetRandomNumberInRange()
        GetPiecewiseLinear()
        GetCurrentTimeInMilliseconds()
        ConvertFromMSToBytes()
        GetRandomNumberInRange()
    }
    note "No inheritance relations found"
```

