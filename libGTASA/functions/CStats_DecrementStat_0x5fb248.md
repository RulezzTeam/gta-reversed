# Function: `DecrementStat`

> **Qualified Name:** `CStats::DecrementStat`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5fb248` |
| **Signature** | `void DecrementStat(UInt16 index, float amount)` |
| **Return Type** | `void` |
| **Namespace** | `CStats` |
| **Class** | `CStats` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 49 |
| **Body Range** | `0x5fb248` .. `0x5fb30b` |

## Function Metadata

**Comment:**

Stats.cpp:370
DWARF DIE: a97f42
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5fb248
 * Qualified namespace: CStats
 * Class / struct (namespace): CStats
 * Signature: void DecrementStat(UInt16 index, float amount)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CheckForStatsMessage @ 0x5fa85c | CStats
 * TYPE: float | float
 * TYPE: RwReal * | RwReal
 * TYPE: typedef UInt16 word | typedef UInt16 word
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* Stats.cpp:370
   DWARF DIE: a97f42
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CStats::DecrementStat(UInt16 index,float amount)

{
  RwReal *pRVar1;
  float fVar2;
  
  if (0.0 < amount) {
    if (index < 0x52) {
      fVar2 = StatTypesFloat[index] - amount;
                    /* Begin: inline float Max(float v1, float v2) */
      if (fVar2 <= 0.0) {
        fVar2 = 0.0;
      }
      StatTypesFloat[index] = fVar2;
    }
    else {
                    /* Begin: inline float Max(float v1, float v2) */
      pRVar1 = &CRopes::aRopes[7].aSpeeds[0x19].super_RwV3d.z + index;
      fVar2 = (float)((int)*pRVar1 - (int)amount);
      if (fVar2 <= 0.0) {
        fVar2 = 0.0;
      }
      *pRVar1 = (RwReal)(int)fVar2;
    }
                    /* Begin: inline void ProcessReactionStatsOnDecrement(UInt8 index) */
                    /* Begin: inline float GetStatValue(UInt16 index) */
    if (((index & 0xff) == 0xa5) && (StatTypesInt[0x2d] < 0)) {
                    /* Begin: inline void DecrementStat(UInt16 index, float amount) */
      StatTypesFloat[0x15] = StatTypesFloat[0x15] + -23.0;
                    /* Begin: inline float Max(float v1, float v2) */
      if (StatTypesFloat[0x15] <= 0.0) {
        StatTypesFloat[0x15] = 0.0;
      }
      CheckForStatsMessage(false);
    }
    CheckForStatsMessage(false);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5fb248` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(register, 0x4000, 2)` | Zero-extend integer to a larger bit-width |
| 1 | `0x5fb248` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(register, 0x4000, 2)` | Zero-extend integer to a larger bit-width |
| 2 | `0x5fb248` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(register, 0x4000, 2)` | Zero-extend integer to a larger bit-width |
| 3 | `0x5fb24c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 4 | `0x5fb24c` | **CBRANCH** | `` | `(ram, 0x5fb280, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 5 | `0x5fb258` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4000, 2), (const, 0x52, 2)` | Unsigned integer less-than (<) |
| 6 | `0x5fb258` | **CBRANCH** | `` | `(ram, 0x5fb284, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 7 | `0x5fb268` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 8 | `0x5fb268` | **PTRSUB** | `(unique, 0x10000047, 8)` | `(const, 0x0, 8), (const, 0xcd585c, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x5fb268` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x10000047, 8), (register, 0x4000, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x5fb26c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 11 | `0x5fb274` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 12 | `0x5fb274` | **CBRANCH** | `` | `(ram, 0x5fb278, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 13 | `0x5fb274` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 14 | `0x5fb278` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5000, 4)` | Store value to memory address |
| 15 | `0x5fb278` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x5fb278` | **INDIRECT** | `(ram, 0xcd58b0, 4)` | `(ram, 0xcd58b0, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x5fb278` | **INDIRECT** | `(ram, 0xcd5a58, 4)` | `(ram, 0xcd5a58, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x5fb278` | **PTRSUB** | `(unique, 0x1000004f, 8)` | `(const, 0x0, 8), (const, 0xcd585c, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x5fb278` | **PTRADD** | `(unique, 0x284300, 8)` | `(unique, 0x1000004f, 8), (register, 0x4000, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x5fb27c` | **BRANCH** | `` | `(ram, 0x5fb2b4, 1)` | Unconditional jump to target address |
| 21 | `0x5fb280` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 22 | `0x5fb280` | **COPY** | `(ram, 0xcd58b0, 4)` | `(ram, 0xcd58b0, 4)` | Direct copy/assignment of a value |
| 23 | `0x5fb280` | **COPY** | `(ram, 0xcd5a58, 4)` | `(ram, 0xcd5a58, 4)` | Direct copy/assignment of a value |
| 24 | `0x5fb28c` | **TRUNC** | `(register, 0x4050, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 25 | `0x5fb298` | **PTRSUB** | `(unique, 0x10000037, 8)` | `(const, 0x0, 8), (const, 0xcd3e50, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x5fb298` | **PTRADD** | `(unique, 0x10000077, 8)` | `(unique, 0x10000037, 8), (const, 0x7, 8), (const, 0x340, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x5fb298` | **PTRSUB** | `(unique, 0x1000007f, 8)` | `(unique, 0x10000077, 8), (const, 0x180, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x5fb298` | **PTRADD** | `(unique, 0x10000098, 8)` | `(unique, 0x1000007f, 8), (const, 0x19, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x5fb298` | **PTRSUB** | `(unique, 0x100000a0, 8)` | `(unique, 0x10000098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x5fb298` | **PTRSUB** | `(unique, 0x100000b9, 8)` | `(unique, 0x100000a0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x5fb298` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x100000b9, 8), (register, 0x4000, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x5fb29c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 33 | `0x5fb2a0` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x100000d1, 4), (register, 0x4050, 4)` | Integer subtraction |
| 34 | `0x5fb2a0` | **CAST** | `(unique, 0x100000d1, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 35 | `0x5fb2a4` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x79a00, 4)` | P-code operation |
| 36 | `0x5fb2a8` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 37 | `0x5fb2a8` | **CBRANCH** | `` | `(ram, 0x5fb2ac, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 38 | `0x5fb2a8` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 39 | `0x5fb2ac` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 40 | `0x5fb2ac` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x5fb2b0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (unique, 0x100000d5, 4)` | Store value to memory address |
| 42 | `0x5fb2b0` | **INDIRECT** | `(ram, 0xcd58b0, 4)` | `(ram, 0xcd58b0, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x5fb2b0` | **INDIRECT** | `(ram, 0xcd5a58, 4)` | `(ram, 0xcd5a58, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x5fb2b0` | **CAST** | `(unique, 0x100000d5, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 45 | `0x5fb2b4` | **INT_AND** | `(unique, 0x24300, 2)` | `(register, 0x4000, 2), (const, 0xff, 2)` | Bitwise AND |
| 46 | `0x5fb2b4` | **MULTIEQUAL** | `(ram, 0xcd58b0, 4)` | `(ram, 0xcd58b0, 4), (ram, 0xcd58b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x5fb2b4` | **MULTIEQUAL** | `(ram, 0xcd5a58, 4)` | `(ram, 0xcd5a58, 4), (ram, 0xcd5a58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x5fb2b8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 2), (const, 0xa5, 2)` | Integer equality comparison (==) |
| 49 | `0x5fb2bc` | **CBRANCH** | `` | `(ram, 0x5fb304, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 50 | `0x5fb2cc` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xcd5a58, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 51 | `0x5fb2cc` | **CBRANCH** | `` | `(ram, 0x5fb304, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 52 | `0x5fb2ec` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(ram, 0xcd58b0, 4), (const, 0xc1b80000, 4)` | Floating-point addition |
| 53 | `0x5fb2f4` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 54 | `0x5fb2f4` | **CBRANCH** | `` | `(ram, 0x5fb2f8, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 55 | `0x5fb2f4` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 56 | `0x5fb2f8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x5fb2fc` | **CALL** | `` | `(ram, 0x5fa85c, 8), (const, 0x0, 1)` | Direct function call |
| 58 | `0x5fb2fc` | **INDIRECT** | `(ram, 0xcd58b0, 4)` | `(register, 0x5000, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x5fb2fc` | **INDIRECT** | `(ram, 0xcd5a58, 4)` | `(ram, 0xcd5a58, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x5fb304` | **MULTIEQUAL** | `(ram, 0xcd58b0, 4)` | `(ram, 0xcd58b0, 4), (ram, 0xcd58b0, 4), (ram, 0xcd58b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x5fb304` | **MULTIEQUAL** | `(ram, 0xcd5a58, 4)` | `(ram, 0xcd5a58, 4), (ram, 0xcd5a58, 4), (ram, 0xcd5a58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x5fb308` | **CALL** | `` | `(ram, 0x5fa85c, 8), (const, 0x0, 1)` | Direct function call |
| 63 | `0x5fb308` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 64 | `0x5fb308` | **INDIRECT** | `(ram, 0xcd58b0, 4)` | `(ram, 0xcd58b0, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x5fb308` | **COPY** | `(ram, 0xcd58b0, 4)` | `(ram, 0xcd58b0, 4)` | Direct copy/assignment of a value |
| 66 | `0x5fb308` | **INDIRECT** | `(ram, 0xcd5a58, 4)` | `(ram, 0xcd5a58, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x5fb308` | **COPY** | `(ram, 0xcd5a58, 4)` | `(ram, 0xcd5a58, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| FLOAT_LESS | Floating-point less-than |
| CBRANCH | Conditional branch based on boolean condition |
| INT_LESS | Unsigned integer less-than (<) |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |
| TRUNC | P-code operation |
| INT_SUB | Integer subtraction |
| CAST | Type cast without changing bit representation |
| INT2FLOAT | P-code operation |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SLESS | Signed integer less-than (<) |
| FLOAT_ADD | Floating-point addition |
| CALL | Direct function call |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| amount | (register, 0x5000, 4) | ? | — | 14 | 158 | 144 |
| pRVar1 | (register, 0x4040, 8) | ? | — | 176 | 441 | 265 |
| fVar2 | (register, 0x5000, 4) | ? | — | 197 | 318 | 121 |
| fVar2 | (register, 0x5000, 4) | ? | — | 180 | 318 | 138 |
| fVar2 | (register, 0x5000, 4) | ? | — | 192 | 318 | 126 |
| fVar2 | (register, 0x5000, 4) | ? | — | 67 | 320 | 253 |
| fVar2 | (register, 0x5000, 4) | ? | — | 42 | 320 | 278 |
| fVar2 | (register, 0x5000, 4) | ? | — | 60 | 320 | 260 |
| index | (register, 0x4000, 2) | ? | — | 29 | 444 | 415 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| amount | float | 1 |
| index | typedef UInt16 word | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar2 | (register, 0x5000, 4) | 0x5fb2ac | TRUNC@0x5fb2ac |
| fVar2 | (register, 0x5000, 4) | 0x5fb278 | STORE@0x5fb278 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 25

## Decompiler AST

Nodes: 152 | Edges: 151

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5fb248 | — |
| block_1 | BlockNode | B1 | 0x5fb280 | — |
| block_2 | BlockNode | B2 | 0x5fb250 | — |
| block_3 | BlockNode | B3 | 0x5fb284 | — |
| block_4 | BlockNode | B4 | 0x5fb2a8 | — |
| block_5 | BlockNode | B5 | 0x5fb2ac | — |
| block_6 | BlockNode | B6 | 0x5fb25c | — |
| block_7 | BlockNode | B7 | 0x5fb274 | — |
| block_8 | BlockNode | B8 | 0x5fb278 | — |
| block_9 | BlockNode | B9 | 0x5fb2b4 | — |
| block_10 | BlockNode | B10 | 0x5fb2c0 | — |
| block_11 | BlockNode | B11 | 0x5fb2d0 | — |
| block_12 | BlockNode | B12 | 0x5fb2f4 | — |
| block_13 | BlockNode | B13 | 0x5fb2f8 | — |
| block_14 | BlockNode | B14 | 0x5fb304 | — |
| stmt_0 | StmtNode | assignment | 0x5fb248 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 2) | — | — |
| stmt_2 | StmtNode | assignment | 0x5fb248 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 2) | — | — |
| stmt_4 | StmtNode | assignment | 0x5fb248 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 2) | — | — |
| stmt_6 | StmtNode | assignment | 0x5fb24c | 3 |
| expr_7 | ExprNode | (unique, 0x2b00, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x5fb24c | 4 |
| expr_9 | ExprNode | None (ram, 0x5fb280, 1), (unique, 0x2b00, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x5fb258 | 5 |
| expr_11 | ExprNode | (unique, 0x1d00, 1) (register, 0x4000, 2), (const, 0x52, 2) | — | — |
| stmt_12 | StmtNode | branch | 0x5fb258 | 6 |
| expr_13 | ExprNode | None (ram, 0x5fb284, 1), (unique, 0x1d00, 1) | — | — |
| stmt_14 | StmtNode | load | 0x5fb268 | 7 |
| expr_15 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5fb268 | 8 |
| expr_17 | ExprNode | (unique, 0x10000047, 8) (const, 0x0, 8), (const, 0xcd585c, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5fb268 | 9 |
| expr_19 | ExprNode | (unique, 0x1a5b00, 8) (unique, 0x10000047, 8), (register, 0x4000, 8), (const,... | — | — |
| stmt_20 | StmtNode | assignment | 0x5fb26c | 10 |
| expr_21 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x5fb274 | 11 |
| expr_23 | ExprNode | (unique, 0x177b00, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x5fb274 | 12 |
| expr_25 | ExprNode | None (ram, 0x5fb278, 1), (unique, 0x177b00, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x5fb274 | 13 |
| expr_27 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | store | 0x5fb278 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5000, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x5fb278 | 15 |
| expr_31 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x5fb278 | 16 |
| expr_33 | ExprNode | (ram, 0xcd58b0, 4) (ram, 0xcd58b0, 4), (const, 0x43, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x5fb278 | 17 |
| expr_35 | ExprNode | (ram, 0xcd5a58, 4) (ram, 0xcd5a58, 4), (const, 0x43, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x5fb278 | 18 |
| expr_37 | ExprNode | (unique, 0x1000004f, 8) (const, 0x0, 8), (const, 0xcd585c, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5fb278 | 19 |
| expr_39 | ExprNode | (unique, 0x284300, 8) (unique, 0x1000004f, 8), (register, 0x4000, 8), (const,... | — | — |
| stmt_40 | StmtNode | branch | 0x5fb27c | 20 |
| expr_41 | ExprNode | None (ram, 0x5fb2b4, 1) | — | — |
| stmt_42 | StmtNode | return | 0x5fb280 | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5fb280 | 22 |
| expr_45 | ExprNode | (ram, 0xcd58b0, 4) (ram, 0xcd58b0, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x5fb280 | 23 |
| expr_47 | ExprNode | (ram, 0xcd5a58, 4) (ram, 0xcd5a58, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x5fb28c | 24 |
| expr_49 | ExprNode | (register, 0x4050, 4) (register, 0x5000, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x5fb298 | 25 |
| expr_51 | ExprNode | (unique, 0x10000037, 8) (const, 0x0, 8), (const, 0xcd3e50, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5fb298 | 26 |
| expr_53 | ExprNode | (unique, 0x10000077, 8) (unique, 0x10000037, 8), (const, 0x7, 8), (const, 0x3... | — | — |
| stmt_54 | StmtNode | assignment | 0x5fb298 | 27 |
| expr_55 | ExprNode | (unique, 0x1000007f, 8) (unique, 0x10000077, 8), (const, 0x180, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5fb298 | 28 |
| expr_57 | ExprNode | (unique, 0x10000098, 8) (unique, 0x1000007f, 8), (const, 0x19, 8), (const, 0x... | — | — |
| stmt_58 | StmtNode | assignment | 0x5fb298 | 29 |
| expr_59 | ExprNode | (unique, 0x100000a0, 8) (unique, 0x10000098, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x5fb298 | 30 |
| expr_61 | ExprNode | (unique, 0x100000b9, 8) (unique, 0x100000a0, 8), (const, 0x8, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x5fb298 | 31 |
| expr_63 | ExprNode | (register, 0x4040, 8) (unique, 0x100000b9, 8), (register, 0x4000, 8), (const,... | — | — |
| stmt_64 | StmtNode | load | 0x5fb29c | 32 |
| expr_65 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x5fb2a0 | 33 |
| expr_67 | ExprNode | (unique, 0x79a00, 4) (unique, 0x100000d1, 4), (register, 0x4050, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x5fb2a0 | 34 |
| expr_69 | ExprNode | (unique, 0x100000d1, 4) (unique, 0x48f00, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x5fb2a4 | 35 |
| expr_71 | ExprNode | (register, 0x5000, 4) (unique, 0x79a00, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x5fb2a8 | 36 |
| expr_73 | ExprNode | (unique, 0x177b00, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x5fb2a8 | 37 |
| expr_75 | ExprNode | None (ram, 0x5fb2ac, 1), (unique, 0x177b00, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x5fb2a8 | 38 |
| expr_77 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x5fb2ac | 39 |
| expr_79 | ExprNode | (register, 0x4048, 4) (register, 0x5000, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x5fb2ac | 40 |
| expr_81 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_82 | StmtNode | store | 0x5fb2b0 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (unique, 0x100000d5, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x5fb2b0 | 42 |
| expr_85 | ExprNode | (ram, 0xcd58b0, 4) (ram, 0xcd58b0, 4), (const, 0xc8, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x5fb2b0 | 43 |
| expr_87 | ExprNode | (ram, 0xcd5a58, 4) (ram, 0xcd5a58, 4), (const, 0xc8, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x5fb2b0 | 44 |
| expr_89 | ExprNode | (unique, 0x100000d5, 4) (register, 0x4048, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x5fb2b4 | 45 |
| expr_91 | ExprNode | (unique, 0x24300, 2) (register, 0x4000, 2), (const, 0xff, 2) | — | — |
| stmt_92 | StmtNode | assignment | 0x5fb2b4 | 46 |
| expr_93 | ExprNode | (ram, 0xcd58b0, 4) (ram, 0xcd58b0, 4), (ram, 0xcd58b0, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x5fb2b4 | 47 |
| expr_95 | ExprNode | (ram, 0xcd5a58, 4) (ram, 0xcd5a58, 4), (ram, 0xcd5a58, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x5fb2b8 | 48 |
| expr_97 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 2), (const, 0xa5, 2) | — | — |
| stmt_98 | StmtNode | branch | 0x5fb2bc | 49 |
| expr_99 | ExprNode | None (ram, 0x5fb304, 1), (register, 0x108, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x5fb2cc | 50 |
| expr_101 | ExprNode | (unique, 0x30c00, 1) (ram, 0xcd5a58, 4), (const, 0x0, 4) | — | — |
| stmt_102 | StmtNode | branch | 0x5fb2cc | 51 |
| expr_103 | ExprNode | None (ram, 0x5fb304, 1), (unique, 0x30c00, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x5fb2ec | 52 |
| expr_105 | ExprNode | (register, 0x5000, 4) (ram, 0xcd58b0, 4), (const, 0xc1b80000, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x5fb2f4 | 53 |
| expr_107 | ExprNode | (unique, 0x177b00, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_108 | StmtNode | branch | 0x5fb2f4 | 54 |
| expr_109 | ExprNode | None (ram, 0x5fb2f8, 1), (unique, 0x177b00, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x5fb2f4 | 55 |
| expr_111 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x5fb2f8 | 56 |
| expr_113 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_114 | StmtNode | call | 0x5fb2fc | 57 |
| expr_115 | ExprNode | None (ram, 0x5fa85c, 8), (const, 0x0, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x5fb2fc | 58 |
| expr_117 | ExprNode | (ram, 0xcd58b0, 4) (register, 0x5000, 4), (const, 0x8f, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x5fb2fc | 59 |
| expr_119 | ExprNode | (ram, 0xcd5a58, 4) (ram, 0xcd5a58, 4), (const, 0x8f, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x5fb304 | 60 |
| expr_121 | ExprNode | (ram, 0xcd58b0, 4) (ram, 0xcd58b0, 4), (ram, 0xcd58b0, 4), (ram, 0xcd58b0, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x5fb304 | 61 |
| expr_123 | ExprNode | (ram, 0xcd5a58, 4) (ram, 0xcd5a58, 4), (ram, 0xcd5a58, 4), (ram, 0xcd5a58, 4) | — | — |
| stmt_124 | StmtNode | call | 0x5fb308 | 62 |
| expr_125 | ExprNode | None (ram, 0x5fa85c, 8), (const, 0x0, 1) | — | — |
| stmt_126 | StmtNode | return | 0x5fb308 | 63 |
| expr_127 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x5fb308 | 64 |
| expr_129 | ExprNode | (ram, 0xcd58b0, 4) (ram, 0xcd58b0, 4), (const, 0x99, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x5fb308 | 65 |
| expr_131 | ExprNode | (ram, 0xcd58b0, 4) (ram, 0xcd58b0, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x5fb308 | 66 |
| expr_133 | ExprNode | (ram, 0xcd5a58, 4) (ram, 0xcd5a58, 4), (const, 0x99, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x5fb308 | 67 |
| expr_135 | ExprNode | (ram, 0xcd5a58, 4) (ram, 0xcd5a58, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5fb248 | (register, 0x4000, 8) = int_zext((register, 0x4000, 2)) | (register, 0x4000, 8) | (register, 0x4000, 2) | inferred |
| 1 | 0x5fb248 | (register, 0x4000, 8) = int_zext((register, 0x4000, 2)) | (register, 0x4000, 8) | (register, 0x4000, 2) | inferred |
| 2 | 0x5fb248 | (register, 0x4000, 8) = int_zext((register, 0x4000, 2)) | (register, 0x4000, 8) | (register, 0x4000, 2) | inferred |
| 3 | 0x5fb24c | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 4 | 0x5fb24c | if ((unique, 0x2b00, 1)) goto (ram, 0x5fb280, 1) |  | (ram, 0x5fb280, 1), (unique, 0x2b00, 1) | inferred |
| 5 | 0x5fb258 | (unique, 0x1d00, 1) = int_less((register, 0x4000, 2), (const, 0x52, 2)) | (unique, 0x1d00, 1) | (register, 0x4000, 2), (const, 0x52, 2) | inferred |
| 6 | 0x5fb258 | if ((unique, 0x1d00, 1)) goto (ram, 0x5fb284, 1) |  | (ram, 0x5fb284, 1), (unique, 0x1d00, 1) | inferred |
| 7 | 0x5fb268 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 8 | 0x5fb268 | (unique, 0x10000047, 8) = ptrsub((const, 0x0, 8), (const, 0xcd585c, 8)) | (unique, 0x10000047, 8) | (const, 0x0, 8), (const, 0xcd585c, 8) | inferred |
| 9 | 0x5fb268 | (unique, 0x1a5b00, 8) = ptradd((unique, 0x10000047, 8), (register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x10000047, 8), (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 10 | 0x5fb26c | (register, 0x5000, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 11 | 0x5fb274 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 12 | 0x5fb274 | if ((unique, 0x177b00, 1)) goto (ram, 0x5fb278, 1) |  | (ram, 0x5fb278, 1), (unique, 0x177b00, 1) | inferred |
| 13 | 0x5fb274 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 14 | 0x5fb278 | *((unique, 0x284300, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5000, 4) | exact |
| 15 | 0x5fb278 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 16 | 0x5fb278 | (ram, 0xcd58b0, 4) = indirect((ram, 0xcd58b0, 4), (const, 0x43, 4)) | (ram, 0xcd58b0, 4) | (ram, 0xcd58b0, 4), (const, 0x43, 4) | inferred |
| 17 | 0x5fb278 | (ram, 0xcd5a58, 4) = indirect((ram, 0xcd5a58, 4), (const, 0x43, 4)) | (ram, 0xcd5a58, 4) | (ram, 0xcd5a58, 4), (const, 0x43, 4) | inferred |
| 18 | 0x5fb278 | (unique, 0x1000004f, 8) = ptrsub((const, 0x0, 8), (const, 0xcd585c, 8)) | (unique, 0x1000004f, 8) | (const, 0x0, 8), (const, 0xcd585c, 8) | inferred |
| 19 | 0x5fb278 | (unique, 0x284300, 8) = ptradd((unique, 0x1000004f, 8), (register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x284300, 8) | (unique, 0x1000004f, 8), (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 20 | 0x5fb27c | branch((ram, 0x5fb2b4, 1)) |  | (ram, 0x5fb2b4, 1) | inferred |
| 21 | 0x5fb280 | return  |  | (const, 0x0, 8) | inferred |
| 22 | 0x5fb280 | (ram, 0xcd58b0, 4) = copy((ram, 0xcd58b0, 4)) | (ram, 0xcd58b0, 4) | (ram, 0xcd58b0, 4) | inferred |
| 23 | 0x5fb280 | (ram, 0xcd5a58, 4) = copy((ram, 0xcd5a58, 4)) | (ram, 0xcd5a58, 4) | (ram, 0xcd5a58, 4) | inferred |
| 24 | 0x5fb28c | (register, 0x4050, 4) = trunc((register, 0x5000, 4)) | (register, 0x4050, 4) | (register, 0x5000, 4) | inferred |
| 25 | 0x5fb298 | (unique, 0x10000037, 8) = ptrsub((const, 0x0, 8), (const, 0xcd3e50, 8)) | (unique, 0x10000037, 8) | (const, 0x0, 8), (const, 0xcd3e50, 8) | inferred |
| 26 | 0x5fb298 | (unique, 0x10000077, 8) = ptradd((unique, 0x10000037, 8), (const, 0x7, 8), (const, 0x340, 8)) | (unique, 0x10000077, 8) | (unique, 0x10000037, 8), (const, 0x7, 8), (const, 0x340, 8) | inferred |
| 27 | 0x5fb298 | (unique, 0x1000007f, 8) = ptrsub((unique, 0x10000077, 8), (const, 0x180, 8)) | (unique, 0x1000007f, 8) | (unique, 0x10000077, 8), (const, 0x180, 8) | inferred |
| 28 | 0x5fb298 | (unique, 0x10000098, 8) = ptradd((unique, 0x1000007f, 8), (const, 0x19, 8), (const, 0xc, 8)) | (unique, 0x10000098, 8) | (unique, 0x1000007f, 8), (const, 0x19, 8), (const, 0xc, 8) | inferred |
| 29 | 0x5fb298 | (unique, 0x100000a0, 8) = ptrsub((unique, 0x10000098, 8), (const, 0x0, 8)) | (unique, 0x100000a0, 8) | (unique, 0x10000098, 8), (const, 0x0, 8) | inferred |
| 30 | 0x5fb298 | (unique, 0x100000b9, 8) = ptrsub((unique, 0x100000a0, 8), (const, 0x8, 8)) | (unique, 0x100000b9, 8) | (unique, 0x100000a0, 8), (const, 0x8, 8) | inferred |
| 31 | 0x5fb298 | (register, 0x4040, 8) = ptradd((unique, 0x100000b9, 8), (register, 0x4000, 8), (const, 0x4, 8)) | (register, 0x4040, 8) | (unique, 0x100000b9, 8), (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 32 | 0x5fb29c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 33 | 0x5fb2a0 | (unique, 0x79a00, 4) = (unique, 0x100000d1, 4) - (register, 0x4050, 4) | (unique, 0x79a00, 4) | (unique, 0x100000d1, 4), (register, 0x4050, 4) | exact |
| 34 | 0x5fb2a0 | (unique, 0x100000d1, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100000d1, 4) | (unique, 0x48f00, 4) | inferred |
| 35 | 0x5fb2a4 | (register, 0x5000, 4) = int2float((unique, 0x79a00, 4)) | (register, 0x5000, 4) | (unique, 0x79a00, 4) | inferred |
| 36 | 0x5fb2a8 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 37 | 0x5fb2a8 | if ((unique, 0x177b00, 1)) goto (ram, 0x5fb2ac, 1) |  | (ram, 0x5fb2ac, 1), (unique, 0x177b00, 1) | inferred |
| 38 | 0x5fb2a8 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 39 | 0x5fb2ac | (register, 0x4048, 4) = trunc((register, 0x5000, 4)) | (register, 0x4048, 4) | (register, 0x5000, 4) | inferred |
| 40 | 0x5fb2ac | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 41 | 0x5fb2b0 | *((register, 0x4040, 8)) = (unique, 0x100000d5, 4) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (unique, 0x100000d5, 4) | exact |
| 42 | 0x5fb2b0 | (ram, 0xcd58b0, 4) = indirect((ram, 0xcd58b0, 4), (const, 0xc8, 4)) | (ram, 0xcd58b0, 4) | (ram, 0xcd58b0, 4), (const, 0xc8, 4) | inferred |
| 43 | 0x5fb2b0 | (ram, 0xcd5a58, 4) = indirect((ram, 0xcd5a58, 4), (const, 0xc8, 4)) | (ram, 0xcd5a58, 4) | (ram, 0xcd5a58, 4), (const, 0xc8, 4) | inferred |
| 44 | 0x5fb2b0 | (unique, 0x100000d5, 4) = cast((register, 0x4048, 4)) | (unique, 0x100000d5, 4) | (register, 0x4048, 4) | inferred |
| 45 | 0x5fb2b4 | (unique, 0x24300, 2) = int_and((register, 0x4000, 2), (const, 0xff, 2)) | (unique, 0x24300, 2) | (register, 0x4000, 2), (const, 0xff, 2) | inferred |
| 46 | 0x5fb2b4 | (ram, 0xcd58b0, 4) = phi((ram, 0xcd58b0, 4), (ram, 0xcd58b0, 4)) | (ram, 0xcd58b0, 4) | (ram, 0xcd58b0, 4), (ram, 0xcd58b0, 4) | inferred |
| 47 | 0x5fb2b4 | (ram, 0xcd5a58, 4) = phi((ram, 0xcd5a58, 4), (ram, 0xcd5a58, 4)) | (ram, 0xcd5a58, 4) | (ram, 0xcd5a58, 4), (ram, 0xcd5a58, 4) | inferred |
| 48 | 0x5fb2b8 | (register, 0x108, 1) = int_equal((unique, 0x24300, 2), (const, 0xa5, 2)) | (register, 0x108, 1) | (unique, 0x24300, 2), (const, 0xa5, 2) | inferred |
| 49 | 0x5fb2bc | if ((register, 0x108, 1)) goto (ram, 0x5fb304, 1) |  | (ram, 0x5fb304, 1), (register, 0x108, 1) | inferred |
| 50 | 0x5fb2cc | (unique, 0x30c00, 1) = int_sless((ram, 0xcd5a58, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (ram, 0xcd5a58, 4), (const, 0x0, 4) | inferred |
| 51 | 0x5fb2cc | if ((unique, 0x30c00, 1)) goto (ram, 0x5fb304, 1) |  | (ram, 0x5fb304, 1), (unique, 0x30c00, 1) | inferred |
| 52 | 0x5fb2ec | (register, 0x5000, 4) = float_add((ram, 0xcd58b0, 4), (const, 0xc1b80000, 4)) | (register, 0x5000, 4) | (ram, 0xcd58b0, 4), (const, 0xc1b80000, 4) | inferred |
| 53 | 0x5fb2f4 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 54 | 0x5fb2f4 | if ((unique, 0x177b00, 1)) goto (ram, 0x5fb2f8, 1) |  | (ram, 0x5fb2f8, 1), (unique, 0x177b00, 1) | inferred |
| 55 | 0x5fb2f4 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 56 | 0x5fb2f8 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 57 | 0x5fb2fc | (ram, 0x5fa85c, 8)((const, 0x0, 1)) |  | (ram, 0x5fa85c, 8), (const, 0x0, 1) | inferred |
| 58 | 0x5fb2fc | (ram, 0xcd58b0, 4) = indirect((register, 0x5000, 4), (const, 0x8f, 4)) | (ram, 0xcd58b0, 4) | (register, 0x5000, 4), (const, 0x8f, 4) | inferred |
| 59 | 0x5fb2fc | (ram, 0xcd5a58, 4) = indirect((ram, 0xcd5a58, 4), (const, 0x8f, 4)) | (ram, 0xcd5a58, 4) | (ram, 0xcd5a58, 4), (const, 0x8f, 4) | inferred |
| 60 | 0x5fb304 | (ram, 0xcd58b0, 4) = phi((ram, 0xcd58b0, 4), (ram, 0xcd58b0, 4), (ram, 0xcd58b0, 4)) | (ram, 0xcd58b0, 4) | (ram, 0xcd58b0, 4), (ram, 0xcd58b0, 4), (ram, 0xcd58b0, 4) | inferred |
| 61 | 0x5fb304 | (ram, 0xcd5a58, 4) = phi((ram, 0xcd5a58, 4), (ram, 0xcd5a58, 4), (ram, 0xcd5a58, 4)) | (ram, 0xcd5a58, 4) | (ram, 0xcd5a58, 4), (ram, 0xcd5a58, 4), (ram, 0xcd5a58, 4) | inferred |
| 62 | 0x5fb308 | (ram, 0x5fa85c, 8)((const, 0x0, 1)) |  | (ram, 0x5fa85c, 8), (const, 0x0, 1) | inferred |
| 63 | 0x5fb308 | return  |  | (const, 0x0, 8) | inferred |
| 64 | 0x5fb308 | (ram, 0xcd58b0, 4) = indirect((ram, 0xcd58b0, 4), (const, 0x99, 4)) | (ram, 0xcd58b0, 4) | (ram, 0xcd58b0, 4), (const, 0x99, 4) | inferred |
| 65 | 0x5fb308 | (ram, 0xcd58b0, 4) = copy((ram, 0xcd58b0, 4)) | (ram, 0xcd58b0, 4) | (ram, 0xcd58b0, 4) | inferred |
| 66 | 0x5fb308 | (ram, 0xcd5a58, 4) = indirect((ram, 0xcd5a58, 4), (const, 0x99, 4)) | (ram, 0xcd5a58, 4) | (ram, 0xcd5a58, 4), (const, 0x99, 4) | inferred |
| 67 | 0x5fb308 | (ram, 0xcd5a58, 4) = copy((ram, 0xcd5a58, 4)) | (ram, 0xcd5a58, 4) | (ram, 0xcd5a58, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x5fb248\n0x5fb24c"]
    BB1["Block 1\n0x5fb280\n0x5fb280"]
    BB2["Block 2\n0x5fb250\n0x5fb258"]
    BB3["Block 3\n0x5fb284\n0x5fb2a8"]
    BB4["Block 4\n0x5fb2a8\n0x5fb2a8"]
    BB5["Block 5\n0x5fb2ac\n0x5fb2b0"]
    BB6["Block 6\n0x5fb25c\n0x5fb274"]
    BB7["Block 7\n0x5fb274\n0x5fb274"]
    BB8["Block 8\n0x5fb278\n0x5fb27c"]
    BB9["Block 9\n0x5fb2b4\n0x5fb2bc"]
    BB10["Block 10\n0x5fb2c0\n0x5fb2cc"]
    BB11["Block 11\n0x5fb2d0\n0x5fb2f4"]
    BB12["Block 12\n0x5fb2f4\n0x5fb2f4"]
    BB13["Block 13\n0x5fb2f8\n0x5fb300"]
    BB14["Block 14\n0x5fb304\n0x5fb308"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB6
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB9
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB14
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB14
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5fb248 | 0x5fb24c | 0 | 2 |
| 1 | 0x5fb280 | 0x5fb280 | 1 | 0 |
| 2 | 0x5fb250 | 0x5fb258 | 1 | 2 |
| 3 | 0x5fb284 | 0x5fb2a8 | 1 | 2 |
| 4 | 0x5fb2a8 | 0x5fb2a8 | 1 | 1 |
| 5 | 0x5fb2ac | 0x5fb2b0 | 2 | 1 |
| 6 | 0x5fb25c | 0x5fb274 | 1 | 2 |
| 7 | 0x5fb274 | 0x5fb274 | 1 | 1 |
| 8 | 0x5fb278 | 0x5fb27c | 2 | 1 |
| 9 | 0x5fb2b4 | 0x5fb2bc | 2 | 2 |
| 10 | 0x5fb2c0 | 0x5fb2cc | 1 | 2 |
| 11 | 0x5fb2d0 | 0x5fb2f4 | 1 | 2 |
| 12 | 0x5fb2f4 | 0x5fb2f4 | 1 | 1 |
| 13 | 0x5fb2f8 | 0x5fb300 | 2 | 1 |
| 14 | 0x5fb304 | 0x5fb308 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x5fb248\n0x5fb24f"]
    BB1["Block 1\n0x5fb250\n0x5fb25b"]
    BB2["Block 2\n0x5fb25c\n0x5fb27f"]
    BB3["Block 3\n0x5fb280\n0x5fb283"]
    BB4["Block 4\n0x5fb284\n0x5fb2b3"]
    BB5["Block 5\n0x5fb2b4\n0x5fb2bf"]
    BB6["Block 6\n0x5fb2c0\n0x5fb2cf"]
    BB7["Block 7\n0x5fb2d0\n0x5fb303"]
    BB8["Block 8\n0x5fb304\n0x5fb30b"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5fb248 | 0x5fb24f | 2 |
| 1 | 0x5fb250 | 0x5fb25b | 3 |
| 2 | 0x5fb25c | 0x5fb27f | 9 |
| 3 | 0x5fb280 | 0x5fb283 | 1 |
| 4 | 0x5fb284 | 0x5fb2b3 | 12 |
| 5 | 0x5fb2b4 | 0x5fb2bf | 3 |
| 6 | 0x5fb2c0 | 0x5fb2cf | 4 |
| 7 | 0x5fb2d0 | 0x5fb303 | 13 |
| 8 | 0x5fb304 | 0x5fb30b | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 2 | 6 |
| 6 | 7 |
| 6 | 8 |
| 2 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 11 | 13 |
| 9 | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | amount | float |
| parameter | index | typedef UInt16 word |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x284300, 8) |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x5fa85c, 8) |
| call_arg | callee: (ram, 0x5fa85c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DecrementStat["DecrementStat"]
    DecrementStat_caller["DecrementStat"]
    DecrementStat_caller --> DecrementStat
    CheckForStatsMessage_callee["CheckForStatsMessage"]
    DecrementStat -->|"call"| CheckForStatsMessage_callee
    CheckForStatsMessage_callee["CheckForStatsMessage"]
    DecrementStat -->|"call"| CheckForStatsMessage_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DecrementStat` | `CStats` | `0x32a100` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CheckForStatsMessage` | `CStats` | `0x5fa85c` | `0x5fb2fc` | No | No |  |
| `CheckForStatsMessage` | `CStats` | `0x5fa85c` | `0x5fb308` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946130` | — | — | DATA | No | Yes |
| `0x32a10c` | CStats::DecrementStat | CStats | COMPUTED_CALL | Yes | Yes |
| `0x879628` | — | — | INDIRECTION | No | Yes |
| `0x8d3b88` | — | — | DATA | No | Yes |

## Class Context: `CStats`

```mermaid
classDiagram
    class CStats {
        undefined ?
        GetFatAndMuscleModifier()
        FindCriminalRatingNumber()
        UpdateStatsWhenSprinting()
        Init()
        UpdateStatsWhenCycling()
    }
    note "No inheritance relations found"
```

