# Function: `GetFrequencyForDummyRev`

> **Qualified Name:** `CAEVehicleAudioEntity::GetFrequencyForDummyRev`

| Property | Value |
| -------- | ----- |
| **Address** | `0x591874` |
| **Signature** | `float GetFrequencyForDummyRev(CAEVehicleAudioEntity * this, float fRatio, float fFadeRatio)` |
| **Return Type** | `float` |
| **Namespace** | `CAEVehicleAudioEntity` |
| **Class** | `CAEVehicleAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 54 |
| **Body Range** | `0x591874` .. `0x59194b` |

## Function Metadata

**Comment:**

AEVehicleAudioEntity.cpp:3808
DWARF DIE: 90bf8a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: float GetFrequencyForDummyRev(CAEVehicleAudioEntity * this, float fRatio, float fFadeRatio)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x591874
 * Qualified namespace: CAEVehicleAudioEntity
 * Class / struct (namespace): CAEVehicleAudioEntity
 * Signature: float GetFrequencyForDummyRev(CAEVehicleAudioEntity * this, float fRatio, float fFadeRatio)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetPiecewiseLinear @ 0x320c90 | CAEAudioUtility
 * TYPE: float | float
 * TYPE: CAEVehicleAudioEntity * | CAEVehicleAudioEntity
 */

/* AEVehicleAudioEntity.cpp:3808
   DWARF DIE: 90bf8a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: float GetFrequencyForDummyRev(CAEVehicleAudioEntity * this, float
   fRatio, float fFadeRatio) */

float __thiscall
CAEVehicleAudioEntity::GetFrequencyForDummyRev
          (CAEVehicleAudioEntity *this,float fRatio,float fFadeRatio)

{
  float fVar1;
  float fVar2;
  
                    /* Unresolved local var: float fFrequency@[???]
                       Unresolved local var: float fFadeFreq@[???]
                       Unresolved local var: float fRatioRanged@[???] */
  fVar1 = (fRatio + -0.15) / 0.85;
  fVar2 = 0.9;
  if (1.0 <= fVar1 || 0.0 <= fVar1) {
    fVar2 = 1.5;
  }
  if (0.0 <= fVar1 && 1.0 > fVar1) {
    fVar2 = fVar1 * 0.6 + 0.9;
  }
  fVar1 = 1.0;
  if ((fFadeRatio <= 0.99) && (fVar1 = 1.0, this->m_State == '\x02')) {
    fVar1 = CAEAudioUtility::GetPiecewiseLinear
                      (fFadeRatio,5,GetFrequencyForDummyRev::fRevFrequencyChangeUp);
  }
  if (((this->super_CAEAudioEntity).m_pGameEntity[0xe].m_nFlags.field_0x3 & 0x40) != 0) {
    fVar2 = fVar2 * 0.7;
  }
  return fVar1 * fVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x591898` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 1 | `0x591898` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 2 | `0x59189c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (const, 0xbe19999a, 4)` | Floating-point addition |
