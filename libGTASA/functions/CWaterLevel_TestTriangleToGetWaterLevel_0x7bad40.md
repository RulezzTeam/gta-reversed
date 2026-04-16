# Function: `TestTriangleToGetWaterLevel`

> **Qualified Name:** `CWaterLevel::TestTriangleToGetWaterLevel`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7bad40` |
| **Signature** | `bool TestTriangleToGetWaterLevel(CWaterTriangle * pTriangle, float x, float y, float z, float * pWaterZ, float * pBigWaves, float * pSmallWaves)` |
| **Return Type** | `bool` |
| **Namespace** | `CWaterLevel` |
| **Class** | `CWaterLevel` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 193 |
| **Body Range** | `0x7bad40` .. `0x7bb043` |

## Function Metadata

**Comment:**

WaterLevel.cpp:1453
DWARF DIE: 11e57fe
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7bad40
 * Qualified namespace: CWaterLevel
 * Class / struct (namespace): CWaterLevel
 * Signature: bool TestTriangleToGetWaterLevel(CWaterTriangle * pTriangle, float x, float y, float z, float * pWaterZ, float * pBigWaves, float * pSmallWaves)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: short | short
 * TYPE: bool | bool
 * TYPE: float | float
 * TYPE: CWaterTriangle * | CWaterTriangle
 */

/* WaterLevel.cpp:1453
   DWARF DIE: 11e57fe
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

bool CWaterLevel::TestTriangleToGetWaterLevel
               (CWaterTriangle *pTriangle,float x,float y,float z,float *pWaterZ,float *pBigWaves,
               float *pSmallWaves)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  bool bVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  
                    /* Unresolved local var: float MinY@[???]
                       Unresolved local var: float MaxY@[???] */
  sVar5 = pTriangle->Index1;
  sVar8 = m_aVertices[sVar5].m_X;
  if (x < (float)(int)sVar8) {
    return false;
  }
  sVar6 = pTriangle->Index2;
  if ((float)(int)m_aVertices[sVar6].m_X < x) {
    return false;
  }
  sVar7 = pTriangle->Index3;
  sVar3 = m_aVertices[sVar5].m_Y;
  sVar4 = m_aVertices[sVar7].m_Y;
  sVar1 = sVar3;
  if (sVar4 <= sVar3) {
    sVar1 = sVar4;
  }
  sVar2 = sVar4;
  if (sVar4 <= sVar3) {
    sVar2 = sVar3;
  }
  bVar9 = false;
  if (((float)(int)sVar1 <= y) && (y <= (float)(int)sVar2)) {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: float AlongX@[???]
                       Unresolved local var: float AlongY@[???] */
    fVar12 = (x - (float)(int)sVar8) / (float)((int)m_aVertices[sVar6].m_X - (int)sVar8);
    fVar10 = (y - (float)(int)sVar3) / (float)((int)sVar4 - (int)sVar3);
    if (sVar8 == m_aVertices[sVar7].m_X) {
      if (1.0 < fVar12 + fVar10) {
        return false;
      }
      fVar11 = m_aVertices[sVar5].m_P.m_Z;
      fVar11 = fVar11 + (m_aVertices[sVar6].m_P.m_Z - fVar11) * fVar12 +
               (m_aVertices[sVar7].m_P.m_Z - fVar11) * fVar10;
      *pWaterZ = fVar11;
      if (pBigWaves != (float *)0x0) {
                    /* Begin: inline float GetBigWaves(CRenPar * this) */
        fVar11 = m_aVertices[pTriangle->Index1].m_P.m_BigWaves;
                    /* Begin: inline float GetBigWaves(CRenPar * this) */
                    /* Begin: inline float GetBigWaves(CRenPar * this) */
        *pBigWaves = fVar11 + (m_aVertices[pTriangle->Index2].m_P.m_BigWaves - fVar11) * fVar12 +
                     (m_aVertices[pTriangle->Index3].m_P.m_BigWaves - fVar11) * fVar10;
                    /* Begin: inline float GetSmallWaves(CRenPar * this) */
        fVar11 = m_aVertices[pTriangle->Index1].m_P.m_SmallWaves;
                    /* Begin: inline float GetSmallWaves(CRenPar * this) */
                    /* Begin: inline float GetSmallWaves(CRenPar * this) */
        *pSmallWaves = fVar11 + (m_aVertices[pTriangle->Index2].m_P.m_SmallWaves - fVar11) * fVar12
                       + (m_aVertices[pTriangle->Index3].m_P.m_SmallWaves - fVar11) * fVar10;
        fVar11 = *pWaterZ;
      }
      if ((z < fVar11 + -6.0) && (((byte)pTriangle->field_0x6 >> 2 & 1) != 0)) {
        return false;
      }
    }
    else {
      if (fVar12 < fVar10) {
        return false;
      }
      fVar11 = m_aVertices[sVar6].m_P.m_Z;
      fVar12 = 1.0 - fVar12;
      fVar11 = fVar11 + (m_aVertices[sVar5].m_P.m_Z - fVar11) * fVar12 +
               (m_aVertices[sVar7].m_P.m_Z - fVar11) * fVar10;
      *pWaterZ = fVar11;
      if (pBigWaves != (float *)0x0) {
                    /* Begin: inline float GetBigWaves(CRenPar * this) */
        fVar11 = m_aVertices[pTriangle->Index2].m_P.m_BigWaves;
                    /* Begin: inline float GetBigWaves(CRenPar * this) */
                    /* Begin: inline float GetBigWaves(CRenPar * this) */
        *pBigWaves = fVar11 + (m_aVertices[pTriangle->Index1].m_P.m_BigWaves - fVar11) * fVar12 +
                     (m_aVertices[pTriangle->Index3].m_P.m_BigWaves - fVar11) * fVar10;
                    /* Begin: inline float GetSmallWaves(CRenPar * this) */
        fVar11 = m_aVertices[pTriangle->Index2].m_P.m_SmallWaves;
                    /* Begin: inline float GetSmallWaves(CRenPar * this) */
                    /* Begin: inline float GetSmallWaves(CRenPar * this) */
        *pSmallWaves = fVar11 + (m_aVertices[pTriangle->Index1].m_P.m_SmallWaves - fVar11) * fVar12
                       + (m_aVertices[pTriangle->Index3].m_P.m_SmallWaves - fVar11) * fVar10;
        fVar11 = *pWaterZ;
      }
      if ((z < fVar11 + -6.0) && (((byte)pTriangle->field_0x6 >> 2 & 1) != 0)) {
        return false;
      }
    }
    bVar9 = z <= fVar11 + 20.0;
  }
  return bVar9;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7bad40` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0x100001c3, 8)` | Load value from memory address |
| 1 | `0x7bad40` | **PTRSUB** | `(unique, 0x100001c3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7bad40` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 3 | `0x7bad40` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 4 | `0x7bad40` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 5 | `0x7bad40` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 6 | `0x7bad54` | **LOAD** | `(unique, 0x4c700, 2)` | `(const, 0x1b1, 4), (unique, 0x100004a3, 8)` | Load value from memory address |
| 7 | `0x7bad54` | **PTRSUB** | `(unique, 0x1000006b, 8)` | `(const, 0x0, 8), (const, 0xdb7578, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x7bad54` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000006b, 8), (register, 0x4050, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x7bad54` | **PTRSUB** | `(unique, 0x100004a3, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x7bad58` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(register, 0x4068, 4)` | P-code operation |
| 11 | `0x7bad58` | **INT_SEXT** | `(register, 0x4068, 4)` | `(unique, 0x4c700, 2)` | Sign-extend integer to a larger bit-width |
| 12 | `0x7bad60` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point less-than |
| 13 | `0x7bad60` | **CBRANCH** | `` | `(ram, 0x7bad70, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 14 | `0x7bad6c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 15 | `0x7bad6c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 16 | `0x7bad70` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 17 | `0x7bad70` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x7bad70` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 19 | `0x7bad70` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 20 | `0x7bad70` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 21 | `0x7bad7c` | **LOAD** | `(unique, 0x4c700, 2)` | `(const, 0x1b1, 4), (unique, 0x100004ab, 8)` | Load value from memory address |
| 22 | `0x7bad7c` | **PTRSUB** | `(unique, 0x10000073, 8)` | `(const, 0x0, 8), (const, 0xdb7578, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x7bad7c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000073, 8), (register, 0x4058, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x7bad7c` | **PTRSUB** | `(unique, 0x100004ab, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x7bad80` | **INT2FLOAT** | `(register, 0x5080, 4)` | `(register, 0x4080, 4)` | P-code operation |
| 26 | `0x7bad80` | **INT_SEXT** | `(register, 0x4080, 4)` | `(unique, 0x4c700, 2)` | Sign-extend integer to a larger bit-width |
| 27 | `0x7bad84` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 28 | `0x7bad88` | **CBRANCH** | `` | `(ram, 0x7bad98, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 29 | `0x7bad94` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 30 | `0x7bad94` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 31 | `0x7bad98` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 32 | `0x7bad98` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x7bad98` | **INT_SEXT** | `(register, 0x4060, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 34 | `0x7bad98` | **INT_SEXT** | `(register, 0x4060, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 35 | `0x7bad98` | **INT_SEXT** | `(register, 0x4060, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 36 | `0x7bad98` | **INT_SEXT** | `(register, 0x4060, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 37 | `0x7bada4` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 38 | `0x7bada4` | **PTRSUB** | `(unique, 0x10000083, 8)` | `(const, 0x0, 8), (const, 0xdb7578, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x7bada4` | **PTRADD** | `(unique, 0x10000303, 8)` | `(unique, 0x10000083, 8), (register, 0x4050, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x7bada4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000303, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x7badb0` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 42 | `0x7badb0` | **PTRSUB** | `(unique, 0x10000093, 8)` | `(const, 0x0, 8), (const, 0xdb7578, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x7badb0` | **PTRADD** | `(unique, 0x10000313, 8)` | `(unique, 0x10000093, 8), (register, 0x4060, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x7badb0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000313, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x7badb8` | **INT_SLESSEQUAL** | `(unique, 0x3d00, 1)` | `(unique, 0x4bb00, 2), (unique, 0x4bb00, 2)` | Signed integer less-than-or-equal (<=) |
| 46 | `0x7badb8` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 47 | `0x7badb8` | **INT_SEXT** | `(register, 0x4070, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 48 | `0x7badb8` | **INT_SEXT** | `(register, 0x4078, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 49 | `0x7badb8` | **MULTIEQUAL** | `(unique, 0x3b200, 2)` | `(unique, 0x1000054b, 2), (unique, 0x1000054d, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x7badb8` | **COPY** | `(unique, 0x1000054b, 2)` | `(unique, 0x4bb00, 2)` | Direct copy/assignment of a value |
| 51 | `0x7badb8` | **COPY** | `(unique, 0x1000054d, 2)` | `(unique, 0x4bb00, 2)` | Direct copy/assignment of a value |
| 52 | `0x7badbc` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(unique, 0x3b200, 2)` | Sign-extend integer to a larger bit-width |
| 53 | `0x7badc0` | **INT2FLOAT** | `(register, 0x5080, 4)` | `(unique, 0x7cb00, 4)` | P-code operation |
| 54 | `0x7badc4` | **INT_SLESSEQUAL** | `(unique, 0x3d00, 1)` | `(unique, 0x4bb00, 2), (unique, 0x4bb00, 2)` | Signed integer less-than-or-equal (<=) |
| 55 | `0x7badc4` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 56 | `0x7badc4` | **MULTIEQUAL** | `(unique, 0x3b200, 2)` | `(unique, 0x1000054f, 2), (unique, 0x10000551, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x7badc4` | **COPY** | `(unique, 0x1000054f, 2)` | `(unique, 0x4bb00, 2)` | Direct copy/assignment of a value |
| 58 | `0x7badc4` | **COPY** | `(unique, 0x10000551, 2)` | `(unique, 0x4bb00, 2)` | Direct copy/assignment of a value |
| 59 | `0x7badcc` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 60 | `0x7badd0` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 61 | `0x7badd0` | **CBRANCH** | `` | `(ram, 0x7bb024, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 62 | `0x7badd4` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(unique, 0x3b200, 2)` | Sign-extend integer to a larger bit-width |
| 63 | `0x7badd8` | **INT2FLOAT** | `(register, 0x5080, 4)` | `(unique, 0x7cb00, 4)` | P-code operation |
| 64 | `0x7baddc` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point less-than-or-equal |
| 65 | `0x7bade0` | **CBRANCH** | `` | `(ram, 0x7bb024, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 66 | `0x7bade8` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4080, 4), (register, 0x4068, 4)` | Integer subtraction |
| 67 | `0x7bade8` | **INT_SEXT** | `(register, 0x4068, 4)` | `(unique, 0x4c700, 2)` | Sign-extend integer to a larger bit-width |
| 68 | `0x7badf0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 69 | `0x7badf4` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(unique, 0x79a00, 4)` | P-code operation |
| 70 | `0x7badfc` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0x100004b3, 8)` | Load value from memory address |
| 71 | `0x7badfc` | **PTRSUB** | `(unique, 0x1000007b, 8)` | `(const, 0x0, 8), (const, 0xdb7578, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x7badfc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000007b, 8), (register, 0x4060, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x7badfc` | **PTRSUB** | `(unique, 0x100004b3, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x7bae00` | **INT2FLOAT** | `(register, 0x5080, 4)` | `(register, 0x4070, 4)` | P-code operation |
| 75 | `0x7bae04` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4078, 4), (register, 0x4070, 4)` | Integer subtraction |
| 76 | `0x7bae08` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point division |
| 77 | `0x7bae0c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 78 | `0x7bae10` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x79a00, 4)` | P-code operation |
| 79 | `0x7bae14` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4c700, 2), (unique, 0x4a900, 2)` | Integer equality comparison (==) |
| 80 | `0x7bae18` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point division |
| 81 | `0x7bae1c` | **CBRANCH** | `` | `(ram, 0x7bae3c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 82 | `0x7bae20` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point addition |
| 83 | `0x7bae2c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3f800000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 84 | `0x7bae2c` | **CBRANCH** | `` | `(ram, 0x7bae50, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 85 | `0x7bae38` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 86 | `0x7bae38` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 87 | `0x7bae3c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 88 | `0x7bae40` | **CBRANCH** | `` | `(ram, 0x7baf34, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 89 | `0x7bae4c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 90 | `0x7bae4c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 91 | `0x7bae5c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100004bb, 8)` | Load value from memory address |
| 92 | `0x7bae5c` | **PTRSUB** | `(unique, 0x100000a3, 8)` | `(const, 0x0, 8), (const, 0xdb7578, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x7bae5c` | **PTRADD** | `(unique, 0x10000323, 8)` | `(unique, 0x100000a3, 8), (register, 0x4050, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 94 | `0x7bae5c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000323, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x7bae5c` | **PTRSUB** | `(unique, 0x100004bb, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x7bae60` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x100004c3, 8)` | Load value from memory address |
| 97 | `0x7bae60` | **PTRSUB** | `(unique, 0x100000b3, 8)` | `(const, 0x0, 8), (const, 0xdb7578, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x7bae60` | **PTRADD** | `(unique, 0x10000333, 8)` | `(unique, 0x100000b3, 8), (register, 0x4058, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 99 | `0x7bae60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000333, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x7bae60` | **PTRSUB** | `(unique, 0x100004c3, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x7bae6c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x100004cb, 8)` | Load value from memory address |
| 102 | `0x7bae6c` | **PTRSUB** | `(unique, 0x100000c3, 8)` | `(const, 0x0, 8), (const, 0xdb7578, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x7bae6c` | **PTRADD** | `(unique, 0x10000343, 8)` | `(unique, 0x100000c3, 8), (register, 0x4060, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 104 | `0x7bae6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000343, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x7bae6c` | **PTRSUB** | `(unique, 0x100004cb, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x7bae70` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 107 | `0x7bae74` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 108 | `0x7bae74` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 109 | `0x7bae78` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x50a0, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 110 | `0x7bae7c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 111 | `0x7bae7c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 112 | `0x7bae80` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x5020, 4)` | Store value to memory address |
| 113 | `0x7bae84` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 114 | `0x7bae84` | **CBRANCH** | `` | `(ram, 0x7baf10, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 115 | `0x7bae88` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0x1000021b, 8)` | Load value from memory address |
| 116 | `0x7bae88` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 117 | `0x7bae88` | **PTRSUB** | `(unique, 0x1000021b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x7bae8c` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 119 | `0x7bae8c` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 120 | `0x7bae8c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x7bae90` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 122 | `0x7bae90` | **INT_SEXT** | `(register, 0x4060, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 123 | `0x7bae90` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x7bae9c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 125 | `0x7bae9c` | **PTRSUB** | `(unique, 0x10000103, 8)` | `(const, 0x0, 8), (const, 0xdb7578, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x7bae9c` | **PTRADD** | `(unique, 0x10000353, 8)` | `(unique, 0x10000103, 8), (register, 0x4040, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 127 | `0x7bae9c` | **PTRSUB** | `(unique, 0x1000035b, 8)` | `(unique, 0x10000353, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x7bae9c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000035b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x7baeac` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 130 | `0x7baeac` | **PTRSUB** | `(unique, 0x10000113, 8)` | `(const, 0x0, 8), (const, 0xdb7578, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x7baeac` | **PTRADD** | `(unique, 0x1000036b, 8)` | `(unique, 0x10000113, 8), (register, 0x4058, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 132 | `0x7baeac` | **PTRSUB** | `(unique, 0x10000373, 8)` | `(unique, 0x1000036b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x7baeac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000373, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x7baeb0` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 135 | `0x7baeb0` | **PTRSUB** | `(unique, 0x10000123, 8)` | `(const, 0x0, 8), (const, 0xdb7578, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x7baeb0` | **PTRADD** | `(unique, 0x10000383, 8)` | `(unique, 0x10000123, 8), (register, 0x4060, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 137 | `0x7baeb0` | **PTRSUB** | `(unique, 0x1000038b, 8)` | `(unique, 0x10000383, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x7baeb0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000038b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x7baeb4` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 140 | `0x7baeb8` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 141 | `0x7baebc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 142 | `0x7baebc` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 143 | `0x7baec0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 144 | `0x7baec0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 145 | `0x7baec4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5020, 4)` | Store value to memory address |
| 146 | `0x7baec8` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0x1000024b, 8)` | Load value from memory address |
| 147 | `0x7baec8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 148 | `0x7baec8` | **PTRSUB** | `(unique, 0x1000024b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x7baecc` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 150 | `0x7baecc` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 151 | `0x7baecc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x7baed0` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 153 | `0x7baed0` | **INT_SEXT** | `(register, 0x4060, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 154 | `0x7baed0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x7baedc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 156 | `0x7baedc` | **PTRSUB** | `(unique, 0x10000163, 8)` | `(const, 0x0, 8), (const, 0xdb7578, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x7baedc` | **PTRADD** | `(unique, 0x1000039b, 8)` | `(unique, 0x10000163, 8), (register, 0x4040, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 158 | `0x7baedc` | **PTRSUB** | `(unique, 0x100003a3, 8)` | `(unique, 0x1000039b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x7baedc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003a3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x7baee8` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 161 | `0x7baee8` | **PTRSUB** | `(unique, 0x10000173, 8)` | `(const, 0x0, 8), (const, 0xdb7578, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x7baee8` | **PTRADD** | `(unique, 0x100003b3, 8)` | `(unique, 0x10000173, 8), (register, 0x4058, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 163 | `0x7baee8` | **PTRSUB** | `(unique, 0x100003bb, 8)` | `(unique, 0x100003b3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x7baee8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003bb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x7baef4` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 166 | `0x7baef4` | **PTRSUB** | `(unique, 0x10000183, 8)` | `(const, 0x0, 8), (const, 0xdb7578, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x7baef4` | **PTRADD** | `(unique, 0x100003cb, 8)` | `(unique, 0x10000183, 8), (register, 0x4060, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 168 | `0x7baef4` | **PTRSUB** | `(unique, 0x100003d3, 8)` | `(unique, 0x100003cb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x7baef4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003d3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x7baef8` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 171 | `0x7baefc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 172 | `0x7baefc` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 173 | `0x7baf00` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x50a0, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 174 | `0x7baf04` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 175 | `0x7baf04` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 176 | `0x7baf08` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x5000, 4)` | Store value to memory address |
| 177 | `0x7baf0c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 178 | `0x7baf10` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x7baf14` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0xc0c00000, 4)` | Floating-point addition |
| 180 | `0x7baf1c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 181 | `0x7baf1c` | **CBRANCH** | `` | `(ram, 0x7baf28, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 182 | `0x7baf20` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 183 | `0x7baf20` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x7baf24` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000043, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 185 | `0x7baf24` | **CBRANCH** | `` | `(ram, 0x7bb02c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 186 | `0x7baf24` | **INT_RIGHT** | `(unique, 0x10000042, 1)` | `(unique, 0x10000554, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 187 | `0x7baf24` | **INT_AND** | `(unique, 0x10000043, 1)` | `(unique, 0x10000042, 1), (const, 0x1, 1)` | Bitwise AND |
| 188 | `0x7baf24` | **CAST** | `(unique, 0x10000554, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 189 | `0x7baf2c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x1000003b, 4), (const, 0x41a00000, 4)` | Floating-point addition |
| 190 | `0x7baf40` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x10000503, 8)` | Load value from memory address |
| 191 | `0x7baf40` | **PTRSUB** | `(unique, 0x100000d3, 8)` | `(const, 0x0, 8), (const, 0xdb7578, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x7baf40` | **PTRADD** | `(unique, 0x100003e3, 8)` | `(unique, 0x100000d3, 8), (register, 0x4058, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 193 | `0x7baf40` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003e3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x7baf40` | **PTRSUB** | `(unique, 0x10000503, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x7baf44` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1000050b, 8)` | Load value from memory address |
| 196 | `0x7baf44` | **PTRSUB** | `(unique, 0x100000e3, 8)` | `(const, 0x0, 8), (const, 0xdb7578, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x7baf44` | **PTRADD** | `(unique, 0x100003f3, 8)` | `(unique, 0x100000e3, 8), (register, 0x4050, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 198 | `0x7baf44` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003f3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x7baf44` | **PTRSUB** | `(unique, 0x1000050b, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x7baf50` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000513, 8)` | Load value from memory address |
| 201 | `0x7baf50` | **PTRSUB** | `(unique, 0x100000f3, 8)` | `(const, 0x0, 8), (const, 0xdb7578, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x7baf50` | **PTRADD** | `(unique, 0x10000403, 8)` | `(unique, 0x100000f3, 8), (register, 0x4060, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 203 | `0x7baf50` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000403, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x7baf50` | **PTRSUB** | `(unique, 0x10000513, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x7baf58` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(const, 0x3f800000, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 206 | `0x7baf5c` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x50a0, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 207 | `0x7baf60` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 208 | `0x7baf60` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 209 | `0x7baf64` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x50c0, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 210 | `0x7baf68` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 211 | `0x7baf68` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 212 | `0x7baf6c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x5060, 4)` | Store value to memory address |
| 213 | `0x7baf70` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 214 | `0x7baf70` | **CBRANCH** | `` | `(ram, 0x7baffc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 215 | `0x7baf74` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 216 | `0x7baf74` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 217 | `0x7baf74` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x7baf78` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0x100002a3, 8)` | Load value from memory address |
| 219 | `0x7baf78` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 220 | `0x7baf78` | **PTRSUB** | `(unique, 0x100002a3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x7baf7c` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 222 | `0x7baf7c` | **INT_SEXT** | `(register, 0x4060, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 223 | `0x7baf7c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x7baf88` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 225 | `0x7baf88` | **PTRSUB** | `(unique, 0x10000133, 8)` | `(const, 0x0, 8), (const, 0xdb7578, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x7baf88` | **PTRADD** | `(unique, 0x10000413, 8)` | `(unique, 0x10000133, 8), (register, 0x4040, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 227 | `0x7baf88` | **PTRSUB** | `(unique, 0x1000041b, 8)` | `(unique, 0x10000413, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x7baf88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000041b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x7baf98` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 230 | `0x7baf98` | **PTRSUB** | `(unique, 0x10000143, 8)` | `(const, 0x0, 8), (const, 0xdb7578, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x7baf98` | **PTRADD** | `(unique, 0x1000042b, 8)` | `(unique, 0x10000143, 8), (register, 0x4058, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 232 | `0x7baf98` | **PTRSUB** | `(unique, 0x10000433, 8)` | `(unique, 0x1000042b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x7baf98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000433, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x7baf9c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 235 | `0x7baf9c` | **PTRSUB** | `(unique, 0x10000153, 8)` | `(const, 0x0, 8), (const, 0xdb7578, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x7baf9c` | **PTRADD** | `(unique, 0x10000443, 8)` | `(unique, 0x10000153, 8), (register, 0x4060, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 237 | `0x7baf9c` | **PTRSUB** | `(unique, 0x1000044b, 8)` | `(unique, 0x10000443, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x7baf9c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000044b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x7bafa0` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 240 | `0x7bafa4` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 241 | `0x7bafa8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 242 | `0x7bafa8` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 243 | `0x7bafac` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 244 | `0x7bafac` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 245 | `0x7bafb0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5060, 4)` | Store value to memory address |
| 246 | `0x7bafb4` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 247 | `0x7bafb4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 248 | `0x7bafb4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x7bafb8` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0x100002d3, 8)` | Load value from memory address |
| 250 | `0x7bafb8` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 251 | `0x7bafb8` | **PTRSUB** | `(unique, 0x100002d3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x7bafbc` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 253 | `0x7bafbc` | **INT_SEXT** | `(register, 0x4060, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 254 | `0x7bafbc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x7bafc8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 256 | `0x7bafc8` | **PTRSUB** | `(unique, 0x10000193, 8)` | `(const, 0x0, 8), (const, 0xdb7578, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x7bafc8` | **PTRADD** | `(unique, 0x1000045b, 8)` | `(unique, 0x10000193, 8), (register, 0x4040, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 258 | `0x7bafc8` | **PTRSUB** | `(unique, 0x10000463, 8)` | `(unique, 0x1000045b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x7bafc8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000463, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x7bafd4` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 261 | `0x7bafd4` | **PTRSUB** | `(unique, 0x100001a3, 8)` | `(const, 0x0, 8), (const, 0xdb7578, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x7bafd4` | **PTRADD** | `(unique, 0x10000473, 8)` | `(unique, 0x100001a3, 8), (register, 0x4058, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 263 | `0x7bafd4` | **PTRSUB** | `(unique, 0x1000047b, 8)` | `(unique, 0x10000473, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x7bafd4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000047b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x7bafe0` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 266 | `0x7bafe0` | **PTRSUB** | `(unique, 0x100001b3, 8)` | `(const, 0x0, 8), (const, 0xdb7578, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x7bafe0` | **PTRADD** | `(unique, 0x1000048b, 8)` | `(unique, 0x100001b3, 8), (register, 0x4060, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 268 | `0x7bafe0` | **PTRSUB** | `(unique, 0x10000493, 8)` | `(unique, 0x1000048b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x7bafe0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000493, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x7bafe4` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 271 | `0x7bafe8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 272 | `0x7bafe8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 273 | `0x7bafec` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x50a0, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 274 | `0x7baff0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 275 | `0x7baff0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 276 | `0x7baff4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x5000, 4)` | Store value to memory address |
| 277 | `0x7baff8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 278 | `0x7baffc` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x7bb000` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (const, 0xc0c00000, 4)` | Floating-point addition |
| 280 | `0x7bb008` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 281 | `0x7bb008` | **CBRANCH** | `` | `(ram, 0x7bb014, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 282 | `0x7bb00c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 283 | `0x7bb00c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x7bb010` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000045, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 285 | `0x7bb010` | **CBRANCH** | `` | `(ram, 0x7bb038, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 286 | `0x7bb010` | **INT_RIGHT** | `(unique, 0x10000044, 1)` | `(unique, 0x10000553, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 287 | `0x7bb010` | **INT_AND** | `(unique, 0x10000045, 1)` | `(unique, 0x10000044, 1), (const, 0x1, 1)` | Bitwise AND |
| 288 | `0x7bb010` | **CAST** | `(unique, 0x10000553, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 289 | `0x7bb01c` | **MULTIEQUAL** | `(unique, 0x1000003b, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4), (register, 0x5020, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 290 | `0x7bb01c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 291 | `0x7bb024` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(register, 0x4040, 1), (register, 0x4040, 1), (register, 0x100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 292 | `0x7bb028` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 293 | `0x7bb028` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4040, 1)` | Direct copy/assignment of a value |
| 294 | `0x7bb034` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 295 | `0x7bb034` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 296 | `0x7bb040` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 297 | `0x7bb040` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT2FLOAT | P-code operation |
| FLOAT_LESS | Floating-point less-than |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_SUB | Integer subtraction |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_DIV | Floating-point division |
| INT_EQUAL | Integer equality comparison (==) |
| FLOAT_ADD | Floating-point addition |
| FLOAT_MULT | Floating-point multiplication |
| STORE | Store value to memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| sVar1 | (unique, 0x3b200, 2) | ? | — | 103 | 1063 | 960 |
| sVar1 | (unique, 0x1000054b, 2) | ? | — | 1063 | 1276 | 213 |
| sVar1 | (unique, 0x1000054d, 2) | ? | — | 1063 | 1277 | 214 |
| sVar2 | (unique, 0x3b200, 2) | ? | — | 134 | 1064 | 930 |
| sVar2 | (unique, 0x1000054f, 2) | ? | — | 1064 | 1278 | 214 |
| sVar2 | (unique, 0x10000551, 2) | ? | — | 1064 | 1279 | 215 |
| sVar3 | (unique, 0x4bb00, 2) | ? | — | 81 | 1279 | 1198 |
| sVar4 | (unique, 0x4bb00, 2) | ? | — | 86 | 1278 | 1192 |
| sVar5 | (unique, 0x4c100, 2) | ? | — | 1 | 1268 | 1267 |
| sVar6 | (unique, 0x4c100, 2) | ? | — | 40 | 1271 | 1231 |
| sVar7 | (unique, 0x4c100, 2) | ? | — | 75 | 1275 | 1200 |
| sVar8 | (unique, 0x4c700, 2) | ? | — | 12 | 855 | 843 |
| bVar9 | (register, 0x100, 1) | ? | — | 1052 | 1107 | 55 |
| bVar9 | (register, 0x4040, 1) | ? | — | 817 | 1107 | 290 |
| bVar9 | (register, 0x4040, 1) | ? | — | 1107 | 1108 | 1 |
| x | (register, 0x5000, 4) | ? | — | 32 | 986 | 954 |
| fVar10 | (register, 0x5000, 4) | ? | — | 208 | 1030 | 822 |
| pTriangle | (register, 0x4000, 8) | ? | — | 1152 | 1191 | 39 |
| fVar11 | (unique, 0x1000003b, 4) | ? | — | 431 | 1050 | 619 |
| fVar11 | (register, 0x5020, 4) | ? | — | 398 | 1050 | 652 |
| fVar11 | (register, 0x5020, 4) | ? | — | 283 | 896 | 613 |
| fVar11 | (register, 0x5020, 4) | ? | — | 388 | 896 | 508 |
| fVar11 | (register, 0x5020, 4) | ? | — | 251 | 277 | 26 |
| fVar11 | (register, 0x5020, 4) | ? | — | 301 | 333 | 32 |
| fVar11 | (register, 0x5020, 4) | ? | — | 350 | 378 | 28 |
| fVar11 | (register, 0x5060, 4) | ? | — | 641 | 1050 | 409 |
| fVar11 | (register, 0x5060, 4) | ? | — | 526 | 910 | 384 |
| fVar11 | (register, 0x5060, 4) | ? | — | 631 | 910 | 279 |
| fVar11 | (register, 0x5060, 4) | ? | — | 544 | 576 | 32 |
| fVar11 | (register, 0x5060, 4) | ? | — | 593 | 621 | 28 |
| fVar11 | (register, 0x5080, 4) | ? | — | 484 | 520 | 36 |
| z | (register, 0x5040, 4) | ? | — | 416 | 1052 | 636 |
| fVar12 | (register, 0x5020, 4) | ? | — | 508 | 619 | 111 |
| fVar12 | (register, 0x5060, 4) | ? | — | 184 | 1030 | 846 |
| y | (register, 0x5020, 4) | ? | — | 131 | 1012 | 881 |
| pBigWaves | (register, 0x4010, 8) | ? | — | 286 | 580 | 294 |
| pWaterZ | (register, 0x4008, 8) | ? | — | 285 | 631 | 346 |
| pSmallWaves | (register, 0x4018, 8) | ? | — | 386 | 629 | 243 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| x | float | 1 |
| pTriangle | CWaterTriangle * | 1 |
| z | float | 1 |
| y | float | 1 |
| pBigWaves | float * | 1 |
| pWaterZ | float * | 1 |
| pSmallWaves | float * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| sVar1 | (unique, 0x3b200, 2) | 0x7badb8 | INT_SEXT@0x7badbc |
| sVar2 | (unique, 0x3b200, 2) | 0x7badc4 | INT_SEXT@0x7badd4 |
| bVar9 | (register, 0x4040, 1) | 0x7bb024 | COPY@0x7bb028 |
| fVar11 | (unique, 0x1000003b, 4) | 0x7bb01c | FLOAT_ADD@0x7baf2c |
| fVar11 | (register, 0x5020, 4) | 0x7baf10 | FLOAT_ADD@0x7baf14, MULTIEQUAL@0x7bb01c, MULTIEQUAL@0x7bb01c |
| fVar11 | (register, 0x5060, 4) | 0x7baffc | FLOAT_ADD@0x7bb000, MULTIEQUAL@0x7bb01c, MULTIEQUAL@0x7bb01c |

### SSA Def-Use Graph

Nodes: 38 | Edges: 149

## Decompiler AST

Nodes: 624 | Edges: 623

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7bad40 | — |
| block_1 | BlockNode | B1 | 0x7bad64 | — |
| block_2 | BlockNode | B2 | 0x7bad70 | — |
| block_3 | BlockNode | B3 | 0x7bad8c | — |
| block_4 | BlockNode | B4 | 0x7bad98 | — |
| block_5 | BlockNode | B5 | 0x7badb8 | — |
| block_6 | BlockNode | B6 | 0x7badb8 | — |
| block_7 | BlockNode | B7 | 0x7badc4 | — |
| block_8 | BlockNode | B8 | 0x7badc4 | — |
| block_9 | BlockNode | B9 | 0x7badd4 | — |
| block_10 | BlockNode | B10 | 0x7bade4 | — |
| block_11 | BlockNode | B11 | 0x7bae3c | — |
| block_12 | BlockNode | B12 | 0x7bae44 | — |
| block_13 | BlockNode | B13 | 0x7baf34 | — |
| block_14 | BlockNode | B14 | 0x7baf74 | — |
| block_15 | BlockNode | B15 | 0x7baffc | — |
| block_16 | BlockNode | B16 | 0x7bb00c | — |
| block_17 | BlockNode | B17 | 0x7bb038 | — |
| block_18 | BlockNode | B18 | 0x7bae20 | — |
| block_19 | BlockNode | B19 | 0x7bae30 | — |
| block_20 | BlockNode | B20 | 0x7bae50 | — |
| block_21 | BlockNode | B21 | 0x7bae88 | — |
| block_22 | BlockNode | B22 | 0x7baf10 | — |
| block_23 | BlockNode | B23 | 0x7baf20 | — |
| block_24 | BlockNode | B24 | 0x7bb02c | — |
| block_25 | BlockNode | B25 | 0x7bb01c | — |
| block_26 | BlockNode | B26 | 0x7bb024 | — |
| stmt_0 | StmtNode | load | 0x7bad40 | 0 |
| expr_1 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0x100001c3, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7bad40 | 1 |
| expr_3 | ExprNode | (unique, 0x100001c3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7bad40 | 2 |
| expr_5 | ExprNode | (register, 0x4050, 8) (unique, 0x4c100, 2) | — | — |
| stmt_6 | StmtNode | assignment | 0x7bad40 | 3 |
| expr_7 | ExprNode | (register, 0x4050, 8) (unique, 0x4c100, 2) | — | — |
| stmt_8 | StmtNode | assignment | 0x7bad40 | 4 |
| expr_9 | ExprNode | (register, 0x4050, 8) (unique, 0x4c100, 2) | — | — |
| stmt_10 | StmtNode | assignment | 0x7bad40 | 5 |
| expr_11 | ExprNode | (register, 0x4050, 8) (unique, 0x4c100, 2) | — | — |
| stmt_12 | StmtNode | load | 0x7bad54 | 6 |
| expr_13 | ExprNode | (unique, 0x4c700, 2) (const, 0x1b1, 4), (unique, 0x100004a3, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7bad54 | 7 |
| expr_15 | ExprNode | (unique, 0x1000006b, 8) (const, 0x0, 8), (const, 0xdb7578, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7bad54 | 8 |
| expr_17 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000006b, 8), (register, 0x4050, 8), (const, 0... | — | — |
| stmt_18 | StmtNode | assignment | 0x7bad54 | 9 |
| expr_19 | ExprNode | (unique, 0x100004a3, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7bad58 | 10 |
| expr_21 | ExprNode | (register, 0x5060, 4) (register, 0x4068, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7bad58 | 11 |
| expr_23 | ExprNode | (register, 0x4068, 4) (unique, 0x4c700, 2) | — | — |
| stmt_24 | StmtNode | assignment | 0x7bad60 | 12 |
| expr_25 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x7bad60 | 13 |
| expr_27 | ExprNode | None (ram, 0x7bad70, 1), (unique, 0x2b00, 1) | — | — |
| stmt_28 | StmtNode | return | 0x7bad6c | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x7bad6c | 15 |
| expr_31 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_32 | StmtNode | load | 0x7bad70 | 16 |
| expr_33 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7bad70 | 17 |
| expr_35 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x2, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7bad70 | 18 |
| expr_37 | ExprNode | (register, 0x4058, 8) (unique, 0x4c100, 2) | — | — |
| stmt_38 | StmtNode | assignment | 0x7bad70 | 19 |
| expr_39 | ExprNode | (register, 0x4058, 8) (unique, 0x4c100, 2) | — | — |
| stmt_40 | StmtNode | assignment | 0x7bad70 | 20 |
| expr_41 | ExprNode | (register, 0x4058, 8) (unique, 0x4c100, 2) | — | — |
| stmt_42 | StmtNode | load | 0x7bad7c | 21 |
| expr_43 | ExprNode | (unique, 0x4c700, 2) (const, 0x1b1, 4), (unique, 0x100004ab, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7bad7c | 22 |
| expr_45 | ExprNode | (unique, 0x10000073, 8) (const, 0x0, 8), (const, 0xdb7578, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7bad7c | 23 |
| expr_47 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000073, 8), (register, 0x4058, 8), (const, 0... | — | — |
| stmt_48 | StmtNode | assignment | 0x7bad7c | 24 |
| expr_49 | ExprNode | (unique, 0x100004ab, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7bad80 | 25 |
| expr_51 | ExprNode | (register, 0x5080, 4) (register, 0x4080, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7bad80 | 26 |
| expr_53 | ExprNode | (register, 0x4080, 4) (unique, 0x4c700, 2) | — | — |
| stmt_54 | StmtNode | assignment | 0x7bad84 | 27 |
| expr_55 | ExprNode | (register, 0x100, 1) (register, 0x5080, 4), (register, 0x5000, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x7bad88 | 28 |
| expr_57 | ExprNode | None (ram, 0x7bad98, 1), (register, 0x100, 1) | — | — |
| stmt_58 | StmtNode | return | 0x7bad94 | 29 |
| expr_59 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x7bad94 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_62 | StmtNode | load | 0x7bad98 | 31 |
| expr_63 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7bad98 | 32 |
| expr_65 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7bad98 | 33 |
| expr_67 | ExprNode | (register, 0x4060, 8) (unique, 0x4c100, 2) | — | — |
| stmt_68 | StmtNode | assignment | 0x7bad98 | 34 |
| expr_69 | ExprNode | (register, 0x4060, 8) (unique, 0x4c100, 2) | — | — |
| stmt_70 | StmtNode | assignment | 0x7bad98 | 35 |
| expr_71 | ExprNode | (register, 0x4060, 8) (unique, 0x4c100, 2) | — | — |
| stmt_72 | StmtNode | assignment | 0x7bad98 | 36 |
| expr_73 | ExprNode | (register, 0x4060, 8) (unique, 0x4c100, 2) | — | — |
| stmt_74 | StmtNode | load | 0x7bada4 | 37 |
| expr_75 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x7bada4 | 38 |
| expr_77 | ExprNode | (unique, 0x10000083, 8) (const, 0x0, 8), (const, 0xdb7578, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x7bada4 | 39 |
| expr_79 | ExprNode | (unique, 0x10000303, 8) (unique, 0x10000083, 8), (register, 0x4050, 8), (cons... | — | — |
| stmt_80 | StmtNode | assignment | 0x7bada4 | 40 |
| expr_81 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000303, 8), (const, 0x2, 8) | — | — |
| stmt_82 | StmtNode | load | 0x7badb0 | 41 |
| expr_83 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x7badb0 | 42 |
| expr_85 | ExprNode | (unique, 0x10000093, 8) (const, 0x0, 8), (const, 0xdb7578, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x7badb0 | 43 |
| expr_87 | ExprNode | (unique, 0x10000313, 8) (unique, 0x10000093, 8), (register, 0x4060, 8), (cons... | — | — |
| stmt_88 | StmtNode | assignment | 0x7badb0 | 44 |
| expr_89 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000313, 8), (const, 0x2, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x7badb8 | 45 |
| expr_91 | ExprNode | (unique, 0x3d00, 1) (unique, 0x4bb00, 2), (unique, 0x4bb00, 2) | — | — |
| stmt_92 | StmtNode | branch | 0x7badb8 | 46 |
| expr_93 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x7badb8 | 47 |
| expr_95 | ExprNode | (register, 0x4070, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_96 | StmtNode | assignment | 0x7badb8 | 48 |
| expr_97 | ExprNode | (register, 0x4078, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_98 | StmtNode | assignment | 0x7badb8 | 49 |
| expr_99 | ExprNode | (unique, 0x3b200, 2) (unique, 0x1000054b, 2), (unique, 0x1000054d, 2) | — | — |
| stmt_100 | StmtNode | assignment | 0x7badb8 | 50 |
| expr_101 | ExprNode | (unique, 0x1000054b, 2) (unique, 0x4bb00, 2) | — | — |
| stmt_102 | StmtNode | assignment | 0x7badb8 | 51 |
| expr_103 | ExprNode | (unique, 0x1000054d, 2) (unique, 0x4bb00, 2) | — | — |
| stmt_104 | StmtNode | assignment | 0x7badbc | 52 |
| expr_105 | ExprNode | (unique, 0x7cb00, 4) (unique, 0x3b200, 2) | — | — |
| stmt_106 | StmtNode | assignment | 0x7badc0 | 53 |
| expr_107 | ExprNode | (register, 0x5080, 4) (unique, 0x7cb00, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x7badc4 | 54 |
| expr_109 | ExprNode | (unique, 0x3d00, 1) (unique, 0x4bb00, 2), (unique, 0x4bb00, 2) | — | — |
| stmt_110 | StmtNode | branch | 0x7badc4 | 55 |
| expr_111 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x7badc4 | 56 |
| expr_113 | ExprNode | (unique, 0x3b200, 2) (unique, 0x1000054f, 2), (unique, 0x10000551, 2) | — | — |
| stmt_114 | StmtNode | assignment | 0x7badc4 | 57 |
| expr_115 | ExprNode | (unique, 0x1000054f, 2) (unique, 0x4bb00, 2) | — | — |
| stmt_116 | StmtNode | assignment | 0x7badc4 | 58 |
| expr_117 | ExprNode | (unique, 0x10000551, 2) (unique, 0x4bb00, 2) | — | — |
| stmt_118 | StmtNode | assignment | 0x7badcc | 59 |
| expr_119 | ExprNode | (register, 0x4040, 1) (const, 0x0, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x7badd0 | 60 |
| expr_121 | ExprNode | (unique, 0x2800, 1) (register, 0x5080, 4), (register, 0x5020, 4) | — | — |
| stmt_122 | StmtNode | branch | 0x7badd0 | 61 |
| expr_123 | ExprNode | None (ram, 0x7bb024, 1), (unique, 0x2800, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x7badd4 | 62 |
| expr_125 | ExprNode | (unique, 0x7cb00, 4) (unique, 0x3b200, 2) | — | — |
| stmt_126 | StmtNode | assignment | 0x7badd8 | 63 |
| expr_127 | ExprNode | (register, 0x5080, 4) (unique, 0x7cb00, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x7baddc | 64 |
| expr_129 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (register, 0x5080, 4) | — | — |
| stmt_130 | StmtNode | branch | 0x7bade0 | 65 |
| expr_131 | ExprNode | None (ram, 0x7bb024, 1), (register, 0x100, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x7bade8 | 66 |
| expr_133 | ExprNode | (unique, 0x79a00, 4) (register, 0x4080, 4), (register, 0x4068, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7bade8 | 67 |
| expr_135 | ExprNode | (register, 0x4068, 4) (unique, 0x4c700, 2) | — | — |
| stmt_136 | StmtNode | assignment | 0x7badf0 | 68 |
| expr_137 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x7badf4 | 69 |
| expr_139 | ExprNode | (register, 0x5060, 4) (unique, 0x79a00, 4) | — | — |
| stmt_140 | StmtNode | load | 0x7badfc | 70 |
| expr_141 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0x100004b3, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x7badfc | 71 |
| expr_143 | ExprNode | (unique, 0x1000007b, 8) (const, 0x0, 8), (const, 0xdb7578, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x7badfc | 72 |
| expr_145 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000007b, 8), (register, 0x4060, 8), (const, 0... | — | — |
| stmt_146 | StmtNode | assignment | 0x7badfc | 73 |
| expr_147 | ExprNode | (unique, 0x100004b3, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x7bae00 | 74 |
| expr_149 | ExprNode | (register, 0x5080, 4) (register, 0x4070, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7bae04 | 75 |
| expr_151 | ExprNode | (unique, 0x79a00, 4) (register, 0x4078, 4), (register, 0x4070, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x7bae08 | 76 |
| expr_153 | ExprNode | (register, 0x5060, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x7bae0c | 77 |
| expr_155 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5080, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x7bae10 | 78 |
| expr_157 | ExprNode | (register, 0x5020, 4) (unique, 0x79a00, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x7bae14 | 79 |
| expr_159 | ExprNode | (register, 0x108, 1) (unique, 0x4c700, 2), (unique, 0x4a900, 2) | — | — |
| stmt_160 | StmtNode | assignment | 0x7bae18 | 80 |
| expr_161 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_162 | StmtNode | branch | 0x7bae1c | 81 |
| expr_163 | ExprNode | None (ram, 0x7bae3c, 1), (register, 0x108, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x7bae20 | 82 |
| expr_165 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x7bae2c | 83 |
| expr_167 | ExprNode | (unique, 0x2b00, 1) (const, 0x3f800000, 4), (register, 0x5020, 4) | — | — |
| stmt_168 | StmtNode | branch | 0x7bae2c | 84 |
| expr_169 | ExprNode | None (ram, 0x7bae50, 1), (unique, 0x2b00, 1) | — | — |
| stmt_170 | StmtNode | return | 0x7bae38 | 85 |
| expr_171 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x7bae38 | 86 |
| expr_173 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x7bae3c | 87 |
| expr_175 | ExprNode | (register, 0x100, 1) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_176 | StmtNode | branch | 0x7bae40 | 88 |
| expr_177 | ExprNode | None (ram, 0x7baf34, 1), (register, 0x100, 1) | — | — |
| stmt_178 | StmtNode | return | 0x7bae4c | 89 |
| expr_179 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x7bae4c | 90 |
| expr_181 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_182 | StmtNode | load | 0x7bae5c | 91 |
| expr_183 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100004bb, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x7bae5c | 92 |
| expr_185 | ExprNode | (unique, 0x100000a3, 8) (const, 0x0, 8), (const, 0xdb7578, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x7bae5c | 93 |
| expr_187 | ExprNode | (unique, 0x10000323, 8) (unique, 0x100000a3, 8), (register, 0x4050, 8), (cons... | — | — |
| stmt_188 | StmtNode | assignment | 0x7bae5c | 94 |
| expr_189 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000323, 8), (const, 0x4, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x7bae5c | 95 |
| expr_191 | ExprNode | (unique, 0x100004bb, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | load | 0x7bae60 | 96 |
| expr_193 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x100004c3, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x7bae60 | 97 |
| expr_195 | ExprNode | (unique, 0x100000b3, 8) (const, 0x0, 8), (const, 0xdb7578, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x7bae60 | 98 |
| expr_197 | ExprNode | (unique, 0x10000333, 8) (unique, 0x100000b3, 8), (register, 0x4058, 8), (cons... | — | — |
| stmt_198 | StmtNode | assignment | 0x7bae60 | 99 |
| expr_199 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000333, 8), (const, 0x4, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x7bae60 | 100 |
| expr_201 | ExprNode | (unique, 0x100004c3, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | load | 0x7bae6c | 101 |
| expr_203 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x100004cb, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x7bae6c | 102 |
| expr_205 | ExprNode | (unique, 0x100000c3, 8) (const, 0x0, 8), (const, 0xdb7578, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x7bae6c | 103 |
| expr_207 | ExprNode | (unique, 0x10000343, 8) (unique, 0x100000c3, 8), (register, 0x4060, 8), (cons... | — | — |
| stmt_208 | StmtNode | assignment | 0x7bae6c | 104 |
| expr_209 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000343, 8), (const, 0x4, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x7bae6c | 105 |
| expr_211 | ExprNode | (unique, 0x100004cb, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x7bae70 | 106 |
| expr_213 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x5020, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x7bae74 | 107 |
| expr_215 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (register, 0x5060, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x7bae74 | 108 |
| expr_217 | ExprNode | (register, 0x5080, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x7bae78 | 109 |
| expr_219 | ExprNode | (register, 0x5020, 4) (register, 0x50a0, 4), (register, 0x5020, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x7bae7c | 110 |
| expr_221 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x7bae7c | 111 |
| expr_223 | ExprNode | (register, 0x5020, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_224 | StmtNode | store | 0x7bae80 | 112 |
| expr_225 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x5020, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x7bae84 | 113 |
| expr_227 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | branch | 0x7bae84 | 114 |
| expr_229 | ExprNode | None (ram, 0x7baf10, 1), (unique, 0x31600, 1) | — | — |
| stmt_230 | StmtNode | load | 0x7bae88 | 115 |
| expr_231 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0x1000021b, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x7bae88 | 116 |
| expr_233 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_234 | StmtNode | assignment | 0x7bae88 | 117 |
| expr_235 | ExprNode | (unique, 0x1000021b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | load | 0x7bae8c | 118 |
| expr_237 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x7bae8c | 119 |
| expr_239 | ExprNode | (register, 0x4058, 8) (unique, 0x4c100, 2) | — | — |
| stmt_240 | StmtNode | assignment | 0x7bae8c | 120 |
| expr_241 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x2, 8) | — | — |
| stmt_242 | StmtNode | load | 0x7bae90 | 121 |
| expr_243 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x7bae90 | 122 |
| expr_245 | ExprNode | (register, 0x4060, 8) (unique, 0x4c100, 2) | — | — |
| stmt_246 | StmtNode | assignment | 0x7bae90 | 123 |
| expr_247 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_248 | StmtNode | load | 0x7bae9c | 124 |
| expr_249 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x7bae9c | 125 |
| expr_251 | ExprNode | (unique, 0x10000103, 8) (const, 0x0, 8), (const, 0xdb7578, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x7bae9c | 126 |
| expr_253 | ExprNode | (unique, 0x10000353, 8) (unique, 0x10000103, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_254 | StmtNode | assignment | 0x7bae9c | 127 |
| expr_255 | ExprNode | (unique, 0x1000035b, 8) (unique, 0x10000353, 8), (const, 0x4, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x7bae9c | 128 |
| expr_257 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000035b, 8), (const, 0x4, 8) | — | — |
| stmt_258 | StmtNode | load | 0x7baeac | 129 |
| expr_259 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x7baeac | 130 |
| expr_261 | ExprNode | (unique, 0x10000113, 8) (const, 0x0, 8), (const, 0xdb7578, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x7baeac | 131 |
| expr_263 | ExprNode | (unique, 0x1000036b, 8) (unique, 0x10000113, 8), (register, 0x4058, 8), (cons... | — | — |
| stmt_264 | StmtNode | assignment | 0x7baeac | 132 |
| expr_265 | ExprNode | (unique, 0x10000373, 8) (unique, 0x1000036b, 8), (const, 0x4, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x7baeac | 133 |
| expr_267 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000373, 8), (const, 0x4, 8) | — | — |
| stmt_268 | StmtNode | load | 0x7baeb0 | 134 |
| expr_269 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x7baeb0 | 135 |
| expr_271 | ExprNode | (unique, 0x10000123, 8) (const, 0x0, 8), (const, 0xdb7578, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x7baeb0 | 136 |
| expr_273 | ExprNode | (unique, 0x10000383, 8) (unique, 0x10000123, 8), (register, 0x4060, 8), (cons... | — | — |
| stmt_274 | StmtNode | assignment | 0x7baeb0 | 137 |
| expr_275 | ExprNode | (unique, 0x1000038b, 8) (unique, 0x10000383, 8), (const, 0x4, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x7baeb0 | 138 |
| expr_277 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000038b, 8), (const, 0x4, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x7baeb4 | 139 |
| expr_279 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x5020, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x7baeb8 | 140 |
| expr_281 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (register, 0x5020, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x7baebc | 141 |
| expr_283 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (register, 0x5060, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x7baebc | 142 |
| expr_285 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x7baec0 | 143 |
| expr_287 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (register, 0x5000, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x7baec0 | 144 |
| expr_289 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_290 | StmtNode | store | 0x7baec4 | 145 |
| expr_291 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5020, 4) | — | — |
| stmt_292 | StmtNode | load | 0x7baec8 | 146 |
| expr_293 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0x1000024b, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x7baec8 | 147 |
| expr_295 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_296 | StmtNode | assignment | 0x7baec8 | 148 |
| expr_297 | ExprNode | (unique, 0x1000024b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | load | 0x7baecc | 149 |
| expr_299 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x7baecc | 150 |
| expr_301 | ExprNode | (register, 0x4058, 8) (unique, 0x4c100, 2) | — | — |
| stmt_302 | StmtNode | assignment | 0x7baecc | 151 |
| expr_303 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x2, 8) | — | — |
| stmt_304 | StmtNode | load | 0x7baed0 | 152 |
| expr_305 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x7baed0 | 153 |
| expr_307 | ExprNode | (register, 0x4060, 8) (unique, 0x4c100, 2) | — | — |
| stmt_308 | StmtNode | assignment | 0x7baed0 | 154 |
| expr_309 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_310 | StmtNode | load | 0x7baedc | 155 |
| expr_311 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x7baedc | 156 |
| expr_313 | ExprNode | (unique, 0x10000163, 8) (const, 0x0, 8), (const, 0xdb7578, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x7baedc | 157 |
| expr_315 | ExprNode | (unique, 0x1000039b, 8) (unique, 0x10000163, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_316 | StmtNode | assignment | 0x7baedc | 158 |
| expr_317 | ExprNode | (unique, 0x100003a3, 8) (unique, 0x1000039b, 8), (const, 0x4, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x7baedc | 159 |
| expr_319 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003a3, 8), (const, 0x8, 8) | — | — |
| stmt_320 | StmtNode | load | 0x7baee8 | 160 |
| expr_321 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x7baee8 | 161 |
| expr_323 | ExprNode | (unique, 0x10000173, 8) (const, 0x0, 8), (const, 0xdb7578, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x7baee8 | 162 |
| expr_325 | ExprNode | (unique, 0x100003b3, 8) (unique, 0x10000173, 8), (register, 0x4058, 8), (cons... | — | — |
| stmt_326 | StmtNode | assignment | 0x7baee8 | 163 |
| expr_327 | ExprNode | (unique, 0x100003bb, 8) (unique, 0x100003b3, 8), (const, 0x4, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x7baee8 | 164 |
| expr_329 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003bb, 8), (const, 0x8, 8) | — | — |
| stmt_330 | StmtNode | load | 0x7baef4 | 165 |
| expr_331 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x7baef4 | 166 |
| expr_333 | ExprNode | (unique, 0x10000183, 8) (const, 0x0, 8), (const, 0xdb7578, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x7baef4 | 167 |
| expr_335 | ExprNode | (unique, 0x100003cb, 8) (unique, 0x10000183, 8), (register, 0x4060, 8), (cons... | — | — |
| stmt_336 | StmtNode | assignment | 0x7baef4 | 168 |
| expr_337 | ExprNode | (unique, 0x100003d3, 8) (unique, 0x100003cb, 8), (const, 0x4, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x7baef4 | 169 |
| expr_339 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003d3, 8), (const, 0x8, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x7baef8 | 170 |
| expr_341 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x5020, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x7baefc | 171 |
| expr_343 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (register, 0x5060, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x7baefc | 172 |
| expr_345 | ExprNode | (register, 0x5060, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x7baf00 | 173 |
| expr_347 | ExprNode | (register, 0x5020, 4) (register, 0x50a0, 4), (register, 0x5020, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x7baf04 | 174 |
| expr_349 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x7baf04 | 175 |
| expr_351 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_352 | StmtNode | store | 0x7baf08 | 176 |
| expr_353 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x5000, 4) | — | — |
| stmt_354 | StmtNode | load | 0x7baf0c | 177 |
| expr_355 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x7baf10 | 178 |
| expr_357 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x7baf14 | 179 |
| expr_359 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0xc0c00000, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x7baf1c | 180 |
| expr_361 | ExprNode | (unique, 0x2b00, 1) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_362 | StmtNode | branch | 0x7baf1c | 181 |
| expr_363 | ExprNode | None (ram, 0x7baf28, 1), (unique, 0x2b00, 1) | — | — |
| stmt_364 | StmtNode | load | 0x7baf20 | 182 |
| expr_365 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x7baf20 | 183 |
| expr_367 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x6, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x7baf24 | 184 |
| expr_369 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000043, 1), (const, 0x0, 1) | — | — |
| stmt_370 | StmtNode | branch | 0x7baf24 | 185 |
| expr_371 | ExprNode | None (ram, 0x7bb02c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_372 | StmtNode | assignment | 0x7baf24 | 186 |
| expr_373 | ExprNode | (unique, 0x10000042, 1) (unique, 0x10000554, 1), (const, 0x2, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x7baf24 | 187 |
| expr_375 | ExprNode | (unique, 0x10000043, 1) (unique, 0x10000042, 1), (const, 0x1, 1) | — | — |
| stmt_376 | StmtNode | assignment | 0x7baf24 | 188 |
| expr_377 | ExprNode | (unique, 0x10000554, 1) (unique, 0x4a100, 1) | — | — |
| stmt_378 | StmtNode | assignment | 0x7baf2c | 189 |
| expr_379 | ExprNode | (register, 0x5000, 4) (unique, 0x1000003b, 4), (const, 0x41a00000, 4) | — | — |
| stmt_380 | StmtNode | load | 0x7baf40 | 190 |
| expr_381 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x10000503, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x7baf40 | 191 |
| expr_383 | ExprNode | (unique, 0x100000d3, 8) (const, 0x0, 8), (const, 0xdb7578, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x7baf40 | 192 |
| expr_385 | ExprNode | (unique, 0x100003e3, 8) (unique, 0x100000d3, 8), (register, 0x4058, 8), (cons... | — | — |
| stmt_386 | StmtNode | assignment | 0x7baf40 | 193 |
| expr_387 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003e3, 8), (const, 0x4, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x7baf40 | 194 |
| expr_389 | ExprNode | (unique, 0x10000503, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_390 | StmtNode | load | 0x7baf44 | 195 |
| expr_391 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x1000050b, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x7baf44 | 196 |
| expr_393 | ExprNode | (unique, 0x100000e3, 8) (const, 0x0, 8), (const, 0xdb7578, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x7baf44 | 197 |
| expr_395 | ExprNode | (unique, 0x100003f3, 8) (unique, 0x100000e3, 8), (register, 0x4050, 8), (cons... | — | — |
| stmt_396 | StmtNode | assignment | 0x7baf44 | 198 |
| expr_397 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003f3, 8), (const, 0x4, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x7baf44 | 199 |
| expr_399 | ExprNode | (unique, 0x1000050b, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_400 | StmtNode | load | 0x7baf50 | 200 |
| expr_401 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0x10000513, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x7baf50 | 201 |
| expr_403 | ExprNode | (unique, 0x100000f3, 8) (const, 0x0, 8), (const, 0xdb7578, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x7baf50 | 202 |
| expr_405 | ExprNode | (unique, 0x10000403, 8) (unique, 0x100000f3, 8), (register, 0x4060, 8), (cons... | — | — |
| stmt_406 | StmtNode | assignment | 0x7baf50 | 203 |
| expr_407 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000403, 8), (const, 0x4, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x7baf50 | 204 |
| expr_409 | ExprNode | (unique, 0x10000513, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x7baf58 | 205 |
| expr_411 | ExprNode | (register, 0x5020, 4) (const, 0x3f800000, 4), (register, 0x5060, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x7baf5c | 206 |
| expr_413 | ExprNode | (register, 0x5060, 4) (register, 0x50a0, 4), (register, 0x5080, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x7baf60 | 207 |
| expr_415 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5020, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x7baf60 | 208 |
| expr_417 | ExprNode | (register, 0x5060, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x7baf64 | 209 |
| expr_419 | ExprNode | (register, 0x5080, 4) (register, 0x50c0, 4), (register, 0x5080, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x7baf68 | 210 |
| expr_421 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (register, 0x5000, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x7baf68 | 211 |
| expr_423 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_424 | StmtNode | store | 0x7baf6c | 212 |
| expr_425 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x5060, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x7baf70 | 213 |
| expr_427 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_428 | StmtNode | branch | 0x7baf70 | 214 |
| expr_429 | ExprNode | None (ram, 0x7baffc, 1), (unique, 0x31600, 1) | — | — |
| stmt_430 | StmtNode | load | 0x7baf74 | 215 |
| expr_431 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x7baf74 | 216 |
| expr_433 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_434 | StmtNode | assignment | 0x7baf74 | 217 |
| expr_435 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x2, 8) | — | — |
| stmt_436 | StmtNode | load | 0x7baf78 | 218 |
| expr_437 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0x100002a3, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x7baf78 | 219 |
| expr_439 | ExprNode | (register, 0x4058, 8) (unique, 0x4c100, 2) | — | — |
| stmt_440 | StmtNode | assignment | 0x7baf78 | 220 |
| expr_441 | ExprNode | (unique, 0x100002a3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_442 | StmtNode | load | 0x7baf7c | 221 |
| expr_443 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x7baf7c | 222 |
| expr_445 | ExprNode | (register, 0x4060, 8) (unique, 0x4c100, 2) | — | — |
| stmt_446 | StmtNode | assignment | 0x7baf7c | 223 |
| expr_447 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_448 | StmtNode | load | 0x7baf88 | 224 |
| expr_449 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x7baf88 | 225 |
| expr_451 | ExprNode | (unique, 0x10000133, 8) (const, 0x0, 8), (const, 0xdb7578, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x7baf88 | 226 |
| expr_453 | ExprNode | (unique, 0x10000413, 8) (unique, 0x10000133, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_454 | StmtNode | assignment | 0x7baf88 | 227 |
| expr_455 | ExprNode | (unique, 0x1000041b, 8) (unique, 0x10000413, 8), (const, 0x4, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x7baf88 | 228 |
| expr_457 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000041b, 8), (const, 0x4, 8) | — | — |
| stmt_458 | StmtNode | load | 0x7baf98 | 229 |
| expr_459 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x7baf98 | 230 |
| expr_461 | ExprNode | (unique, 0x10000143, 8) (const, 0x0, 8), (const, 0xdb7578, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x7baf98 | 231 |
| expr_463 | ExprNode | (unique, 0x1000042b, 8) (unique, 0x10000143, 8), (register, 0x4058, 8), (cons... | — | — |
| stmt_464 | StmtNode | assignment | 0x7baf98 | 232 |
| expr_465 | ExprNode | (unique, 0x10000433, 8) (unique, 0x1000042b, 8), (const, 0x4, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x7baf98 | 233 |
| expr_467 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000433, 8), (const, 0x4, 8) | — | — |
| stmt_468 | StmtNode | load | 0x7baf9c | 234 |
| expr_469 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_470 | StmtNode | assignment | 0x7baf9c | 235 |
| expr_471 | ExprNode | (unique, 0x10000153, 8) (const, 0x0, 8), (const, 0xdb7578, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7bad40 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0x100001c3, 8) | exact |
| 1 | 0x7bad40 | (unique, 0x100001c3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001c3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x7bad40 | (register, 0x4050, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4050, 8) | (unique, 0x4c100, 2) | inferred |
| 3 | 0x7bad40 | (register, 0x4050, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4050, 8) | (unique, 0x4c100, 2) | inferred |
| 4 | 0x7bad40 | (register, 0x4050, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4050, 8) | (unique, 0x4c100, 2) | inferred |
| 5 | 0x7bad40 | (register, 0x4050, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4050, 8) | (unique, 0x4c100, 2) | inferred |
| 6 | 0x7bad54 | (unique, 0x4c700, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c700, 2) | (const, 0x1b1, 4), (unique, 0x100004a3, 8) | exact |
| 7 | 0x7bad54 | (unique, 0x1000006b, 8) = ptrsub((const, 0x0, 8), (const, 0xdb7578, 8)) | (unique, 0x1000006b, 8) | (const, 0x0, 8), (const, 0xdb7578, 8) | inferred |
| 8 | 0x7bad54 | (unique, 0xe300, 8) = ptradd((unique, 0x1000006b, 8), (register, 0x4050, 8), (const, 0x14, 8)) | (unique, 0xe300, 8) | (unique, 0x1000006b, 8), (register, 0x4050, 8), (const, 0x14, 8) | inferred |
| 9 | 0x7bad54 | (unique, 0x100004a3, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x100004a3, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 10 | 0x7bad58 | (register, 0x5060, 4) = int2float((register, 0x4068, 4)) | (register, 0x5060, 4) | (register, 0x4068, 4) | inferred |
| 11 | 0x7bad58 | (register, 0x4068, 4) = int_sext((unique, 0x4c700, 2)) | (register, 0x4068, 4) | (unique, 0x4c700, 2) | inferred |
| 12 | 0x7bad60 | (unique, 0x2b00, 1) = float_less((register, 0x5000, 4), (register, 0x5060, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 13 | 0x7bad60 | if ((unique, 0x2b00, 1)) goto (ram, 0x7bad70, 1) |  | (ram, 0x7bad70, 1), (unique, 0x2b00, 1) | inferred |
| 14 | 0x7bad6c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 15 | 0x7bad6c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 16 | 0x7bad70 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 17 | 0x7bad70 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x2, 8) | inferred |
| 18 | 0x7bad70 | (register, 0x4058, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4058, 8) | (unique, 0x4c100, 2) | inferred |
| 19 | 0x7bad70 | (register, 0x4058, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4058, 8) | (unique, 0x4c100, 2) | inferred |
| 20 | 0x7bad70 | (register, 0x4058, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4058, 8) | (unique, 0x4c100, 2) | inferred |
| 21 | 0x7bad7c | (unique, 0x4c700, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c700, 2) | (const, 0x1b1, 4), (unique, 0x100004ab, 8) | exact |
| 22 | 0x7bad7c | (unique, 0x10000073, 8) = ptrsub((const, 0x0, 8), (const, 0xdb7578, 8)) | (unique, 0x10000073, 8) | (const, 0x0, 8), (const, 0xdb7578, 8) | inferred |
| 23 | 0x7bad7c | (unique, 0xe300, 8) = ptradd((unique, 0x10000073, 8), (register, 0x4058, 8), (const, 0x14, 8)) | (unique, 0xe300, 8) | (unique, 0x10000073, 8), (register, 0x4058, 8), (const, 0x14, 8) | inferred |
| 24 | 0x7bad7c | (unique, 0x100004ab, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x100004ab, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 25 | 0x7bad80 | (register, 0x5080, 4) = int2float((register, 0x4080, 4)) | (register, 0x5080, 4) | (register, 0x4080, 4) | inferred |
| 26 | 0x7bad80 | (register, 0x4080, 4) = int_sext((unique, 0x4c700, 2)) | (register, 0x4080, 4) | (unique, 0x4c700, 2) | inferred |
| 27 | 0x7bad84 | (register, 0x100, 1) = float_less((register, 0x5080, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5080, 4), (register, 0x5000, 4) | inferred |
| 28 | 0x7bad88 | if ((register, 0x100, 1)) goto (ram, 0x7bad98, 1) |  | (ram, 0x7bad98, 1), (register, 0x100, 1) | inferred |
| 29 | 0x7bad94 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 30 | 0x7bad94 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 31 | 0x7bad98 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 32 | 0x7bad98 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 33 | 0x7bad98 | (register, 0x4060, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4060, 8) | (unique, 0x4c100, 2) | inferred |
| 34 | 0x7bad98 | (register, 0x4060, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4060, 8) | (unique, 0x4c100, 2) | inferred |
| 35 | 0x7bad98 | (register, 0x4060, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4060, 8) | (unique, 0x4c100, 2) | inferred |
| 36 | 0x7bad98 | (register, 0x4060, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4060, 8) | (unique, 0x4c100, 2) | inferred |
| 37 | 0x7bada4 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 38 | 0x7bada4 | (unique, 0x10000083, 8) = ptrsub((const, 0x0, 8), (const, 0xdb7578, 8)) | (unique, 0x10000083, 8) | (const, 0x0, 8), (const, 0xdb7578, 8) | inferred |
| 39 | 0x7bada4 | (unique, 0x10000303, 8) = ptradd((unique, 0x10000083, 8), (register, 0x4050, 8), (const, 0x14, 8)) | (unique, 0x10000303, 8) | (unique, 0x10000083, 8), (register, 0x4050, 8), (const, 0x14, 8) | inferred |
| 40 | 0x7bada4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000303, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000303, 8), (const, 0x2, 8) | inferred |
| 41 | 0x7badb0 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 42 | 0x7badb0 | (unique, 0x10000093, 8) = ptrsub((const, 0x0, 8), (const, 0xdb7578, 8)) | (unique, 0x10000093, 8) | (const, 0x0, 8), (const, 0xdb7578, 8) | inferred |
| 43 | 0x7badb0 | (unique, 0x10000313, 8) = ptradd((unique, 0x10000093, 8), (register, 0x4060, 8), (const, 0x14, 8)) | (unique, 0x10000313, 8) | (unique, 0x10000093, 8), (register, 0x4060, 8), (const, 0x14, 8) | inferred |
| 44 | 0x7badb0 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000313, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000313, 8), (const, 0x2, 8) | inferred |
| 45 | 0x7badb8 | (unique, 0x3d00, 1) = int_slessequal((unique, 0x4bb00, 2), (unique, 0x4bb00, 2)) | (unique, 0x3d00, 1) | (unique, 0x4bb00, 2), (unique, 0x4bb00, 2) | inferred |
| 46 | 0x7badb8 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 47 | 0x7badb8 | (register, 0x4070, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4070, 4) | (unique, 0x4bb00, 2) | inferred |
| 48 | 0x7badb8 | (register, 0x4078, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4078, 4) | (unique, 0x4bb00, 2) | inferred |
| 49 | 0x7badb8 | (unique, 0x3b200, 2) = phi((unique, 0x1000054b, 2), (unique, 0x1000054d, 2)) | (unique, 0x3b200, 2) | (unique, 0x1000054b, 2), (unique, 0x1000054d, 2) | inferred |
| 50 | 0x7badb8 | (unique, 0x1000054b, 2) = copy((unique, 0x4bb00, 2)) | (unique, 0x1000054b, 2) | (unique, 0x4bb00, 2) | inferred |
| 51 | 0x7badb8 | (unique, 0x1000054d, 2) = copy((unique, 0x4bb00, 2)) | (unique, 0x1000054d, 2) | (unique, 0x4bb00, 2) | inferred |
| 52 | 0x7badbc | (unique, 0x7cb00, 4) = int_sext((unique, 0x3b200, 2)) | (unique, 0x7cb00, 4) | (unique, 0x3b200, 2) | inferred |
| 53 | 0x7badc0 | (register, 0x5080, 4) = int2float((unique, 0x7cb00, 4)) | (register, 0x5080, 4) | (unique, 0x7cb00, 4) | inferred |
| 54 | 0x7badc4 | (unique, 0x3d00, 1) = int_slessequal((unique, 0x4bb00, 2), (unique, 0x4bb00, 2)) | (unique, 0x3d00, 1) | (unique, 0x4bb00, 2), (unique, 0x4bb00, 2) | inferred |
| 55 | 0x7badc4 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 56 | 0x7badc4 | (unique, 0x3b200, 2) = phi((unique, 0x1000054f, 2), (unique, 0x10000551, 2)) | (unique, 0x3b200, 2) | (unique, 0x1000054f, 2), (unique, 0x10000551, 2) | inferred |
| 57 | 0x7badc4 | (unique, 0x1000054f, 2) = copy((unique, 0x4bb00, 2)) | (unique, 0x1000054f, 2) | (unique, 0x4bb00, 2) | inferred |
| 58 | 0x7badc4 | (unique, 0x10000551, 2) = copy((unique, 0x4bb00, 2)) | (unique, 0x10000551, 2) | (unique, 0x4bb00, 2) | inferred |
| 59 | 0x7badcc | (register, 0x4040, 1) = copy((const, 0x0, 1)) | (register, 0x4040, 1) | (const, 0x0, 1) | inferred |
| 60 | 0x7badd0 | (unique, 0x2800, 1) = float_lessequal((register, 0x5080, 4), (register, 0x5020, 4)) | (unique, 0x2800, 1) | (register, 0x5080, 4), (register, 0x5020, 4) | inferred |
| 61 | 0x7badd0 | if ((unique, 0x2800, 1)) goto (ram, 0x7bb024, 1) |  | (ram, 0x7bb024, 1), (unique, 0x2800, 1) | inferred |
| 62 | 0x7badd4 | (unique, 0x7cb00, 4) = int_sext((unique, 0x3b200, 2)) | (unique, 0x7cb00, 4) | (unique, 0x3b200, 2) | inferred |
| 63 | 0x7badd8 | (register, 0x5080, 4) = int2float((unique, 0x7cb00, 4)) | (register, 0x5080, 4) | (unique, 0x7cb00, 4) | inferred |
| 64 | 0x7baddc | (register, 0x100, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5080, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 65 | 0x7bade0 | if ((register, 0x100, 1)) goto (ram, 0x7bb024, 1) |  | (ram, 0x7bb024, 1), (register, 0x100, 1) | inferred |
| 66 | 0x7bade8 | (unique, 0x79a00, 4) = (register, 0x4080, 4) - (register, 0x4068, 4) | (unique, 0x79a00, 4) | (register, 0x4080, 4), (register, 0x4068, 4) | exact |
| 67 | 0x7bade8 | (register, 0x4068, 4) = int_sext((unique, 0x4c700, 2)) | (register, 0x4068, 4) | (unique, 0x4c700, 2) | inferred |
| 68 | 0x7badf0 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 69 | 0x7badf4 | (register, 0x5060, 4) = int2float((unique, 0x79a00, 4)) | (register, 0x5060, 4) | (unique, 0x79a00, 4) | inferred |
| 70 | 0x7badfc | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0x100004b3, 8) | exact |
| 71 | 0x7badfc | (unique, 0x1000007b, 8) = ptrsub((const, 0x0, 8), (const, 0xdb7578, 8)) | (unique, 0x1000007b, 8) | (const, 0x0, 8), (const, 0xdb7578, 8) | inferred |
| 72 | 0x7badfc | (unique, 0xe300, 8) = ptradd((unique, 0x1000007b, 8), (register, 0x4060, 8), (const, 0x14, 8)) | (unique, 0xe300, 8) | (unique, 0x1000007b, 8), (register, 0x4060, 8), (const, 0x14, 8) | inferred |
| 73 | 0x7badfc | (unique, 0x100004b3, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x100004b3, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 74 | 0x7bae00 | (register, 0x5080, 4) = int2float((register, 0x4070, 4)) | (register, 0x5080, 4) | (register, 0x4070, 4) | inferred |
| 75 | 0x7bae04 | (unique, 0x79a00, 4) = (register, 0x4078, 4) - (register, 0x4070, 4) | (unique, 0x79a00, 4) | (register, 0x4078, 4), (register, 0x4070, 4) | exact |
| 76 | 0x7bae08 | (register, 0x5060, 4) = float_div((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 77 | 0x7bae0c | (register, 0x5000, 4) = float_sub((register, 0x5020, 4), (register, 0x5080, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 78 | 0x7bae10 | (register, 0x5020, 4) = int2float((unique, 0x79a00, 4)) | (register, 0x5020, 4) | (unique, 0x79a00, 4) | inferred |
| 79 | 0x7bae14 | (register, 0x108, 1) = int_equal((unique, 0x4c700, 2), (unique, 0x4a900, 2)) | (register, 0x108, 1) | (unique, 0x4c700, 2), (unique, 0x4a900, 2) | inferred |
| 80 | 0x7bae18 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 81 | 0x7bae1c | if ((register, 0x108, 1)) goto (ram, 0x7bae3c, 1) |  | (ram, 0x7bae3c, 1), (register, 0x108, 1) | inferred |
| 82 | 0x7bae20 | (register, 0x5020, 4) = float_add((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 83 | 0x7bae2c | (unique, 0x2b00, 1) = float_less((const, 0x3f800000, 4), (register, 0x5020, 4)) | (unique, 0x2b00, 1) | (const, 0x3f800000, 4), (register, 0x5020, 4) | inferred |
| 84 | 0x7bae2c | if ((unique, 0x2b00, 1)) goto (ram, 0x7bae50, 1) |  | (ram, 0x7bae50, 1), (unique, 0x2b00, 1) | inferred |
| 85 | 0x7bae38 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 86 | 0x7bae38 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 87 | 0x7bae3c | (register, 0x100, 1) = float_less((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 88 | 0x7bae40 | if ((register, 0x100, 1)) goto (ram, 0x7baf34, 1) |  | (ram, 0x7baf34, 1), (register, 0x100, 1) | inferred |
| 89 | 0x7bae4c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 90 | 0x7bae4c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 91 | 0x7bae5c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100004bb, 8) | exact |
| 92 | 0x7bae5c | (unique, 0x100000a3, 8) = ptrsub((const, 0x0, 8), (const, 0xdb7578, 8)) | (unique, 0x100000a3, 8) | (const, 0x0, 8), (const, 0xdb7578, 8) | inferred |
| 93 | 0x7bae5c | (unique, 0x10000323, 8) = ptradd((unique, 0x100000a3, 8), (register, 0x4050, 8), (const, 0x14, 8)) | (unique, 0x10000323, 8) | (unique, 0x100000a3, 8), (register, 0x4050, 8), (const, 0x14, 8) | inferred |
| 94 | 0x7bae5c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000323, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000323, 8), (const, 0x4, 8) | inferred |
| 95 | 0x7bae5c | (unique, 0x100004bb, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100004bb, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 96 | 0x7bae60 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x100004c3, 8) | exact |
| 97 | 0x7bae60 | (unique, 0x100000b3, 8) = ptrsub((const, 0x0, 8), (const, 0xdb7578, 8)) | (unique, 0x100000b3, 8) | (const, 0x0, 8), (const, 0xdb7578, 8) | inferred |
| 98 | 0x7bae60 | (unique, 0x10000333, 8) = ptradd((unique, 0x100000b3, 8), (register, 0x4058, 8), (const, 0x14, 8)) | (unique, 0x10000333, 8) | (unique, 0x100000b3, 8), (register, 0x4058, 8), (const, 0x14, 8) | inferred |
| 99 | 0x7bae60 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000333, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000333, 8), (const, 0x4, 8) | inferred |
| 100 | 0x7bae60 | (unique, 0x100004c3, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100004c3, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 101 | 0x7bae6c | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x100004cb, 8) | exact |
| 102 | 0x7bae6c | (unique, 0x100000c3, 8) = ptrsub((const, 0x0, 8), (const, 0xdb7578, 8)) | (unique, 0x100000c3, 8) | (const, 0x0, 8), (const, 0xdb7578, 8) | inferred |
| 103 | 0x7bae6c | (unique, 0x10000343, 8) = ptradd((unique, 0x100000c3, 8), (register, 0x4060, 8), (const, 0x14, 8)) | (unique, 0x10000343, 8) | (unique, 0x100000c3, 8), (register, 0x4060, 8), (const, 0x14, 8) | inferred |
| 104 | 0x7bae6c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000343, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000343, 8), (const, 0x4, 8) | inferred |
| 105 | 0x7bae6c | (unique, 0x100004cb, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100004cb, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 106 | 0x7bae70 | (register, 0x5080, 4) = float_sub((register, 0x5080, 4), (register, 0x5020, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5020, 4) | inferred |
| 107 | 0x7bae74 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5060, 4) | inferred |
| 108 | 0x7bae74 | (register, 0x5080, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 109 | 0x7bae78 | (register, 0x5020, 4) = float_sub((register, 0x50a0, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x50a0, 4), (register, 0x5020, 4) | inferred |
| 110 | 0x7bae7c | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 111 | 0x7bae7c | (register, 0x5020, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 112 | 0x7bae80 | *((register, 0x4008, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x5020, 4) | exact |
| 113 | 0x7bae84 | (unique, 0x31600, 1) = int_notequal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 114 | 0x7bae84 | if ((unique, 0x31600, 1)) goto (ram, 0x7baf10, 1) |  | (ram, 0x7baf10, 1), (unique, 0x31600, 1) | inferred |
| 115 | 0x7bae88 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0x1000021b, 8) | exact |
| 116 | 0x7bae88 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 117 | 0x7bae88 | (unique, 0x1000021b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000021b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 118 | 0x7bae8c | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 119 | 0x7bae8c | (register, 0x4058, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4058, 8) | (unique, 0x4c100, 2) | inferred |
| 120 | 0x7bae8c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x2, 8) | inferred |
| 121 | 0x7bae90 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 122 | 0x7bae90 | (register, 0x4060, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4060, 8) | (unique, 0x4c100, 2) | inferred |
| 123 | 0x7bae90 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 124 | 0x7bae9c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 125 | 0x7bae9c | (unique, 0x10000103, 8) = ptrsub((const, 0x0, 8), (const, 0xdb7578, 8)) | (unique, 0x10000103, 8) | (const, 0x0, 8), (const, 0xdb7578, 8) | inferred |
| 126 | 0x7bae9c | (unique, 0x10000353, 8) = ptradd((unique, 0x10000103, 8), (register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x10000353, 8) | (unique, 0x10000103, 8), (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 127 | 0x7bae9c | (unique, 0x1000035b, 8) = ptrsub((unique, 0x10000353, 8), (const, 0x4, 8)) | (unique, 0x1000035b, 8) | (unique, 0x10000353, 8), (const, 0x4, 8) | inferred |
| 128 | 0x7bae9c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000035b, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000035b, 8), (const, 0x4, 8) | inferred |
| 129 | 0x7baeac | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 130 | 0x7baeac | (unique, 0x10000113, 8) = ptrsub((const, 0x0, 8), (const, 0xdb7578, 8)) | (unique, 0x10000113, 8) | (const, 0x0, 8), (const, 0xdb7578, 8) | inferred |
| 131 | 0x7baeac | (unique, 0x1000036b, 8) = ptradd((unique, 0x10000113, 8), (register, 0x4058, 8), (const, 0x14, 8)) | (unique, 0x1000036b, 8) | (unique, 0x10000113, 8), (register, 0x4058, 8), (const, 0x14, 8) | inferred |
| 132 | 0x7baeac | (unique, 0x10000373, 8) = ptrsub((unique, 0x1000036b, 8), (const, 0x4, 8)) | (unique, 0x10000373, 8) | (unique, 0x1000036b, 8), (const, 0x4, 8) | inferred |
| 133 | 0x7baeac | (unique, 0xc000, 8) = ptrsub((unique, 0x10000373, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000373, 8), (const, 0x4, 8) | inferred |
| 134 | 0x7baeb0 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 135 | 0x7baeb0 | (unique, 0x10000123, 8) = ptrsub((const, 0x0, 8), (const, 0xdb7578, 8)) | (unique, 0x10000123, 8) | (const, 0x0, 8), (const, 0xdb7578, 8) | inferred |
| 136 | 0x7baeb0 | (unique, 0x10000383, 8) = ptradd((unique, 0x10000123, 8), (register, 0x4060, 8), (const, 0x14, 8)) | (unique, 0x10000383, 8) | (unique, 0x10000123, 8), (register, 0x4060, 8), (const, 0x14, 8) | inferred |
| 137 | 0x7baeb0 | (unique, 0x1000038b, 8) = ptrsub((unique, 0x10000383, 8), (const, 0x4, 8)) | (unique, 0x1000038b, 8) | (unique, 0x10000383, 8), (const, 0x4, 8) | inferred |
| 138 | 0x7baeb0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000038b, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000038b, 8), (const, 0x4, 8) | inferred |
| 139 | 0x7baeb4 | (register, 0x5080, 4) = float_sub((register, 0x5080, 4), (register, 0x5020, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5020, 4) | inferred |
| 140 | 0x7baeb8 | (register, 0x50a0, 4) = float_sub((register, 0x50a0, 4), (register, 0x5020, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x5020, 4) | inferred |
| 141 | 0x7baebc | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5060, 4) | inferred |
| 142 | 0x7baebc | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 143 | 0x7baec0 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x5000, 4) | inferred |
| 144 | 0x7baec0 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 145 | 0x7baec4 | *((register, 0x4010, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5020, 4) | exact |
| 146 | 0x7baec8 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0x1000024b, 8) | exact |
| 147 | 0x7baec8 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 148 | 0x7baec8 | (unique, 0x1000024b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000024b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 149 | 0x7baecc | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 150 | 0x7baecc | (register, 0x4058, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4058, 8) | (unique, 0x4c100, 2) | inferred |
| 151 | 0x7baecc | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x2, 8) | inferred |
| 152 | 0x7baed0 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 153 | 0x7baed0 | (register, 0x4060, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4060, 8) | (unique, 0x4c100, 2) | inferred |
| 154 | 0x7baed0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 155 | 0x7baedc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 156 | 0x7baedc | (unique, 0x10000163, 8) = ptrsub((const, 0x0, 8), (const, 0xdb7578, 8)) | (unique, 0x10000163, 8) | (const, 0x0, 8), (const, 0xdb7578, 8) | inferred |
| 157 | 0x7baedc | (unique, 0x1000039b, 8) = ptradd((unique, 0x10000163, 8), (register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x1000039b, 8) | (unique, 0x10000163, 8), (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 158 | 0x7baedc | (unique, 0x100003a3, 8) = ptrsub((unique, 0x1000039b, 8), (const, 0x4, 8)) | (unique, 0x100003a3, 8) | (unique, 0x1000039b, 8), (const, 0x4, 8) | inferred |
| 159 | 0x7baedc | (unique, 0xc000, 8) = ptrsub((unique, 0x100003a3, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100003a3, 8), (const, 0x8, 8) | inferred |
| 160 | 0x7baee8 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 161 | 0x7baee8 | (unique, 0x10000173, 8) = ptrsub((const, 0x0, 8), (const, 0xdb7578, 8)) | (unique, 0x10000173, 8) | (const, 0x0, 8), (const, 0xdb7578, 8) | inferred |
| 162 | 0x7baee8 | (unique, 0x100003b3, 8) = ptradd((unique, 0x10000173, 8), (register, 0x4058, 8), (const, 0x14, 8)) | (unique, 0x100003b3, 8) | (unique, 0x10000173, 8), (register, 0x4058, 8), (const, 0x14, 8) | inferred |
| 163 | 0x7baee8 | (unique, 0x100003bb, 8) = ptrsub((unique, 0x100003b3, 8), (const, 0x4, 8)) | (unique, 0x100003bb, 8) | (unique, 0x100003b3, 8), (const, 0x4, 8) | inferred |
| 164 | 0x7baee8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003bb, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100003bb, 8), (const, 0x8, 8) | inferred |
| 165 | 0x7baef4 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 166 | 0x7baef4 | (unique, 0x10000183, 8) = ptrsub((const, 0x0, 8), (const, 0xdb7578, 8)) | (unique, 0x10000183, 8) | (const, 0x0, 8), (const, 0xdb7578, 8) | inferred |
| 167 | 0x7baef4 | (unique, 0x100003cb, 8) = ptradd((unique, 0x10000183, 8), (register, 0x4060, 8), (const, 0x14, 8)) | (unique, 0x100003cb, 8) | (unique, 0x10000183, 8), (register, 0x4060, 8), (const, 0x14, 8) | inferred |
| 168 | 0x7baef4 | (unique, 0x100003d3, 8) = ptrsub((unique, 0x100003cb, 8), (const, 0x4, 8)) | (unique, 0x100003d3, 8) | (unique, 0x100003cb, 8), (const, 0x4, 8) | inferred |
| 169 | 0x7baef4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003d3, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100003d3, 8), (const, 0x8, 8) | inferred |
| 170 | 0x7baef8 | (register, 0x5080, 4) = float_sub((register, 0x5080, 4), (register, 0x5020, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5020, 4) | inferred |
| 171 | 0x7baefc | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5060, 4) | inferred |
| 172 | 0x7baefc | (register, 0x5060, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 173 | 0x7baf00 | (register, 0x5020, 4) = float_sub((register, 0x50a0, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x50a0, 4), (register, 0x5020, 4) | inferred |
| 174 | 0x7baf04 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 175 | 0x7baf04 | (register, 0x5000, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 176 | 0x7baf08 | *((register, 0x4018, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x5000, 4) | exact |
| 177 | 0x7baf0c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 178 | 0x7baf10 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 179 | 0x7baf14 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (const, 0xc0c00000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0xc0c00000, 4) | inferred |
| 180 | 0x7baf1c | (unique, 0x2b00, 1) = float_less((register, 0x5040, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 181 | 0x7baf1c | if ((unique, 0x2b00, 1)) goto (ram, 0x7baf28, 1) |  | (ram, 0x7baf28, 1), (unique, 0x2b00, 1) | inferred |
| 182 | 0x7baf20 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 183 | 0x7baf20 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x6, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x6, 8) | inferred |
| 184 | 0x7baf24 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000043, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000043, 1), (const, 0x0, 1) | inferred |
| 185 | 0x7baf24 | if ((unique, 0x30c00, 1)) goto (ram, 0x7bb02c, 1) |  | (ram, 0x7bb02c, 1), (unique, 0x30c00, 1) | inferred |
| 186 | 0x7baf24 | (unique, 0x10000042, 1) = int_right((unique, 0x10000554, 1), (const, 0x2, 4)) | (unique, 0x10000042, 1) | (unique, 0x10000554, 1), (const, 0x2, 4) | inferred |
| 187 | 0x7baf24 | (unique, 0x10000043, 1) = int_and((unique, 0x10000042, 1), (const, 0x1, 1)) | (unique, 0x10000043, 1) | (unique, 0x10000042, 1), (const, 0x1, 1) | inferred |
| 188 | 0x7baf24 | (unique, 0x10000554, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000554, 1) | (unique, 0x4a100, 1) | inferred |
| 189 | 0x7baf2c | (register, 0x5000, 4) = float_add((unique, 0x1000003b, 4), (const, 0x41a00000, 4)) | (register, 0x5000, 4) | (unique, 0x1000003b, 4), (const, 0x41a00000, 4) | inferred |
| 190 | 0x7baf40 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x10000503, 8) | exact |
| 191 | 0x7baf40 | (unique, 0x100000d3, 8) = ptrsub((const, 0x0, 8), (const, 0xdb7578, 8)) | (unique, 0x100000d3, 8) | (const, 0x0, 8), (const, 0xdb7578, 8) | inferred |
| 192 | 0x7baf40 | (unique, 0x100003e3, 8) = ptradd((unique, 0x100000d3, 8), (register, 0x4058, 8), (const, 0x14, 8)) | (unique, 0x100003e3, 8) | (unique, 0x100000d3, 8), (register, 0x4058, 8), (const, 0x14, 8) | inferred |
| 193 | 0x7baf40 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003e3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100003e3, 8), (const, 0x4, 8) | inferred |
| 194 | 0x7baf40 | (unique, 0x10000503, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000503, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 195 | 0x7baf44 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1000050b, 8) | exact |
| 196 | 0x7baf44 | (unique, 0x100000e3, 8) = ptrsub((const, 0x0, 8), (const, 0xdb7578, 8)) | (unique, 0x100000e3, 8) | (const, 0x0, 8), (const, 0xdb7578, 8) | inferred |
| 197 | 0x7baf44 | (unique, 0x100003f3, 8) = ptradd((unique, 0x100000e3, 8), (register, 0x4050, 8), (const, 0x14, 8)) | (unique, 0x100003f3, 8) | (unique, 0x100000e3, 8), (register, 0x4050, 8), (const, 0x14, 8) | inferred |
| 198 | 0x7baf44 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003f3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100003f3, 8), (const, 0x4, 8) | inferred |
| 199 | 0x7baf44 | (unique, 0x1000050b, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000050b, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 200 | 0x7baf50 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x10000513, 8) | exact |
| 201 | 0x7baf50 | (unique, 0x100000f3, 8) = ptrsub((const, 0x0, 8), (const, 0xdb7578, 8)) | (unique, 0x100000f3, 8) | (const, 0x0, 8), (const, 0xdb7578, 8) | inferred |
| 202 | 0x7baf50 | (unique, 0x10000403, 8) = ptradd((unique, 0x100000f3, 8), (register, 0x4060, 8), (const, 0x14, 8)) | (unique, 0x10000403, 8) | (unique, 0x100000f3, 8), (register, 0x4060, 8), (const, 0x14, 8) | inferred |
| 203 | 0x7baf50 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000403, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000403, 8), (const, 0x4, 8) | inferred |
| 204 | 0x7baf50 | (unique, 0x10000513, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000513, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 205 | 0x7baf58 | (register, 0x5020, 4) = float_sub((const, 0x3f800000, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (const, 0x3f800000, 4), (register, 0x5060, 4) | inferred |
| 206 | 0x7baf5c | (register, 0x5060, 4) = float_sub((register, 0x50a0, 4), (register, 0x5080, 4)) | (register, 0x5060, 4) | (register, 0x50a0, 4), (register, 0x5080, 4) | inferred |
| 207 | 0x7baf60 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 208 | 0x7baf60 | (register, 0x5060, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 209 | 0x7baf64 | (register, 0x5080, 4) = float_sub((register, 0x50c0, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x50c0, 4), (register, 0x5080, 4) | inferred |
| 210 | 0x7baf68 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5000, 4) | inferred |
| 211 | 0x7baf68 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 212 | 0x7baf6c | *((register, 0x4008, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x5060, 4) | exact |
| 213 | 0x7baf70 | (unique, 0x31600, 1) = int_notequal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 214 | 0x7baf70 | if ((unique, 0x31600, 1)) goto (ram, 0x7baffc, 1) |  | (ram, 0x7baffc, 1), (unique, 0x31600, 1) | inferred |
| 215 | 0x7baf74 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 216 | 0x7baf74 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 217 | 0x7baf74 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x2, 8) | inferred |
| 218 | 0x7baf78 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0x100002a3, 8) | exact |
| 219 | 0x7baf78 | (register, 0x4058, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4058, 8) | (unique, 0x4c100, 2) | inferred |
| 220 | 0x7baf78 | (unique, 0x100002a3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002a3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 221 | 0x7baf7c | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 222 | 0x7baf7c | (register, 0x4060, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4060, 8) | (unique, 0x4c100, 2) | inferred |
| 223 | 0x7baf7c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 224 | 0x7baf88 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 225 | 0x7baf88 | (unique, 0x10000133, 8) = ptrsub((const, 0x0, 8), (const, 0xdb7578, 8)) | (unique, 0x10000133, 8) | (const, 0x0, 8), (const, 0xdb7578, 8) | inferred |
| 226 | 0x7baf88 | (unique, 0x10000413, 8) = ptradd((unique, 0x10000133, 8), (register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x10000413, 8) | (unique, 0x10000133, 8), (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 227 | 0x7baf88 | (unique, 0x1000041b, 8) = ptrsub((unique, 0x10000413, 8), (const, 0x4, 8)) | (unique, 0x1000041b, 8) | (unique, 0x10000413, 8), (const, 0x4, 8) | inferred |
| 228 | 0x7baf88 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000041b, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000041b, 8), (const, 0x4, 8) | inferred |
| 229 | 0x7baf98 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 230 | 0x7baf98 | (unique, 0x10000143, 8) = ptrsub((const, 0x0, 8), (const, 0xdb7578, 8)) | (unique, 0x10000143, 8) | (const, 0x0, 8), (const, 0xdb7578, 8) | inferred |
| 231 | 0x7baf98 | (unique, 0x1000042b, 8) = ptradd((unique, 0x10000143, 8), (register, 0x4058, 8), (const, 0x14, 8)) | (unique, 0x1000042b, 8) | (unique, 0x10000143, 8), (register, 0x4058, 8), (const, 0x14, 8) | inferred |
| 232 | 0x7baf98 | (unique, 0x10000433, 8) = ptrsub((unique, 0x1000042b, 8), (const, 0x4, 8)) | (unique, 0x10000433, 8) | (unique, 0x1000042b, 8), (const, 0x4, 8) | inferred |
| 233 | 0x7baf98 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000433, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000433, 8), (const, 0x4, 8) | inferred |
| 234 | 0x7baf9c | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 235 | 0x7baf9c | (unique, 0x10000153, 8) = ptrsub((const, 0x0, 8), (const, 0xdb7578, 8)) | (unique, 0x10000153, 8) | (const, 0x0, 8), (const, 0xdb7578, 8) | inferred |
| 236 | 0x7baf9c | (unique, 0x10000443, 8) = ptradd((unique, 0x10000153, 8), (register, 0x4060, 8), (const, 0x14, 8)) | (unique, 0x10000443, 8) | (unique, 0x10000153, 8), (register, 0x4060, 8), (const, 0x14, 8) | inferred |
| 237 | 0x7baf9c | (unique, 0x1000044b, 8) = ptrsub((unique, 0x10000443, 8), (const, 0x4, 8)) | (unique, 0x1000044b, 8) | (unique, 0x10000443, 8), (const, 0x4, 8) | inferred |
| 238 | 0x7baf9c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000044b, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000044b, 8), (const, 0x4, 8) | inferred |
| 239 | 0x7bafa0 | (register, 0x5080, 4) = float_sub((register, 0x5080, 4), (register, 0x5060, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5060, 4) | inferred |
| 240 | 0x7bafa4 | (register, 0x50a0, 4) = float_sub((register, 0x50a0, 4), (register, 0x5060, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x5060, 4) | inferred |
| 241 | 0x7bafa8 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5020, 4) | inferred |
| 242 | 0x7bafa8 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 243 | 0x7bafac | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x5000, 4) | inferred |
| 244 | 0x7bafac | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 245 | 0x7bafb0 | *((register, 0x4010, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5060, 4) | exact |
| 246 | 0x7bafb4 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 247 | 0x7bafb4 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 248 | 0x7bafb4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x2, 8) | inferred |
| 249 | 0x7bafb8 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0x100002d3, 8) | exact |
| 250 | 0x7bafb8 | (register, 0x4058, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4058, 8) | (unique, 0x4c100, 2) | inferred |
| 251 | 0x7bafb8 | (unique, 0x100002d3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002d3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 252 | 0x7bafbc | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 253 | 0x7bafbc | (register, 0x4060, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4060, 8) | (unique, 0x4c100, 2) | inferred |
| 254 | 0x7bafbc | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 255 | 0x7bafc8 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 256 | 0x7bafc8 | (unique, 0x10000193, 8) = ptrsub((const, 0x0, 8), (const, 0xdb7578, 8)) | (unique, 0x10000193, 8) | (const, 0x0, 8), (const, 0xdb7578, 8) | inferred |
| 257 | 0x7bafc8 | (unique, 0x1000045b, 8) = ptradd((unique, 0x10000193, 8), (register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x1000045b, 8) | (unique, 0x10000193, 8), (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 258 | 0x7bafc8 | (unique, 0x10000463, 8) = ptrsub((unique, 0x1000045b, 8), (const, 0x4, 8)) | (unique, 0x10000463, 8) | (unique, 0x1000045b, 8), (const, 0x4, 8) | inferred |
| 259 | 0x7bafc8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000463, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000463, 8), (const, 0x8, 8) | inferred |
| 260 | 0x7bafd4 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 261 | 0x7bafd4 | (unique, 0x100001a3, 8) = ptrsub((const, 0x0, 8), (const, 0xdb7578, 8)) | (unique, 0x100001a3, 8) | (const, 0x0, 8), (const, 0xdb7578, 8) | inferred |
| 262 | 0x7bafd4 | (unique, 0x10000473, 8) = ptradd((unique, 0x100001a3, 8), (register, 0x4058, 8), (const, 0x14, 8)) | (unique, 0x10000473, 8) | (unique, 0x100001a3, 8), (register, 0x4058, 8), (const, 0x14, 8) | inferred |
| 263 | 0x7bafd4 | (unique, 0x1000047b, 8) = ptrsub((unique, 0x10000473, 8), (const, 0x4, 8)) | (unique, 0x1000047b, 8) | (unique, 0x10000473, 8), (const, 0x4, 8) | inferred |
| 264 | 0x7bafd4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000047b, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000047b, 8), (const, 0x8, 8) | inferred |
| 265 | 0x7bafe0 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 266 | 0x7bafe0 | (unique, 0x100001b3, 8) = ptrsub((const, 0x0, 8), (const, 0xdb7578, 8)) | (unique, 0x100001b3, 8) | (const, 0x0, 8), (const, 0xdb7578, 8) | inferred |
| 267 | 0x7bafe0 | (unique, 0x1000048b, 8) = ptradd((unique, 0x100001b3, 8), (register, 0x4060, 8), (const, 0x14, 8)) | (unique, 0x1000048b, 8) | (unique, 0x100001b3, 8), (register, 0x4060, 8), (const, 0x14, 8) | inferred |
| 268 | 0x7bafe0 | (unique, 0x10000493, 8) = ptrsub((unique, 0x1000048b, 8), (const, 0x4, 8)) | (unique, 0x10000493, 8) | (unique, 0x1000048b, 8), (const, 0x4, 8) | inferred |
| 269 | 0x7bafe0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000493, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000493, 8), (const, 0x8, 8) | inferred |
| 270 | 0x7bafe4 | (register, 0x5080, 4) = float_sub((register, 0x5080, 4), (register, 0x5060, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5060, 4) | inferred |
| 271 | 0x7bafe8 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5020, 4) | inferred |
| 272 | 0x7bafe8 | (register, 0x5020, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 273 | 0x7bafec | (register, 0x5060, 4) = float_sub((register, 0x50a0, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x50a0, 4), (register, 0x5060, 4) | inferred |
| 274 | 0x7baff0 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 275 | 0x7baff0 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 276 | 0x7baff4 | *((register, 0x4018, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x5000, 4) | exact |
| 277 | 0x7baff8 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 278 | 0x7baffc | (register, 0x5060, 4) = phi((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 279 | 0x7bb000 | (register, 0x5000, 4) = float_add((register, 0x5060, 4), (const, 0xc0c00000, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (const, 0xc0c00000, 4) | inferred |
| 280 | 0x7bb008 | (unique, 0x2b00, 1) = float_less((register, 0x5040, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 281 | 0x7bb008 | if ((unique, 0x2b00, 1)) goto (ram, 0x7bb014, 1) |  | (ram, 0x7bb014, 1), (unique, 0x2b00, 1) | inferred |
| 282 | 0x7bb00c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 283 | 0x7bb00c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x6, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x6, 8) | inferred |
| 284 | 0x7bb010 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000045, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000045, 1), (const, 0x0, 1) | inferred |
| 285 | 0x7bb010 | if ((unique, 0x30c00, 1)) goto (ram, 0x7bb038, 1) |  | (ram, 0x7bb038, 1), (unique, 0x30c00, 1) | inferred |
| 286 | 0x7bb010 | (unique, 0x10000044, 1) = int_right((unique, 0x10000553, 1), (const, 0x2, 4)) | (unique, 0x10000044, 1) | (unique, 0x10000553, 1), (const, 0x2, 4) | inferred |
| 287 | 0x7bb010 | (unique, 0x10000045, 1) = int_and((unique, 0x10000044, 1), (const, 0x1, 1)) | (unique, 0x10000045, 1) | (unique, 0x10000044, 1), (const, 0x1, 1) | inferred |
| 288 | 0x7bb010 | (unique, 0x10000553, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000553, 1) | (unique, 0x4a100, 1) | inferred |
| 289 | 0x7bb01c | (unique, 0x1000003b, 4) = phi((register, 0x5060, 4), (register, 0x5060, 4), (register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x1000003b, 4) | (register, 0x5060, 4), (register, 0x5060, 4), (register, 0x5020, 4)... | inferred |
| 290 | 0x7bb01c | (register, 0x100, 1) = float_lessequal((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 291 | 0x7bb024 | (register, 0x4040, 1) = phi((register, 0x4040, 1), (register, 0x4040, 1), (register, 0x100, 1)) | (register, 0x4040, 1) | (register, 0x4040, 1), (register, 0x4040, 1), (register, 0x100, 1) | inferred |
| 292 | 0x7bb028 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 293 | 0x7bb028 | (register, 0x4000, 1) = copy((register, 0x4040, 1)) | (register, 0x4000, 1) | (register, 0x4040, 1) | inferred |
| 294 | 0x7bb034 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 295 | 0x7bb034 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 296 | 0x7bb040 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 297 | 0x7bb040 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 27 | **Edges:** 35

```mermaid
flowchart TD
    BB0["Block 0\n0x7bad40\n0x7bad60"]
    BB1["Block 1\n0x7bad64\n0x7bad6c"]
    BB2["Block 2\n0x7bad70\n0x7bad88"]
    BB3["Block 3\n0x7bad8c\n0x7bad94"]
    BB4["Block 4\n0x7bad98\n0x7badb8"]
    BB5["Block 5\n0x7badb8\n0x7badb8"]
    BB6["Block 6\n0x7badb8\n0x7badc4"]
    BB7["Block 7\n0x7badc4\n0x7badc4"]
    BB8["Block 8\n0x7badc4\n0x7badd0"]
    BB9["Block 9\n0x7badd4\n0x7bade0"]
    BB10["Block 10\n0x7bade4\n0x7bae1c"]
    BB11["Block 11\n0x7bae3c\n0x7bae40"]
    BB12["Block 12\n0x7bae44\n0x7bae4c"]
    BB13["Block 13\n0x7baf34\n0x7baf70"]
    BB14["Block 14\n0x7baf74\n0x7baff8"]
    BB15["Block 15\n0x7baffc\n0x7bb008"]
    BB16["Block 16\n0x7bb00c\n0x7bb010"]
    BB17["Block 17\n0x7bb038\n0x7bb040"]
    BB18["Block 18\n0x7bae20\n0x7bae2c"]
    BB19["Block 19\n0x7bae30\n0x7bae38"]
    BB20["Block 20\n0x7bae50\n0x7bae84"]
    BB21["Block 21\n0x7bae88\n0x7baf0c"]
    BB22["Block 22\n0x7baf10\n0x7baf1c"]
    BB23["Block 23\n0x7baf20\n0x7baf24"]
    BB24["Block 24\n0x7bb02c\n0x7bb034"]
    BB25["Block 25\n0x7bb01c\n0x7bb020"]
    BB26["Block 26\n0x7bb024\n0x7bb028"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB26
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB26
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB18
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB25
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB25
    BB16 -->|"branch true"| BB17
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB25
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB25 -->|"fallthrough"| BB26
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7bad40 | 0x7bad60 | 0 | 2 |
| 1 | 0x7bad64 | 0x7bad6c | 1 | 0 |
| 2 | 0x7bad70 | 0x7bad88 | 1 | 2 |
| 3 | 0x7bad8c | 0x7bad94 | 1 | 0 |
| 4 | 0x7bad98 | 0x7badb8 | 1 | 2 |
| 5 | 0x7badb8 | 0x7badb8 | 1 | 1 |
| 6 | 0x7badb8 | 0x7badc4 | 2 | 2 |
| 7 | 0x7badc4 | 0x7badc4 | 1 | 1 |
| 8 | 0x7badc4 | 0x7badd0 | 2 | 2 |
| 9 | 0x7badd4 | 0x7bade0 | 1 | 2 |
| 10 | 0x7bade4 | 0x7bae1c | 1 | 2 |
| 11 | 0x7bae3c | 0x7bae40 | 1 | 2 |
| 12 | 0x7bae44 | 0x7bae4c | 1 | 0 |
| 13 | 0x7baf34 | 0x7baf70 | 1 | 2 |
| 14 | 0x7baf74 | 0x7baff8 | 1 | 1 |
| 15 | 0x7baffc | 0x7bb008 | 2 | 2 |
| 16 | 0x7bb00c | 0x7bb010 | 1 | 2 |
| 17 | 0x7bb038 | 0x7bb040 | 1 | 0 |
| 18 | 0x7bae20 | 0x7bae2c | 1 | 2 |
| 19 | 0x7bae30 | 0x7bae38 | 1 | 0 |
| 20 | 0x7bae50 | 0x7bae84 | 1 | 2 |
| 21 | 0x7bae88 | 0x7baf0c | 1 | 1 |
| 22 | 0x7baf10 | 0x7baf1c | 2 | 2 |
| 23 | 0x7baf20 | 0x7baf24 | 1 | 2 |
| 24 | 0x7bb02c | 0x7bb034 | 1 | 0 |
| 25 | 0x7bb01c | 0x7bb020 | 4 | 1 |
| 26 | 0x7bb024 | 0x7bb028 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 25 | **Edges:** 31

```mermaid
flowchart TD
    BB0["Block 0\n0x7bad40\n0x7bad63"]
    BB1["Block 1\n0x7bad64\n0x7bad6f"]
    BB2["Block 2\n0x7bad70\n0x7bad8b"]
    BB3["Block 3\n0x7bad8c\n0x7bad97"]
    BB4["Block 4\n0x7bad98\n0x7badd3"]
    BB5["Block 5\n0x7badd4\n0x7bade3"]
    BB6["Block 6\n0x7bade4\n0x7bae1f"]
    BB7["Block 7\n0x7bae20\n0x7bae2f"]
    BB8["Block 8\n0x7bae30\n0x7bae3b"]
    BB9["Block 9\n0x7bae3c\n0x7bae43"]
    BB10["Block 10\n0x7bae44\n0x7bae4f"]
    BB11["Block 11\n0x7bae50\n0x7bae87"]
    BB12["Block 12\n0x7bae88\n0x7baf0f"]
    BB13["Block 13\n0x7baf10\n0x7baf1f"]
    BB14["Block 14\n0x7baf20\n0x7baf27"]
    BB15["Block 15\n0x7baf28\n0x7baf33"]
    BB16["Block 16\n0x7baf34\n0x7baf73"]
    BB17["Block 17\n0x7baf74\n0x7baffb"]
    BB18["Block 18\n0x7baffc\n0x7bb00b"]
    BB19["Block 19\n0x7bb00c\n0x7bb013"]
    BB20["Block 20\n0x7bb014\n0x7bb01b"]
    BB21["Block 21\n0x7bb01c\n0x7bb023"]
    BB22["Block 22\n0x7bb024\n0x7bb02b"]
    BB23["Block 23\n0x7bb02c\n0x7bb037"]
    BB24["Block 24\n0x7bb038\n0x7bb043"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB4 -->|"CONDITIONAL JUMP"| BB22
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB22
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB11
    BB7 -->|"FALL THROUGH"| BB8
    BB9 -->|"CONDITIONAL JUMP"| BB16
    BB9 -->|"FALL THROUGH"| BB10
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB23
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB21
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB24
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7bad40 | 0x7bad63 | 9 |
| 1 | 0x7bad64 | 0x7bad6f | 3 |
| 2 | 0x7bad70 | 0x7bad8b | 7 |
| 3 | 0x7bad8c | 0x7bad97 | 3 |
| 4 | 0x7bad98 | 0x7badd3 | 15 |
| 5 | 0x7badd4 | 0x7bade3 | 4 |
| 6 | 0x7bade4 | 0x7bae1f | 15 |
| 7 | 0x7bae20 | 0x7bae2f | 4 |
| 8 | 0x7bae30 | 0x7bae3b | 3 |
| 9 | 0x7bae3c | 0x7bae43 | 2 |
| 10 | 0x7bae44 | 0x7bae4f | 3 |
| 11 | 0x7bae50 | 0x7bae87 | 14 |
| 12 | 0x7bae88 | 0x7baf0f | 34 |
| 13 | 0x7baf10 | 0x7baf1f | 4 |
| 14 | 0x7baf20 | 0x7baf27 | 2 |
| 15 | 0x7baf28 | 0x7baf33 | 3 |
| 16 | 0x7baf34 | 0x7baf73 | 16 |
| 17 | 0x7baf74 | 0x7baffb | 34 |
| 18 | 0x7baffc | 0x7bb00b | 4 |
| 19 | 0x7bb00c | 0x7bb013 | 2 |
| 20 | 0x7bb014 | 0x7bb01b | 2 |
| 21 | 0x7bb01c | 0x7bb023 | 2 |
| 22 | 0x7bb024 | 0x7bb02b | 2 |
| 23 | 0x7bb02c | 0x7bb037 | 3 |
| 24 | 0x7bb038 | 0x7bb043 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 16 | 17 |
| 10 | 18 |
| 18 | 19 |
| 18 | 20 |
| 20 | 21 |
| 20 | 22 |
| 22 | 23 |
| 23 | 24 |
| 10 | 25 |
| 8 | 26 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | x | float |
| parameter | pTriangle | CWaterTriangle * |
| parameter | z | float |
| parameter | y | float |
| parameter | pBigWaves | float * |
| parameter | pWaterZ | float * |
| parameter | pSmallWaves | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (register, 0x4010, 8) |
| global_write | addr: (register, 0x4018, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (register, 0x4010, 8) |
| global_write | addr: (register, 0x4018, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    TestTriangleToGetWaterLevel["TestTriangleToGetWaterLevel"]
    GetWaterLevelNoWaves_caller["GetWaterLevelNoWaves"]
    GetWaterLevelNoWaves_caller --> TestTriangleToGetWaterLevel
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
| `0x885de0` | — | — | INDIRECTION | No | Yes |
| `0x908278` | — | — | DATA | No | Yes |
| `0x7baa7c` | CWaterLevel::GetWaterLevelNoWaves | CWaterLevel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7baaf8` | CWaterLevel::GetWaterLevelNoWaves | CWaterLevel | UNCONDITIONAL_CALL | Yes | Yes |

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

