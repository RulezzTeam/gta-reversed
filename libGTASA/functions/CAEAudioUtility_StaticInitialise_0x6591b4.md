# Function: `StaticInitialise`

> **Qualified Name:** `CAEAudioUtility::StaticInitialise`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6591b4` |
| **Signature** | `void StaticInitialise(void)` |
| **Return Type** | `void` |
| **Namespace** | `CAEAudioUtility` |
| **Class** | `CAEAudioUtility` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 29 |
| **Body Range** | `0x6591b4` .. `0x659227` |

## Function Metadata

**Comment:**

AudioEngineInit_overlay.cpp:542
DWARF DIE: c222fc
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6591b4
 * Qualified namespace: CAEAudioUtility
 * Class / struct (namespace): CAEAudioUtility
 * Signature: void StaticInitialise(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: powf @ 0x32c860 | <EXTERNAL>
 * CALLEE: log10f @ 0x31fd90 | <EXTERNAL>
 * TYPE: long | long
 * TYPE: float[2] * | float[2
 * TYPE: float | float
 */

/* AudioEngineInit_overlay.cpp:542
   DWARF DIE: c222fc
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CAEAudioUtility::StaticInitialise(void)

{
  long lVar1;
  float (*pafVar2) [2];
  float fVar3;
  
                    /* Unresolved local var: Int16 i@[???] */
  lVar1 = 0x30;
  m_sfLogLookup[1][0] = 1e-05;
  m_sfLogLookup[1][1] = -100.0;
  m_sfLogLookup[0][0] = 0.0;
  m_sfLogLookup[0][1] = -100.0;
  pafVar2 = m_sfLogLookup + 2;
  do {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: float fRatio@[???] */
    lVar1 = lVar1 + -1;
                    /* Begin: inline float Pow(float x, float y) */
    fVar3 = powf(1.2,(float)(int)lVar1);
    (*pafVar2)[0] = 10.0 / fVar3;
    pafVar2 = pafVar2 + 1;
  } while (lVar1 != 0);
  fVar3 = log10f(10.0 / fVar3);
  m_sfLogLookup[1][1] = fVar3;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6591e4` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x30, 8)` | Direct copy/assignment of a value |
| 1 | `0x6591e8` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(const, 0x0, 8), (const, 0xcaadf8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6591e8` | **PTRADD** | `(register, 0x40a8, 8)` | `(unique, 0x1000002a, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3 | `0x6591e8` | **PIECE** | `(ram, 0xcaae00, 8)` | `(ram, 0xcaae04, 4), (ram, 0xcaae00, 4)` | Concatenate two values into a larger one |
| 4 | `0x6591e8` | **COPY** | `(ram, 0xcaae00, 4)` | `(const, 0x3727c5ac, 4)` | Direct copy/assignment of a value |
| 5 | `0x6591e8` | **COPY** | `(ram, 0xcaae04, 4)` | `(const, 0xc2c80000, 4)` | Direct copy/assignment of a value |
| 6 | `0x6591e8` | **PIECE** | `(ram, 0xcaadf8, 8)` | `(ram, 0xcaadfc, 4), (ram, 0xcaadf8, 4)` | Concatenate two values into a larger one |
| 7 | `0x6591e8` | **COPY** | `(ram, 0xcaadf8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 8 | `0x6591e8` | **COPY** | `(ram, 0xcaadfc, 4)` | `(const, 0xc2c80000, 4)` | Direct copy/assignment of a value |
| 9 | `0x6591ec` | **COPY** | `(unique, 0x10000052, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 10 | `0x6591f0` | **INT_ADD** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 11 | `0x6591f0` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x6591f0` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x10000052, 8), (unique, 0x1000005a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x6591f0` | **MULTIEQUAL** | `(ram, 0xcaadf8, 8)` | `(ram, 0xcaadf8, 8), (ram, 0xcaadf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x6591f0` | **MULTIEQUAL** | `(ram, 0xcaae00, 8)` | `(ram, 0xcaae00, 8), (ram, 0xcaae00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x6591f4` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x40a0, 4)` | P-code operation |
| 16 | `0x6591f4` | **SUBPIECE** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 17 | `0x6591fc` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32c860, 8), (const, 0x3f99999a, 4), (register, 0x5020, 4)` | Direct function call |
| 18 | `0x6591fc` | **INDIRECT** | `(ram, 0xcaadf8, 8)` | `(ram, 0xcaadf8, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x6591fc` | **INDIRECT** | `(ram, 0xcaae00, 8)` | `(ram, 0xcaae00, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x659200` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(const, 0x41200000, 4), (register, 0x5000, 4)` | Floating-point division |
| 21 | `0x659204` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000042, 8), (register, 0x5000, 4)` | Store value to memory address |
| 22 | `0x659204` | **INDIRECT** | `(ram, 0xcaadf8, 8)` | `(ram, 0xcaadf8, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x659204` | **INDIRECT** | `(ram, 0xcaae00, 8)` | `(ram, 0xcaae00, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x659204` | **PTRSUB** | `(unique, 0x10000042, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x659204` | **PTRADD** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x659208` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 27 | `0x659208` | **CBRANCH** | `` | `(ram, 0x6591f0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 28 | `0x659208` | **COPY** | `(unique, 0x1000005a, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 29 | `0x65920c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31fd90, 8), (register, 0x5000, 4)` | Direct function call |
| 30 | `0x65920c` | **INDIRECT** | `(ram, 0xcaadf8, 8)` | `(ram, 0xcaadf8, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x65920c` | **INDIRECT** | `(ram, 0xcaae00, 8)` | `(ram, 0xcaae00, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x659210` | **SUBPIECE** | `(ram, 0xcaae00, 4)` | `(ram, 0xcaae00, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 33 | `0x659210` | **PIECE** | `(ram, 0xcaae00, 8)` | `(ram, 0xcaae04, 4), (ram, 0xcaae00, 4)` | Concatenate two values into a larger one |
| 34 | `0x659210` | **COPY** | `(ram, 0xcaae04, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 35 | `0x659224` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 36 | `0x659224` | **COPY** | `(ram, 0xcaadf8, 8)` | `(ram, 0xcaadf8, 8)` | Direct copy/assignment of a value |
| 37 | `0x659224` | **COPY** | `(ram, 0xcaae00, 8)` | `(ram, 0xcaae00, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| PIECE | Concatenate two values into a larger one |
| INT_ADD | Integer addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT2FLOAT | P-code operation |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_DIV | Floating-point division |
| STORE | Store value to memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar1 | (register, 0x40a0, 8) | ? | — | 52 | 137 | 85 |
| lVar1 | (register, 0x40a0, 8) | ? | — | 43 | 137 | 94 |
| lVar1 | (register, 0x40a0, 8) | ? | — | 52 | 137 | 85 |
| pafVar2 | (unique, 0x10000052, 8) | ? | — | 138 | 261 | 123 |
| pafVar2 | (unique, 0x1000005a, 8) | ? | — | 138 | 262 | 124 |
| pafVar2 | (register, 0x40a8, 8) | ? | — | 138 | 253 | 115 |
| fVar3 | (register, 0x5000, 4) | ? | — | 62 | 63 | 1 |
| fVar3 | (register, 0x5000, 4) | ? | — | 74 | 260 | 186 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar1 | (register, 0x40a0, 8) | 0x6591f0 | INT_ADD@0x6591f0 |
| pafVar2 | (register, 0x40a8, 8) | 0x6591f0 | PTRADD@0x659204, PTRSUB@0x659204 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 19

## Decompiler AST

Nodes: 80 | Edges: 79

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6591b4 | — |
| block_1 | BlockNode | B1 | 0x6591f0 | — |
| block_2 | BlockNode | B2 | 0x65920c | — |
| stmt_0 | StmtNode | assignment | 0x6591e4 | 0 |
| expr_1 | ExprNode | (register, 0x40a0, 8) (const, 0x30, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6591e8 | 1 |
| expr_3 | ExprNode | (unique, 0x1000002a, 8) (const, 0x0, 8), (const, 0xcaadf8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6591e8 | 2 |
| expr_5 | ExprNode | (register, 0x40a8, 8) (unique, 0x1000002a, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6591e8 | 3 |
| expr_7 | ExprNode | (ram, 0xcaae00, 8) (ram, 0xcaae04, 4), (ram, 0xcaae00, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x6591e8 | 4 |
| expr_9 | ExprNode | (ram, 0xcaae00, 4) (const, 0x3727c5ac, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x6591e8 | 5 |
| expr_11 | ExprNode | (ram, 0xcaae04, 4) (const, 0xc2c80000, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x6591e8 | 6 |
| expr_13 | ExprNode | (ram, 0xcaadf8, 8) (ram, 0xcaadfc, 4), (ram, 0xcaadf8, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x6591e8 | 7 |
| expr_15 | ExprNode | (ram, 0xcaadf8, 4) (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x6591e8 | 8 |
| expr_17 | ExprNode | (ram, 0xcaadfc, 4) (const, 0xc2c80000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x6591ec | 9 |
| expr_19 | ExprNode | (unique, 0x10000052, 8) (register, 0x40a8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6591f0 | 10 |
| expr_21 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6591f0 | 11 |
| expr_23 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (register, 0x40a0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6591f0 | 12 |
| expr_25 | ExprNode | (register, 0x40a8, 8) (unique, 0x10000052, 8), (unique, 0x1000005a, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6591f0 | 13 |
| expr_27 | ExprNode | (ram, 0xcaadf8, 8) (ram, 0xcaadf8, 8), (ram, 0xcaadf8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6591f0 | 14 |
| expr_29 | ExprNode | (ram, 0xcaae00, 8) (ram, 0xcaae00, 8), (ram, 0xcaae00, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6591f4 | 15 |
| expr_31 | ExprNode | (register, 0x5020, 4) (register, 0x40a0, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x6591f4 | 16 |
| expr_33 | ExprNode | (register, 0x40a0, 4) (register, 0x40a0, 8), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | call | 0x6591fc | 17 |
| expr_35 | ExprNode | (register, 0x5000, 4) (ram, 0x32c860, 8), (const, 0x3f99999a, 4), (register, ... | — | — |
| stmt_36 | StmtNode | assignment | 0x6591fc | 18 |
| expr_37 | ExprNode | (ram, 0xcaadf8, 8) (ram, 0xcaadf8, 8), (const, 0x3e, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x6591fc | 19 |
| expr_39 | ExprNode | (ram, 0xcaae00, 8) (ram, 0xcaae00, 8), (const, 0x3e, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x659200 | 20 |
| expr_41 | ExprNode | (register, 0x5000, 4) (const, 0x41200000, 4), (register, 0x5000, 4) | — | — |
| stmt_42 | StmtNode | store | 0x659204 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000042, 8), (register, 0x5000, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x659204 | 22 |
| expr_45 | ExprNode | (ram, 0xcaadf8, 8) (ram, 0xcaadf8, 8), (const, 0x46, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x659204 | 23 |
| expr_47 | ExprNode | (ram, 0xcaae00, 8) (ram, 0xcaae00, 8), (const, 0x46, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x659204 | 24 |
| expr_49 | ExprNode | (unique, 0x10000042, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x659204 | 25 |
| expr_51 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x659208 | 26 |
| expr_53 | ExprNode | (unique, 0x31400, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x659208 | 27 |
| expr_55 | ExprNode | None (ram, 0x6591f0, 1), (unique, 0x31400, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x659208 | 28 |
| expr_57 | ExprNode | (unique, 0x1000005a, 8) (register, 0x40a8, 8) | — | — |
| stmt_58 | StmtNode | call | 0x65920c | 29 |
| expr_59 | ExprNode | (register, 0x5000, 4) (ram, 0x31fd90, 8), (register, 0x5000, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x65920c | 30 |
| expr_61 | ExprNode | (ram, 0xcaadf8, 8) (ram, 0xcaadf8, 8), (const, 0x4a, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x65920c | 31 |
| expr_63 | ExprNode | (ram, 0xcaae00, 8) (ram, 0xcaae00, 8), (const, 0x4a, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x659210 | 32 |
| expr_65 | ExprNode | (ram, 0xcaae00, 4) (ram, 0xcaae00, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x659210 | 33 |
| expr_67 | ExprNode | (ram, 0xcaae00, 8) (ram, 0xcaae04, 4), (ram, 0xcaae00, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x659210 | 34 |
| expr_69 | ExprNode | (ram, 0xcaae04, 4) (register, 0x5000, 4) | — | — |
| stmt_70 | StmtNode | return | 0x659224 | 35 |
| expr_71 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x659224 | 36 |
| expr_73 | ExprNode | (ram, 0xcaadf8, 8) (ram, 0xcaadf8, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x659224 | 37 |
| expr_75 | ExprNode | (ram, 0xcaae00, 8) (ram, 0xcaae00, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6591e4 | (register, 0x40a0, 8) = copy((const, 0x30, 8)) | (register, 0x40a0, 8) | (const, 0x30, 8) | inferred |
| 1 | 0x6591e8 | (unique, 0x1000002a, 8) = ptrsub((const, 0x0, 8), (const, 0xcaadf8, 8)) | (unique, 0x1000002a, 8) | (const, 0x0, 8), (const, 0xcaadf8, 8) | inferred |
| 2 | 0x6591e8 | (register, 0x40a8, 8) = ptradd((unique, 0x1000002a, 8), (const, 0x2, 8), (const, 0x8, 8)) | (register, 0x40a8, 8) | (unique, 0x1000002a, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 3 | 0x6591e8 | (ram, 0xcaae00, 8) = piece((ram, 0xcaae04, 4), (ram, 0xcaae00, 4)) | (ram, 0xcaae00, 8) | (ram, 0xcaae04, 4), (ram, 0xcaae00, 4) | inferred |
| 4 | 0x6591e8 | (ram, 0xcaae00, 4) = copy((const, 0x3727c5ac, 4)) | (ram, 0xcaae00, 4) | (const, 0x3727c5ac, 4) | inferred |
| 5 | 0x6591e8 | (ram, 0xcaae04, 4) = copy((const, 0xc2c80000, 4)) | (ram, 0xcaae04, 4) | (const, 0xc2c80000, 4) | inferred |
| 6 | 0x6591e8 | (ram, 0xcaadf8, 8) = piece((ram, 0xcaadfc, 4), (ram, 0xcaadf8, 4)) | (ram, 0xcaadf8, 8) | (ram, 0xcaadfc, 4), (ram, 0xcaadf8, 4) | inferred |
| 7 | 0x6591e8 | (ram, 0xcaadf8, 4) = copy((const, 0x0, 4)) | (ram, 0xcaadf8, 4) | (const, 0x0, 4) | inferred |
| 8 | 0x6591e8 | (ram, 0xcaadfc, 4) = copy((const, 0xc2c80000, 4)) | (ram, 0xcaadfc, 4) | (const, 0xc2c80000, 4) | inferred |
| 9 | 0x6591ec | (unique, 0x10000052, 8) = copy((register, 0x40a8, 8)) | (unique, 0x10000052, 8) | (register, 0x40a8, 8) | inferred |
| 10 | 0x6591f0 | (register, 0x40a0, 8) = (register, 0x40a0, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (const, 0xffffffffffffffff, 8) | exact |
| 11 | 0x6591f0 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (register, 0x40a0, 8) | inferred |
| 12 | 0x6591f0 | (register, 0x40a8, 8) = phi((unique, 0x10000052, 8), (unique, 0x1000005a, 8)) | (register, 0x40a8, 8) | (unique, 0x10000052, 8), (unique, 0x1000005a, 8) | inferred |
| 13 | 0x6591f0 | (ram, 0xcaadf8, 8) = phi((ram, 0xcaadf8, 8), (ram, 0xcaadf8, 8)) | (ram, 0xcaadf8, 8) | (ram, 0xcaadf8, 8), (ram, 0xcaadf8, 8) | inferred |
| 14 | 0x6591f0 | (ram, 0xcaae00, 8) = phi((ram, 0xcaae00, 8), (ram, 0xcaae00, 8)) | (ram, 0xcaae00, 8) | (ram, 0xcaae00, 8), (ram, 0xcaae00, 8) | inferred |
| 15 | 0x6591f4 | (register, 0x5020, 4) = int2float((register, 0x40a0, 4)) | (register, 0x5020, 4) | (register, 0x40a0, 4) | inferred |
| 16 | 0x6591f4 | (register, 0x40a0, 4) = subpiece((register, 0x40a0, 8), (const, 0x0, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 8), (const, 0x0, 4) | inferred |
| 17 | 0x6591fc | (register, 0x5000, 4) = (ram, 0x32c860, 8)((const, 0x3f99999a, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x32c860, 8), (const, 0x3f99999a, 4), (register, 0x5020, 4) | inferred |
| 18 | 0x6591fc | (ram, 0xcaadf8, 8) = indirect((ram, 0xcaadf8, 8), (const, 0x3e, 4)) | (ram, 0xcaadf8, 8) | (ram, 0xcaadf8, 8), (const, 0x3e, 4) | inferred |
| 19 | 0x6591fc | (ram, 0xcaae00, 8) = indirect((ram, 0xcaae00, 8), (const, 0x3e, 4)) | (ram, 0xcaae00, 8) | (ram, 0xcaae00, 8), (const, 0x3e, 4) | inferred |
| 20 | 0x659200 | (register, 0x5000, 4) = float_div((const, 0x41200000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (const, 0x41200000, 4), (register, 0x5000, 4) | inferred |
| 21 | 0x659204 | *((unique, 0x10000042, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000042, 8), (register, 0x5000, 4) | exact |
| 22 | 0x659204 | (ram, 0xcaadf8, 8) = indirect((ram, 0xcaadf8, 8), (const, 0x46, 4)) | (ram, 0xcaadf8, 8) | (ram, 0xcaadf8, 8), (const, 0x46, 4) | inferred |
| 23 | 0x659204 | (ram, 0xcaae00, 8) = indirect((ram, 0xcaae00, 8), (const, 0x46, 4)) | (ram, 0xcaae00, 8) | (ram, 0xcaae00, 8), (const, 0x46, 4) | inferred |
| 24 | 0x659204 | (unique, 0x10000042, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000042, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 25 | 0x659204 | (register, 0x40a8, 8) = ptradd((register, 0x40a8, 8), (const, 0x1, 8), (const, 0x8, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 26 | 0x659208 | (unique, 0x31400, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 27 | 0x659208 | if ((unique, 0x31400, 1)) goto (ram, 0x6591f0, 1) |  | (ram, 0x6591f0, 1), (unique, 0x31400, 1) | inferred |
| 28 | 0x659208 | (unique, 0x1000005a, 8) = copy((register, 0x40a8, 8)) | (unique, 0x1000005a, 8) | (register, 0x40a8, 8) | inferred |
| 29 | 0x65920c | (register, 0x5000, 4) = (ram, 0x31fd90, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x31fd90, 8), (register, 0x5000, 4) | inferred |
| 30 | 0x65920c | (ram, 0xcaadf8, 8) = indirect((ram, 0xcaadf8, 8), (const, 0x4a, 4)) | (ram, 0xcaadf8, 8) | (ram, 0xcaadf8, 8), (const, 0x4a, 4) | inferred |
| 31 | 0x65920c | (ram, 0xcaae00, 8) = indirect((ram, 0xcaae00, 8), (const, 0x4a, 4)) | (ram, 0xcaae00, 8) | (ram, 0xcaae00, 8), (const, 0x4a, 4) | inferred |
| 32 | 0x659210 | (ram, 0xcaae00, 4) = subpiece((ram, 0xcaae00, 8), (const, 0x0, 8)) | (ram, 0xcaae00, 4) | (ram, 0xcaae00, 8), (const, 0x0, 8) | inferred |
| 33 | 0x659210 | (ram, 0xcaae00, 8) = piece((ram, 0xcaae04, 4), (ram, 0xcaae00, 4)) | (ram, 0xcaae00, 8) | (ram, 0xcaae04, 4), (ram, 0xcaae00, 4) | inferred |
| 34 | 0x659210 | (ram, 0xcaae04, 4) = copy((register, 0x5000, 4)) | (ram, 0xcaae04, 4) | (register, 0x5000, 4) | inferred |
| 35 | 0x659224 | return  |  | (const, 0x0, 8) | inferred |
| 36 | 0x659224 | (ram, 0xcaadf8, 8) = copy((ram, 0xcaadf8, 8)) | (ram, 0xcaadf8, 8) | (ram, 0xcaadf8, 8) | inferred |
| 37 | 0x659224 | (ram, 0xcaae00, 8) = copy((ram, 0xcaae00, 8)) | (ram, 0xcaae00, 8) | (ram, 0xcaae00, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6591b4\n0x6591ec"]
    BB1["Block 1\n0x6591f0\n0x659208"]
    BB2["Block 2\n0x65920c\n0x659224"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6591b4 | 0x6591ec | 0 | 1 |
| 1 | 0x6591f0 | 0x659208 | 2 | 2 |
| 2 | 0x65920c | 0x659224 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6591b4\n0x6591ef"]
    BB1["Block 1\n0x6591f0\n0x65920b"]
    BB2["Block 2\n0x65920c\n0x659227"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6591b4 | 0x6591ef | 15 |
| 1 | 0x6591f0 | 0x65920b | 7 |
| 2 | 0x65920c | 0x659227 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c860, 8) |
| global_write | addr: (unique, 0x10000042, 8) |
| call_arg | callee: (ram, 0x31fd90, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    StaticInitialise["StaticInitialise"]
    powf_callee["powf"]
    StaticInitialise -->|"call"| powf_callee
    log10f_callee["log10f"]
    StaticInitialise -->|"call"| log10f_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `powf` | `<EXTERNAL>` | `0x32c860` | `0x6591fc` | No | Yes | powf |
| `log10f` | `<EXTERNAL>` | `0x31fd90` | `0x65920c` | No | Yes | log10f |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87b560` | — | — | INDIRECTION | No | Yes |
| `0x8dc3e8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CAEAudioUtility::StaticInitialise | CAEAudioUtility | WRITE | Yes | Yes |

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