| 3 | `0x5918a8` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x3f59999a, 4)` | Floating-point division |
| 4 | `0x5918ac` | **COPY** | `(register, 0x50a0, 4)` | `(const, 0x3f666666, 4)` | Direct copy/assignment of a value |
| 5 | `0x5918b4` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3f800000, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 6 | `0x5918c0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 7 | `0x5918d4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0x3f19999a, 4)` | Floating-point multiplication |
| 8 | `0x5918d4` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(unique, 0x176400, 4), (const, 0x3f666666, 4)` | Floating-point addition |
| 9 | `0x5918d8` | **CBRANCH** | `` | `(ram, 0x5918dc, 1), (unique, 0x1000003d, 1)` | Conditional branch based on boolean condition |
| 10 | `0x5918d8` | **COPY** | `(register, 0x5080, 4)` | `(const, 0x3fc00000, 4)` | Direct copy/assignment of a value |
| 11 | `0x5918d8` | **BOOL_OR** | `(unique, 0x1000003d, 1)` | `(register, 0x100, 1), (register, 0x100, 1)` | Boolean OR |
| 12 | `0x5918dc` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(register, 0x50a0, 4), (register, 0x5080, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x5918ec` | **CBRANCH** | `` | `(ram, 0x5918f0, 1), (unique, 0x10000048, 1)` | Conditional branch based on boolean condition |
| 14 | `0x5918ec` | **BOOL_AND** | `(unique, 0x10000048, 1)` | `(register, 0x100, 1), (unique, 0x1000004a, 1)` | Boolean AND |
| 15 | `0x5918ec` | **BOOL_NEGATE** | `(unique, 0x1000004a, 1)` | `(register, 0x100, 1)` | Boolean NOT (logical negation) |
| 16 | `0x5918ec` | **COPY** | `(unique, 0x100000a9, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 17 | `0x5918ec` | **COPY** | `(unique, 0x100000ad, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 18 | `0x5918f0` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(unique, 0x100000a9, 4), (unique, 0x100000ad, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x5918f8` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5020, 4), (const, 0x3f7d70a4, 4)` | Floating-point less-than-or-equal |
| 20 | `0x5918f8` | **CBRANCH** | `` | `(ram, 0x59191c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 21 | `0x5918f8` | **COPY** | `(unique, 0x100000a1, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 22 | `0x5918fc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 23 | `0x5918fc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xbd, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x591900` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 25 | `0x591904` | **CBRANCH** | `` | `(ram, 0x59191c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 26 | `0x591904` | **COPY** | `(unique, 0x100000a5, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 27 | `0x591918` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x320c90, 8), (register, 0x5020, 4), (const, 0x5, 2), (unique, ...` | Direct function call |
| 28 | `0x591918` | **PTRSUB** | `(unique, 0x10000051, 8)` | `(const, 0x0, 8), (const, 0x985298, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x59191c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 30 | `0x59191c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x100000a1, 4), (unique, 0x100000a5, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x59191c` | **PTRSUB** | `(unique, 0x10000061, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x59191c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000061, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x59192c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 34 | `0x59192c` | **PTRADD** | `(unique, 0x10000071, 8)` | `(register, 0x4040, 8), (const, 0xe, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x59192c` | **PTRSUB** | `(unique, 0x10000079, 8)` | `(unique, 0x10000071, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x59192c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000079, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x591934` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5100, 4), (const, 0x3f333333, 4)` | Floating-point multiplication |
| 38 | `0x591938` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000036, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 39 | `0x591938` | **INT_AND** | `(unique, 0x10000036, 1)` | `(unique, 0x4a100, 1), (const, 0x40, 1)` | Bitwise AND |
| 40 | `0x59193c` | **CBRANCH** | `` | `(ram, 0x591940, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 41 | `0x59193c` | **COPY** | `(unique, 0x10000099, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 42 | `0x59193c` | **COPY** | `(unique, 0x1000009d, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 43 | `0x591940` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 44 | `0x591940` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x10000099, 4), (unique, 0x1000009d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x591948` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 46 | `0x591948` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| FLOAT_ADD | Floating-point addition |
| FLOAT_DIV | Floating-point division |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_MULT | Floating-point multiplication |
| CBRANCH | Conditional branch based on boolean condition |
| BOOL_OR | Boolean OR |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BOOL_AND | Boolean AND |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_AND | Bitwise AND |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fFadeRatio | (register, 0x5020, 4) | ? | — | 171 | 201 | 30 |
| fRatio | (register, 0x5000, 4) | ? | — | 39 | 39 | 0 |
| this | (register, 0x4000, 8) | ? | — | 529 | 530 | 1 |
| fVar1 | (unique, 0x100000a1, 4) | ? | — | 454 | 539 | 85 |
| fVar1 | (unique, 0x100000a5, 4) | ? | — | 454 | 540 | 86 |
| fVar1 | (register, 0x5000, 4) | ? | — | 246 | 454 | 208 |
| fVar1 | (register, 0x5000, 4) | ? | — | 201 | 454 | 253 |
| fVar1 | (register, 0x5040, 4) | ? | — | 46 | 468 | 422 |
| fVar2 | (unique, 0x10000099, 4) | ? | — | 354 | 537 | 183 |
| fVar2 | (unique, 0x1000009d, 4) | ? | — | 354 | 538 | 184 |
| fVar2 | (unique, 0x100000a9, 4) | ? | — | 476 | 541 | 65 |
| fVar2 | (unique, 0x100000ad, 4) | ? | — | 476 | 542 | 66 |
| fVar2 | (register, 0x5020, 4) | ? | — | 246 | 354 | 108 |
| fVar2 | (register, 0x5080, 4) | ? | — | 406 | 541 | 135 |
| fVar2 | (register, 0x5080, 4) | ? | — | 117 | 406 | 289 |
| fVar2 | (register, 0x50a0, 4) | ? | — | 52 | 406 | 354 |
| fVar2 | (register, 0x5100, 4) | ? | — | 222 | 537 | 315 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fFadeRatio | float | 1 |
| fRatio | float | 1 |
| this | CAEVehicleAudioEntity * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fRatio | float | (register, 0x5000, 4) |
| fVar1 | float | (register, 0x5000, 4) |
| fVar1 | float | (register, 0x5000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar1 | (register, 0x5000, 4) | 0x59191c | FLOAT_MULT@0x591940 |
| fVar2 | (register, 0x5020, 4) | 0x591940 | FLOAT_MULT@0x591940 |
| fVar2 | (register, 0x5080, 4) | 0x5918dc | COPY@0x5918ec |
| fVar2 | (register, 0x5100, 4) | 0x5918f0 | FLOAT_MULT@0x591934, COPY@0x59193c |

### SSA Def-Use Graph

Nodes: 17 | Edges: 36

## Decompiler AST

Nodes: 105 | Edges: 104

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x591874 | — |
| block_1 | BlockNode | B1 | 0x5918d8 | — |
| block_2 | BlockNode | B2 | 0x5918dc | — |
| block_3 | BlockNode | B3 | 0x5918ec | — |
| block_4 | BlockNode | B4 | 0x5918f0 | — |
| block_5 | BlockNode | B5 | 0x5918fc | — |
| block_6 | BlockNode | B6 | 0x591908 | — |
| block_7 | BlockNode | B7 | 0x59191c | — |
| block_8 | BlockNode | B8 | 0x59193c | — |
| block_9 | BlockNode | B9 | 0x591940 | — |
| stmt_0 | StmtNode | assignment | 0x591898 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (const, 0x3f800000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x591898 | 1 |
| expr_3 | ExprNode | (register, 0x5000, 4) (const, 0x3f800000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x59189c | 2 |
| expr_5 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (const, 0xbe19999a, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x5918a8 | 3 |
| expr_7 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x3f59999a, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x5918ac | 4 |
| expr_9 | ExprNode | (register, 0x50a0, 4) (const, 0x3f666666, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x5918b4 | 5 |
| expr_11 | ExprNode | (register, 0x100, 1) (const, 0x3f800000, 4), (register, 0x5040, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x5918c0 | 6 |
| expr_13 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5040, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x5918d4 | 7 |
| expr_15 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (const, 0x3f19999a, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x5918d4 | 8 |
| expr_17 | ExprNode | (register, 0x5060, 4) (unique, 0x176400, 4), (const, 0x3f666666, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x5918d8 | 9 |
| expr_19 | ExprNode | None (ram, 0x5918dc, 1), (unique, 0x1000003d, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x5918d8 | 10 |
| expr_21 | ExprNode | (register, 0x5080, 4) (const, 0x3fc00000, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x5918d8 | 11 |
| expr_23 | ExprNode | (unique, 0x1000003d, 1) (register, 0x100, 1), (register, 0x100, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x5918dc | 12 |
| expr_25 | ExprNode | (register, 0x5080, 4) (register, 0x50a0, 4), (register, 0x5080, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x5918ec | 13 |
| expr_27 | ExprNode | None (ram, 0x5918f0, 1), (unique, 0x10000048, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x5918ec | 14 |
| expr_29 | ExprNode | (unique, 0x10000048, 1) (register, 0x100, 1), (unique, 0x1000004a, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x5918ec | 15 |
| expr_31 | ExprNode | (unique, 0x1000004a, 1) (register, 0x100, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x5918ec | 16 |
| expr_33 | ExprNode | (unique, 0x100000a9, 4) (register, 0x5080, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x5918ec | 17 |
| expr_35 | ExprNode | (unique, 0x100000ad, 4) (register, 0x5060, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x5918f0 | 18 |
| expr_37 | ExprNode | (register, 0x5100, 4) (unique, 0x100000a9, 4), (unique, 0x100000ad, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x5918f8 | 19 |
| expr_39 | ExprNode | (unique, 0x2800, 1) (register, 0x5020, 4), (const, 0x3f7d70a4, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x5918f8 | 20 |
| expr_41 | ExprNode | None (ram, 0x59191c, 1), (unique, 0x2800, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x5918f8 | 21 |
| expr_43 | ExprNode | (unique, 0x100000a1, 4) (register, 0x5000, 4) | — | — |
| stmt_44 | StmtNode | load | 0x5918fc | 22 |
| expr_45 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5918fc | 23 |
| expr_47 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xbd, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x591900 | 24 |
| expr_49 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x2, 1) | — | — |
| stmt_50 | StmtNode | branch | 0x591904 | 25 |
| expr_51 | ExprNode | None (ram, 0x59191c, 1), (register, 0x108, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x591904 | 26 |
| expr_53 | ExprNode | (unique, 0x100000a5, 4) (register, 0x5000, 4) | — | — |
| stmt_54 | StmtNode | call | 0x591918 | 27 |
| expr_55 | ExprNode | (register, 0x5000, 4) (ram, 0x320c90, 8), (register, 0x5020, 4), (const, 0x5,... | — | — |
| stmt_56 | StmtNode | assignment | 0x591918 | 28 |
| expr_57 | ExprNode | (unique, 0x10000051, 8) (const, 0x0, 8), (const, 0x985298, 8) | — | — |
| stmt_58 | StmtNode | load | 0x59191c | 29 |
| expr_59 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x59191c | 30 |
| expr_61 | ExprNode | (register, 0x5000, 4) (unique, 0x100000a1, 4), (unique, 0x100000a5, 4), (regi... | — | — |
| stmt_62 | StmtNode | assignment | 0x59191c | 31 |
| expr_63 | ExprNode | (unique, 0x10000061, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x59191c | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000061, 8), (const, 0x8, 8) | — | — |
| stmt_66 | StmtNode | load | 0x59192c | 33 |
| expr_67 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x59192c | 34 |
| expr_69 | ExprNode | (unique, 0x10000071, 8) (register, 0x4040, 8), (const, 0xe, 8), (const, 0x60, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x59192c | 35 |
| expr_71 | ExprNode | (unique, 0x10000079, 8) (unique, 0x10000071, 8), (const, 0x28, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x59192c | 36 |
| expr_73 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000079, 8), (const, 0x3, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x591934 | 37 |
| expr_75 | ExprNode | (register, 0x5020, 4) (register, 0x5100, 4), (const, 0x3f333333, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x591938 | 38 |
| expr_77 | ExprNode | (register, 0x108, 1) (unique, 0x10000036, 1), (const, 0x0, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x591938 | 39 |
| expr_79 | ExprNode | (unique, 0x10000036, 1) (unique, 0x4a100, 1), (const, 0x40, 1) | — | — |
| stmt_80 | StmtNode | branch | 0x59193c | 40 |
| expr_81 | ExprNode | None (ram, 0x591940, 1), (register, 0x108, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x59193c | 41 |
| expr_83 | ExprNode | (unique, 0x10000099, 4) (register, 0x5100, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x59193c | 42 |
| expr_85 | ExprNode | (unique, 0x1000009d, 4) (register, 0x5020, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x591940 | 43 |
| expr_87 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x591940 | 44 |
| expr_89 | ExprNode | (register, 0x5020, 4) (unique, 0x10000099, 4), (unique, 0x1000009d, 4) | — | — |
| stmt_90 | StmtNode | return | 0x591948 | 45 |
| expr_91 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x591948 | 46 |
| expr_93 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x591898 | (register, 0x5000, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4) | inferred |
| 1 | 0x591898 | (register, 0x5000, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4) | inferred |
| 2 | 0x59189c | (register, 0x5040, 4) = float_add((register, 0x5000, 4), (const, 0xbe19999a, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (const, 0xbe19999a, 4) | inferred |
| 3 | 0x5918a8 | (register, 0x5040, 4) = float_div((register, 0x5040, 4), (const, 0x3f59999a, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x3f59999a, 4) | inferred |
| 4 | 0x5918ac | (register, 0x50a0, 4) = copy((const, 0x3f666666, 4)) | (register, 0x50a0, 4) | (const, 0x3f666666, 4) | inferred |
| 5 | 0x5918b4 | (register, 0x100, 1) = float_lessequal((const, 0x3f800000, 4), (register, 0x5040, 4)) | (register, 0x100, 1) | (const, 0x3f800000, 4), (register, 0x5040, 4) | inferred |
| 6 | 0x5918c0 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5040, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5040, 4) | inferred |
| 7 | 0x5918d4 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (const, 0x3f19999a, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (const, 0x3f19999a, 4) | inferred |
| 8 | 0x5918d4 | (register, 0x5060, 4) = float_add((unique, 0x176400, 4), (const, 0x3f666666, 4)) | (register, 0x5060, 4) | (unique, 0x176400, 4), (const, 0x3f666666, 4) | inferred |
| 9 | 0x5918d8 | if ((unique, 0x1000003d, 1)) goto (ram, 0x5918dc, 1) |  | (ram, 0x5918dc, 1), (unique, 0x1000003d, 1) | inferred |
| 10 | 0x5918d8 | (register, 0x5080, 4) = copy((const, 0x3fc00000, 4)) | (register, 0x5080, 4) | (const, 0x3fc00000, 4) | inferred |
| 11 | 0x5918d8 | (unique, 0x1000003d, 1) = bool_or((register, 0x100, 1), (register, 0x100, 1)) | (unique, 0x1000003d, 1) | (register, 0x100, 1), (register, 0x100, 1) | inferred |
| 12 | 0x5918dc | (register, 0x5080, 4) = phi((register, 0x50a0, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x50a0, 4), (register, 0x5080, 4) | inferred |
| 13 | 0x5918ec | if ((unique, 0x10000048, 1)) goto (ram, 0x5918f0, 1) |  | (ram, 0x5918f0, 1), (unique, 0x10000048, 1) | inferred |
| 14 | 0x5918ec | (unique, 0x10000048, 1) = bool_and((register, 0x100, 1), (unique, 0x1000004a, 1)) | (unique, 0x10000048, 1) | (register, 0x100, 1), (unique, 0x1000004a, 1) | inferred |
| 15 | 0x5918ec | (unique, 0x1000004a, 1) = bool_negate((register, 0x100, 1)) | (unique, 0x1000004a, 1) | (register, 0x100, 1) | inferred |
| 16 | 0x5918ec | (unique, 0x100000a9, 4) = copy((register, 0x5080, 4)) | (unique, 0x100000a9, 4) | (register, 0x5080, 4) | inferred |
| 17 | 0x5918ec | (unique, 0x100000ad, 4) = copy((register, 0x5060, 4)) | (unique, 0x100000ad, 4) | (register, 0x5060, 4) | inferred |
| 18 | 0x5918f0 | (register, 0x5100, 4) = phi((unique, 0x100000a9, 4), (unique, 0x100000ad, 4)) | (register, 0x5100, 4) | (unique, 0x100000a9, 4), (unique, 0x100000ad, 4) | inferred |
| 19 | 0x5918f8 | (unique, 0x2800, 1) = float_lessequal((register, 0x5020, 4), (const, 0x3f7d70a4, 4)) | (unique, 0x2800, 1) | (register, 0x5020, 4), (const, 0x3f7d70a4, 4) | inferred |
| 20 | 0x5918f8 | if ((unique, 0x2800, 1)) goto (ram, 0x59191c, 1) |  | (ram, 0x59191c, 1), (unique, 0x2800, 1) | inferred |
| 21 | 0x5918f8 | (unique, 0x100000a1, 4) = copy((register, 0x5000, 4)) | (unique, 0x100000a1, 4) | (register, 0x5000, 4) | inferred |
| 22 | 0x5918fc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 23 | 0x5918fc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xbd, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xbd, 8) | inferred |
| 24 | 0x591900 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 25 | 0x591904 | if ((register, 0x108, 1)) goto (ram, 0x59191c, 1) |  | (ram, 0x59191c, 1), (register, 0x108, 1) | inferred |
| 26 | 0x591904 | (unique, 0x100000a5, 4) = copy((register, 0x5000, 4)) | (unique, 0x100000a5, 4) | (register, 0x5000, 4) | inferred |
| 27 | 0x591918 | (register, 0x5000, 4) = (ram, 0x320c90, 8)((register, 0x5020, 4), (const, 0x5, 2), (unique, 0x10000051, 8)) | (register, 0x5000, 4) | (ram, 0x320c90, 8), (register, 0x5020, 4), (const, 0x5, 2), (unique... | inferred |
| 28 | 0x591918 | (unique, 0x10000051, 8) = ptrsub((const, 0x0, 8), (const, 0x985298, 8)) | (unique, 0x10000051, 8) | (const, 0x0, 8), (const, 0x985298, 8) | inferred |
| 29 | 0x59191c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 30 | 0x59191c | (register, 0x5000, 4) = phi((unique, 0x100000a1, 4), (unique, 0x100000a5, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (unique, 0x100000a1, 4), (unique, 0x100000a5, 4), (register, 0x5000... | inferred |
| 31 | 0x59191c | (unique, 0x10000061, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000061, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 32 | 0x59191c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000061, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000061, 8), (const, 0x8, 8) | inferred |
| 33 | 0x59192c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 34 | 0x59192c | (unique, 0x10000071, 8) = ptradd((register, 0x4040, 8), (const, 0xe, 8), (const, 0x60, 8)) | (unique, 0x10000071, 8) | (register, 0x4040, 8), (const, 0xe, 8), (const, 0x60, 8) | inferred |
| 35 | 0x59192c | (unique, 0x10000079, 8) = ptrsub((unique, 0x10000071, 8), (const, 0x28, 8)) | (unique, 0x10000079, 8) | (unique, 0x10000071, 8), (const, 0x28, 8) | inferred |
| 36 | 0x59192c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000079, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000079, 8), (const, 0x3, 8) | inferred |
| 37 | 0x591934 | (register, 0x5020, 4) = float_mult((register, 0x5100, 4), (const, 0x3f333333, 4)) | (register, 0x5020, 4) | (register, 0x5100, 4), (const, 0x3f333333, 4) | inferred |
| 38 | 0x591938 | (register, 0x108, 1) = int_notequal((unique, 0x10000036, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x10000036, 1), (const, 0x0, 1) | inferred |
| 39 | 0x591938 | (unique, 0x10000036, 1) = int_and((unique, 0x4a100, 1), (const, 0x40, 1)) | (unique, 0x10000036, 1) | (unique, 0x4a100, 1), (const, 0x40, 1) | inferred |
| 40 | 0x59193c | if ((register, 0x108, 1)) goto (ram, 0x591940, 1) |  | (ram, 0x591940, 1), (register, 0x108, 1) | inferred |
| 41 | 0x59193c | (unique, 0x10000099, 4) = copy((register, 0x5100, 4)) | (unique, 0x10000099, 4) | (register, 0x5100, 4) | inferred |
| 42 | 0x59193c | (unique, 0x1000009d, 4) = copy((register, 0x5020, 4)) | (unique, 0x1000009d, 4) | (register, 0x5020, 4) | inferred |
| 43 | 0x591940 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 44 | 0x591940 | (register, 0x5020, 4) = phi((unique, 0x10000099, 4), (unique, 0x1000009d, 4)) | (register, 0x5020, 4) | (unique, 0x10000099, 4), (unique, 0x1000009d, 4) | inferred |
| 45 | 0x591948 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 46 | 0x591948 | (register, 0x5000, 4) = copy((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -24 | local_18 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x591874\n0x5918d8"]
    BB1["Block 1\n0x5918d8\n0x5918d8"]
    BB2["Block 2\n0x5918dc\n0x5918ec"]
    BB3["Block 3\n0x5918ec\n0x5918ec"]
    BB4["Block 4\n0x5918f0\n0x5918f8"]
    BB5["Block 5\n0x5918fc\n0x591904"]
    BB6["Block 6\n0x591908\n0x591918"]
    BB7["Block 7\n0x59191c\n0x59193c"]
    BB8["Block 8\n0x59193c\n0x59193c"]
    BB9["Block 9\n0x591940\n0x591948"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x591874 | 0x5918d8 | 0 | 2 |
| 1 | 0x5918d8 | 0x5918d8 | 1 | 1 |
| 2 | 0x5918dc | 0x5918ec | 2 | 2 |
| 3 | 0x5918ec | 0x5918ec | 1 | 1 |
| 4 | 0x5918f0 | 0x5918f8 | 2 | 2 |
| 5 | 0x5918fc | 0x591904 | 1 | 2 |
| 6 | 0x591908 | 0x591918 | 1 | 1 |
| 7 | 0x59191c | 0x59193c | 3 | 2 |
| 8 | 0x59193c | 0x59193c | 1 | 1 |
| 9 | 0x591940 | 0x591948 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x591874\n0x5918fb"]
    BB1["Block 1\n0x5918fc\n0x591907"]
    BB2["Block 2\n0x591908\n0x59191b"]
    BB3["Block 3\n0x59191c\n0x59194b"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x591874 | 0x5918fb | 34 |
| 1 | 0x5918fc | 0x591907 | 3 |
| 2 | 0x591908 | 0x59191b | 5 |
| 3 | 0x59191c | 0x59194b | 12 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 4 | 7 |
| 7 | 8 |
| 7 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fFadeRatio | float |
| parameter | fRatio | float |
| parameter | this | CAEVehicleAudioEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x320c90, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    GetFrequencyForDummyRev["GetFrequencyForDummyRev"]
    GetPiecewiseLinear_callee["GetPiecewiseLinear"]
    GetFrequencyForDummyRev -->|"call"| GetPiecewiseLinear_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetPiecewiseLinear` | `CAEAudioUtility` | `0x320c90` | `0x591918` | No | Yes | GetPiecewiseLinear |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x877240` | — | — | INDIRECTION | No | Yes |
| `0x8ca608` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CAEVehicleAudioEntity::GetFrequencyForDummyRev | CAEVehicleAudioEntity | WRITE | Yes | Yes |

## Class Context: `CAEVehicleAudioEntity`

```mermaid
classDiagram
    class CAEVehicleAudioEntity {
        CAEAudioEntity super_CAEAudioEntity
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        Initialise()
        StaticGetPlayerVehicleAudioSettingsForRadio()
        PlayerAboutToExitVehicleAsDriver()
        Terminate()
        Service()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f848`
