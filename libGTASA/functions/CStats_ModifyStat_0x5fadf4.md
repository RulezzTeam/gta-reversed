# Function: `ModifyStat`

> **Qualified Name:** `CStats::ModifyStat`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5fadf4` |
| **Signature** | `void ModifyStat(UInt16 index, float amount)` |
| **Return Type** | `void` |
| **Namespace** | `CStats` |
| **Class** | `CStats` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 55 |
| **Body Range** | `0x5fadf4` .. `0x5faecf` |

## Function Metadata

**Comment:**

Stats.cpp:274
DWARF DIE: a97aa1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5fadf4
 * Qualified namespace: CStats
 * Class / struct (namespace): CStats
 * Signature: void ModifyStat(UInt16 index, float amount)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IncrementStat @ 0x5faed0 | CStats
 * CALLEE: CheckForStatsMessage @ 0x5fa85c | CStats
 * TYPE: float | float
 * TYPE: typedef UInt16 word | typedef UInt16 word
 * TYPE: RwReal * | RwReal
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* Stats.cpp:274
   DWARF DIE: a97aa1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CStats::ModifyStat(UInt16 index,float amount)

{
  RwReal *pRVar1;
  float fVar2;
  
  if (0.0 <= amount) {
    IncrementStat(index,amount);
    return;
  }
                    /* Begin: inline void DecrementStat(UInt16 index, float amount) */
  if (amount < -0.0) {
    if (index < 0x52) {
      fVar2 = StatTypesFloat[index] + amount;
                    /* Begin: inline float Max(float v1, float v2) */
      if (fVar2 <= 0.0) {
        fVar2 = 0.0;
      }
      StatTypesFloat[index] = fVar2;
    }
    else {
                    /* Begin: inline float Max(float v1, float v2) */
      pRVar1 = &CRopes::aRopes[7].aSpeeds[0x19].super_RwV3d.z + index;
      fVar2 = (float)((int)*pRVar1 - (int)-amount);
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
| 0 | `0x5fadf4` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 1 | `0x5fadf4` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(register, 0x4000, 2)` | Zero-extend integer to a larger bit-width |
| 2 | `0x5fadf4` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(register, 0x4000, 2)` | Zero-extend integer to a larger bit-width |
| 3 | `0x5fadf4` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(register, 0x4000, 2)` | Zero-extend integer to a larger bit-width |
| 4 | `0x5fadf8` | **CBRANCH** | `` | `(ram, 0x5fae3c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 5 | `0x5fae04` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x80000000, 4)` | Floating-point less-than |
| 6 | `0x5fae08` | **CBRANCH** | `` | `(ram, 0x5fae40, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 7 | `0x5fae14` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4000, 2), (const, 0x52, 2)` | Unsigned integer less-than (<) |
| 8 | `0x5fae14` | **CBRANCH** | `` | `(ram, 0x5fae44, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 9 | `0x5fae24` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 10 | `0x5fae24` | **PTRSUB** | `(unique, 0x10000053, 8)` | `(const, 0x0, 8), (const, 0xcd585c, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x5fae24` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x10000053, 8), (register, 0x4000, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x5fae28` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point addition |
| 13 | `0x5fae30` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 14 | `0x5fae30` | **CBRANCH** | `` | `(ram, 0x5fae34, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 15 | `0x5fae30` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 16 | `0x5fae34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5000, 4)` | Store value to memory address |
| 17 | `0x5fae34` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x5fae34` | **INDIRECT** | `(ram, 0xcd58b0, 4)` | `(ram, 0xcd58b0, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x5fae34` | **INDIRECT** | `(ram, 0xcd5a58, 4)` | `(ram, 0xcd5a58, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x5fae34` | **PTRSUB** | `(unique, 0x1000005b, 8)` | `(const, 0x0, 8), (const, 0xcd585c, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x5fae34` | **PTRADD** | `(unique, 0x284300, 8)` | `(unique, 0x1000005b, 8), (register, 0x4000, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x5fae38` | **BRANCH** | `` | `(ram, 0x5fae78, 1)` | Unconditional jump to target address |
| 23 | `0x5fae3c` | **CALL** | `` | `(ram, 0x5faed0, 8), (register, 0x4000, 2), (register, 0x5000, 4)` | Direct function call |
| 24 | `0x5fae3c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 25 | `0x5fae3c` | **INDIRECT** | `(ram, 0xcd58b0, 4)` | `(ram, 0xcd58b0, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x5fae3c` | **COPY** | `(ram, 0xcd58b0, 4)` | `(ram, 0xcd58b0, 4)` | Direct copy/assignment of a value |
| 27 | `0x5fae3c` | **INDIRECT** | `(ram, 0xcd5a58, 4)` | `(ram, 0xcd5a58, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x5fae3c` | **COPY** | `(ram, 0xcd5a58, 4)` | `(ram, 0xcd5a58, 4)` | Direct copy/assignment of a value |
| 29 | `0x5fae40` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 30 | `0x5fae40` | **COPY** | `(ram, 0xcd58b0, 4)` | `(ram, 0xcd58b0, 4)` | Direct copy/assignment of a value |
| 31 | `0x5fae40` | **COPY** | `(ram, 0xcd5a58, 4)` | `(ram, 0xcd5a58, 4)` | Direct copy/assignment of a value |
| 32 | `0x5fae4c` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 33 | `0x5fae50` | **TRUNC** | `(register, 0x4050, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 34 | `0x5fae5c` | **PTRSUB** | `(unique, 0x10000043, 8)` | `(const, 0x0, 8), (const, 0xcd3e50, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x5fae5c` | **PTRADD** | `(unique, 0x10000083, 8)` | `(unique, 0x10000043, 8), (const, 0x7, 8), (const, 0x340, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x5fae5c` | **PTRSUB** | `(unique, 0x1000008b, 8)` | `(unique, 0x10000083, 8), (const, 0x180, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x5fae5c` | **PTRADD** | `(unique, 0x100000a4, 8)` | `(unique, 0x1000008b, 8), (const, 0x19, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x5fae5c` | **PTRSUB** | `(unique, 0x100000ac, 8)` | `(unique, 0x100000a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x5fae5c` | **PTRSUB** | `(unique, 0x100000c5, 8)` | `(unique, 0x100000ac, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x5fae5c` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x100000c5, 8), (register, 0x4000, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x5fae60` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 42 | `0x5fae64` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x100000dd, 4), (register, 0x4050, 4)` | Integer subtraction |
| 43 | `0x5fae64` | **CAST** | `(unique, 0x100000dd, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 44 | `0x5fae68` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x79a00, 4)` | P-code operation |
| 45 | `0x5fae6c` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 46 | `0x5fae6c` | **CBRANCH** | `` | `(ram, 0x5fae70, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 47 | `0x5fae6c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 48 | `0x5fae70` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 49 | `0x5fae70` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x5fae74` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (unique, 0x100000e1, 4)` | Store value to memory address |
| 51 | `0x5fae74` | **INDIRECT** | `(ram, 0xcd58b0, 4)` | `(ram, 0xcd58b0, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x5fae74` | **INDIRECT** | `(ram, 0xcd5a58, 4)` | `(ram, 0xcd5a58, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x5fae74` | **CAST** | `(unique, 0x100000e1, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 54 | `0x5fae78` | **INT_AND** | `(unique, 0x24300, 2)` | `(register, 0x4000, 2), (const, 0xff, 2)` | Bitwise AND |
| 55 | `0x5fae78` | **MULTIEQUAL** | `(ram, 0xcd58b0, 4)` | `(ram, 0xcd58b0, 4), (ram, 0xcd58b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x5fae78` | **MULTIEQUAL** | `(ram, 0xcd5a58, 4)` | `(ram, 0xcd5a58, 4), (ram, 0xcd5a58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x5fae7c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 2), (const, 0xa5, 2)` | Integer equality comparison (==) |
| 58 | `0x5fae80` | **CBRANCH** | `` | `(ram, 0x5faec8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 59 | `0x5fae90` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xcd5a58, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 60 | `0x5fae90` | **CBRANCH** | `` | `(ram, 0x5faec8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 61 | `0x5faeb0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(ram, 0xcd58b0, 4), (const, 0xc1b80000, 4)` | Floating-point addition |
| 62 | `0x5faeb8` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 63 | `0x5faeb8` | **CBRANCH** | `` | `(ram, 0x5faebc, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 64 | `0x5faeb8` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 65 | `0x5faebc` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x5faec0` | **CALL** | `` | `(ram, 0x5fa85c, 8), (const, 0x0, 1)` | Direct function call |
| 67 | `0x5faec0` | **INDIRECT** | `(ram, 0xcd58b0, 4)` | `(register, 0x5000, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x5faec0` | **INDIRECT** | `(ram, 0xcd5a58, 4)` | `(ram, 0xcd5a58, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x5faec8` | **MULTIEQUAL** | `(ram, 0xcd58b0, 4)` | `(ram, 0xcd58b0, 4), (ram, 0xcd58b0, 4), (ram, 0xcd58b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x5faec8` | **MULTIEQUAL** | `(ram, 0xcd5a58, 4)` | `(ram, 0xcd5a58, 4), (ram, 0xcd5a58, 4), (ram, 0xcd5a58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x5faecc` | **CALL** | `` | `(ram, 0x5fa85c, 8), (const, 0x0, 1)` | Direct function call |
| 72 | `0x5faecc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 73 | `0x5faecc` | **INDIRECT** | `(ram, 0xcd58b0, 4)` | `(ram, 0xcd58b0, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x5faecc` | **COPY** | `(ram, 0xcd58b0, 4)` | `(ram, 0xcd58b0, 4)` | Direct copy/assignment of a value |
| 75 | `0x5faecc` | **INDIRECT** | `(ram, 0xcd5a58, 4)` | `(ram, 0xcd5a58, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x5faecc` | **COPY** | `(ram, 0xcd5a58, 4)` | `(ram, 0xcd5a58, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_LESS | Floating-point less-than |
| INT_LESS | Unsigned integer less-than (<) |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_ADD | Floating-point addition |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BRANCH | Unconditional jump to target address |
| CALL | Direct function call |
| RETURN | Return from current function |
| FLOAT_NEG | Floating-point negation (unary minus) |
| TRUNC | P-code operation |
| INT_SUB | Integer subtraction |
| CAST | Type cast without changing bit representation |
| INT2FLOAT | P-code operation |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SLESS | Signed integer less-than (<) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| amount | (register, 0x5000, 4) | ? | — | 62 | 432 | 370 |
| index | (register, 0x4000, 2) | ? | — | 49 | 511 | 462 |
| fVar2 | (register, 0x5000, 4) | ? | — | 222 | 367 | 145 |
| fVar2 | (register, 0x5000, 4) | ? | — | 205 | 367 | 162 |
| fVar2 | (register, 0x5000, 4) | ? | — | 217 | 367 | 150 |
| fVar2 | (register, 0x5000, 4) | ? | — | 87 | 369 | 282 |
| fVar2 | (register, 0x5000, 4) | ? | — | 62 | 369 | 307 |
| fVar2 | (register, 0x5000, 4) | ? | — | 80 | 369 | 289 |
| pRVar1 | (register, 0x4040, 8) | ? | — | 201 | 508 | 307 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| amount | float | 1 |
| index | typedef UInt16 word | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar2 | (register, 0x5000, 4) | 0x5fae70 | TRUNC@0x5fae70 |
| fVar2 | (register, 0x5000, 4) | 0x5fae34 | STORE@0x5fae34 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 28

## Decompiler AST

Nodes: 172 | Edges: 171

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5fadf4 | — |
| block_1 | BlockNode | B1 | 0x5fae3c | — |
| block_2 | BlockNode | B2 | 0x5fadfc | — |
| block_3 | BlockNode | B3 | 0x5fae40 | — |
| block_4 | BlockNode | B4 | 0x5fae0c | — |
| block_5 | BlockNode | B5 | 0x5fae44 | — |
| block_6 | BlockNode | B6 | 0x5fae6c | — |
| block_7 | BlockNode | B7 | 0x5fae70 | — |
| block_8 | BlockNode | B8 | 0x5fae18 | — |
| block_9 | BlockNode | B9 | 0x5fae30 | — |
| block_10 | BlockNode | B10 | 0x5fae34 | — |
| block_11 | BlockNode | B11 | 0x5fae78 | — |
| block_12 | BlockNode | B12 | 0x5fae84 | — |
| block_13 | BlockNode | B13 | 0x5fae94 | — |
| block_14 | BlockNode | B14 | 0x5faeb8 | — |
| block_15 | BlockNode | B15 | 0x5faebc | — |
| block_16 | BlockNode | B16 | 0x5faec8 | — |
| stmt_0 | StmtNode | assignment | 0x5fadf4 | 0 |
| expr_1 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x5fadf4 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 2) | — | — |
| stmt_4 | StmtNode | assignment | 0x5fadf4 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 2) | — | — |
| stmt_6 | StmtNode | assignment | 0x5fadf4 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 2) | — | — |
| stmt_8 | StmtNode | branch | 0x5fadf8 | 4 |
| expr_9 | ExprNode | None (ram, 0x5fae3c, 1), (register, 0x100, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x5fae04 | 5 |
| expr_11 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x80000000, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x5fae08 | 6 |
| expr_13 | ExprNode | None (ram, 0x5fae40, 1), (register, 0x100, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x5fae14 | 7 |
| expr_15 | ExprNode | (unique, 0x1d00, 1) (register, 0x4000, 2), (const, 0x52, 2) | — | — |
| stmt_16 | StmtNode | branch | 0x5fae14 | 8 |
| expr_17 | ExprNode | None (ram, 0x5fae44, 1), (unique, 0x1d00, 1) | — | — |
| stmt_18 | StmtNode | load | 0x5fae24 | 9 |
| expr_19 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5fae24 | 10 |
| expr_21 | ExprNode | (unique, 0x10000053, 8) (const, 0x0, 8), (const, 0xcd585c, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5fae24 | 11 |
| expr_23 | ExprNode | (unique, 0x1a5b00, 8) (unique, 0x10000053, 8), (register, 0x4000, 8), (const,... | — | — |
| stmt_24 | StmtNode | assignment | 0x5fae28 | 12 |
| expr_25 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x5fae30 | 13 |
| expr_27 | ExprNode | (unique, 0x177b00, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x5fae30 | 14 |
| expr_29 | ExprNode | None (ram, 0x5fae34, 1), (unique, 0x177b00, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x5fae30 | 15 |
| expr_31 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | store | 0x5fae34 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5000, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x5fae34 | 17 |
| expr_35 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x5fae34 | 18 |
| expr_37 | ExprNode | (ram, 0xcd58b0, 4) (ram, 0xcd58b0, 4), (const, 0x57, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x5fae34 | 19 |
| expr_39 | ExprNode | (ram, 0xcd5a58, 4) (ram, 0xcd5a58, 4), (const, 0x57, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x5fae34 | 20 |
| expr_41 | ExprNode | (unique, 0x1000005b, 8) (const, 0x0, 8), (const, 0xcd585c, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5fae34 | 21 |
| expr_43 | ExprNode | (unique, 0x284300, 8) (unique, 0x1000005b, 8), (register, 0x4000, 8), (const,... | — | — |
| stmt_44 | StmtNode | branch | 0x5fae38 | 22 |
| expr_45 | ExprNode | None (ram, 0x5fae78, 1) | — | — |
| stmt_46 | StmtNode | call | 0x5fae3c | 23 |
| expr_47 | ExprNode | None (ram, 0x5faed0, 8), (register, 0x4000, 2), (register, 0x5000, 4) | — | — |
| stmt_48 | StmtNode | return | 0x5fae3c | 24 |
| expr_49 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5fae3c | 25 |
| expr_51 | ExprNode | (ram, 0xcd58b0, 4) (ram, 0xcd58b0, 4), (const, 0xe4, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x5fae3c | 26 |
| expr_53 | ExprNode | (ram, 0xcd58b0, 4) (ram, 0xcd58b0, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x5fae3c | 27 |
| expr_55 | ExprNode | (ram, 0xcd5a58, 4) (ram, 0xcd5a58, 4), (const, 0xe4, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x5fae3c | 28 |
| expr_57 | ExprNode | (ram, 0xcd5a58, 4) (ram, 0xcd5a58, 4) | — | — |
| stmt_58 | StmtNode | return | 0x5fae40 | 29 |
| expr_59 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x5fae40 | 30 |
| expr_61 | ExprNode | (ram, 0xcd58b0, 4) (ram, 0xcd58b0, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x5fae40 | 31 |
| expr_63 | ExprNode | (ram, 0xcd5a58, 4) (ram, 0xcd5a58, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x5fae4c | 32 |
| expr_65 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x5fae50 | 33 |
| expr_67 | ExprNode | (register, 0x4050, 4) (register, 0x5000, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x5fae5c | 34 |
| expr_69 | ExprNode | (unique, 0x10000043, 8) (const, 0x0, 8), (const, 0xcd3e50, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x5fae5c | 35 |
| expr_71 | ExprNode | (unique, 0x10000083, 8) (unique, 0x10000043, 8), (const, 0x7, 8), (const, 0x3... | — | — |
| stmt_72 | StmtNode | assignment | 0x5fae5c | 36 |
| expr_73 | ExprNode | (unique, 0x1000008b, 8) (unique, 0x10000083, 8), (const, 0x180, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x5fae5c | 37 |
| expr_75 | ExprNode | (unique, 0x100000a4, 8) (unique, 0x1000008b, 8), (const, 0x19, 8), (const, 0x... | — | — |
| stmt_76 | StmtNode | assignment | 0x5fae5c | 38 |
| expr_77 | ExprNode | (unique, 0x100000ac, 8) (unique, 0x100000a4, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x5fae5c | 39 |
| expr_79 | ExprNode | (unique, 0x100000c5, 8) (unique, 0x100000ac, 8), (const, 0x8, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x5fae5c | 40 |
| expr_81 | ExprNode | (register, 0x4040, 8) (unique, 0x100000c5, 8), (register, 0x4000, 8), (const,... | — | — |
| stmt_82 | StmtNode | load | 0x5fae60 | 41 |
| expr_83 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x5fae64 | 42 |
| expr_85 | ExprNode | (unique, 0x79a00, 4) (unique, 0x100000dd, 4), (register, 0x4050, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x5fae64 | 43 |
| expr_87 | ExprNode | (unique, 0x100000dd, 4) (unique, 0x48f00, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x5fae68 | 44 |
| expr_89 | ExprNode | (register, 0x5000, 4) (unique, 0x79a00, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x5fae6c | 45 |
| expr_91 | ExprNode | (unique, 0x177b00, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_92 | StmtNode | branch | 0x5fae6c | 46 |
| expr_93 | ExprNode | None (ram, 0x5fae70, 1), (unique, 0x177b00, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x5fae6c | 47 |
| expr_95 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x5fae70 | 48 |
| expr_97 | ExprNode | (register, 0x4048, 4) (register, 0x5000, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x5fae70 | 49 |
| expr_99 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_100 | StmtNode | store | 0x5fae74 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (unique, 0x100000e1, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x5fae74 | 51 |
| expr_103 | ExprNode | (ram, 0xcd58b0, 4) (ram, 0xcd58b0, 4), (const, 0xe1, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x5fae74 | 52 |
| expr_105 | ExprNode | (ram, 0xcd5a58, 4) (ram, 0xcd5a58, 4), (const, 0xe1, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x5fae74 | 53 |
| expr_107 | ExprNode | (unique, 0x100000e1, 4) (register, 0x4048, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x5fae78 | 54 |
| expr_109 | ExprNode | (unique, 0x24300, 2) (register, 0x4000, 2), (const, 0xff, 2) | — | — |
| stmt_110 | StmtNode | assignment | 0x5fae78 | 55 |
| expr_111 | ExprNode | (ram, 0xcd58b0, 4) (ram, 0xcd58b0, 4), (ram, 0xcd58b0, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x5fae78 | 56 |
| expr_113 | ExprNode | (ram, 0xcd5a58, 4) (ram, 0xcd5a58, 4), (ram, 0xcd5a58, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x5fae7c | 57 |
| expr_115 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 2), (const, 0xa5, 2) | — | — |
| stmt_116 | StmtNode | branch | 0x5fae80 | 58 |
| expr_117 | ExprNode | None (ram, 0x5faec8, 1), (register, 0x108, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x5fae90 | 59 |
| expr_119 | ExprNode | (unique, 0x30c00, 1) (ram, 0xcd5a58, 4), (const, 0x0, 4) | — | — |
| stmt_120 | StmtNode | branch | 0x5fae90 | 60 |
| expr_121 | ExprNode | None (ram, 0x5faec8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x5faeb0 | 61 |
| expr_123 | ExprNode | (register, 0x5000, 4) (ram, 0xcd58b0, 4), (const, 0xc1b80000, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x5faeb8 | 62 |
| expr_125 | ExprNode | (unique, 0x177b00, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_126 | StmtNode | branch | 0x5faeb8 | 63 |
| expr_127 | ExprNode | None (ram, 0x5faebc, 1), (unique, 0x177b00, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x5faeb8 | 64 |
| expr_129 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x5faebc | 65 |
| expr_131 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_132 | StmtNode | call | 0x5faec0 | 66 |
| expr_133 | ExprNode | None (ram, 0x5fa85c, 8), (const, 0x0, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x5faec0 | 67 |
| expr_135 | ExprNode | (ram, 0xcd58b0, 4) (register, 0x5000, 4), (const, 0xa3, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x5faec0 | 68 |
| expr_137 | ExprNode | (ram, 0xcd5a58, 4) (ram, 0xcd5a58, 4), (const, 0xa3, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x5faec8 | 69 |
| expr_139 | ExprNode | (ram, 0xcd58b0, 4) (ram, 0xcd58b0, 4), (ram, 0xcd58b0, 4), (ram, 0xcd58b0, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x5faec8 | 70 |
| expr_141 | ExprNode | (ram, 0xcd5a58, 4) (ram, 0xcd5a58, 4), (ram, 0xcd5a58, 4), (ram, 0xcd5a58, 4) | — | — |
| stmt_142 | StmtNode | call | 0x5faecc | 71 |
| expr_143 | ExprNode | None (ram, 0x5fa85c, 8), (const, 0x0, 1) | — | — |
| stmt_144 | StmtNode | return | 0x5faecc | 72 |
| expr_145 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x5faecc | 73 |
| expr_147 | ExprNode | (ram, 0xcd58b0, 4) (ram, 0xcd58b0, 4), (const, 0xad, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x5faecc | 74 |
| expr_149 | ExprNode | (ram, 0xcd58b0, 4) (ram, 0xcd58b0, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x5faecc | 75 |
| expr_151 | ExprNode | (ram, 0xcd5a58, 4) (ram, 0xcd5a58, 4), (const, 0xad, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x5faecc | 76 |
| expr_153 | ExprNode | (ram, 0xcd5a58, 4) (ram, 0xcd5a58, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5fadf4 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 1 | 0x5fadf4 | (register, 0x4000, 8) = int_zext((register, 0x4000, 2)) | (register, 0x4000, 8) | (register, 0x4000, 2) | inferred |
| 2 | 0x5fadf4 | (register, 0x4000, 8) = int_zext((register, 0x4000, 2)) | (register, 0x4000, 8) | (register, 0x4000, 2) | inferred |
| 3 | 0x5fadf4 | (register, 0x4000, 8) = int_zext((register, 0x4000, 2)) | (register, 0x4000, 8) | (register, 0x4000, 2) | inferred |
| 4 | 0x5fadf8 | if ((register, 0x100, 1)) goto (ram, 0x5fae3c, 1) |  | (ram, 0x5fae3c, 1), (register, 0x100, 1) | inferred |
| 5 | 0x5fae04 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x80000000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x80000000, 4) | inferred |
| 6 | 0x5fae08 | if ((register, 0x100, 1)) goto (ram, 0x5fae40, 1) |  | (ram, 0x5fae40, 1), (register, 0x100, 1) | inferred |
| 7 | 0x5fae14 | (unique, 0x1d00, 1) = int_less((register, 0x4000, 2), (const, 0x52, 2)) | (unique, 0x1d00, 1) | (register, 0x4000, 2), (const, 0x52, 2) | inferred |
| 8 | 0x5fae14 | if ((unique, 0x1d00, 1)) goto (ram, 0x5fae44, 1) |  | (ram, 0x5fae44, 1), (unique, 0x1d00, 1) | inferred |
| 9 | 0x5fae24 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 10 | 0x5fae24 | (unique, 0x10000053, 8) = ptrsub((const, 0x0, 8), (const, 0xcd585c, 8)) | (unique, 0x10000053, 8) | (const, 0x0, 8), (const, 0xcd585c, 8) | inferred |
| 11 | 0x5fae24 | (unique, 0x1a5b00, 8) = ptradd((unique, 0x10000053, 8), (register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x10000053, 8), (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 12 | 0x5fae28 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 13 | 0x5fae30 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 14 | 0x5fae30 | if ((unique, 0x177b00, 1)) goto (ram, 0x5fae34, 1) |  | (ram, 0x5fae34, 1), (unique, 0x177b00, 1) | inferred |
| 15 | 0x5fae30 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 16 | 0x5fae34 | *((unique, 0x284300, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5000, 4) | exact |
| 17 | 0x5fae34 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 18 | 0x5fae34 | (ram, 0xcd58b0, 4) = indirect((ram, 0xcd58b0, 4), (const, 0x57, 4)) | (ram, 0xcd58b0, 4) | (ram, 0xcd58b0, 4), (const, 0x57, 4) | inferred |
| 19 | 0x5fae34 | (ram, 0xcd5a58, 4) = indirect((ram, 0xcd5a58, 4), (const, 0x57, 4)) | (ram, 0xcd5a58, 4) | (ram, 0xcd5a58, 4), (const, 0x57, 4) | inferred |
| 20 | 0x5fae34 | (unique, 0x1000005b, 8) = ptrsub((const, 0x0, 8), (const, 0xcd585c, 8)) | (unique, 0x1000005b, 8) | (const, 0x0, 8), (const, 0xcd585c, 8) | inferred |
| 21 | 0x5fae34 | (unique, 0x284300, 8) = ptradd((unique, 0x1000005b, 8), (register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x284300, 8) | (unique, 0x1000005b, 8), (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 22 | 0x5fae38 | branch((ram, 0x5fae78, 1)) |  | (ram, 0x5fae78, 1) | inferred |
| 23 | 0x5fae3c | (ram, 0x5faed0, 8)((register, 0x4000, 2), (register, 0x5000, 4)) |  | (ram, 0x5faed0, 8), (register, 0x4000, 2), (register, 0x5000, 4) | inferred |
| 24 | 0x5fae3c | return  |  | (const, 0x0, 8) | inferred |
| 25 | 0x5fae3c | (ram, 0xcd58b0, 4) = indirect((ram, 0xcd58b0, 4), (const, 0xe4, 4)) | (ram, 0xcd58b0, 4) | (ram, 0xcd58b0, 4), (const, 0xe4, 4) | inferred |
| 26 | 0x5fae3c | (ram, 0xcd58b0, 4) = copy((ram, 0xcd58b0, 4)) | (ram, 0xcd58b0, 4) | (ram, 0xcd58b0, 4) | inferred |
| 27 | 0x5fae3c | (ram, 0xcd5a58, 4) = indirect((ram, 0xcd5a58, 4), (const, 0xe4, 4)) | (ram, 0xcd5a58, 4) | (ram, 0xcd5a58, 4), (const, 0xe4, 4) | inferred |
| 28 | 0x5fae3c | (ram, 0xcd5a58, 4) = copy((ram, 0xcd5a58, 4)) | (ram, 0xcd5a58, 4) | (ram, 0xcd5a58, 4) | inferred |
| 29 | 0x5fae40 | return  |  | (const, 0x0, 8) | inferred |
| 30 | 0x5fae40 | (ram, 0xcd58b0, 4) = copy((ram, 0xcd58b0, 4)) | (ram, 0xcd58b0, 4) | (ram, 0xcd58b0, 4) | inferred |
| 31 | 0x5fae40 | (ram, 0xcd5a58, 4) = copy((ram, 0xcd5a58, 4)) | (ram, 0xcd5a58, 4) | (ram, 0xcd5a58, 4) | inferred |
| 32 | 0x5fae4c | (register, 0x5000, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 33 | 0x5fae50 | (register, 0x4050, 4) = trunc((register, 0x5000, 4)) | (register, 0x4050, 4) | (register, 0x5000, 4) | inferred |
| 34 | 0x5fae5c | (unique, 0x10000043, 8) = ptrsub((const, 0x0, 8), (const, 0xcd3e50, 8)) | (unique, 0x10000043, 8) | (const, 0x0, 8), (const, 0xcd3e50, 8) | inferred |
| 35 | 0x5fae5c | (unique, 0x10000083, 8) = ptradd((unique, 0x10000043, 8), (const, 0x7, 8), (const, 0x340, 8)) | (unique, 0x10000083, 8) | (unique, 0x10000043, 8), (const, 0x7, 8), (const, 0x340, 8) | inferred |
| 36 | 0x5fae5c | (unique, 0x1000008b, 8) = ptrsub((unique, 0x10000083, 8), (const, 0x180, 8)) | (unique, 0x1000008b, 8) | (unique, 0x10000083, 8), (const, 0x180, 8) | inferred |
| 37 | 0x5fae5c | (unique, 0x100000a4, 8) = ptradd((unique, 0x1000008b, 8), (const, 0x19, 8), (const, 0xc, 8)) | (unique, 0x100000a4, 8) | (unique, 0x1000008b, 8), (const, 0x19, 8), (const, 0xc, 8) | inferred |
| 38 | 0x5fae5c | (unique, 0x100000ac, 8) = ptrsub((unique, 0x100000a4, 8), (const, 0x0, 8)) | (unique, 0x100000ac, 8) | (unique, 0x100000a4, 8), (const, 0x0, 8) | inferred |
| 39 | 0x5fae5c | (unique, 0x100000c5, 8) = ptrsub((unique, 0x100000ac, 8), (const, 0x8, 8)) | (unique, 0x100000c5, 8) | (unique, 0x100000ac, 8), (const, 0x8, 8) | inferred |
| 40 | 0x5fae5c | (register, 0x4040, 8) = ptradd((unique, 0x100000c5, 8), (register, 0x4000, 8), (const, 0x4, 8)) | (register, 0x4040, 8) | (unique, 0x100000c5, 8), (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 41 | 0x5fae60 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 42 | 0x5fae64 | (unique, 0x79a00, 4) = (unique, 0x100000dd, 4) - (register, 0x4050, 4) | (unique, 0x79a00, 4) | (unique, 0x100000dd, 4), (register, 0x4050, 4) | exact |
| 43 | 0x5fae64 | (unique, 0x100000dd, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100000dd, 4) | (unique, 0x48f00, 4) | inferred |
| 44 | 0x5fae68 | (register, 0x5000, 4) = int2float((unique, 0x79a00, 4)) | (register, 0x5000, 4) | (unique, 0x79a00, 4) | inferred |
| 45 | 0x5fae6c | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 46 | 0x5fae6c | if ((unique, 0x177b00, 1)) goto (ram, 0x5fae70, 1) |  | (ram, 0x5fae70, 1), (unique, 0x177b00, 1) | inferred |
| 47 | 0x5fae6c | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 48 | 0x5fae70 | (register, 0x4048, 4) = trunc((register, 0x5000, 4)) | (register, 0x4048, 4) | (register, 0x5000, 4) | inferred |
| 49 | 0x5fae70 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 50 | 0x5fae74 | *((register, 0x4040, 8)) = (unique, 0x100000e1, 4) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (unique, 0x100000e1, 4) | exact |
| 51 | 0x5fae74 | (ram, 0xcd58b0, 4) = indirect((ram, 0xcd58b0, 4), (const, 0xe1, 4)) | (ram, 0xcd58b0, 4) | (ram, 0xcd58b0, 4), (const, 0xe1, 4) | inferred |
| 52 | 0x5fae74 | (ram, 0xcd5a58, 4) = indirect((ram, 0xcd5a58, 4), (const, 0xe1, 4)) | (ram, 0xcd5a58, 4) | (ram, 0xcd5a58, 4), (const, 0xe1, 4) | inferred |
| 53 | 0x5fae74 | (unique, 0x100000e1, 4) = cast((register, 0x4048, 4)) | (unique, 0x100000e1, 4) | (register, 0x4048, 4) | inferred |
| 54 | 0x5fae78 | (unique, 0x24300, 2) = int_and((register, 0x4000, 2), (const, 0xff, 2)) | (unique, 0x24300, 2) | (register, 0x4000, 2), (const, 0xff, 2) | inferred |
| 55 | 0x5fae78 | (ram, 0xcd58b0, 4) = phi((ram, 0xcd58b0, 4), (ram, 0xcd58b0, 4)) | (ram, 0xcd58b0, 4) | (ram, 0xcd58b0, 4), (ram, 0xcd58b0, 4) | inferred |
| 56 | 0x5fae78 | (ram, 0xcd5a58, 4) = phi((ram, 0xcd5a58, 4), (ram, 0xcd5a58, 4)) | (ram, 0xcd5a58, 4) | (ram, 0xcd5a58, 4), (ram, 0xcd5a58, 4) | inferred |
| 57 | 0x5fae7c | (register, 0x108, 1) = int_equal((unique, 0x24300, 2), (const, 0xa5, 2)) | (register, 0x108, 1) | (unique, 0x24300, 2), (const, 0xa5, 2) | inferred |
| 58 | 0x5fae80 | if ((register, 0x108, 1)) goto (ram, 0x5faec8, 1) |  | (ram, 0x5faec8, 1), (register, 0x108, 1) | inferred |
| 59 | 0x5fae90 | (unique, 0x30c00, 1) = int_sless((ram, 0xcd5a58, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (ram, 0xcd5a58, 4), (const, 0x0, 4) | inferred |
| 60 | 0x5fae90 | if ((unique, 0x30c00, 1)) goto (ram, 0x5faec8, 1) |  | (ram, 0x5faec8, 1), (unique, 0x30c00, 1) | inferred |
| 61 | 0x5faeb0 | (register, 0x5000, 4) = float_add((ram, 0xcd58b0, 4), (const, 0xc1b80000, 4)) | (register, 0x5000, 4) | (ram, 0xcd58b0, 4), (const, 0xc1b80000, 4) | inferred |
| 62 | 0x5faeb8 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 63 | 0x5faeb8 | if ((unique, 0x177b00, 1)) goto (ram, 0x5faebc, 1) |  | (ram, 0x5faebc, 1), (unique, 0x177b00, 1) | inferred |
| 64 | 0x5faeb8 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 65 | 0x5faebc | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 66 | 0x5faec0 | (ram, 0x5fa85c, 8)((const, 0x0, 1)) |  | (ram, 0x5fa85c, 8), (const, 0x0, 1) | inferred |
| 67 | 0x5faec0 | (ram, 0xcd58b0, 4) = indirect((register, 0x5000, 4), (const, 0xa3, 4)) | (ram, 0xcd58b0, 4) | (register, 0x5000, 4), (const, 0xa3, 4) | inferred |
| 68 | 0x5faec0 | (ram, 0xcd5a58, 4) = indirect((ram, 0xcd5a58, 4), (const, 0xa3, 4)) | (ram, 0xcd5a58, 4) | (ram, 0xcd5a58, 4), (const, 0xa3, 4) | inferred |
| 69 | 0x5faec8 | (ram, 0xcd58b0, 4) = phi((ram, 0xcd58b0, 4), (ram, 0xcd58b0, 4), (ram, 0xcd58b0, 4)) | (ram, 0xcd58b0, 4) | (ram, 0xcd58b0, 4), (ram, 0xcd58b0, 4), (ram, 0xcd58b0, 4) | inferred |
| 70 | 0x5faec8 | (ram, 0xcd5a58, 4) = phi((ram, 0xcd5a58, 4), (ram, 0xcd5a58, 4), (ram, 0xcd5a58, 4)) | (ram, 0xcd5a58, 4) | (ram, 0xcd5a58, 4), (ram, 0xcd5a58, 4), (ram, 0xcd5a58, 4) | inferred |
| 71 | 0x5faecc | (ram, 0x5fa85c, 8)((const, 0x0, 1)) |  | (ram, 0x5fa85c, 8), (const, 0x0, 1) | inferred |
| 72 | 0x5faecc | return  |  | (const, 0x0, 8) | inferred |
| 73 | 0x5faecc | (ram, 0xcd58b0, 4) = indirect((ram, 0xcd58b0, 4), (const, 0xad, 4)) | (ram, 0xcd58b0, 4) | (ram, 0xcd58b0, 4), (const, 0xad, 4) | inferred |
| 74 | 0x5faecc | (ram, 0xcd58b0, 4) = copy((ram, 0xcd58b0, 4)) | (ram, 0xcd58b0, 4) | (ram, 0xcd58b0, 4) | inferred |
| 75 | 0x5faecc | (ram, 0xcd5a58, 4) = indirect((ram, 0xcd5a58, 4), (const, 0xad, 4)) | (ram, 0xcd5a58, 4) | (ram, 0xcd5a58, 4), (const, 0xad, 4) | inferred |
| 76 | 0x5faecc | (ram, 0xcd5a58, 4) = copy((ram, 0xcd5a58, 4)) | (ram, 0xcd5a58, 4) | (ram, 0xcd5a58, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x5fadf4\n0x5fadf8"]
    BB1["Block 1\n0x5fae3c\n0x5fae3c"]
    BB2["Block 2\n0x5fadfc\n0x5fae08"]
    BB3["Block 3\n0x5fae40\n0x5fae40"]
    BB4["Block 4\n0x5fae0c\n0x5fae14"]
    BB5["Block 5\n0x5fae44\n0x5fae6c"]
    BB6["Block 6\n0x5fae6c\n0x5fae6c"]
    BB7["Block 7\n0x5fae70\n0x5fae74"]
    BB8["Block 8\n0x5fae18\n0x5fae30"]
    BB9["Block 9\n0x5fae30\n0x5fae30"]
    BB10["Block 10\n0x5fae34\n0x5fae38"]
    BB11["Block 11\n0x5fae78\n0x5fae80"]
    BB12["Block 12\n0x5fae84\n0x5fae90"]
    BB13["Block 13\n0x5fae94\n0x5faeb8"]
    BB14["Block 14\n0x5faeb8\n0x5faeb8"]
    BB15["Block 15\n0x5faebc\n0x5faec4"]
    BB16["Block 16\n0x5faec8\n0x5faecc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB8
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB11
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB16
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB16
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5fadf4 | 0x5fadf8 | 0 | 2 |
| 1 | 0x5fae3c | 0x5fae3c | 1 | 0 |
| 2 | 0x5fadfc | 0x5fae08 | 1 | 2 |
| 3 | 0x5fae40 | 0x5fae40 | 1 | 0 |
| 4 | 0x5fae0c | 0x5fae14 | 1 | 2 |
| 5 | 0x5fae44 | 0x5fae6c | 1 | 2 |
| 6 | 0x5fae6c | 0x5fae6c | 1 | 1 |
| 7 | 0x5fae70 | 0x5fae74 | 2 | 1 |
| 8 | 0x5fae18 | 0x5fae30 | 1 | 2 |
| 9 | 0x5fae30 | 0x5fae30 | 1 | 1 |
| 10 | 0x5fae34 | 0x5fae38 | 2 | 1 |
| 11 | 0x5fae78 | 0x5fae80 | 2 | 2 |
| 12 | 0x5fae84 | 0x5fae90 | 1 | 2 |
| 13 | 0x5fae94 | 0x5faeb8 | 1 | 2 |
| 14 | 0x5faeb8 | 0x5faeb8 | 1 | 1 |
| 15 | 0x5faebc | 0x5faec4 | 2 | 1 |
| 16 | 0x5faec8 | 0x5faecc | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x5fadf4\n0x5fadfb"]
    BB1["Block 1\n0x5fadfc\n0x5fae0b"]
    BB2["Block 2\n0x5fae0c\n0x5fae17"]
    BB3["Block 3\n0x5fae18\n0x5fae3b"]
    BB4["Block 4\n0x5fae3c\n0x5fae3f"]
    BB5["Block 5\n0x5fae40\n0x5fae43"]
    BB6["Block 6\n0x5fae44\n0x5fae77"]
    BB7["Block 7\n0x5fae78\n0x5fae83"]
    BB8["Block 8\n0x5fae84\n0x5fae93"]
    BB9["Block 9\n0x5fae94\n0x5faec7"]
    BB10["Block 10\n0x5faec8\n0x5faecf"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5fadf4 | 0x5fadfb | 2 |
| 1 | 0x5fadfc | 0x5fae0b | 4 |
| 2 | 0x5fae0c | 0x5fae17 | 3 |
| 3 | 0x5fae18 | 0x5fae3b | 9 |
| 4 | 0x5fae3c | 0x5fae3f | 1 |
| 5 | 0x5fae40 | 0x5fae43 | 1 |
| 6 | 0x5fae44 | 0x5fae77 | 13 |
| 7 | 0x5fae78 | 0x5fae83 | 3 |
| 8 | 0x5fae84 | 0x5fae93 | 4 |
| 9 | 0x5fae94 | 0x5faec7 | 13 |
| 10 | 0x5faec8 | 0x5faecf | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 4 | 8 |
| 8 | 9 |
| 8 | 10 |
| 4 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 13 | 15 |
| 11 | 16 |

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
| call_arg | callee: (ram, 0x5faed0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x5fa85c, 8) |
| call_arg | callee: (ram, 0x5fa85c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ModifyStat["ModifyStat"]
    ModifyStat_caller["ModifyStat"]
    ModifyStat_caller --> ModifyStat
    IncrementStat_callee["IncrementStat"]
    ModifyStat -->|"call"| IncrementStat_callee
    CheckForStatsMessage_callee["CheckForStatsMessage"]
    ModifyStat -->|"call"| CheckForStatsMessage_callee
    CheckForStatsMessage_callee["CheckForStatsMessage"]
    ModifyStat -->|"call"| CheckForStatsMessage_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ModifyStat` | `CStats` | `0x327f50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IncrementStat` | `CStats` | `0x5faed0` | `0x5fae3c` | No | No |  |
| `CheckForStatsMessage` | `CStats` | `0x5fa85c` | `0x5faec0` | No | No |  |
| `CheckForStatsMessage` | `CStats` | `0x5fa85c` | `0x5faecc` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945058` | — | — | DATA | No | Yes |
| `0x327f5c` | CStats::ModifyStat | CStats | COMPUTED_CALL | Yes | Yes |
| `0x879618` | — | — | INDIRECTION | No | Yes |
| `0x8d3b40` | — | — | DATA | No | Yes |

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

