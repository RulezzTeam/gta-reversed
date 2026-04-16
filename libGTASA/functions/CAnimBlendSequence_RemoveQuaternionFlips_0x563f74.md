# Function: `RemoveQuaternionFlips`

> **Qualified Name:** `CAnimBlendSequence::RemoveQuaternionFlips`

| Property | Value |
| -------- | ----- |
| **Address** | `0x563f74` |
| **Signature** | `void RemoveQuaternionFlips(CAnimBlendSequence * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAnimBlendSequence` |
| **Class** | `CAnimBlendSequence` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 40 |
| **Body Range** | `0x563f74` .. `0x564013` |

## Function Metadata

**Comment:**

AnimBlendSequence.cpp:131
DWARF DIE: 8362e1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void RemoveQuaternionFlips(CAnimBlendSequence * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x563f74
 * Qualified namespace: CAnimBlendSequence
 * Class / struct (namespace): CAnimBlendSequence
 * Signature: void RemoveQuaternionFlips(CAnimBlendSequence * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float * | float
 * TYPE: long | long
 * TYPE: typedef int16 sword | typedef int16 sword
 * TYPE: CAnimBlendSequence * | CAnimBlendSequence
 */

/* AnimBlendSequence.cpp:131
   DWARF DIE: 8362e1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void RemoveQuaternionFlips(CAnimBlendSequence * this) */

void __thiscall CAnimBlendSequence::RemoveQuaternionFlips(CAnimBlendSequence *this)

{
  long lVar1;
  int16 iVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  float *pfVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  
                    /* Unresolved local var: QuaternionData q@[???] */
  iVar2 = this->m_iNumKeyFrames;
  if (1 < iVar2) {
    pfVar6 = (float *)this->m_pKeyFrames;
    lVar3 = 0x20;
    lVar4 = 0x14;
    lVar5 = 2;
    fVar7 = pfVar6[2];
    fVar9 = *pfVar6;
    fVar11 = pfVar6[1];
    fVar13 = pfVar6[3];
    while( true ) {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: CAnimBlendKeyFrame * key2@[???]
                       Unresolved local var: float fCosT@[???]
                       Begin: inline CAnimBlendKeyFrame * GetKeyFrame(CAnimBlendSequence * this,
                       int32 i) */
      lVar1 = lVar3;
      if ((this->m_bitsFlag & 2) == 0) {
        lVar1 = lVar4;
      }
      pfVar6 = (float *)((long)pfVar6 + lVar1);
                    /* Begin: inline void CQuaternion(CQuaternion * this, QuaternionData * q) */
      fVar10 = *pfVar6;
      fVar12 = pfVar6[1];
      fVar8 = pfVar6[2];
      fVar14 = pfVar6[3];
                    /* Begin: inline float DotProduct(CQuaternion * quat1, CQuaternion * quat2) */
      if (fVar11 * fVar12 + fVar10 * fVar9 + fVar8 * fVar7 + fVar14 * fVar13 < 0.0) {
        fVar10 = -fVar10;
        fVar12 = -fVar12;
        fVar8 = -fVar8;
        fVar14 = -fVar14;
        *pfVar6 = fVar10;
        pfVar6[1] = fVar12;
        pfVar6[2] = fVar8;
        pfVar6[3] = fVar14;
        iVar2 = this->m_iNumKeyFrames;
      }
      if (iVar2 <= lVar5) break;
      pfVar6 = (float *)this->m_pKeyFrames;
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 i@[???] */
      lVar3 = lVar3 + 0x20;
      lVar4 = lVar4 + 0x14;
      lVar5 = lVar5 + 1;
      fVar7 = fVar8;
      fVar9 = fVar10;
      fVar11 = fVar12;
      fVar13 = fVar14;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x563f74` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x563f74` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x563f7c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x1, 2), (unique, 0x4bb00, 2)` | Signed integer less-than (<) |
| 3 | `0x563f7c` | **CBRANCH** | `` | `(ram, 0x564010, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 4 | `0x563f80` | **LOAD** | `(unique, 0x100000e3, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x563f80` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x563f80` | **CAST** | `(register, 0x4060, 8)` | `(unique, 0x100000e3, 8)` | Type cast without changing bit representation |
| 7 | `0x563f84` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x20, 8)` | Direct copy/assignment of a value |
| 8 | `0x563f88` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x14, 8)` | Direct copy/assignment of a value |
| 9 | `0x563f8c` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 10 | `0x563f90` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 11 | `0x563f90` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 12 | `0x563f90` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4060, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x563f90` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(register, 0x4060, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x563f94` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (register, 0x4060, 8)` | Load value from memory address |
| 15 | `0x563f94` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 16 | `0x563f94` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(register, 0x4060, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x563f98` | **BRANCH** | `` | `(ram, 0x563fac, 1)` | Unconditional jump to target address |
| 18 | `0x563f98` | **COPY** | `(unique, 0x100000c3, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 19 | `0x563f98` | **COPY** | `(unique, 0x100000cb, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 20 | `0x563f98` | **COPY** | `(unique, 0x100000d3, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 21 | `0x563f98` | **COPY** | `(unique, 0x100000db, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 22 | `0x563f9c` | **LOAD** | `(unique, 0x100000fb, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 23 | `0x563f9c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x563f9c` | **CAST** | `(register, 0x4060, 8)` | `(unique, 0x100000fb, 8)` | Type cast without changing bit representation |
| 25 | `0x563fa0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x20, 8)` | Integer addition |
| 26 | `0x563fa4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x14, 8)` | Integer addition |
| 27 | `0x563fa8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x1, 8)` | Integer addition |
| 28 | `0x563fa8` | **COPY** | `(unique, 0x100000c7, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 29 | `0x563fa8` | **COPY** | `(unique, 0x100000cf, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 30 | `0x563fa8` | **COPY** | `(unique, 0x100000d7, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 31 | `0x563fa8` | **COPY** | `(unique, 0x100000df, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 32 | `0x563fac` | **LOAD** | `(unique, 0x100000b1, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 33 | `0x563fac` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x563fac` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x563fac` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x563fac` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (register, 0x4060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x563fac` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x100000c3, 4), (unique, 0x100000c7, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x563fac` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x100000cb, 4), (unique, 0x100000cf, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x563fac` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(unique, 0x100000d3, 4), (unique, 0x100000d7, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x563fac` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(unique, 0x100000db, 4), (unique, 0x100000df, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x563fac` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(unique, 0x4bb00, 2), (register, 0x4040, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x563fac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x563fbc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000037, 1), (const, 0x0, 2)` | Integer equality comparison (==) |
| 44 | `0x563fbc` | **INT_AND** | `(unique, 0x10000037, 1)` | `(unique, 0x100000b1, 2), (const, 0x2, 2)` | Bitwise AND |
| 45 | `0x563fc0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 46 | `0x563fc0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100000b3, 8), (unique, 0x100000bb, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x563fc0` | **COPY** | `(unique, 0x100000b3, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 48 | `0x563fc0` | **COPY** | `(unique, 0x100000bb, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 49 | `0x563fc4` | **INT_ADD** | `(unique, 0x100000f3, 8)` | `(unique, 0x100000eb, 8), (unique, 0x3b500, 8)` | Integer addition |
| 50 | `0x563fc4` | **CAST** | `(unique, 0x100000eb, 8)` | `(register, 0x4060, 8)` | Type cast without changing bit representation |
| 51 | `0x563fc4` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100000f3, 8)` | Type cast without changing bit representation |
| 52 | `0x563fc8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 53 | `0x563fc8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 54 | `0x563fc8` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x563fd0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 56 | `0x563fd0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 57 | `0x563fd0` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x563fd0` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x24100, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x563fd4` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 60 | `0x563fd8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 61 | `0x563fd8` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 62 | `0x563fdc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 63 | `0x563fdc` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 64 | `0x563fe0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 65 | `0x563fe0` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 66 | `0x563fe4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5080, 4), (const, 0x0, 4)` | Floating-point less-than |
| 67 | `0x563fe8` | **CBRANCH** | `` | `(ram, 0x564008, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 68 | `0x563fec` | **FLOAT_NEG** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point negation (unary minus) |
| 69 | `0x563ff0` | **FLOAT_NEG** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Floating-point negation (unary minus) |
| 70 | `0x563ff4` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 71 | `0x563ff8` | **FLOAT_NEG** | `(register, 0x5060, 4)` | `(register, 0x5060, 4)` | Floating-point negation (unary minus) |
| 72 | `0x563ffc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x5020, 4)` | Store value to memory address |
| 73 | `0x563ffc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4)` | Store value to memory address |
| 74 | `0x563ffc` | **PTRADD** | `(unique, 0x282500, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x564000` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4)` | Store value to memory address |
| 76 | `0x564000` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4)` | Store value to memory address |
| 77 | `0x564000` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 78 | `0x564000` | **PTRADD** | `(unique, 0x282500, 8)` | `(unique, 0x24100, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 79 | `0x564004` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 80 | `0x564004` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x564008` | **INT_SEXT** | `(unique, 0xb500, 8)` | `(register, 0x4040, 2)` | Sign-extend integer to a larger bit-width |
| 82 | `0x564008` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x564008` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x564008` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x564008` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x564008` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(register, 0x4040, 2), (unique, 0x4a500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x56400c` | **INT_SLESSEQUAL** | `(unique, 0x2400, 1)` | `(unique, 0xb500, 8), (register, 0x4058, 8)` | Signed integer less-than-or-equal (<=) |
| 88 | `0x56400c` | **CBRANCH** | `` | `(ram, 0x563f9c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 89 | `0x564010` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| PTRADD | Pointer arithmetic with element-size scaling |
| BRANCH | Unconditional jump to target address |
| INT_ADD | Integer addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| INT_AND | Bitwise AND |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_NEG | Floating-point negation (unary minus) |
| STORE | Store value to memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pfVar6 | (unique, 0x24100, 8) | ? | — | 77 | 489 | 412 |
| pfVar6 | (register, 0x4060, 8) | ? | — | 302 | 488 | 186 |
| pfVar6 | (register, 0x4060, 8) | ? | — | 33 | 487 | 454 |
| pfVar6 | (register, 0x4060, 8) | ? | — | 302 | 490 | 188 |
| fVar7 | (unique, 0x100000c3, 4) | ? | — | 310 | 479 | 169 |
| fVar7 | (unique, 0x100000c7, 4) | ? | — | 310 | 480 | 170 |
| fVar7 | (register, 0x5000, 4) | ? | — | 110 | 310 | 200 |
| lVar4 | (unique, 0x23700, 8) | ? | — | 189 | 298 | 109 |
| lVar4 | (register, 0x4050, 8) | ? | — | 189 | 478 | 289 |
| lVar4 | (register, 0x4050, 8) | ? | — | 18 | 298 | 280 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 196 | 300 | 104 |
| lVar5 | (register, 0x4058, 8) | ? | — | 173 | 300 | 127 |
| lVar5 | (register, 0x4058, 8) | ? | — | 19 | 300 | 281 |
| iVar2 | (unique, 0x4a500, 2) | ? | — | 158 | 459 | 301 |
| iVar2 | (unique, 0x4bb00, 2) | ? | — | 1 | 460 | 459 |
| iVar2 | (register, 0x4040, 2) | ? | — | 161 | 460 | 299 |
| iVar2 | (register, 0x4040, 2) | ? | — | 459 | 460 | 1 |
| lVar3 | (unique, 0x23700, 8) | ? | — | 182 | 296 | 114 |
| lVar3 | (register, 0x4048, 8) | ? | — | 182 | 477 | 295 |
| lVar3 | (register, 0x4048, 8) | ? | — | 17 | 296 | 279 |
| this | (register, 0x4000, 8) | ? | — | 463 | 476 | 13 |
| lVar1 | (unique, 0x3b500, 8) | ? | — | 72 | 252 | 180 |
| lVar1 | (unique, 0x100000b3, 8) | ? | — | 252 | 477 | 225 |
| lVar1 | (unique, 0x100000bb, 8) | ? | — | 252 | 478 | 226 |
| fVar14 | (register, 0x5060, 4) | ? | — | 356 | 486 | 130 |
| fVar14 | (register, 0x5060, 4) | ? | — | 98 | 356 | 258 |
| fVar14 | (register, 0x5060, 4) | ? | — | 144 | 356 | 212 |
| fVar12 | (register, 0x5040, 4) | ? | — | 340 | 484 | 144 |
| fVar12 | (register, 0x5040, 4) | ? | — | 83 | 340 | 257 |
| fVar12 | (register, 0x5040, 4) | ? | — | 134 | 340 | 206 |
| fVar13 | (unique, 0x100000db, 4) | ? | — | 358 | 485 | 127 |
| fVar13 | (unique, 0x100000df, 4) | ? | — | 358 | 486 | 128 |
| fVar13 | (register, 0x5060, 4) | ? | — | 112 | 358 | 246 |
| fVar10 | (register, 0x5020, 4) | ? | — | 324 | 482 | 158 |
| fVar10 | (register, 0x5020, 4) | ? | — | 77 | 324 | 247 |
| fVar10 | (register, 0x5020, 4) | ? | — | 129 | 324 | 195 |
| fVar11 | (unique, 0x100000d3, 4) | ? | — | 342 | 483 | 141 |
| fVar11 | (unique, 0x100000d7, 4) | ? | — | 342 | 484 | 142 |
| fVar11 | (register, 0x5040, 4) | ? | — | 103 | 342 | 239 |
| fVar8 | (register, 0x5000, 4) | ? | — | 308 | 480 | 172 |
| fVar8 | (register, 0x5000, 4) | ? | — | 92 | 308 | 216 |
| fVar8 | (register, 0x5000, 4) | ? | — | 139 | 308 | 169 |
| fVar9 | (unique, 0x100000cb, 4) | ? | — | 326 | 481 | 155 |
| fVar9 | (unique, 0x100000cf, 4) | ? | — | 326 | 482 | 156 |
| fVar9 | (register, 0x5020, 4) | ? | — | 108 | 326 | 218 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAnimBlendSequence * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pfVar6 | (register, 0x4060, 8) | 0x563fac | CAST@0x563fc4 |
| fVar7 | (register, 0x5000, 4) | 0x563fac | FLOAT_MULT@0x563fdc |
| lVar4 | (register, 0x4050, 8) | 0x563fac | COPY@0x563fc0, INT_ADD@0x563fa4 |
| lVar5 | (register, 0x4058, 8) | 0x563fac | INT_SLESSEQUAL@0x56400c, INT_ADD@0x563fa8 |
| iVar2 | (register, 0x4040, 2) | 0x564008 | MULTIEQUAL@0x563fac, INT_SEXT@0x564008 |
| iVar2 | (register, 0x4040, 2) | 0x563fac | MULTIEQUAL@0x564008 |
| lVar3 | (register, 0x4048, 8) | 0x563fac | COPY@0x563fc0, INT_ADD@0x563fa0 |
| lVar1 | (unique, 0x3b500, 8) | 0x563fc0 | INT_ADD@0x563fc4 |
| fVar14 | (register, 0x5060, 4) | 0x564008 | COPY@0x563fa8 |
| fVar12 | (register, 0x5040, 4) | 0x564008 | COPY@0x563fa8 |
| fVar13 | (register, 0x5060, 4) | 0x563fac | FLOAT_MULT@0x563fe0 |
| fVar10 | (register, 0x5020, 4) | 0x564008 | COPY@0x563fa8 |
| fVar11 | (register, 0x5040, 4) | 0x563fac | FLOAT_MULT@0x563fd4 |
| fVar8 | (register, 0x5000, 4) | 0x564008 | COPY@0x563fa8 |
| fVar9 | (register, 0x5020, 4) | 0x563fac | FLOAT_MULT@0x563fd8 |

### SSA Def-Use Graph

Nodes: 45 | Edges: 121

## Decompiler AST

Nodes: 190 | Edges: 189

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x563f74 | — |
| block_1 | BlockNode | B1 | 0x563f80 | — |
| block_2 | BlockNode | B2 | 0x563fac | — |
| block_3 | BlockNode | B3 | 0x563fc0 | — |
| block_4 | BlockNode | B4 | 0x563fc0 | — |
| block_5 | BlockNode | B5 | 0x563fec | — |
| block_6 | BlockNode | B6 | 0x564008 | — |
| block_7 | BlockNode | B7 | 0x563f9c | — |
| block_8 | BlockNode | B8 | 0x564010 | — |
| stmt_0 | StmtNode | load | 0x563f74 | 0 |
| expr_1 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x563f74 | 1 |
| expr_3 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x6, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x563f7c | 2 |
| expr_5 | ExprNode | (unique, 0x2400, 1) (const, 0x1, 2), (unique, 0x4bb00, 2) | — | — |
| stmt_6 | StmtNode | branch | 0x563f7c | 3 |
| expr_7 | ExprNode | None (ram, 0x564010, 1), (unique, 0x2400, 1) | — | — |
| stmt_8 | StmtNode | load | 0x563f80 | 4 |
| expr_9 | ExprNode | (unique, 0x100000e3, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x563f80 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x563f80 | 6 |
| expr_13 | ExprNode | (register, 0x4060, 8) (unique, 0x100000e3, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x563f84 | 7 |
| expr_15 | ExprNode | (register, 0x4048, 8) (const, 0x20, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x563f88 | 8 |
| expr_17 | ExprNode | (register, 0x4050, 8) (const, 0x14, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x563f8c | 9 |
| expr_19 | ExprNode | (register, 0x4058, 8) (const, 0x2, 8) | — | — |
| stmt_20 | StmtNode | load | 0x563f90 | 10 |
| expr_21 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_22 | StmtNode | load | 0x563f90 | 11 |
| expr_23 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x563f90 | 12 |
| expr_25 | ExprNode | (unique, 0xef00, 8) (register, 0x4060, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x563f90 | 13 |
| expr_27 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4060, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_28 | StmtNode | load | 0x563f94 | 14 |
| expr_29 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (register, 0x4060, 8) | — | — |
| stmt_30 | StmtNode | load | 0x563f94 | 15 |
| expr_31 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x563f94 | 16 |
| expr_33 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4060, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x563f98 | 17 |
| expr_35 | ExprNode | None (ram, 0x563fac, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x563f98 | 18 |
| expr_37 | ExprNode | (unique, 0x100000c3, 4) (register, 0x5000, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x563f98 | 19 |
| expr_39 | ExprNode | (unique, 0x100000cb, 4) (register, 0x5020, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x563f98 | 20 |
| expr_41 | ExprNode | (unique, 0x100000d3, 4) (register, 0x5040, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x563f98 | 21 |
| expr_43 | ExprNode | (unique, 0x100000db, 4) (register, 0x5060, 4) | — | — |
| stmt_44 | StmtNode | load | 0x563f9c | 22 |
| expr_45 | ExprNode | (unique, 0x100000fb, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x563f9c | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x563f9c | 24 |
| expr_49 | ExprNode | (register, 0x4060, 8) (unique, 0x100000fb, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x563fa0 | 25 |
| expr_51 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x20, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x563fa4 | 26 |
| expr_53 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x14, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x563fa8 | 27 |
| expr_55 | ExprNode | (unique, 0x23700, 8) (register, 0x4058, 8), (const, 0x1, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x563fa8 | 28 |
| expr_57 | ExprNode | (unique, 0x100000c7, 4) (register, 0x5000, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x563fa8 | 29 |
| expr_59 | ExprNode | (unique, 0x100000cf, 4) (register, 0x5020, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x563fa8 | 30 |
| expr_61 | ExprNode | (unique, 0x100000d7, 4) (register, 0x5040, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x563fa8 | 31 |
| expr_63 | ExprNode | (unique, 0x100000df, 4) (register, 0x5060, 4) | — | — |
| stmt_64 | StmtNode | load | 0x563fac | 32 |
| expr_65 | ExprNode | (unique, 0x100000b1, 2) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x563fac | 33 |
| expr_67 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x563fac | 34 |
| expr_69 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (unique, 0x23700, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x563fac | 35 |
| expr_71 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (unique, 0x23700, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x563fac | 36 |
| expr_73 | ExprNode | (register, 0x4060, 8) (register, 0x4060, 8), (register, 0x4060, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x563fac | 37 |
| expr_75 | ExprNode | (register, 0x5000, 4) (unique, 0x100000c3, 4), (unique, 0x100000c7, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x563fac | 38 |
| expr_77 | ExprNode | (register, 0x5020, 4) (unique, 0x100000cb, 4), (unique, 0x100000cf, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x563fac | 39 |
| expr_79 | ExprNode | (register, 0x5040, 4) (unique, 0x100000d3, 4), (unique, 0x100000d7, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x563fac | 40 |
| expr_81 | ExprNode | (register, 0x5060, 4) (unique, 0x100000db, 4), (unique, 0x100000df, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x563fac | 41 |
| expr_83 | ExprNode | (register, 0x4040, 2) (unique, 0x4bb00, 2), (register, 0x4040, 2) | — | — |
| stmt_84 | StmtNode | assignment | 0x563fac | 42 |
| expr_85 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x563fbc | 43 |
| expr_87 | ExprNode | (register, 0x108, 1) (unique, 0x10000037, 1), (const, 0x0, 2) | — | — |
| stmt_88 | StmtNode | assignment | 0x563fbc | 44 |
| expr_89 | ExprNode | (unique, 0x10000037, 1) (unique, 0x100000b1, 2), (const, 0x2, 2) | — | — |
| stmt_90 | StmtNode | branch | 0x563fc0 | 45 |
| expr_91 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x563fc0 | 46 |
| expr_93 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100000b3, 8), (unique, 0x100000bb, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x563fc0 | 47 |
| expr_95 | ExprNode | (unique, 0x100000b3, 8) (register, 0x4048, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x563fc0 | 48 |
| expr_97 | ExprNode | (unique, 0x100000bb, 8) (register, 0x4050, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x563fc4 | 49 |
| expr_99 | ExprNode | (unique, 0x100000f3, 8) (unique, 0x100000eb, 8), (unique, 0x3b500, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x563fc4 | 50 |
| expr_101 | ExprNode | (unique, 0x100000eb, 8) (register, 0x4060, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x563fc4 | 51 |
| expr_103 | ExprNode | (unique, 0x24100, 8) (unique, 0x100000f3, 8) | — | — |
| stmt_104 | StmtNode | load | 0x563fc8 | 52 |
| expr_105 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_106 | StmtNode | load | 0x563fc8 | 53 |
| expr_107 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x563fc8 | 54 |
| expr_109 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_110 | StmtNode | load | 0x563fd0 | 55 |
| expr_111 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_112 | StmtNode | load | 0x563fd0 | 56 |
| expr_113 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x563fd0 | 57 |
| expr_115 | ExprNode | (unique, 0xef00, 8) (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x563fd0 | 58 |
| expr_117 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x24100, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x563fd4 | 59 |
| expr_119 | ExprNode | (register, 0x50c0, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x563fd8 | 60 |
| expr_121 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x563fd8 | 61 |
| expr_123 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (unique, 0x176400, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x563fdc | 62 |
| expr_125 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x563fdc | 63 |
| expr_127 | ExprNode | (register, 0x50a0, 4) (register, 0x50c0, 4), (unique, 0x176400, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x563fe0 | 64 |
| expr_129 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x563fe0 | 65 |
| expr_131 | ExprNode | (register, 0x5080, 4) (register, 0x50a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x563fe4 | 66 |
| expr_133 | ExprNode | (register, 0x100, 1) (register, 0x5080, 4), (const, 0x0, 4) | — | — |
| stmt_134 | StmtNode | branch | 0x563fe8 | 67 |
| expr_135 | ExprNode | None (ram, 0x564008, 1), (register, 0x100, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x563fec | 68 |
| expr_137 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x563ff0 | 69 |
| expr_139 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x563ff4 | 70 |
| expr_141 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x563ff8 | 71 |
| expr_143 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4) | — | — |
| stmt_144 | StmtNode | store | 0x563ffc | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x5020, 4) | — | — |
| stmt_146 | StmtNode | store | 0x563ffc | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x563ffc | 74 |
| expr_149 | ExprNode | (unique, 0x282500, 8) (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_150 | StmtNode | store | 0x564000 | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4) | — | — |
| stmt_152 | StmtNode | store | 0x564000 | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x564000 | 77 |
| expr_155 | ExprNode | (unique, 0xef00, 8) (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x564000 | 78 |
| expr_157 | ExprNode | (unique, 0x282500, 8) (unique, 0x24100, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_158 | StmtNode | load | 0x564004 | 79 |
| expr_159 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x564004 | 80 |
| expr_161 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x6, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x564008 | 81 |
| expr_163 | ExprNode | (unique, 0xb500, 8) (register, 0x4040, 2) | — | — |
| stmt_164 | StmtNode | assignment | 0x564008 | 82 |
| expr_165 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x564008 | 83 |
| expr_167 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x564008 | 84 |
| expr_169 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x564008 | 85 |
| expr_171 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x564008 | 86 |
| expr_173 | ExprNode | (register, 0x4040, 2) (register, 0x4040, 2), (unique, 0x4a500, 2) | — | — |
| stmt_174 | StmtNode | assignment | 0x56400c | 87 |
| expr_175 | ExprNode | (unique, 0x2400, 1) (unique, 0xb500, 8), (register, 0x4058, 8) | — | — |
| stmt_176 | StmtNode | branch | 0x56400c | 88 |
| expr_177 | ExprNode | None (ram, 0x563f9c, 1), (unique, 0x2400, 1) | — | — |
| stmt_178 | StmtNode | return | 0x564010 | 89 |
| expr_179 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x563f74 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x563f74 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x6, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x6, 8) | inferred |
| 2 | 0x563f7c | (unique, 0x2400, 1) = int_sless((const, 0x1, 2), (unique, 0x4bb00, 2)) | (unique, 0x2400, 1) | (const, 0x1, 2), (unique, 0x4bb00, 2) | inferred |
| 3 | 0x563f7c | if ((unique, 0x2400, 1)) goto (ram, 0x564010, 1) |  | (ram, 0x564010, 1), (unique, 0x2400, 1) | inferred |
| 4 | 0x563f80 | (unique, 0x100000e3, 8) = *((const, 0x1b1, 4)) | (unique, 0x100000e3, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x563f80 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 6 | 0x563f80 | (register, 0x4060, 8) = cast((unique, 0x100000e3, 8)) | (register, 0x4060, 8) | (unique, 0x100000e3, 8) | inferred |
| 7 | 0x563f84 | (register, 0x4048, 8) = copy((const, 0x20, 8)) | (register, 0x4048, 8) | (const, 0x20, 8) | inferred |
| 8 | 0x563f88 | (register, 0x4050, 8) = copy((const, 0x14, 8)) | (register, 0x4050, 8) | (const, 0x14, 8) | inferred |
| 9 | 0x563f8c | (register, 0x4058, 8) = copy((const, 0x2, 8)) | (register, 0x4058, 8) | (const, 0x2, 8) | inferred |
| 10 | 0x563f90 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 11 | 0x563f90 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 12 | 0x563f90 | (unique, 0xef00, 8) = ptradd((register, 0x4060, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (register, 0x4060, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 13 | 0x563f90 | (unique, 0x1a2300, 8) = ptradd((register, 0x4060, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4060, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 14 | 0x563f94 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (register, 0x4060, 8) | exact |
| 15 | 0x563f94 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 16 | 0x563f94 | (unique, 0x1a2300, 8) = ptradd((register, 0x4060, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4060, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 17 | 0x563f98 | branch((ram, 0x563fac, 1)) |  | (ram, 0x563fac, 1) | inferred |
| 18 | 0x563f98 | (unique, 0x100000c3, 4) = copy((register, 0x5000, 4)) | (unique, 0x100000c3, 4) | (register, 0x5000, 4) | inferred |
| 19 | 0x563f98 | (unique, 0x100000cb, 4) = copy((register, 0x5020, 4)) | (unique, 0x100000cb, 4) | (register, 0x5020, 4) | inferred |
| 20 | 0x563f98 | (unique, 0x100000d3, 4) = copy((register, 0x5040, 4)) | (unique, 0x100000d3, 4) | (register, 0x5040, 4) | inferred |
| 21 | 0x563f98 | (unique, 0x100000db, 4) = copy((register, 0x5060, 4)) | (unique, 0x100000db, 4) | (register, 0x5060, 4) | inferred |
| 22 | 0x563f9c | (unique, 0x100000fb, 8) = *((const, 0x1b1, 4)) | (unique, 0x100000fb, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 23 | 0x563f9c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 24 | 0x563f9c | (register, 0x4060, 8) = cast((unique, 0x100000fb, 8)) | (register, 0x4060, 8) | (unique, 0x100000fb, 8) | inferred |
| 25 | 0x563fa0 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x20, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x20, 8) | exact |
| 26 | 0x563fa4 | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x14, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x14, 8) | exact |
| 27 | 0x563fa8 | (unique, 0x23700, 8) = (register, 0x4058, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x1, 8) | exact |
| 28 | 0x563fa8 | (unique, 0x100000c7, 4) = copy((register, 0x5000, 4)) | (unique, 0x100000c7, 4) | (register, 0x5000, 4) | inferred |
| 29 | 0x563fa8 | (unique, 0x100000cf, 4) = copy((register, 0x5020, 4)) | (unique, 0x100000cf, 4) | (register, 0x5020, 4) | inferred |
| 30 | 0x563fa8 | (unique, 0x100000d7, 4) = copy((register, 0x5040, 4)) | (unique, 0x100000d7, 4) | (register, 0x5040, 4) | inferred |
| 31 | 0x563fa8 | (unique, 0x100000df, 4) = copy((register, 0x5060, 4)) | (unique, 0x100000df, 4) | (register, 0x5060, 4) | inferred |
| 32 | 0x563fac | (unique, 0x100000b1, 2) = *((const, 0x1b1, 4)) | (unique, 0x100000b1, 2) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 33 | 0x563fac | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 34 | 0x563fac | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 35 | 0x563fac | (register, 0x4058, 8) = phi((register, 0x4058, 8), (unique, 0x23700, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (unique, 0x23700, 8) | inferred |
| 36 | 0x563fac | (register, 0x4060, 8) = phi((register, 0x4060, 8), (register, 0x4060, 8)) | (register, 0x4060, 8) | (register, 0x4060, 8), (register, 0x4060, 8) | inferred |
| 37 | 0x563fac | (register, 0x5000, 4) = phi((unique, 0x100000c3, 4), (unique, 0x100000c7, 4)) | (register, 0x5000, 4) | (unique, 0x100000c3, 4), (unique, 0x100000c7, 4) | inferred |
| 38 | 0x563fac | (register, 0x5020, 4) = phi((unique, 0x100000cb, 4), (unique, 0x100000cf, 4)) | (register, 0x5020, 4) | (unique, 0x100000cb, 4), (unique, 0x100000cf, 4) | inferred |
| 39 | 0x563fac | (register, 0x5040, 4) = phi((unique, 0x100000d3, 4), (unique, 0x100000d7, 4)) | (register, 0x5040, 4) | (unique, 0x100000d3, 4), (unique, 0x100000d7, 4) | inferred |
| 40 | 0x563fac | (register, 0x5060, 4) = phi((unique, 0x100000db, 4), (unique, 0x100000df, 4)) | (register, 0x5060, 4) | (unique, 0x100000db, 4), (unique, 0x100000df, 4) | inferred |
| 41 | 0x563fac | (register, 0x4040, 2) = phi((unique, 0x4bb00, 2), (register, 0x4040, 2)) | (register, 0x4040, 2) | (unique, 0x4bb00, 2), (register, 0x4040, 2) | inferred |
| 42 | 0x563fac | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 43 | 0x563fbc | (register, 0x108, 1) = int_equal((unique, 0x10000037, 1), (const, 0x0, 2)) | (register, 0x108, 1) | (unique, 0x10000037, 1), (const, 0x0, 2) | inferred |
| 44 | 0x563fbc | (unique, 0x10000037, 1) = int_and((unique, 0x100000b1, 2), (const, 0x2, 2)) | (unique, 0x10000037, 1) | (unique, 0x100000b1, 2), (const, 0x2, 2) | inferred |
| 45 | 0x563fc0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 46 | 0x563fc0 | (unique, 0x3b500, 8) = phi((unique, 0x100000b3, 8), (unique, 0x100000bb, 8)) | (unique, 0x3b500, 8) | (unique, 0x100000b3, 8), (unique, 0x100000bb, 8) | inferred |
| 47 | 0x563fc0 | (unique, 0x100000b3, 8) = copy((register, 0x4048, 8)) | (unique, 0x100000b3, 8) | (register, 0x4048, 8) | inferred |
| 48 | 0x563fc0 | (unique, 0x100000bb, 8) = copy((register, 0x4050, 8)) | (unique, 0x100000bb, 8) | (register, 0x4050, 8) | inferred |
| 49 | 0x563fc4 | (unique, 0x100000f3, 8) = (unique, 0x100000eb, 8) + (unique, 0x3b500, 8) | (unique, 0x100000f3, 8) | (unique, 0x100000eb, 8), (unique, 0x3b500, 8) | exact |
| 50 | 0x563fc4 | (unique, 0x100000eb, 8) = cast((register, 0x4060, 8)) | (unique, 0x100000eb, 8) | (register, 0x4060, 8) | inferred |
| 51 | 0x563fc4 | (unique, 0x24100, 8) = cast((unique, 0x100000f3, 8)) | (unique, 0x24100, 8) | (unique, 0x100000f3, 8) | inferred |
| 52 | 0x563fc8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 53 | 0x563fc8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 54 | 0x563fc8 | (unique, 0x1a2300, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 55 | 0x563fd0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 56 | 0x563fd0 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 57 | 0x563fd0 | (unique, 0xef00, 8) = ptradd((unique, 0x24100, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 58 | 0x563fd0 | (unique, 0x1a2300, 8) = ptradd((unique, 0x24100, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x24100, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 59 | 0x563fd4 | (register, 0x50c0, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x50c0, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 60 | 0x563fd8 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 61 | 0x563fd8 | (register, 0x50c0, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 62 | 0x563fdc | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 63 | 0x563fdc | (register, 0x50a0, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (register, 0x50a0, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 64 | 0x563fe0 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 65 | 0x563fe0 | (register, 0x5080, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 66 | 0x563fe4 | (register, 0x100, 1) = float_less((register, 0x5080, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5080, 4), (const, 0x0, 4) | inferred |
| 67 | 0x563fe8 | if ((register, 0x100, 1)) goto (ram, 0x564008, 1) |  | (ram, 0x564008, 1), (register, 0x100, 1) | inferred |
| 68 | 0x563fec | (register, 0x5020, 4) = float_neg((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 69 | 0x563ff0 | (register, 0x5040, 4) = float_neg((register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4) | inferred |
| 70 | 0x563ff4 | (register, 0x5000, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 71 | 0x563ff8 | (register, 0x5060, 4) = float_neg((register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4) | inferred |
| 72 | 0x563ffc | *((unique, 0x24100, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x5020, 4) | exact |
| 73 | 0x563ffc | *((unique, 0x282500, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4) | exact |
| 74 | 0x563ffc | (unique, 0x282500, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 75 | 0x564000 | *((unique, 0xef00, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4) | exact |
| 76 | 0x564000 | *((unique, 0x282500, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4) | exact |
| 77 | 0x564000 | (unique, 0xef00, 8) = ptradd((unique, 0x24100, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 78 | 0x564000 | (unique, 0x282500, 8) = ptradd((unique, 0x24100, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x24100, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 79 | 0x564004 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 80 | 0x564004 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x6, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x6, 8) | inferred |
| 81 | 0x564008 | (unique, 0xb500, 8) = int_sext((register, 0x4040, 2)) | (unique, 0xb500, 8) | (register, 0x4040, 2) | inferred |
| 82 | 0x564008 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 83 | 0x564008 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 84 | 0x564008 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 85 | 0x564008 | (register, 0x5060, 4) = phi((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 86 | 0x564008 | (register, 0x4040, 2) = phi((register, 0x4040, 2), (unique, 0x4a500, 2)) | (register, 0x4040, 2) | (register, 0x4040, 2), (unique, 0x4a500, 2) | inferred |
| 87 | 0x56400c | (unique, 0x2400, 1) = int_slessequal((unique, 0xb500, 8), (register, 0x4058, 8)) | (unique, 0x2400, 1) | (unique, 0xb500, 8), (register, 0x4058, 8) | inferred |
| 88 | 0x56400c | if ((unique, 0x2400, 1)) goto (ram, 0x563f9c, 1) |  | (ram, 0x563f9c, 1), (unique, 0x2400, 1) | inferred |
| 89 | 0x564010 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x563f74\n0x563f7c"]
    BB1["Block 1\n0x563f80\n0x563f98"]
    BB2["Block 2\n0x563fac\n0x563fc0"]
    BB3["Block 3\n0x563fc0\n0x563fc0"]
    BB4["Block 4\n0x563fc0\n0x563fe8"]
    BB5["Block 5\n0x563fec\n0x564004"]
    BB6["Block 6\n0x564008\n0x56400c"]
    BB7["Block 7\n0x563f9c\n0x563fa8"]
    BB8["Block 8\n0x564010\n0x564010"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x563f74 | 0x563f7c | 0 | 2 |
| 1 | 0x563f80 | 0x563f98 | 1 | 1 |
| 2 | 0x563fac | 0x563fc0 | 2 | 2 |
| 3 | 0x563fc0 | 0x563fc0 | 1 | 1 |
| 4 | 0x563fc0 | 0x563fe8 | 2 | 2 |
| 5 | 0x563fec | 0x564004 | 1 | 1 |
| 6 | 0x564008 | 0x56400c | 2 | 2 |
| 7 | 0x563f9c | 0x563fa8 | 1 | 1 |
| 8 | 0x564010 | 0x564010 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x563f74\n0x563f7f"]
    BB1["Block 1\n0x563f80\n0x563f9b"]
    BB2["Block 2\n0x563f9c\n0x563fab"]
    BB3["Block 3\n0x563fac\n0x563feb"]
    BB4["Block 4\n0x563fec\n0x564007"]
    BB5["Block 5\n0x564008\n0x56400f"]
    BB6["Block 6\n0x564010\n0x564013"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB2
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x563f74 | 0x563f7f | 3 |
| 1 | 0x563f80 | 0x563f9b | 7 |
| 2 | 0x563f9c | 0x563fab | 4 |
| 3 | 0x563fac | 0x563feb | 16 |
| 4 | 0x563fec | 0x564007 | 7 |
| 5 | 0x564008 | 0x56400f | 2 |
| 6 | 0x564010 | 0x564013 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAnimBlendSequence * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemoveQuaternionFlips["RemoveQuaternionFlips"]
    RemoveQuaternionFlips_caller["RemoveQuaternionFlips"]
    RemoveQuaternionFlips_caller --> RemoveQuaternionFlips
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RemoveQuaternionFlips` | `CAnimBlendSequence` | `0x326930` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944548` | — | — | DATA | No | Yes |
| `0x32693c` | CAnimBlendSequence::RemoveQuaternionFlips | CAnimBlendSequence | COMPUTED_CALL | Yes | Yes |
| `0x875e18` | — | — | INDIRECTION | No | Yes |
| `0x8c55c0` | — | — | DATA | No | Yes |

## Class Context: `CAnimBlendSequence`

```mermaid
classDiagram
    class CAnimBlendSequence {
        anon_union_4_2_a9296811_for_CAnimBlendSequence_0 field_0
        uint16 m_bitsFlag
        int16 m_iNumKeyFrames
        uint8 * m_pKeyFrames
        SetBoneTag()
        SetNumFrames()
        ~CAnimBlendSequence()
        RemoveQuaternionFlips()
        CompressKeyframes()
    }
    note "No inheritance relations found"
```

