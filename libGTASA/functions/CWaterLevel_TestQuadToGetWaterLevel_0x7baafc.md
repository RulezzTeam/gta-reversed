# Function: `TestQuadToGetWaterLevel`

> **Qualified Name:** `CWaterLevel::TestQuadToGetWaterLevel`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7baafc` |
| **Signature** | `bool TestQuadToGetWaterLevel(CWaterQuad * pQuad, float x, float y, float z, float * pWaterZ, float * pBigWaves, float * pSmallWaves)` |
| **Return Type** | `bool` |
| **Namespace** | `CWaterLevel` |
| **Class** | `CWaterLevel` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 145 |
| **Body Range** | `0x7baafc` .. `0x7bad3f` |

## Function Metadata

**Comment:**

WaterLevel.cpp:1373
DWARF DIE: 11e56bc
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7baafc
 * Qualified namespace: CWaterLevel
 * Class / struct (namespace): CWaterLevel
 * Signature: bool TestQuadToGetWaterLevel(CWaterQuad * pQuad, float x, float y, float z, float * pWaterZ, float * pBigWaves, float * pSmallWaves)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: short | short
 * TYPE: float | float
 * TYPE: CWaterQuad * | CWaterQuad
 */

/* WaterLevel.cpp:1373
   DWARF DIE: 11e56bc
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

bool CWaterLevel::TestQuadToGetWaterLevel
               (CWaterQuad *pQuad,float x,float y,float z,float *pWaterZ,float *pBigWaves,
               float *pSmallWaves)

{
  short sVar1;
  short sVar2;
  short sVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  sVar1 = pQuad->Index1;
  fVar5 = (float)(int)m_aVertices[sVar1].m_X;
  if (fVar5 <= x) {
    sVar2 = pQuad->Index2;
    if ((float)(int)m_aVertices[sVar2].m_X < x) {
      return false;
    }
    fVar6 = (float)(int)m_aVertices[sVar1].m_Y;
    if (y < fVar6) {
      return false;
    }
    sVar3 = pQuad->Index3;
    if ((float)(int)m_aVertices[sVar3].m_Y < y) {
      return false;
    }
                    /* Begin: lexical_block_0
                       Unresolved local var: float AlongX@[???]
                       Unresolved local var: float AlongY@[???] */
    fVar4 = (x - fVar5) / (float)((int)m_aVertices[sVar2].m_X - (int)m_aVertices[sVar1].m_X);
    fVar5 = (y - fVar6) / (float)((int)m_aVertices[sVar3].m_Y - (int)m_aVertices[sVar1].m_Y);
    if (fVar4 + fVar5 <= 1.0) {
      fVar6 = m_aVertices[sVar1].m_P.m_Z;
      *pWaterZ = fVar6 + (m_aVertices[sVar2].m_P.m_Z - fVar6) * fVar4 +
                 (m_aVertices[sVar3].m_P.m_Z - fVar6) * fVar5;
      if (pBigWaves == (float *)0x0) {
        return true;
      }
                    /* Begin: inline float GetBigWaves(CRenPar * this) */
      fVar6 = m_aVertices[pQuad->Index1].m_P.m_BigWaves;
                    /* Begin: inline float GetBigWaves(CRenPar * this) */
                    /* Begin: inline float GetBigWaves(CRenPar * this) */
      *pBigWaves = fVar6 + (m_aVertices[pQuad->Index2].m_P.m_BigWaves - fVar6) * fVar4 +
                   (m_aVertices[pQuad->Index3].m_P.m_BigWaves - fVar6) * fVar5;
      sVar1 = pQuad->Index1;
      sVar2 = pQuad->Index2;
      sVar3 = pQuad->Index3;
    }
    else {
      fVar6 = m_aVertices[pQuad->Index4].m_P.m_Z;
      fVar4 = 1.0 - fVar4;
      fVar5 = 1.0 - fVar5;
      *pWaterZ = fVar6 + (m_aVertices[sVar3].m_P.m_Z - fVar6) * fVar4 +
                 (m_aVertices[sVar2].m_P.m_Z - fVar6) * fVar5;
      if (pBigWaves == (float *)0x0) {
        return true;
      }
                    /* Begin: inline float GetBigWaves(CRenPar * this) */
      fVar6 = m_aVertices[pQuad->Index4].m_P.m_BigWaves;
                    /* Begin: inline float GetBigWaves(CRenPar * this) */
                    /* Begin: inline float GetBigWaves(CRenPar * this) */
      *pBigWaves = fVar6 + (m_aVertices[pQuad->Index3].m_P.m_BigWaves - fVar6) * fVar4 +
                   (m_aVertices[pQuad->Index2].m_P.m_BigWaves - fVar6) * fVar5;
      sVar1 = pQuad->Index4;
      sVar2 = pQuad->Index3;
      sVar3 = pQuad->Index2;
    }
                    /* Begin: inline float GetSmallWaves(CRenPar * this) */
    fVar6 = m_aVertices[sVar1].m_P.m_SmallWaves;
                    /* Begin: inline float GetSmallWaves(CRenPar * this) */
                    /* Begin: inline float GetSmallWaves(CRenPar * this) */
    *pSmallWaves = fVar6 + (m_aVertices[sVar2].m_P.m_SmallWaves - fVar6) * fVar4 +
                   (m_aVertices[sVar3].m_P.m_SmallWaves - fVar6) * fVar5;
    if (((*pWaterZ + -6.0 <= z) || (((byte)pQuad->field_0x8 >> 2 & 1) == 0)) &&
       (z <= *pWaterZ + 20.0)) {
      return true;
    }
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7baafc` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0x1000016a, 8)` | Load value from memory address |
| 1 | `0x7baafc` | **PTRSUB** | `(unique, 0x1000016a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7baafc` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 3 | `0x7baafc` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 4 | `0x7baafc` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 5 | `0x7bab10` | **LOAD** | `(unique, 0x4c700, 2)` | `(const, 0x1b1, 4), (unique, 0x100003e6, 8)` | Load value from memory address |
| 6 | `0x7bab10` | **PTRSUB** | `(unique, 0x1000004a, 8)` | `(const, 0x0, 8), (const, 0xdb7578, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7bab10` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000004a, 8), (register, 0x4050, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x7bab10` | **PTRSUB** | `(unique, 0x100003e6, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x7bab14` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(register, 0x4060, 4)` | P-code operation |
| 10 | `0x7bab14` | **INT_SEXT** | `(register, 0x4060, 4)` | `(unique, 0x4c700, 2)` | Sign-extend integer to a larger bit-width |
| 11 | `0x7bab1c` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 12 | `0x7bab1c` | **CBRANCH** | `` | `(ram, 0x7bab70, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 13 | `0x7bab20` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 14 | `0x7bab20` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x7bab20` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 16 | `0x7bab20` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 17 | `0x7bab20` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 18 | `0x7bab2c` | **LOAD** | `(unique, 0x4c700, 2)` | `(const, 0x1b1, 4), (unique, 0x100003ee, 8)` | Load value from memory address |
| 19 | `0x7bab2c` | **PTRSUB** | `(unique, 0x10000052, 8)` | `(const, 0x0, 8), (const, 0xdb7578, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x7bab2c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000052, 8), (register, 0x4048, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x7bab2c` | **PTRSUB** | `(unique, 0x100003ee, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x7bab30` | **INT2FLOAT** | `(register, 0x5080, 4)` | `(register, 0x4068, 4)` | P-code operation |
| 23 | `0x7bab30` | **INT_SEXT** | `(register, 0x4068, 4)` | `(unique, 0x4c700, 2)` | Sign-extend integer to a larger bit-width |
| 24 | `0x7bab34` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 25 | `0x7bab38` | **CBRANCH** | `` | `(ram, 0x7bab70, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 26 | `0x7bab44` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 27 | `0x7bab44` | **PTRSUB** | `(unique, 0x1000005a, 8)` | `(const, 0x0, 8), (const, 0xdb7578, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x7bab44` | **PTRADD** | `(unique, 0x1000028a, 8)` | `(unique, 0x1000005a, 8), (register, 0x4050, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x7bab44` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000028a, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x7bab48` | **INT2FLOAT** | `(register, 0x5080, 4)` | `(register, 0x4070, 4)` | P-code operation |
| 31 | `0x7bab48` | **INT_SEXT** | `(register, 0x4070, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 32 | `0x7bab50` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point less-than |
| 33 | `0x7bab50` | **CBRANCH** | `` | `(ram, 0x7bab70, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 34 | `0x7bab54` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 35 | `0x7bab54` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x7bab54` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 37 | `0x7bab54` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 38 | `0x7bab54` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 39 | `0x7bab60` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 40 | `0x7bab60` | **PTRSUB** | `(unique, 0x1000006a, 8)` | `(const, 0x0, 8), (const, 0xdb7578, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x7bab60` | **PTRADD** | `(unique, 0x1000029a, 8)` | `(unique, 0x1000006a, 8), (register, 0x4058, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x7bab60` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000029a, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x7bab64` | **INT2FLOAT** | `(register, 0x50a0, 4)` | `(register, 0x4078, 4)` | P-code operation |
| 44 | `0x7bab64` | **INT_SEXT** | `(register, 0x4078, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 45 | `0x7bab68` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x50a0, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 46 | `0x7bab6c` | **CBRANCH** | `` | `(ram, 0x7bab78, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 47 | `0x7bab74` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 48 | `0x7bab74` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 49 | `0x7bab74` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 50 | `0x7bab74` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 51 | `0x7bab74` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 52 | `0x7bab74` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 53 | `0x7bab74` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 54 | `0x7bab74` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 55 | `0x7bab78` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4068, 4), (register, 0x4060, 4)` | Integer subtraction |
| 56 | `0x7bab7c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4078, 4), (register, 0x4070, 4)` | Integer subtraction |
| 57 | `0x7bab80` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 58 | `0x7bab84` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 59 | `0x7bab88` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x79a00, 4)` | P-code operation |
| 60 | `0x7bab8c` | **INT2FLOAT** | `(register, 0x5080, 4)` | `(unique, 0x79a00, 4)` | P-code operation |
| 61 | `0x7bab90` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point division |
| 62 | `0x7bab94` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point division |
| 63 | `0x7bab98` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point addition |
| 64 | `0x7baba4` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5080, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| 65 | `0x7baba4` | **CBRANCH** | `` | `(ram, 0x7bac38, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 66 | `0x7baba8` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 67 | `0x7baba8` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 68 | `0x7baba8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x7babbc` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x100003f6, 8)` | Load value from memory address |
| 70 | `0x7babbc` | **PTRSUB** | `(unique, 0x1000007a, 8)` | `(const, 0x0, 8), (const, 0xdb7578, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x7babbc` | **PTRADD** | `(unique, 0x100002aa, 8)` | `(unique, 0x1000007a, 8), (register, 0x4058, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 72 | `0x7babbc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002aa, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x7babbc` | **PTRSUB** | `(unique, 0x100003f6, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x7babc0` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x100003fe, 8)` | Load value from memory address |
| 75 | `0x7babc0` | **PTRSUB** | `(unique, 0x1000008a, 8)` | `(const, 0x0, 8), (const, 0xdb7578, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x7babc0` | **PTRADD** | `(unique, 0x100002ba, 8)` | `(unique, 0x1000008a, 8), (register, 0x4050, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 77 | `0x7babc0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002ba, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x7babc0` | **PTRSUB** | `(unique, 0x100003fe, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x7babc4` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000406, 8)` | Load value from memory address |
| 80 | `0x7babc4` | **PTRSUB** | `(unique, 0x1000009a, 8)` | `(const, 0x0, 8), (const, 0xdb7578, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x7babc4` | **PTRADD** | `(unique, 0x100002ca, 8)` | `(unique, 0x1000009a, 8), (register, 0x4048, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 82 | `0x7babc4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002ca, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x7babc4` | **PTRSUB** | `(unique, 0x10000406, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x7babc8` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(const, 0x3f800000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 85 | `0x7babcc` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 86 | `0x7babd0` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 87 | `0x7babd4` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 88 | `0x7babd8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 89 | `0x7babd8` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 90 | `0x7babdc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 91 | `0x7babdc` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 92 | `0x7babe0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x5060, 4)` | Store value to memory address |
| 93 | `0x7babe4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 94 | `0x7babe4` | **CBRANCH** | `` | `(ram, 0x7bad38, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 95 | `0x7babe8` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 96 | `0x7babe8` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 97 | `0x7babe8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x7babec` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 99 | `0x7babec` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 100 | `0x7babec` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x7babf0` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 102 | `0x7babf0` | **INT_SEXT** | `(register, 0x4060, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 103 | `0x7babf0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x7babfc` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 105 | `0x7babfc` | **PTRSUB** | `(unique, 0x100000da, 8)` | `(const, 0x0, 8), (const, 0xdb7578, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x7babfc` | **PTRADD** | `(unique, 0x100002da, 8)` | `(unique, 0x100000da, 8), (register, 0x4048, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 107 | `0x7babfc` | **PTRSUB** | `(unique, 0x100002e2, 8)` | `(unique, 0x100002da, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x7babfc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002e2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x7bac0c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 110 | `0x7bac0c` | **PTRSUB** | `(unique, 0x100000ea, 8)` | `(const, 0x0, 8), (const, 0xdb7578, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x7bac0c` | **PTRADD** | `(unique, 0x100002f2, 8)` | `(unique, 0x100000ea, 8), (register, 0x4058, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 112 | `0x7bac0c` | **PTRSUB** | `(unique, 0x100002fa, 8)` | `(unique, 0x100002f2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x7bac0c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002fa, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x7bac10` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 115 | `0x7bac10` | **PTRSUB** | `(unique, 0x100000fa, 8)` | `(const, 0x0, 8), (const, 0xdb7578, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x7bac10` | **PTRADD** | `(unique, 0x1000030a, 8)` | `(unique, 0x100000fa, 8), (register, 0x4060, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 117 | `0x7bac10` | **PTRSUB** | `(unique, 0x10000312, 8)` | `(unique, 0x1000030a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x7bac10` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000312, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x7bac14` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 120 | `0x7bac18` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 121 | `0x7bac1c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 122 | `0x7bac1c` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 123 | `0x7bac20` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 124 | `0x7bac20` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 125 | `0x7bac24` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5060, 4)` | Store value to memory address |
| 126 | `0x7bac28` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 127 | `0x7bac28` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 128 | `0x7bac28` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x7bac2c` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 130 | `0x7bac2c` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 131 | `0x7bac2c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x7bac30` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 133 | `0x7bac30` | **INT_SEXT** | `(register, 0x4060, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 134 | `0x7bac30` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x7bac34` | **BRANCH** | `` | `(ram, 0x7bacc0, 1)` | Unconditional jump to target address |
| 136 | `0x7bac44` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000426, 8)` | Load value from memory address |
| 137 | `0x7bac44` | **PTRSUB** | `(unique, 0x100000aa, 8)` | `(const, 0x0, 8), (const, 0xdb7578, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x7bac44` | **PTRADD** | `(unique, 0x10000322, 8)` | `(unique, 0x100000aa, 8), (register, 0x4050, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 139 | `0x7bac44` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000322, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x7bac44` | **PTRSUB** | `(unique, 0x10000426, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x7bac48` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1000042e, 8)` | Load value from memory address |
| 142 | `0x7bac48` | **PTRSUB** | `(unique, 0x100000ba, 8)` | `(const, 0x0, 8), (const, 0xdb7578, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x7bac48` | **PTRADD** | `(unique, 0x10000332, 8)` | `(unique, 0x100000ba, 8), (register, 0x4048, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 144 | `0x7bac48` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000332, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x7bac48` | **PTRSUB** | `(unique, 0x1000042e, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x7bac54` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000436, 8)` | Load value from memory address |
| 147 | `0x7bac54` | **PTRSUB** | `(unique, 0x100000ca, 8)` | `(const, 0x0, 8), (const, 0xdb7578, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x7bac54` | **PTRADD** | `(unique, 0x10000342, 8)` | `(unique, 0x100000ca, 8), (register, 0x4058, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 149 | `0x7bac54` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000342, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x7bac54` | **PTRSUB** | `(unique, 0x10000436, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x7bac58` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 152 | `0x7bac5c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 153 | `0x7bac5c` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 154 | `0x7bac60` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x50a0, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 155 | `0x7bac64` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 156 | `0x7bac64` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 157 | `0x7bac68` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x5060, 4)` | Store value to memory address |
| 158 | `0x7bac6c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 159 | `0x7bac6c` | **CBRANCH** | `` | `(ram, 0x7bad38, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 160 | `0x7bac70` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0x10000222, 8)` | Load value from memory address |
| 161 | `0x7bac70` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 162 | `0x7bac70` | **PTRSUB** | `(unique, 0x10000222, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x7bac74` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 164 | `0x7bac74` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 165 | `0x7bac74` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x7bac78` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 167 | `0x7bac78` | **INT_SEXT** | `(register, 0x4060, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 168 | `0x7bac78` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x7bac84` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 170 | `0x7bac84` | **PTRSUB** | `(unique, 0x1000010a, 8)` | `(const, 0x0, 8), (const, 0xdb7578, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x7bac84` | **PTRADD** | `(unique, 0x10000352, 8)` | `(unique, 0x1000010a, 8), (register, 0x4048, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 172 | `0x7bac84` | **PTRSUB** | `(unique, 0x1000035a, 8)` | `(unique, 0x10000352, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x7bac84` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000035a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x7bac94` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 175 | `0x7bac94` | **PTRSUB** | `(unique, 0x1000011a, 8)` | `(const, 0x0, 8), (const, 0xdb7578, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x7bac94` | **PTRADD** | `(unique, 0x1000036a, 8)` | `(unique, 0x1000011a, 8), (register, 0x4058, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 177 | `0x7bac94` | **PTRSUB** | `(unique, 0x10000372, 8)` | `(unique, 0x1000036a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x7bac94` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000372, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x7bac98` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 180 | `0x7bac98` | **PTRSUB** | `(unique, 0x1000012a, 8)` | `(const, 0x0, 8), (const, 0xdb7578, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x7bac98` | **PTRADD** | `(unique, 0x10000382, 8)` | `(unique, 0x1000012a, 8), (register, 0x4060, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 182 | `0x7bac98` | **PTRSUB** | `(unique, 0x1000038a, 8)` | `(unique, 0x10000382, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x7bac98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000038a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x7bac9c` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 185 | `0x7baca0` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 186 | `0x7baca4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 187 | `0x7baca4` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 188 | `0x7baca8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 189 | `0x7baca8` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 190 | `0x7bacac` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5060, 4)` | Store value to memory address |
| 191 | `0x7bacb0` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0x10000252, 8)` | Load value from memory address |
| 192 | `0x7bacb0` | **PTRSUB** | `(unique, 0x10000252, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x7bacb4` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 194 | `0x7bacb4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x7bacb8` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 196 | `0x7bacb8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x7bacc0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x7bacc0` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x7bacc0` | **MULTIEQUAL** | `(unique, 0x4c100, 2)` | `(unique, 0x4c100, 2), (unique, 0x4c100, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x7bacc0` | **MULTIEQUAL** | `(unique, 0x4c100, 2)` | `(unique, 0x4c100, 2), (unique, 0x4c100, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x7bacc0` | **MULTIEQUAL** | `(unique, 0x4c100, 2)` | `(unique, 0x4c100, 2), (unique, 0x4c100, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 202 | `0x7bacc4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 203 | `0x7bacc4` | **PTRSUB** | `(unique, 0x1000013a, 8)` | `(const, 0x0, 8), (const, 0xdb7578, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x7bacc4` | **PTRADD** | `(unique, 0x1000039a, 8)` | `(unique, 0x1000013a, 8), (register, 0x4048, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 205 | `0x7bacc4` | **PTRSUB** | `(unique, 0x100003a2, 8)` | `(unique, 0x1000039a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x7bacc4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003a2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x7bacd0` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 208 | `0x7bacd0` | **PTRSUB** | `(unique, 0x1000014a, 8)` | `(const, 0x0, 8), (const, 0xdb7578, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x7bacd0` | **PTRADD** | `(unique, 0x100003b2, 8)` | `(unique, 0x1000014a, 8), (register, 0x4058, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 210 | `0x7bacd0` | **PTRSUB** | `(unique, 0x100003ba, 8)` | `(unique, 0x100003b2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x7bacd0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003ba, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x7bacdc` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 213 | `0x7bacdc` | **PTRSUB** | `(unique, 0x1000015a, 8)` | `(const, 0x0, 8), (const, 0xdb7578, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x7bacdc` | **PTRADD** | `(unique, 0x100003ca, 8)` | `(unique, 0x1000015a, 8), (register, 0x4060, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 215 | `0x7bacdc` | **PTRSUB** | `(unique, 0x100003d2, 8)` | `(unique, 0x100003ca, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x7bacdc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003d2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x7bace0` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 218 | `0x7bace4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 219 | `0x7bace4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 220 | `0x7bace8` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x50a0, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 221 | `0x7bacec` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 222 | `0x7bacec` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 223 | `0x7bacf0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x5000, 4)` | Store value to memory address |
| 224 | `0x7bacf4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 225 | `0x7bacfc` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (const, 0xc0c00000, 4)` | Floating-point addition |
| 226 | `0x7bad04` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 227 | `0x7bad04` | **CBRANCH** | `` | `(ram, 0x7bad28, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 228 | `0x7bad08` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 229 | `0x7bad08` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x7bad10` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000002d, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 231 | `0x7bad10` | **CBRANCH** | `` | `(ram, 0x7bab74, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 232 | `0x7bad10` | **INT_RIGHT** | `(unique, 0x1000002c, 1)` | `(unique, 0x10000471, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 233 | `0x7bad10` | **INT_AND** | `(unique, 0x1000002d, 1)` | `(unique, 0x1000002c, 1), (const, 0x1, 1)` | Bitwise AND |
| 234 | `0x7bad10` | **CAST** | `(unique, 0x10000471, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 235 | `0x7bad18` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x41a00000, 4)` | Floating-point addition |
| 236 | `0x7bad1c` | **FLOAT_LESSEQUAL** | `(unique, 0x100003e2, 1)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 237 | `0x7bad20` | **CBRANCH** | `` | `(ram, 0x7bad38, 1), (unique, 0x100003e2, 1)` | Conditional branch based on boolean condition |
| 238 | `0x7bad3c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 239 | `0x7bad3c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 240 | `0x7bad3c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 241 | `0x7bad3c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 242 | `0x7bad3c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 243 | `0x7bad3c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT2FLOAT | P-code operation |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_LESS | Floating-point less-than |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| INT_SUB | Integer subtraction |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_DIV | Floating-point division |
| FLOAT_ADD | Floating-point addition |
| FLOAT_MULT | Floating-point multiplication |
| STORE | Store value to memory address |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| sVar1 | (unique, 0x4c100, 2) | ? | — | 1 | 1063 | 1062 |
| sVar1 | (unique, 0x4c100, 2) | ? | — | 291 | 862 | 571 |
| sVar1 | (unique, 0x4c100, 2) | ? | — | 290 | 862 | 572 |
| sVar1 | (unique, 0x4c100, 2) | ? | — | 526 | 862 | 336 |
| y | (register, 0x5020, 4) | ? | — | 90 | 844 | 754 |
| sVar2 | (unique, 0x4c100, 2) | ? | — | 36 | 1066 | 1030 |
| sVar2 | (unique, 0x4c100, 2) | ? | — | 294 | 863 | 569 |
| sVar2 | (unique, 0x4c100, 2) | ? | — | 293 | 863 | 570 |
| sVar2 | (unique, 0x4c100, 2) | ? | — | 529 | 863 | 334 |
| x | (register, 0x5000, 4) | ? | — | 33 | 832 | 799 |
| pWaterZ | (register, 0x4008, 8) | ? | — | 236 | 472 | 236 |
| sVar3 | (unique, 0x4c100, 2) | ? | — | 93 | 1069 | 976 |
| sVar3 | (unique, 0x4c100, 2) | ? | — | 297 | 864 | 567 |
| sVar3 | (unique, 0x4c100, 2) | ? | — | 296 | 864 | 568 |
| sVar3 | (unique, 0x4c100, 2) | ? | — | 532 | 864 | 332 |
| fVar4 | (register, 0x5020, 4) | ? | — | 328 | 726 | 398 |
| fVar4 | (register, 0x5020, 4) | ? | — | 211 | 726 | 515 |
| fVar4 | (register, 0x5020, 4) | ? | — | 148 | 726 | 578 |
| z | (register, 0x5040, 4) | ? | — | 368 | 874 | 506 |
| fVar5 | (register, 0x5000, 4) | ? | — | 335 | 706 | 371 |
| fVar5 | (register, 0x5000, 4) | ? | — | 216 | 706 | 490 |
| fVar5 | (register, 0x5000, 4) | ? | — | 153 | 706 | 553 |
| fVar5 | (register, 0x5060, 4) | ? | — | 14 | 128 | 114 |
| pSmallWaves | (register, 0x4018, 8) | ? | — | 338 | 338 | 0 |
| fVar6 | (register, 0x5060, 4) | ? | — | 438 | 464 | 26 |
| fVar6 | (register, 0x5060, 4) | ? | — | 488 | 520 | 32 |
| fVar6 | (register, 0x5060, 4) | ? | — | 252 | 284 | 32 |
| fVar6 | (register, 0x5060, 4) | ? | — | 302 | 330 | 28 |
| fVar6 | (register, 0x5080, 4) | ? | — | 71 | 133 | 62 |
| fVar6 | (register, 0x50a0, 4) | ? | — | 200 | 232 | 32 |
| pBigWaves | (register, 0x4010, 8) | ? | — | 237 | 524 | 287 |
| pQuad | (register, 0x4000, 8) | ? | — | 947 | 982 | 35 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| y | float | 1 |
| x | float | 1 |
| pWaterZ | float * | 1 |
| z | float | 1 |
| pSmallWaves | float * | 1 |
| pBigWaves | float * | 1 |
| pQuad | CWaterQuad * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| sVar1 | (unique, 0x4c100, 2) | 0x7bacc0 | INT_SEXT@0x7bac28 |
| sVar2 | (unique, 0x4c100, 2) | 0x7bacc0 | INT_SEXT@0x7bac2c |
| sVar3 | (unique, 0x4c100, 2) | 0x7bacc0 | INT_SEXT@0x7bac30 |
| fVar4 | (register, 0x5020, 4) | 0x7bacc0 | FLOAT_MULT@0x7bace4 |
| fVar5 | (register, 0x5000, 4) | 0x7bacc0 | FLOAT_MULT@0x7bacec |

### SSA Def-Use Graph

Nodes: 32 | Edges: 113

## Decompiler AST

Nodes: 508 | Edges: 507

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7baafc | — |
| block_1 | BlockNode | B1 | 0x7bab20 | — |
| block_2 | BlockNode | B2 | 0x7bab74 | — |
| block_3 | BlockNode | B3 | 0x7bab3c | — |
| block_4 | BlockNode | B4 | 0x7bab74 | — |
| block_5 | BlockNode | B5 | 0x7bab54 | — |
| block_6 | BlockNode | B6 | 0x7bab74 | — |
| block_7 | BlockNode | B7 | 0x7bab78 | — |
| block_8 | BlockNode | B8 | 0x7bac38 | — |
| block_9 | BlockNode | B9 | 0x7bad38 | — |
| block_10 | BlockNode | B10 | 0x7bac70 | — |
| block_11 | BlockNode | B11 | 0x7baba8 | — |
| block_12 | BlockNode | B12 | 0x7bad38 | — |
| block_13 | BlockNode | B13 | 0x7babe8 | — |
| block_14 | BlockNode | B14 | 0x7bacc0 | — |
| block_15 | BlockNode | B15 | 0x7bad08 | — |
| block_16 | BlockNode | B16 | 0x7bad20 | — |
| block_17 | BlockNode | B17 | 0x7bad38 | — |
| block_18 | BlockNode | B18 | 0x7bab74 | — |
| stmt_0 | StmtNode | load | 0x7baafc | 0 |
| expr_1 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0x1000016a, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7baafc | 1 |
| expr_3 | ExprNode | (unique, 0x1000016a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7baafc | 2 |
| expr_5 | ExprNode | (register, 0x4050, 8) (unique, 0x4c100, 2) | — | — |
| stmt_6 | StmtNode | assignment | 0x7baafc | 3 |
| expr_7 | ExprNode | (register, 0x4050, 8) (unique, 0x4c100, 2) | — | — |
| stmt_8 | StmtNode | assignment | 0x7baafc | 4 |
| expr_9 | ExprNode | (register, 0x4050, 8) (unique, 0x4c100, 2) | — | — |
| stmt_10 | StmtNode | load | 0x7bab10 | 5 |
| expr_11 | ExprNode | (unique, 0x4c700, 2) (const, 0x1b1, 4), (unique, 0x100003e6, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7bab10 | 6 |
| expr_13 | ExprNode | (unique, 0x1000004a, 8) (const, 0x0, 8), (const, 0xdb7578, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7bab10 | 7 |
| expr_15 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000004a, 8), (register, 0x4050, 8), (const, 0... | — | — |
| stmt_16 | StmtNode | assignment | 0x7bab10 | 8 |
| expr_17 | ExprNode | (unique, 0x100003e6, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7bab14 | 9 |
| expr_19 | ExprNode | (register, 0x5060, 4) (register, 0x4060, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7bab14 | 10 |
| expr_21 | ExprNode | (register, 0x4060, 4) (unique, 0x4c700, 2) | — | — |
| stmt_22 | StmtNode | assignment | 0x7bab1c | 11 |
| expr_23 | ExprNode | (unique, 0x2800, 1) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x7bab1c | 12 |
| expr_25 | ExprNode | None (ram, 0x7bab70, 1), (unique, 0x2800, 1) | — | — |
| stmt_26 | StmtNode | load | 0x7bab20 | 13 |
| expr_27 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7bab20 | 14 |
| expr_29 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x2, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7bab20 | 15 |
| expr_31 | ExprNode | (register, 0x4048, 8) (unique, 0x4c100, 2) | — | — |
| stmt_32 | StmtNode | assignment | 0x7bab20 | 16 |
| expr_33 | ExprNode | (register, 0x4048, 8) (unique, 0x4c100, 2) | — | — |
| stmt_34 | StmtNode | assignment | 0x7bab20 | 17 |
| expr_35 | ExprNode | (register, 0x4048, 8) (unique, 0x4c100, 2) | — | — |
| stmt_36 | StmtNode | load | 0x7bab2c | 18 |
| expr_37 | ExprNode | (unique, 0x4c700, 2) (const, 0x1b1, 4), (unique, 0x100003ee, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7bab2c | 19 |
| expr_39 | ExprNode | (unique, 0x10000052, 8) (const, 0x0, 8), (const, 0xdb7578, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7bab2c | 20 |
| expr_41 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000052, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_42 | StmtNode | assignment | 0x7bab2c | 21 |
| expr_43 | ExprNode | (unique, 0x100003ee, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7bab30 | 22 |
| expr_45 | ExprNode | (register, 0x5080, 4) (register, 0x4068, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7bab30 | 23 |
| expr_47 | ExprNode | (register, 0x4068, 4) (unique, 0x4c700, 2) | — | — |
| stmt_48 | StmtNode | assignment | 0x7bab34 | 24 |
| expr_49 | ExprNode | (register, 0x100, 1) (register, 0x5080, 4), (register, 0x5000, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x7bab38 | 25 |
| expr_51 | ExprNode | None (ram, 0x7bab70, 1), (register, 0x100, 1) | — | — |
| stmt_52 | StmtNode | load | 0x7bab44 | 26 |
| expr_53 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7bab44 | 27 |
| expr_55 | ExprNode | (unique, 0x1000005a, 8) (const, 0x0, 8), (const, 0xdb7578, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7bab44 | 28 |
| expr_57 | ExprNode | (unique, 0x1000028a, 8) (unique, 0x1000005a, 8), (register, 0x4050, 8), (cons... | — | — |
| stmt_58 | StmtNode | assignment | 0x7bab44 | 29 |
| expr_59 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000028a, 8), (const, 0x2, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7bab48 | 30 |
| expr_61 | ExprNode | (register, 0x5080, 4) (register, 0x4070, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7bab48 | 31 |
| expr_63 | ExprNode | (register, 0x4070, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_64 | StmtNode | assignment | 0x7bab50 | 32 |
| expr_65 | ExprNode | (unique, 0x2800, 1) (register, 0x5020, 4), (register, 0x5080, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x7bab50 | 33 |
| expr_67 | ExprNode | None (ram, 0x7bab70, 1), (unique, 0x2800, 1) | — | — |
| stmt_68 | StmtNode | load | 0x7bab54 | 34 |
| expr_69 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7bab54 | 35 |
| expr_71 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7bab54 | 36 |
| expr_73 | ExprNode | (register, 0x4058, 8) (unique, 0x4c100, 2) | — | — |
| stmt_74 | StmtNode | assignment | 0x7bab54 | 37 |
| expr_75 | ExprNode | (register, 0x4058, 8) (unique, 0x4c100, 2) | — | — |
| stmt_76 | StmtNode | assignment | 0x7bab54 | 38 |
| expr_77 | ExprNode | (register, 0x4058, 8) (unique, 0x4c100, 2) | — | — |
| stmt_78 | StmtNode | load | 0x7bab60 | 39 |
| expr_79 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7bab60 | 40 |
| expr_81 | ExprNode | (unique, 0x1000006a, 8) (const, 0x0, 8), (const, 0xdb7578, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7bab60 | 41 |
| expr_83 | ExprNode | (unique, 0x1000029a, 8) (unique, 0x1000006a, 8), (register, 0x4058, 8), (cons... | — | — |
| stmt_84 | StmtNode | assignment | 0x7bab60 | 42 |
| expr_85 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000029a, 8), (const, 0x2, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x7bab64 | 43 |
| expr_87 | ExprNode | (register, 0x50a0, 4) (register, 0x4078, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7bab64 | 44 |
| expr_89 | ExprNode | (register, 0x4078, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_90 | StmtNode | assignment | 0x7bab68 | 45 |
| expr_91 | ExprNode | (register, 0x100, 1) (register, 0x50a0, 4), (register, 0x5020, 4) | — | — |
| stmt_92 | StmtNode | branch | 0x7bab6c | 46 |
| expr_93 | ExprNode | None (ram, 0x7bab78, 1), (register, 0x100, 1) | — | — |
| stmt_94 | StmtNode | return | 0x7bab74 | 47 |
| expr_95 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x7bab74 | 48 |
| expr_97 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x7bab74 | 49 |
| expr_99 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_100 | StmtNode | return | 0x7bab74 | 50 |
| expr_101 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x7bab74 | 51 |
| expr_103 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_104 | StmtNode | return | 0x7bab74 | 52 |
| expr_105 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x7bab74 | 53 |
| expr_107 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_108 | StmtNode | return | 0x7bab74 | 54 |
| expr_109 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x7bab78 | 55 |
| expr_111 | ExprNode | (unique, 0x79a00, 4) (register, 0x4068, 4), (register, 0x4060, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x7bab7c | 56 |
| expr_113 | ExprNode | (unique, 0x79a00, 4) (register, 0x4078, 4), (register, 0x4070, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x7bab80 | 57 |
| expr_115 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7bab84 | 58 |
| expr_117 | ExprNode | (register, 0x5060, 4) (register, 0x5020, 4), (register, 0x5080, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7bab88 | 59 |
| expr_119 | ExprNode | (register, 0x5020, 4) (unique, 0x79a00, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7bab8c | 60 |
| expr_121 | ExprNode | (register, 0x5080, 4) (unique, 0x79a00, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x7bab90 | 61 |
| expr_123 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x7bab94 | 62 |
| expr_125 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (register, 0x5080, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7bab98 | 63 |
| expr_127 | ExprNode | (register, 0x5080, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x7baba4 | 64 |
| expr_129 | ExprNode | (unique, 0x2b00, 1) (register, 0x5080, 4), (const, 0x3f800000, 4) | — | — |
| stmt_130 | StmtNode | branch | 0x7baba4 | 65 |
| expr_131 | ExprNode | None (ram, 0x7bac38, 1), (unique, 0x2b00, 1) | — | — |
| stmt_132 | StmtNode | load | 0x7baba8 | 66 |
| expr_133 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x7baba8 | 67 |
| expr_135 | ExprNode | (register, 0x4050, 8) (unique, 0x4c100, 2) | — | — |
| stmt_136 | StmtNode | assignment | 0x7baba8 | 68 |
| expr_137 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x6, 8) | — | — |
| stmt_138 | StmtNode | load | 0x7babbc | 69 |
| expr_139 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x100003f6, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x7babbc | 70 |
| expr_141 | ExprNode | (unique, 0x1000007a, 8) (const, 0x0, 8), (const, 0xdb7578, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x7babbc | 71 |
| expr_143 | ExprNode | (unique, 0x100002aa, 8) (unique, 0x1000007a, 8), (register, 0x4058, 8), (cons... | — | — |
| stmt_144 | StmtNode | assignment | 0x7babbc | 72 |
| expr_145 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002aa, 8), (const, 0x4, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x7babbc | 73 |
| expr_147 | ExprNode | (unique, 0x100003f6, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | load | 0x7babc0 | 74 |
| expr_149 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x100003fe, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x7babc0 | 75 |
| expr_151 | ExprNode | (unique, 0x1000008a, 8) (const, 0x0, 8), (const, 0xdb7578, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x7babc0 | 76 |
| expr_153 | ExprNode | (unique, 0x100002ba, 8) (unique, 0x1000008a, 8), (register, 0x4050, 8), (cons... | — | — |
| stmt_154 | StmtNode | assignment | 0x7babc0 | 77 |
| expr_155 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002ba, 8), (const, 0x4, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x7babc0 | 78 |
| expr_157 | ExprNode | (unique, 0x100003fe, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | load | 0x7babc4 | 79 |
| expr_159 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0x10000406, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x7babc4 | 80 |
| expr_161 | ExprNode | (unique, 0x1000009a, 8) (const, 0x0, 8), (const, 0xdb7578, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x7babc4 | 81 |
| expr_163 | ExprNode | (unique, 0x100002ca, 8) (unique, 0x1000009a, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_164 | StmtNode | assignment | 0x7babc4 | 82 |
| expr_165 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002ca, 8), (const, 0x4, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x7babc4 | 83 |
| expr_167 | ExprNode | (unique, 0x10000406, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x7babc8 | 84 |
| expr_169 | ExprNode | (register, 0x5020, 4) (const, 0x3f800000, 4), (register, 0x5020, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x7babcc | 85 |
| expr_171 | ExprNode | (register, 0x5000, 4) (const, 0x3f800000, 4), (register, 0x5000, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x7babd0 | 86 |
| expr_173 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x50a0, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x7babd4 | 87 |
| expr_175 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (register, 0x50a0, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x7babd8 | 88 |
| expr_177 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (register, 0x5020, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x7babd8 | 89 |
| expr_179 | ExprNode | (register, 0x5080, 4) (register, 0x50a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x7babdc | 90 |
| expr_181 | ExprNode | (unique, 0x176400, 4) (register, 0x50c0, 4), (register, 0x5000, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x7babdc | 91 |
| expr_183 | ExprNode | (register, 0x5060, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_184 | StmtNode | store | 0x7babe0 | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x5060, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x7babe4 | 93 |
| expr_187 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | branch | 0x7babe4 | 94 |
| expr_189 | ExprNode | None (ram, 0x7bad38, 1), (unique, 0x31600, 1) | — | — |
| stmt_190 | StmtNode | load | 0x7babe8 | 95 |
| expr_191 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x7babe8 | 96 |
| expr_193 | ExprNode | (register, 0x4048, 8) (unique, 0x4c100, 2) | — | — |
| stmt_194 | StmtNode | assignment | 0x7babe8 | 97 |
| expr_195 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x6, 8) | — | — |
| stmt_196 | StmtNode | load | 0x7babec | 98 |
| expr_197 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x7babec | 99 |
| expr_199 | ExprNode | (register, 0x4058, 8) (unique, 0x4c100, 2) | — | — |
| stmt_200 | StmtNode | assignment | 0x7babec | 100 |
| expr_201 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_202 | StmtNode | load | 0x7babf0 | 101 |
| expr_203 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x7babf0 | 102 |
| expr_205 | ExprNode | (register, 0x4060, 8) (unique, 0x4c100, 2) | — | — |
| stmt_206 | StmtNode | assignment | 0x7babf0 | 103 |
| expr_207 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x2, 8) | — | — |
| stmt_208 | StmtNode | load | 0x7babfc | 104 |
| expr_209 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x7babfc | 105 |
| expr_211 | ExprNode | (unique, 0x100000da, 8) (const, 0x0, 8), (const, 0xdb7578, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x7babfc | 106 |
| expr_213 | ExprNode | (unique, 0x100002da, 8) (unique, 0x100000da, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_214 | StmtNode | assignment | 0x7babfc | 107 |
| expr_215 | ExprNode | (unique, 0x100002e2, 8) (unique, 0x100002da, 8), (const, 0x4, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x7babfc | 108 |
| expr_217 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002e2, 8), (const, 0x4, 8) | — | — |
| stmt_218 | StmtNode | load | 0x7bac0c | 109 |
| expr_219 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x7bac0c | 110 |
| expr_221 | ExprNode | (unique, 0x100000ea, 8) (const, 0x0, 8), (const, 0xdb7578, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x7bac0c | 111 |
| expr_223 | ExprNode | (unique, 0x100002f2, 8) (unique, 0x100000ea, 8), (register, 0x4058, 8), (cons... | — | — |
| stmt_224 | StmtNode | assignment | 0x7bac0c | 112 |
| expr_225 | ExprNode | (unique, 0x100002fa, 8) (unique, 0x100002f2, 8), (const, 0x4, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x7bac0c | 113 |
| expr_227 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002fa, 8), (const, 0x4, 8) | — | — |
| stmt_228 | StmtNode | load | 0x7bac10 | 114 |
| expr_229 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x7bac10 | 115 |
| expr_231 | ExprNode | (unique, 0x100000fa, 8) (const, 0x0, 8), (const, 0xdb7578, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x7bac10 | 116 |
| expr_233 | ExprNode | (unique, 0x1000030a, 8) (unique, 0x100000fa, 8), (register, 0x4060, 8), (cons... | — | — |
| stmt_234 | StmtNode | assignment | 0x7bac10 | 117 |
| expr_235 | ExprNode | (unique, 0x10000312, 8) (unique, 0x1000030a, 8), (const, 0x4, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x7bac10 | 118 |
| expr_237 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000312, 8), (const, 0x4, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x7bac14 | 119 |
| expr_239 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x5060, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x7bac18 | 120 |
| expr_241 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (register, 0x5060, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x7bac1c | 121 |
| expr_243 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (register, 0x5020, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x7bac1c | 122 |
| expr_245 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x7bac20 | 123 |
| expr_247 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (register, 0x5000, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x7bac20 | 124 |
| expr_249 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_250 | StmtNode | store | 0x7bac24 | 125 |
| expr_251 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5060, 4) | — | — |
| stmt_252 | StmtNode | load | 0x7bac28 | 126 |
| expr_253 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x7bac28 | 127 |
| expr_255 | ExprNode | (register, 0x4048, 8) (unique, 0x4c100, 2) | — | — |
| stmt_256 | StmtNode | assignment | 0x7bac28 | 128 |
| expr_257 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x6, 8) | — | — |
| stmt_258 | StmtNode | load | 0x7bac2c | 129 |
| expr_259 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x7bac2c | 130 |
| expr_261 | ExprNode | (register, 0x4058, 8) (unique, 0x4c100, 2) | — | — |
| stmt_262 | StmtNode | assignment | 0x7bac2c | 131 |
| expr_263 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_264 | StmtNode | load | 0x7bac30 | 132 |
| expr_265 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x7bac30 | 133 |
| expr_267 | ExprNode | (register, 0x4060, 8) (unique, 0x4c100, 2) | — | — |
| stmt_268 | StmtNode | assignment | 0x7bac30 | 134 |
| expr_269 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x2, 8) | — | — |
| stmt_270 | StmtNode | branch | 0x7bac34 | 135 |
| expr_271 | ExprNode | None (ram, 0x7bacc0, 1) | — | — |
| stmt_272 | StmtNode | load | 0x7bac44 | 136 |
| expr_273 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000426, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x7bac44 | 137 |
| expr_275 | ExprNode | (unique, 0x100000aa, 8) (const, 0x0, 8), (const, 0xdb7578, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x7bac44 | 138 |
| expr_277 | ExprNode | (unique, 0x10000322, 8) (unique, 0x100000aa, 8), (register, 0x4050, 8), (cons... | — | — |
| stmt_278 | StmtNode | assignment | 0x7bac44 | 139 |
| expr_279 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000322, 8), (const, 0x4, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x7bac44 | 140 |
| expr_281 | ExprNode | (unique, 0x10000426, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | load | 0x7bac48 | 141 |
| expr_283 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1000042e, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x7bac48 | 142 |
| expr_285 | ExprNode | (unique, 0x100000ba, 8) (const, 0x0, 8), (const, 0xdb7578, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x7bac48 | 143 |
| expr_287 | ExprNode | (unique, 0x10000332, 8) (unique, 0x100000ba, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_288 | StmtNode | assignment | 0x7bac48 | 144 |
| expr_289 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000332, 8), (const, 0x4, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x7bac48 | 145 |
| expr_291 | ExprNode | (unique, 0x1000042e, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | load | 0x7bac54 | 146 |
| expr_293 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x10000436, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x7bac54 | 147 |
| expr_295 | ExprNode | (unique, 0x100000ca, 8) (const, 0x0, 8), (const, 0xdb7578, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x7bac54 | 148 |
| expr_297 | ExprNode | (unique, 0x10000342, 8) (unique, 0x100000ca, 8), (register, 0x4058, 8), (cons... | — | — |
| stmt_298 | StmtNode | assignment | 0x7bac54 | 149 |
| expr_299 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000342, 8), (const, 0x4, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x7bac54 | 150 |
| expr_301 | ExprNode | (unique, 0x10000436, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x7bac58 | 151 |
| expr_303 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x5060, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x7bac5c | 152 |
| expr_305 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (register, 0x5020, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x7bac5c | 153 |
| expr_307 | ExprNode | (register, 0x5080, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x7bac60 | 154 |
| expr_309 | ExprNode | (register, 0x5060, 4) (register, 0x50a0, 4), (register, 0x5060, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x7bac64 | 155 |
| expr_311 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x7bac64 | 156 |
| expr_313 | ExprNode | (register, 0x5060, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_314 | StmtNode | store | 0x7bac68 | 157 |
| expr_315 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x5060, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x7bac6c | 158 |
| expr_317 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | branch | 0x7bac6c | 159 |
| expr_319 | ExprNode | None (ram, 0x7bad38, 1), (unique, 0x31600, 1) | — | — |
| stmt_320 | StmtNode | load | 0x7bac70 | 160 |
| expr_321 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0x10000222, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x7bac70 | 161 |
| expr_323 | ExprNode | (register, 0x4048, 8) (unique, 0x4c100, 2) | — | — |
| stmt_324 | StmtNode | assignment | 0x7bac70 | 162 |
| expr_325 | ExprNode | (unique, 0x10000222, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_326 | StmtNode | load | 0x7bac74 | 163 |
| expr_327 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x7bac74 | 164 |
| expr_329 | ExprNode | (register, 0x4058, 8) (unique, 0x4c100, 2) | — | — |
| stmt_330 | StmtNode | assignment | 0x7bac74 | 165 |
| expr_331 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x2, 8) | — | — |
| stmt_332 | StmtNode | load | 0x7bac78 | 166 |
| expr_333 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x7bac78 | 167 |
| expr_335 | ExprNode | (register, 0x4060, 8) (unique, 0x4c100, 2) | — | — |
| stmt_336 | StmtNode | assignment | 0x7bac78 | 168 |
| expr_337 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_338 | StmtNode | load | 0x7bac84 | 169 |
| expr_339 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x7bac84 | 170 |
| expr_341 | ExprNode | (unique, 0x1000010a, 8) (const, 0x0, 8), (const, 0xdb7578, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x7bac84 | 171 |
| expr_343 | ExprNode | (unique, 0x10000352, 8) (unique, 0x1000010a, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_344 | StmtNode | assignment | 0x7bac84 | 172 |
| expr_345 | ExprNode | (unique, 0x1000035a, 8) (unique, 0x10000352, 8), (const, 0x4, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x7bac84 | 173 |
| expr_347 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000035a, 8), (const, 0x4, 8) | — | — |
| stmt_348 | StmtNode | load | 0x7bac94 | 174 |
| expr_349 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x7bac94 | 175 |
| expr_351 | ExprNode | (unique, 0x1000011a, 8) (const, 0x0, 8), (const, 0xdb7578, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x7bac94 | 176 |
| expr_353 | ExprNode | (unique, 0x1000036a, 8) (unique, 0x1000011a, 8), (register, 0x4058, 8), (cons... | — | — |
| stmt_354 | StmtNode | assignment | 0x7bac94 | 177 |
| expr_355 | ExprNode | (unique, 0x10000372, 8) (unique, 0x1000036a, 8), (const, 0x4, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x7bac94 | 178 |
| expr_357 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000372, 8), (const, 0x4, 8) | — | — |
| stmt_358 | StmtNode | load | 0x7bac98 | 179 |
| expr_359 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x7bac98 | 180 |
| expr_361 | ExprNode | (unique, 0x1000012a, 8) (const, 0x0, 8), (const, 0xdb7578, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x7bac98 | 181 |
| expr_363 | ExprNode | (unique, 0x10000382, 8) (unique, 0x1000012a, 8), (register, 0x4060, 8), (cons... | — | — |
| stmt_364 | StmtNode | assignment | 0x7bac98 | 182 |
| expr_365 | ExprNode | (unique, 0x1000038a, 8) (unique, 0x10000382, 8), (const, 0x4, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x7bac98 | 183 |
| expr_367 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000038a, 8), (const, 0x4, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x7bac9c | 184 |
| expr_369 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x5060, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x7baca0 | 185 |
| expr_371 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (register, 0x5060, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x7baca4 | 186 |
| expr_373 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (register, 0x5020, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x7baca4 | 187 |
| expr_375 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x7baca8 | 188 |
| expr_377 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (register, 0x5000, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x7baca8 | 189 |
| expr_379 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_380 | StmtNode | store | 0x7bacac | 190 |
| expr_381 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5060, 4) | — | — |
| stmt_382 | StmtNode | load | 0x7bacb0 | 191 |
| expr_383 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0x10000252, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x7bacb0 | 192 |
| expr_385 | ExprNode | (unique, 0x10000252, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_386 | StmtNode | load | 0x7bacb4 | 193 |
| expr_387 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x7bacb4 | 194 |
| expr_389 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x2, 8) | — | — |
| stmt_390 | StmtNode | load | 0x7bacb8 | 195 |
| expr_391 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x7bacb8 | 196 |
| expr_393 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x7bacc0 | 197 |
| expr_395 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x7bacc0 | 198 |
| expr_397 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x7bacc0 | 199 |
| expr_399 | ExprNode | (unique, 0x4c100, 2) (unique, 0x4c100, 2), (unique, 0x4c100, 2) | — | — |
| stmt_400 | StmtNode | assignment | 0x7bacc0 | 200 |
| expr_401 | ExprNode | (unique, 0x4c100, 2) (unique, 0x4c100, 2), (unique, 0x4c100, 2) | — | — |
| stmt_402 | StmtNode | assignment | 0x7bacc0 | 201 |
| expr_403 | ExprNode | (unique, 0x4c100, 2) (unique, 0x4c100, 2), (unique, 0x4c100, 2) | — | — |
| stmt_404 | StmtNode | load | 0x7bacc4 | 202 |
| expr_405 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x7bacc4 | 203 |
| expr_407 | ExprNode | (unique, 0x1000013a, 8) (const, 0x0, 8), (const, 0xdb7578, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x7bacc4 | 204 |
| expr_409 | ExprNode | (unique, 0x1000039a, 8) (unique, 0x1000013a, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_410 | StmtNode | assignment | 0x7bacc4 | 205 |
| expr_411 | ExprNode | (unique, 0x100003a2, 8) (unique, 0x1000039a, 8), (const, 0x4, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x7bacc4 | 206 |
| expr_413 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003a2, 8), (const, 0x8, 8) | — | — |
| stmt_414 | StmtNode | load | 0x7bacd0 | 207 |
| expr_415 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x7bacd0 | 208 |
| expr_417 | ExprNode | (unique, 0x1000014a, 8) (const, 0x0, 8), (const, 0xdb7578, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x7bacd0 | 209 |
| expr_419 | ExprNode | (unique, 0x100003b2, 8) (unique, 0x1000014a, 8), (register, 0x4058, 8), (cons... | — | — |
| stmt_420 | StmtNode | assignment | 0x7bacd0 | 210 |
| expr_421 | ExprNode | (unique, 0x100003ba, 8) (unique, 0x100003b2, 8), (const, 0x4, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x7bacd0 | 211 |
| expr_423 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003ba, 8), (const, 0x8, 8) | — | — |
| stmt_424 | StmtNode | load | 0x7bacdc | 212 |
| expr_425 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x7bacdc | 213 |
| expr_427 | ExprNode | (unique, 0x1000015a, 8) (const, 0x0, 8), (const, 0xdb7578, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x7bacdc | 214 |
| expr_429 | ExprNode | (unique, 0x100003ca, 8) (unique, 0x1000015a, 8), (register, 0x4060, 8), (cons... | — | — |
| stmt_430 | StmtNode | assignment | 0x7bacdc | 215 |
| expr_431 | ExprNode | (unique, 0x100003d2, 8) (unique, 0x100003ca, 8), (const, 0x4, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x7bacdc | 216 |
| expr_433 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003d2, 8), (const, 0x8, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x7bace0 | 217 |
| expr_435 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x5060, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x7bace4 | 218 |
| expr_437 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (register, 0x5020, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x7bace4 | 219 |
| expr_439 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x7bace8 | 220 |
| expr_441 | ExprNode | (register, 0x5060, 4) (register, 0x50a0, 4), (register, 0x5060, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x7bacec | 221 |
| expr_443 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x7bacec | 222 |
| expr_445 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_446 | StmtNode | store | 0x7bacf0 | 223 |
| expr_447 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x5000, 4) | — | — |
| stmt_448 | StmtNode | load | 0x7bacf4 | 224 |
| expr_449 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x7bacfc | 225 |
| expr_451 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (const, 0xc0c00000, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x7bad04 | 226 |
| expr_453 | ExprNode | (unique, 0x2b00, 1) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_454 | StmtNode | branch | 0x7bad04 | 227 |
| expr_455 | ExprNode | None (ram, 0x7bad28, 1), (unique, 0x2b00, 1) | — | — |
| stmt_456 | StmtNode | load | 0x7bad08 | 228 |
| expr_457 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x7bad08 | 229 |
| expr_459 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x7bad10 | 230 |
| expr_461 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000002d, 1), (const, 0x0, 1) | — | — |
| stmt_462 | StmtNode | branch | 0x7bad10 | 231 |
| expr_463 | ExprNode | None (ram, 0x7bab74, 1), (unique, 0x30c00, 1) | — | — |
| stmt_464 | StmtNode | assignment | 0x7bad10 | 232 |
| expr_465 | ExprNode | (unique, 0x1000002c, 1) (unique, 0x10000471, 1), (const, 0x2, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x7bad10 | 233 |
| expr_467 | ExprNode | (unique, 0x1000002d, 1) (unique, 0x1000002c, 1), (const, 0x1, 1) | — | — |
| stmt_468 | StmtNode | assignment | 0x7bad10 | 234 |
| expr_469 | ExprNode | (unique, 0x10000471, 1) (unique, 0x4a100, 1) | — | — |
| stmt_470 | StmtNode | assignment | 0x7bad18 | 235 |
| expr_471 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x41a00000, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x7bad1c | 236 |
| expr_473 | ExprNode | (unique, 0x100003e2, 1) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_474 | StmtNode | branch | 0x7bad20 | 237 |
| expr_475 | ExprNode | None (ram, 0x7bad38, 1), (unique, 0x100003e2, 1) | — | — |
| stmt_476 | StmtNode | return | 0x7bad3c | 238 |
| expr_477 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_478 | StmtNode | assignment | 0x7bad3c | 239 |
| expr_479 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7baafc | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0x1000016a, 8) | exact |
| 1 | 0x7baafc | (unique, 0x1000016a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000016a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x7baafc | (register, 0x4050, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4050, 8) | (unique, 0x4c100, 2) | inferred |
| 3 | 0x7baafc | (register, 0x4050, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4050, 8) | (unique, 0x4c100, 2) | inferred |
| 4 | 0x7baafc | (register, 0x4050, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4050, 8) | (unique, 0x4c100, 2) | inferred |
| 5 | 0x7bab10 | (unique, 0x4c700, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c700, 2) | (const, 0x1b1, 4), (unique, 0x100003e6, 8) | exact |
| 6 | 0x7bab10 | (unique, 0x1000004a, 8) = ptrsub((const, 0x0, 8), (const, 0xdb7578, 8)) | (unique, 0x1000004a, 8) | (const, 0x0, 8), (const, 0xdb7578, 8) | inferred |
| 7 | 0x7bab10 | (unique, 0xe300, 8) = ptradd((unique, 0x1000004a, 8), (register, 0x4050, 8), (const, 0x14, 8)) | (unique, 0xe300, 8) | (unique, 0x1000004a, 8), (register, 0x4050, 8), (const, 0x14, 8) | inferred |
| 8 | 0x7bab10 | (unique, 0x100003e6, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x100003e6, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 9 | 0x7bab14 | (register, 0x5060, 4) = int2float((register, 0x4060, 4)) | (register, 0x5060, 4) | (register, 0x4060, 4) | inferred |
| 10 | 0x7bab14 | (register, 0x4060, 4) = int_sext((unique, 0x4c700, 2)) | (register, 0x4060, 4) | (unique, 0x4c700, 2) | inferred |
| 11 | 0x7bab1c | (unique, 0x2800, 1) = float_lessequal((register, 0x5060, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 12 | 0x7bab1c | if ((unique, 0x2800, 1)) goto (ram, 0x7bab70, 1) |  | (ram, 0x7bab70, 1), (unique, 0x2800, 1) | inferred |
| 13 | 0x7bab20 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 14 | 0x7bab20 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x2, 8) | inferred |
| 15 | 0x7bab20 | (register, 0x4048, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4048, 8) | (unique, 0x4c100, 2) | inferred |
| 16 | 0x7bab20 | (register, 0x4048, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4048, 8) | (unique, 0x4c100, 2) | inferred |
| 17 | 0x7bab20 | (register, 0x4048, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4048, 8) | (unique, 0x4c100, 2) | inferred |
| 18 | 0x7bab2c | (unique, 0x4c700, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c700, 2) | (const, 0x1b1, 4), (unique, 0x100003ee, 8) | exact |
| 19 | 0x7bab2c | (unique, 0x10000052, 8) = ptrsub((const, 0x0, 8), (const, 0xdb7578, 8)) | (unique, 0x10000052, 8) | (const, 0x0, 8), (const, 0xdb7578, 8) | inferred |
| 20 | 0x7bab2c | (unique, 0xe300, 8) = ptradd((unique, 0x10000052, 8), (register, 0x4048, 8), (const, 0x14, 8)) | (unique, 0xe300, 8) | (unique, 0x10000052, 8), (register, 0x4048, 8), (const, 0x14, 8) | inferred |
| 21 | 0x7bab2c | (unique, 0x100003ee, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x100003ee, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 22 | 0x7bab30 | (register, 0x5080, 4) = int2float((register, 0x4068, 4)) | (register, 0x5080, 4) | (register, 0x4068, 4) | inferred |
| 23 | 0x7bab30 | (register, 0x4068, 4) = int_sext((unique, 0x4c700, 2)) | (register, 0x4068, 4) | (unique, 0x4c700, 2) | inferred |
| 24 | 0x7bab34 | (register, 0x100, 1) = float_less((register, 0x5080, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5080, 4), (register, 0x5000, 4) | inferred |
| 25 | 0x7bab38 | if ((register, 0x100, 1)) goto (ram, 0x7bab70, 1) |  | (ram, 0x7bab70, 1), (register, 0x100, 1) | inferred |
| 26 | 0x7bab44 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 27 | 0x7bab44 | (unique, 0x1000005a, 8) = ptrsub((const, 0x0, 8), (const, 0xdb7578, 8)) | (unique, 0x1000005a, 8) | (const, 0x0, 8), (const, 0xdb7578, 8) | inferred |
| 28 | 0x7bab44 | (unique, 0x1000028a, 8) = ptradd((unique, 0x1000005a, 8), (register, 0x4050, 8), (const, 0x14, 8)) | (unique, 0x1000028a, 8) | (unique, 0x1000005a, 8), (register, 0x4050, 8), (const, 0x14, 8) | inferred |
| 29 | 0x7bab44 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000028a, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000028a, 8), (const, 0x2, 8) | inferred |
| 30 | 0x7bab48 | (register, 0x5080, 4) = int2float((register, 0x4070, 4)) | (register, 0x5080, 4) | (register, 0x4070, 4) | inferred |
| 31 | 0x7bab48 | (register, 0x4070, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4070, 4) | (unique, 0x4bb00, 2) | inferred |
| 32 | 0x7bab50 | (unique, 0x2800, 1) = float_less((register, 0x5020, 4), (register, 0x5080, 4)) | (unique, 0x2800, 1) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 33 | 0x7bab50 | if ((unique, 0x2800, 1)) goto (ram, 0x7bab70, 1) |  | (ram, 0x7bab70, 1), (unique, 0x2800, 1) | inferred |
| 34 | 0x7bab54 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 35 | 0x7bab54 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 36 | 0x7bab54 | (register, 0x4058, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4058, 8) | (unique, 0x4c100, 2) | inferred |
| 37 | 0x7bab54 | (register, 0x4058, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4058, 8) | (unique, 0x4c100, 2) | inferred |
| 38 | 0x7bab54 | (register, 0x4058, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4058, 8) | (unique, 0x4c100, 2) | inferred |
| 39 | 0x7bab60 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 40 | 0x7bab60 | (unique, 0x1000006a, 8) = ptrsub((const, 0x0, 8), (const, 0xdb7578, 8)) | (unique, 0x1000006a, 8) | (const, 0x0, 8), (const, 0xdb7578, 8) | inferred |
| 41 | 0x7bab60 | (unique, 0x1000029a, 8) = ptradd((unique, 0x1000006a, 8), (register, 0x4058, 8), (const, 0x14, 8)) | (unique, 0x1000029a, 8) | (unique, 0x1000006a, 8), (register, 0x4058, 8), (const, 0x14, 8) | inferred |
| 42 | 0x7bab60 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000029a, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000029a, 8), (const, 0x2, 8) | inferred |
| 43 | 0x7bab64 | (register, 0x50a0, 4) = int2float((register, 0x4078, 4)) | (register, 0x50a0, 4) | (register, 0x4078, 4) | inferred |
| 44 | 0x7bab64 | (register, 0x4078, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4078, 4) | (unique, 0x4bb00, 2) | inferred |
| 45 | 0x7bab68 | (register, 0x100, 1) = float_less((register, 0x50a0, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x50a0, 4), (register, 0x5020, 4) | inferred |
| 46 | 0x7bab6c | if ((register, 0x100, 1)) goto (ram, 0x7bab78, 1) |  | (ram, 0x7bab78, 1), (register, 0x100, 1) | inferred |
| 47 | 0x7bab74 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 48 | 0x7bab74 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 49 | 0x7bab74 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 50 | 0x7bab74 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 51 | 0x7bab74 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 52 | 0x7bab74 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 53 | 0x7bab74 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 54 | 0x7bab74 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 55 | 0x7bab78 | (unique, 0x79a00, 4) = (register, 0x4068, 4) - (register, 0x4060, 4) | (unique, 0x79a00, 4) | (register, 0x4068, 4), (register, 0x4060, 4) | exact |
| 56 | 0x7bab7c | (unique, 0x79a00, 4) = (register, 0x4078, 4) - (register, 0x4070, 4) | (unique, 0x79a00, 4) | (register, 0x4078, 4), (register, 0x4070, 4) | exact |
| 57 | 0x7bab80 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 58 | 0x7bab84 | (register, 0x5060, 4) = float_sub((register, 0x5020, 4), (register, 0x5080, 4)) | (register, 0x5060, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 59 | 0x7bab88 | (register, 0x5020, 4) = int2float((unique, 0x79a00, 4)) | (register, 0x5020, 4) | (unique, 0x79a00, 4) | inferred |
| 60 | 0x7bab8c | (register, 0x5080, 4) = int2float((unique, 0x79a00, 4)) | (register, 0x5080, 4) | (unique, 0x79a00, 4) | inferred |
| 61 | 0x7bab90 | (register, 0x5020, 4) = float_div((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 62 | 0x7bab94 | (register, 0x5000, 4) = float_div((register, 0x5060, 4), (register, 0x5080, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (register, 0x5080, 4) | inferred |
| 63 | 0x7bab98 | (register, 0x5080, 4) = float_add((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5080, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 64 | 0x7baba4 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5080, 4), (const, 0x3f800000, 4)) | (unique, 0x2b00, 1) | (register, 0x5080, 4), (const, 0x3f800000, 4) | inferred |
| 65 | 0x7baba4 | if ((unique, 0x2b00, 1)) goto (ram, 0x7bac38, 1) |  | (ram, 0x7bac38, 1), (unique, 0x2b00, 1) | inferred |
| 66 | 0x7baba8 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 67 | 0x7baba8 | (register, 0x4050, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4050, 8) | (unique, 0x4c100, 2) | inferred |
| 68 | 0x7baba8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x6, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x6, 8) | inferred |
| 69 | 0x7babbc | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x100003f6, 8) | exact |
| 70 | 0x7babbc | (unique, 0x1000007a, 8) = ptrsub((const, 0x0, 8), (const, 0xdb7578, 8)) | (unique, 0x1000007a, 8) | (const, 0x0, 8), (const, 0xdb7578, 8) | inferred |
| 71 | 0x7babbc | (unique, 0x100002aa, 8) = ptradd((unique, 0x1000007a, 8), (register, 0x4058, 8), (const, 0x14, 8)) | (unique, 0x100002aa, 8) | (unique, 0x1000007a, 8), (register, 0x4058, 8), (const, 0x14, 8) | inferred |
| 72 | 0x7babbc | (unique, 0xc000, 8) = ptrsub((unique, 0x100002aa, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100002aa, 8), (const, 0x4, 8) | inferred |
| 73 | 0x7babbc | (unique, 0x100003f6, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100003f6, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 74 | 0x7babc0 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x100003fe, 8) | exact |
| 75 | 0x7babc0 | (unique, 0x1000008a, 8) = ptrsub((const, 0x0, 8), (const, 0xdb7578, 8)) | (unique, 0x1000008a, 8) | (const, 0x0, 8), (const, 0xdb7578, 8) | inferred |
| 76 | 0x7babc0 | (unique, 0x100002ba, 8) = ptradd((unique, 0x1000008a, 8), (register, 0x4050, 8), (const, 0x14, 8)) | (unique, 0x100002ba, 8) | (unique, 0x1000008a, 8), (register, 0x4050, 8), (const, 0x14, 8) | inferred |
| 77 | 0x7babc0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002ba, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100002ba, 8), (const, 0x4, 8) | inferred |
| 78 | 0x7babc0 | (unique, 0x100003fe, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100003fe, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 79 | 0x7babc4 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x10000406, 8) | exact |
| 80 | 0x7babc4 | (unique, 0x1000009a, 8) = ptrsub((const, 0x0, 8), (const, 0xdb7578, 8)) | (unique, 0x1000009a, 8) | (const, 0x0, 8), (const, 0xdb7578, 8) | inferred |
| 81 | 0x7babc4 | (unique, 0x100002ca, 8) = ptradd((unique, 0x1000009a, 8), (register, 0x4048, 8), (const, 0x14, 8)) | (unique, 0x100002ca, 8) | (unique, 0x1000009a, 8), (register, 0x4048, 8), (const, 0x14, 8) | inferred |
| 82 | 0x7babc4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002ca, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100002ca, 8), (const, 0x4, 8) | inferred |
| 83 | 0x7babc4 | (unique, 0x10000406, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000406, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 84 | 0x7babc8 | (register, 0x5020, 4) = float_sub((const, 0x3f800000, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (const, 0x3f800000, 4), (register, 0x5020, 4) | inferred |
| 85 | 0x7babcc | (register, 0x5000, 4) = float_sub((const, 0x3f800000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 86 | 0x7babd0 | (register, 0x5080, 4) = float_sub((register, 0x5080, 4), (register, 0x50a0, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x50a0, 4) | inferred |
| 87 | 0x7babd4 | (register, 0x50c0, 4) = float_sub((register, 0x50c0, 4), (register, 0x50a0, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (register, 0x50a0, 4) | inferred |
| 88 | 0x7babd8 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5020, 4) | inferred |
| 89 | 0x7babd8 | (register, 0x5080, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 90 | 0x7babdc | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (register, 0x5000, 4) | inferred |
| 91 | 0x7babdc | (register, 0x5060, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 92 | 0x7babe0 | *((register, 0x4008, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x5060, 4) | exact |
| 93 | 0x7babe4 | (unique, 0x31600, 1) = int_equal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 94 | 0x7babe4 | if ((unique, 0x31600, 1)) goto (ram, 0x7bad38, 1) |  | (ram, 0x7bad38, 1), (unique, 0x31600, 1) | inferred |
| 95 | 0x7babe8 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 96 | 0x7babe8 | (register, 0x4048, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4048, 8) | (unique, 0x4c100, 2) | inferred |
| 97 | 0x7babe8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x6, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x6, 8) | inferred |
| 98 | 0x7babec | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 99 | 0x7babec | (register, 0x4058, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4058, 8) | (unique, 0x4c100, 2) | inferred |
| 100 | 0x7babec | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 101 | 0x7babf0 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 102 | 0x7babf0 | (register, 0x4060, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4060, 8) | (unique, 0x4c100, 2) | inferred |
| 103 | 0x7babf0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x2, 8) | inferred |
| 104 | 0x7babfc | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 105 | 0x7babfc | (unique, 0x100000da, 8) = ptrsub((const, 0x0, 8), (const, 0xdb7578, 8)) | (unique, 0x100000da, 8) | (const, 0x0, 8), (const, 0xdb7578, 8) | inferred |
| 106 | 0x7babfc | (unique, 0x100002da, 8) = ptradd((unique, 0x100000da, 8), (register, 0x4048, 8), (const, 0x14, 8)) | (unique, 0x100002da, 8) | (unique, 0x100000da, 8), (register, 0x4048, 8), (const, 0x14, 8) | inferred |
| 107 | 0x7babfc | (unique, 0x100002e2, 8) = ptrsub((unique, 0x100002da, 8), (const, 0x4, 8)) | (unique, 0x100002e2, 8) | (unique, 0x100002da, 8), (const, 0x4, 8) | inferred |
| 108 | 0x7babfc | (unique, 0xc000, 8) = ptrsub((unique, 0x100002e2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100002e2, 8), (const, 0x4, 8) | inferred |
| 109 | 0x7bac0c | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 110 | 0x7bac0c | (unique, 0x100000ea, 8) = ptrsub((const, 0x0, 8), (const, 0xdb7578, 8)) | (unique, 0x100000ea, 8) | (const, 0x0, 8), (const, 0xdb7578, 8) | inferred |
| 111 | 0x7bac0c | (unique, 0x100002f2, 8) = ptradd((unique, 0x100000ea, 8), (register, 0x4058, 8), (const, 0x14, 8)) | (unique, 0x100002f2, 8) | (unique, 0x100000ea, 8), (register, 0x4058, 8), (const, 0x14, 8) | inferred |
| 112 | 0x7bac0c | (unique, 0x100002fa, 8) = ptrsub((unique, 0x100002f2, 8), (const, 0x4, 8)) | (unique, 0x100002fa, 8) | (unique, 0x100002f2, 8), (const, 0x4, 8) | inferred |
| 113 | 0x7bac0c | (unique, 0xc000, 8) = ptrsub((unique, 0x100002fa, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100002fa, 8), (const, 0x4, 8) | inferred |
| 114 | 0x7bac10 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 115 | 0x7bac10 | (unique, 0x100000fa, 8) = ptrsub((const, 0x0, 8), (const, 0xdb7578, 8)) | (unique, 0x100000fa, 8) | (const, 0x0, 8), (const, 0xdb7578, 8) | inferred |
| 116 | 0x7bac10 | (unique, 0x1000030a, 8) = ptradd((unique, 0x100000fa, 8), (register, 0x4060, 8), (const, 0x14, 8)) | (unique, 0x1000030a, 8) | (unique, 0x100000fa, 8), (register, 0x4060, 8), (const, 0x14, 8) | inferred |
| 117 | 0x7bac10 | (unique, 0x10000312, 8) = ptrsub((unique, 0x1000030a, 8), (const, 0x4, 8)) | (unique, 0x10000312, 8) | (unique, 0x1000030a, 8), (const, 0x4, 8) | inferred |
| 118 | 0x7bac10 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000312, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000312, 8), (const, 0x4, 8) | inferred |
| 119 | 0x7bac14 | (register, 0x5080, 4) = float_sub((register, 0x5080, 4), (register, 0x5060, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5060, 4) | inferred |
| 120 | 0x7bac18 | (register, 0x50a0, 4) = float_sub((register, 0x50a0, 4), (register, 0x5060, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x5060, 4) | inferred |
| 121 | 0x7bac1c | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5020, 4) | inferred |
| 122 | 0x7bac1c | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 123 | 0x7bac20 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x5000, 4) | inferred |
| 124 | 0x7bac20 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 125 | 0x7bac24 | *((register, 0x4010, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5060, 4) | exact |
| 126 | 0x7bac28 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 127 | 0x7bac28 | (register, 0x4048, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4048, 8) | (unique, 0x4c100, 2) | inferred |
| 128 | 0x7bac28 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x6, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x6, 8) | inferred |
| 129 | 0x7bac2c | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 130 | 0x7bac2c | (register, 0x4058, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4058, 8) | (unique, 0x4c100, 2) | inferred |
| 131 | 0x7bac2c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 132 | 0x7bac30 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 133 | 0x7bac30 | (register, 0x4060, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4060, 8) | (unique, 0x4c100, 2) | inferred |
| 134 | 0x7bac30 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x2, 8) | inferred |
| 135 | 0x7bac34 | branch((ram, 0x7bacc0, 1)) |  | (ram, 0x7bacc0, 1) | inferred |
| 136 | 0x7bac44 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000426, 8) | exact |
| 137 | 0x7bac44 | (unique, 0x100000aa, 8) = ptrsub((const, 0x0, 8), (const, 0xdb7578, 8)) | (unique, 0x100000aa, 8) | (const, 0x0, 8), (const, 0xdb7578, 8) | inferred |
| 138 | 0x7bac44 | (unique, 0x10000322, 8) = ptradd((unique, 0x100000aa, 8), (register, 0x4050, 8), (const, 0x14, 8)) | (unique, 0x10000322, 8) | (unique, 0x100000aa, 8), (register, 0x4050, 8), (const, 0x14, 8) | inferred |
| 139 | 0x7bac44 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000322, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000322, 8), (const, 0x4, 8) | inferred |
| 140 | 0x7bac44 | (unique, 0x10000426, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000426, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 141 | 0x7bac48 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1000042e, 8) | exact |
| 142 | 0x7bac48 | (unique, 0x100000ba, 8) = ptrsub((const, 0x0, 8), (const, 0xdb7578, 8)) | (unique, 0x100000ba, 8) | (const, 0x0, 8), (const, 0xdb7578, 8) | inferred |
| 143 | 0x7bac48 | (unique, 0x10000332, 8) = ptradd((unique, 0x100000ba, 8), (register, 0x4048, 8), (const, 0x14, 8)) | (unique, 0x10000332, 8) | (unique, 0x100000ba, 8), (register, 0x4048, 8), (const, 0x14, 8) | inferred |
| 144 | 0x7bac48 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000332, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000332, 8), (const, 0x4, 8) | inferred |
| 145 | 0x7bac48 | (unique, 0x1000042e, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000042e, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 146 | 0x7bac54 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x10000436, 8) | exact |
| 147 | 0x7bac54 | (unique, 0x100000ca, 8) = ptrsub((const, 0x0, 8), (const, 0xdb7578, 8)) | (unique, 0x100000ca, 8) | (const, 0x0, 8), (const, 0xdb7578, 8) | inferred |
| 148 | 0x7bac54 | (unique, 0x10000342, 8) = ptradd((unique, 0x100000ca, 8), (register, 0x4058, 8), (const, 0x14, 8)) | (unique, 0x10000342, 8) | (unique, 0x100000ca, 8), (register, 0x4058, 8), (const, 0x14, 8) | inferred |
| 149 | 0x7bac54 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000342, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000342, 8), (const, 0x4, 8) | inferred |
| 150 | 0x7bac54 | (unique, 0x10000436, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000436, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 151 | 0x7bac58 | (register, 0x5080, 4) = float_sub((register, 0x5080, 4), (register, 0x5060, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5060, 4) | inferred |
| 152 | 0x7bac5c | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5020, 4) | inferred |
| 153 | 0x7bac5c | (register, 0x5080, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 154 | 0x7bac60 | (register, 0x5060, 4) = float_sub((register, 0x50a0, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x50a0, 4), (register, 0x5060, 4) | inferred |
| 155 | 0x7bac64 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 156 | 0x7bac64 | (register, 0x5060, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 157 | 0x7bac68 | *((register, 0x4008, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x5060, 4) | exact |
| 158 | 0x7bac6c | (unique, 0x31600, 1) = int_equal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 159 | 0x7bac6c | if ((unique, 0x31600, 1)) goto (ram, 0x7bad38, 1) |  | (ram, 0x7bad38, 1), (unique, 0x31600, 1) | inferred |
| 160 | 0x7bac70 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0x10000222, 8) | exact |
| 161 | 0x7bac70 | (register, 0x4048, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4048, 8) | (unique, 0x4c100, 2) | inferred |
| 162 | 0x7bac70 | (unique, 0x10000222, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000222, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 163 | 0x7bac74 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 164 | 0x7bac74 | (register, 0x4058, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4058, 8) | (unique, 0x4c100, 2) | inferred |
| 165 | 0x7bac74 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x2, 8) | inferred |
| 166 | 0x7bac78 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 167 | 0x7bac78 | (register, 0x4060, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4060, 8) | (unique, 0x4c100, 2) | inferred |
| 168 | 0x7bac78 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 169 | 0x7bac84 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 170 | 0x7bac84 | (unique, 0x1000010a, 8) = ptrsub((const, 0x0, 8), (const, 0xdb7578, 8)) | (unique, 0x1000010a, 8) | (const, 0x0, 8), (const, 0xdb7578, 8) | inferred |
| 171 | 0x7bac84 | (unique, 0x10000352, 8) = ptradd((unique, 0x1000010a, 8), (register, 0x4048, 8), (const, 0x14, 8)) | (unique, 0x10000352, 8) | (unique, 0x1000010a, 8), (register, 0x4048, 8), (const, 0x14, 8) | inferred |
| 172 | 0x7bac84 | (unique, 0x1000035a, 8) = ptrsub((unique, 0x10000352, 8), (const, 0x4, 8)) | (unique, 0x1000035a, 8) | (unique, 0x10000352, 8), (const, 0x4, 8) | inferred |
| 173 | 0x7bac84 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000035a, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000035a, 8), (const, 0x4, 8) | inferred |
| 174 | 0x7bac94 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 175 | 0x7bac94 | (unique, 0x1000011a, 8) = ptrsub((const, 0x0, 8), (const, 0xdb7578, 8)) | (unique, 0x1000011a, 8) | (const, 0x0, 8), (const, 0xdb7578, 8) | inferred |
| 176 | 0x7bac94 | (unique, 0x1000036a, 8) = ptradd((unique, 0x1000011a, 8), (register, 0x4058, 8), (const, 0x14, 8)) | (unique, 0x1000036a, 8) | (unique, 0x1000011a, 8), (register, 0x4058, 8), (const, 0x14, 8) | inferred |
| 177 | 0x7bac94 | (unique, 0x10000372, 8) = ptrsub((unique, 0x1000036a, 8), (const, 0x4, 8)) | (unique, 0x10000372, 8) | (unique, 0x1000036a, 8), (const, 0x4, 8) | inferred |
| 178 | 0x7bac94 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000372, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000372, 8), (const, 0x4, 8) | inferred |
| 179 | 0x7bac98 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 180 | 0x7bac98 | (unique, 0x1000012a, 8) = ptrsub((const, 0x0, 8), (const, 0xdb7578, 8)) | (unique, 0x1000012a, 8) | (const, 0x0, 8), (const, 0xdb7578, 8) | inferred |
| 181 | 0x7bac98 | (unique, 0x10000382, 8) = ptradd((unique, 0x1000012a, 8), (register, 0x4060, 8), (const, 0x14, 8)) | (unique, 0x10000382, 8) | (unique, 0x1000012a, 8), (register, 0x4060, 8), (const, 0x14, 8) | inferred |
| 182 | 0x7bac98 | (unique, 0x1000038a, 8) = ptrsub((unique, 0x10000382, 8), (const, 0x4, 8)) | (unique, 0x1000038a, 8) | (unique, 0x10000382, 8), (const, 0x4, 8) | inferred |
| 183 | 0x7bac98 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000038a, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000038a, 8), (const, 0x4, 8) | inferred |
| 184 | 0x7bac9c | (register, 0x5080, 4) = float_sub((register, 0x5080, 4), (register, 0x5060, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5060, 4) | inferred |
| 185 | 0x7baca0 | (register, 0x50a0, 4) = float_sub((register, 0x50a0, 4), (register, 0x5060, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x5060, 4) | inferred |
| 186 | 0x7baca4 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5020, 4) | inferred |
| 187 | 0x7baca4 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 188 | 0x7baca8 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x5000, 4) | inferred |
| 189 | 0x7baca8 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 190 | 0x7bacac | *((register, 0x4010, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5060, 4) | exact |
| 191 | 0x7bacb0 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0x10000252, 8) | exact |
| 192 | 0x7bacb0 | (unique, 0x10000252, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000252, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 193 | 0x7bacb4 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 194 | 0x7bacb4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x2, 8) | inferred |
| 195 | 0x7bacb8 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 196 | 0x7bacb8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 197 | 0x7bacc0 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 198 | 0x7bacc0 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 199 | 0x7bacc0 | (unique, 0x4c100, 2) = phi((unique, 0x4c100, 2), (unique, 0x4c100, 2)) | (unique, 0x4c100, 2) | (unique, 0x4c100, 2), (unique, 0x4c100, 2) | inferred |
| 200 | 0x7bacc0 | (unique, 0x4c100, 2) = phi((unique, 0x4c100, 2), (unique, 0x4c100, 2)) | (unique, 0x4c100, 2) | (unique, 0x4c100, 2), (unique, 0x4c100, 2) | inferred |
| 201 | 0x7bacc0 | (unique, 0x4c100, 2) = phi((unique, 0x4c100, 2), (unique, 0x4c100, 2)) | (unique, 0x4c100, 2) | (unique, 0x4c100, 2), (unique, 0x4c100, 2) | inferred |
| 202 | 0x7bacc4 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 203 | 0x7bacc4 | (unique, 0x1000013a, 8) = ptrsub((const, 0x0, 8), (const, 0xdb7578, 8)) | (unique, 0x1000013a, 8) | (const, 0x0, 8), (const, 0xdb7578, 8) | inferred |
| 204 | 0x7bacc4 | (unique, 0x1000039a, 8) = ptradd((unique, 0x1000013a, 8), (register, 0x4048, 8), (const, 0x14, 8)) | (unique, 0x1000039a, 8) | (unique, 0x1000013a, 8), (register, 0x4048, 8), (const, 0x14, 8) | inferred |
| 205 | 0x7bacc4 | (unique, 0x100003a2, 8) = ptrsub((unique, 0x1000039a, 8), (const, 0x4, 8)) | (unique, 0x100003a2, 8) | (unique, 0x1000039a, 8), (const, 0x4, 8) | inferred |
| 206 | 0x7bacc4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003a2, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100003a2, 8), (const, 0x8, 8) | inferred |
| 207 | 0x7bacd0 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 208 | 0x7bacd0 | (unique, 0x1000014a, 8) = ptrsub((const, 0x0, 8), (const, 0xdb7578, 8)) | (unique, 0x1000014a, 8) | (const, 0x0, 8), (const, 0xdb7578, 8) | inferred |
| 209 | 0x7bacd0 | (unique, 0x100003b2, 8) = ptradd((unique, 0x1000014a, 8), (register, 0x4058, 8), (const, 0x14, 8)) | (unique, 0x100003b2, 8) | (unique, 0x1000014a, 8), (register, 0x4058, 8), (const, 0x14, 8) | inferred |
| 210 | 0x7bacd0 | (unique, 0x100003ba, 8) = ptrsub((unique, 0x100003b2, 8), (const, 0x4, 8)) | (unique, 0x100003ba, 8) | (unique, 0x100003b2, 8), (const, 0x4, 8) | inferred |
| 211 | 0x7bacd0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003ba, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100003ba, 8), (const, 0x8, 8) | inferred |
| 212 | 0x7bacdc | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 213 | 0x7bacdc | (unique, 0x1000015a, 8) = ptrsub((const, 0x0, 8), (const, 0xdb7578, 8)) | (unique, 0x1000015a, 8) | (const, 0x0, 8), (const, 0xdb7578, 8) | inferred |
| 214 | 0x7bacdc | (unique, 0x100003ca, 8) = ptradd((unique, 0x1000015a, 8), (register, 0x4060, 8), (const, 0x14, 8)) | (unique, 0x100003ca, 8) | (unique, 0x1000015a, 8), (register, 0x4060, 8), (const, 0x14, 8) | inferred |
| 215 | 0x7bacdc | (unique, 0x100003d2, 8) = ptrsub((unique, 0x100003ca, 8), (const, 0x4, 8)) | (unique, 0x100003d2, 8) | (unique, 0x100003ca, 8), (const, 0x4, 8) | inferred |
| 216 | 0x7bacdc | (unique, 0xc000, 8) = ptrsub((unique, 0x100003d2, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100003d2, 8), (const, 0x8, 8) | inferred |
| 217 | 0x7bace0 | (register, 0x5080, 4) = float_sub((register, 0x5080, 4), (register, 0x5060, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5060, 4) | inferred |
| 218 | 0x7bace4 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5020, 4) | inferred |
| 219 | 0x7bace4 | (register, 0x5020, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 220 | 0x7bace8 | (register, 0x5060, 4) = float_sub((register, 0x50a0, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x50a0, 4), (register, 0x5060, 4) | inferred |
| 221 | 0x7bacec | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 222 | 0x7bacec | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 223 | 0x7bacf0 | *((register, 0x4018, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x5000, 4) | exact |
| 224 | 0x7bacf4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 225 | 0x7bacfc | (register, 0x5020, 4) = float_add((register, 0x5000, 4), (const, 0xc0c00000, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (const, 0xc0c00000, 4) | inferred |
| 226 | 0x7bad04 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5040, 4)) | (unique, 0x2b00, 1) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 227 | 0x7bad04 | if ((unique, 0x2b00, 1)) goto (ram, 0x7bad28, 1) |  | (ram, 0x7bad28, 1), (unique, 0x2b00, 1) | inferred |
| 228 | 0x7bad08 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 229 | 0x7bad08 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 230 | 0x7bad10 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000002d, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000002d, 1), (const, 0x0, 1) | inferred |
| 231 | 0x7bad10 | if ((unique, 0x30c00, 1)) goto (ram, 0x7bab74, 1) |  | (ram, 0x7bab74, 1), (unique, 0x30c00, 1) | inferred |
| 232 | 0x7bad10 | (unique, 0x1000002c, 1) = int_right((unique, 0x10000471, 1), (const, 0x2, 4)) | (unique, 0x1000002c, 1) | (unique, 0x10000471, 1), (const, 0x2, 4) | inferred |
| 233 | 0x7bad10 | (unique, 0x1000002d, 1) = int_and((unique, 0x1000002c, 1), (const, 0x1, 1)) | (unique, 0x1000002d, 1) | (unique, 0x1000002c, 1), (const, 0x1, 1) | inferred |
| 234 | 0x7bad10 | (unique, 0x10000471, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000471, 1) | (unique, 0x4a100, 1) | inferred |
| 235 | 0x7bad18 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x41a00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x41a00000, 4) | inferred |
| 236 | 0x7bad1c | (unique, 0x100003e2, 1) = float_lessequal((register, 0x5040, 4), (register, 0x5000, 4)) | (unique, 0x100003e2, 1) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 237 | 0x7bad20 | if ((unique, 0x100003e2, 1)) goto (ram, 0x7bad38, 1) |  | (ram, 0x7bad38, 1), (unique, 0x100003e2, 1) | inferred |
| 238 | 0x7bad3c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 239 | 0x7bad3c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 240 | 0x7bad3c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 241 | 0x7bad3c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 242 | 0x7bad3c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 243 | 0x7bad3c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x7baafc\n0x7bab1c"]
    BB1["Block 1\n0x7bab20\n0x7bab38"]
    BB2["Block 2\n0x7bab74\n0x7bab74"]
    BB3["Block 3\n0x7bab3c\n0x7bab50"]
    BB4["Block 4\n0x7bab74\n0x7bab74"]
    BB5["Block 5\n0x7bab54\n0x7bab6c"]
    BB6["Block 6\n0x7bab74\n0x7bab74"]
    BB7["Block 7\n0x7bab78\n0x7baba4"]
    BB8["Block 8\n0x7bac38\n0x7bac6c"]
    BB9["Block 9\n0x7bad38\n0x7bad3c"]
    BB10["Block 10\n0x7bac70\n0x7bacb8"]
    BB11["Block 11\n0x7baba8\n0x7babe4"]
    BB12["Block 12\n0x7bad38\n0x7bad3c"]
    BB13["Block 13\n0x7babe8\n0x7bac34"]
    BB14["Block 14\n0x7bacc0\n0x7bad04"]
    BB15["Block 15\n0x7bad08\n0x7bad10"]
    BB16["Block 16\n0x7bad20\n0x7bad20"]
    BB17["Block 17\n0x7bad38\n0x7bad3c"]
    BB18["Block 18\n0x7bab74\n0x7bab74"]
    BB0 -->|"branch false"| BB18
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB18
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB18
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB18
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB17
    BB10 -->|"fallthrough"| BB14
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB17
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7baafc | 0x7bab1c | 0 | 2 |
| 1 | 0x7bab20 | 0x7bab38 | 1 | 2 |
| 2 | 0x7bab74 | 0x7bab74 | 1 | 0 |
| 3 | 0x7bab3c | 0x7bab50 | 1 | 2 |
| 4 | 0x7bab74 | 0x7bab74 | 1 | 0 |
| 5 | 0x7bab54 | 0x7bab6c | 1 | 2 |
| 6 | 0x7bab74 | 0x7bab74 | 1 | 0 |
| 7 | 0x7bab78 | 0x7baba4 | 1 | 2 |
| 8 | 0x7bac38 | 0x7bac6c | 1 | 2 |
| 9 | 0x7bad38 | 0x7bad3c | 1 | 0 |
| 10 | 0x7bac70 | 0x7bacb8 | 1 | 1 |
| 11 | 0x7baba8 | 0x7babe4 | 1 | 2 |
| 12 | 0x7bad38 | 0x7bad3c | 1 | 0 |
| 13 | 0x7babe8 | 0x7bac34 | 1 | 1 |
| 14 | 0x7bacc0 | 0x7bad04 | 2 | 2 |
| 15 | 0x7bad08 | 0x7bad10 | 1 | 2 |
| 16 | 0x7bad20 | 0x7bad20 | 2 | 2 |
| 17 | 0x7bad38 | 0x7bad3c | 1 | 0 |
| 18 | 0x7bab74 | 0x7bab74 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 17 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x7baafc\n0x7bab1f"]
    BB1["Block 1\n0x7bab20\n0x7bab3b"]
    BB2["Block 2\n0x7bab3c\n0x7bab53"]
    BB3["Block 3\n0x7bab54\n0x7bab6f"]
    BB4["Block 4\n0x7bab70\n0x7bab73"]
    BB5["Block 5\n0x7bab74\n0x7bab77"]
    BB6["Block 6\n0x7bab78\n0x7baba7"]
    BB7["Block 7\n0x7baba8\n0x7babe7"]
    BB8["Block 8\n0x7babe8\n0x7bac37"]
    BB9["Block 9\n0x7bac38\n0x7bac6f"]
    BB10["Block 10\n0x7bac70\n0x7bacbf"]
    BB11["Block 11\n0x7bacc0\n0x7bad07"]
    BB12["Block 12\n0x7bad08\n0x7bad13"]
    BB13["Block 13\n0x7bad14\n0x7bad23"]
    BB14["Block 14\n0x7bad24\n0x7bad27"]
    BB15["Block 15\n0x7bad28\n0x7bad37"]
    BB16["Block 16\n0x7bad38\n0x7bad3f"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB16
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB11
    BB9 -->|"CONDITIONAL JUMP"| BB16
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB15
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB5
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB16
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB5
    BB15 -->|"CONDITIONAL JUMP"| BB4
    BB15 -->|"FALL THROUGH"| BB16
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7baafc | 0x7bab1f | 9 |
| 1 | 0x7bab20 | 0x7bab3b | 7 |
| 2 | 0x7bab3c | 0x7bab53 | 6 |
| 3 | 0x7bab54 | 0x7bab6f | 7 |
| 4 | 0x7bab70 | 0x7bab73 | 1 |
| 5 | 0x7bab74 | 0x7bab77 | 1 |
| 6 | 0x7bab78 | 0x7baba7 | 12 |
| 7 | 0x7baba8 | 0x7babe7 | 16 |
| 8 | 0x7babe8 | 0x7bac37 | 20 |
| 9 | 0x7bac38 | 0x7bac6f | 14 |
| 10 | 0x7bac70 | 0x7bacbf | 20 |
| 11 | 0x7bacc0 | 0x7bad07 | 18 |
| 12 | 0x7bad08 | 0x7bad13 | 3 |
| 13 | 0x7bad14 | 0x7bad23 | 4 |
| 14 | 0x7bad24 | 0x7bad27 | 1 |
| 15 | 0x7bad28 | 0x7bad37 | 4 |
| 16 | 0x7bad38 | 0x7bad3f | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 3 |
| 3 | 5 |
| 5 | 7 |
| 7 | 8 |
| 8 | 10 |
| 7 | 11 |
| 11 | 13 |
| 7 | 14 |
| 14 | 15 |
| 14 | 16 |
| 7 | 17 |
| 0 | 18 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | y | float |
| parameter | x | float |
| parameter | pWaterZ | float * |
| parameter | z | float |
| parameter | pSmallWaves | float * |
| parameter | pBigWaves | float * |
| parameter | pQuad | CWaterQuad * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (register, 0x4010, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (register, 0x4010, 8) |
| global_write | addr: (register, 0x4018, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    TestQuadToGetWaterLevel["TestQuadToGetWaterLevel"]
    GetWaterLevelNoWaves_caller["GetWaterLevelNoWaves"]
    GetWaterLevelNoWaves_caller --> TestQuadToGetWaterLevel
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetWaterLevelNoWaves` | `CWaterLevel` | `0x7ba8dc` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x885dd8` | — | — | INDIRECTION | No | Yes |
| `0x908260` | — | — | DATA | No | Yes |
| `0x7baa50` | CWaterLevel::GetWaterLevelNoWaves | CWaterLevel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ba9c0` | CWaterLevel::GetWaterLevelNoWaves | CWaterLevel | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CWaterLevel`

```mermaid
classDiagram
    class CWaterLevel {
        undefined ?
        FindNearestWaterAndItsFlow()
        GetWaterDepth()
        GetWaterLevel()
        CreateBeachToy()
        WaterLevelInitialise()
    }
    note "No inheritance relations found"
```

