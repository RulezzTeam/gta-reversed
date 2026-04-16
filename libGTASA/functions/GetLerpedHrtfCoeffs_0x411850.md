# Function: `GetLerpedHrtfCoeffs`

| Property | Value |
| -------- | ----- |
| **Address** | `0x411850` |
| **Signature** | `void GetLerpedHrtfCoeffs(Hrtf * Hrtf, ALfloat elevation, ALfloat azimuth, ALfloat gain, ALfloat[2] * coeffs, ALuint * delays)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 185 |
| **Body Range** | `0x411850` .. `0x411b33` |

## Function Metadata

**Comment:**

hrtf.c:141
DWARF DIE: 222a29
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x411850
 * Signature: void GetLerpedHrtfCoeffs(Hrtf * Hrtf, ALfloat elevation, ALfloat azimuth, ALfloat gain, ALfloat[2] * coeffs, ALuint * delays)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * TYPE: float | float
 * TYPE: Hrtf * | Hrtf
 * TYPE: typedef ALfloat float | typedef ALfloat float
 * TYPE: ALfloat[2] * | ALfloat[2
 * TYPE: ALuint * | ALuint
 * TYPE: uint | uint
 * TYPE: ALubyte * | ALubyte
 * TYPE: ALshort * | ALshort
 * TYPE: ulong | ulong
 * TYPE: byte | byte
 * TYPE: long | long
 * TYPE: typedef ALuint uint | typedef ALuint uint
 */

/* hrtf.c:141
   DWARF DIE: 222a29
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void GetLerpedHrtfCoeffs(Hrtf *Hrtf,ALfloat elevation,ALfloat azimuth,ALfloat gain,
                        ALfloat (*coeffs) [2],ALuint *delays)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  ALuint AVar7;
  byte bVar8;
  byte bVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  float fVar16;
  float fVar17;
  ulong uVar18;
  uint uVar19;
  ulong uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  ALubyte *pAVar26;
  ALshort *pAVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  
                    /* Unresolved local var: ALuint[2] evidx@[???]
                       Unresolved local var: ALfloat[3] mu@[???]
                       Unresolved local var: ALfloat[4] blend@[???]
                       Unresolved local var: ALuint i@[???]
                       Unresolved local var: ALuint[4] lidx@[???]
                       Unresolved local var: ALuint[4] ridx@[???]
                       Unresolved local var: ALuint[2] azidx@[???] */
                    /* Begin: inline void CalcEvIndices(Hrtf * Hrtf, ALfloat ev, ALuint * evidx,
                       ALfloat * evmu) */
  uVar19 = Hrtf->evCount - 1;
                    /* Begin: inline void CalcAzIndices(Hrtf * Hrtf, ALuint evidx, ALfloat az,
                       ALuint * azidx, ALfloat * azmu) */
  fVar28 = ((elevation + 1.5707964) * (float)(int)uVar19) / 3.1415927;
  uVar21 = (uint)fVar28;
  bVar8 = Hrtf->azCount[uVar21];
                    /* Begin: inline ALuint minu(ALuint a, ALuint b) */
  if (uVar21 + 1 <= uVar19) {
    uVar19 = uVar21 + 1;
  }
                    /* Begin: inline void CalcAzIndices(Hrtf * Hrtf, ALuint evidx, ALfloat az,
                       ALuint * azidx, ALfloat * azmu) */
  bVar9 = Hrtf->azCount[uVar19];
  fVar31 = ((azimuth + 6.2831855) * (float)bVar8) / 6.2831855;
  uVar10 = 0;
  if (bVar8 != 0) {
    uVar10 = (uint)(int)fVar31 / (uint)bVar8;
  }
  uVar24 = (uint)bVar8;
  uVar10 = (int)fVar31 - uVar10 * uVar24;
  fVar33 = ((azimuth + 6.2831855) * (float)bVar9) / 6.2831855;
  uVar11 = 0;
  uVar25 = (uint)bVar8;
  if (uVar24 != 0) {
    uVar11 = (uVar10 + 1) / uVar25;
  }
  uVar12 = 0;
  if (bVar9 != 0) {
    uVar12 = (uint)(int)fVar33 / (uint)bVar9;
  }
  uVar11 = (uVar10 + 1) - uVar11 * uVar24;
  uVar13 = 0;
  if (uVar24 != 0) {
    uVar13 = (uVar25 - uVar10) / uVar25;
  }
  uVar22 = (uint)bVar9;
  uVar24 = (int)fVar33 - uVar12 * uVar22;
  uVar12 = uVar25 - uVar11;
  uVar14 = 0;
  if (uVar25 != 0) {
    uVar14 = uVar12 / uVar25;
  }
  uVar15 = 0;
  uVar23 = (uint)bVar9;
  if (uVar22 != 0) {
    uVar15 = (uVar24 + 1) / uVar23;
  }
  uVar18 = (ulong)Hrtf->evOffset[uVar21];
  uVar15 = (uVar24 + 1) - uVar15 * uVar22;
  uVar20 = (ulong)Hrtf->evOffset[uVar19];
  pAVar26 = Hrtf->delays;
  fVar28 = fVar28 - (float)uVar21;
  uVar19 = 0;
  if (uVar22 != 0) {
    uVar19 = (uVar23 - uVar24) / uVar23;
  }
  uVar21 = uVar23 - uVar15;
  fVar30 = 1.0 - fVar28;
  uVar22 = 0;
  if (uVar23 != 0) {
    uVar22 = uVar21 / uVar23;
  }
  fVar29 = fVar30 - fVar30 * (fVar31 - (float)(int)fVar31);
  fVar30 = (fVar31 - (float)(int)fVar31) * fVar30;
  lVar1 = uVar11 + uVar18;
  fVar32 = fVar28 - fVar28 * (fVar33 - (float)(int)fVar33);
  fVar28 = fVar28 * (fVar33 - (float)(int)fVar33);
  lVar2 = uVar15 + uVar20;
  fVar31 = (float)NEON_ucvtf((uint)pAVar26[lVar1]);
  fVar33 = (float)NEON_ucvtf((uint)pAVar26[uVar10 + uVar18]);
  fVar16 = (float)NEON_ucvtf((uint)pAVar26[uVar24 + uVar20]);
  fVar17 = (float)NEON_ucvtf((uint)pAVar26[lVar2]);
  *delays = (int)(fVar30 * fVar31 + fVar33 * fVar29 + fVar16 * fVar32 + fVar17 * fVar28 + 0.5) <<
            0x14;
  pAVar26 = Hrtf->delays;
  lVar3 = (uVar12 - uVar14 * uVar25) + uVar18;
  lVar4 = ((uVar25 - uVar10) - uVar13 * uVar25) + uVar18;
  lVar5 = ((uVar23 - uVar24) - uVar19 * uVar23) + uVar20;
  lVar6 = (uVar21 - uVar22 * uVar23) + uVar20;
  fVar33 = (float)NEON_ucvtf((uint)pAVar26[lVar3]);
  fVar31 = (float)NEON_ucvtf((uint)pAVar26[lVar4]);
  fVar17 = (float)NEON_ucvtf((uint)pAVar26[lVar5]);
  fVar16 = (float)NEON_ucvtf((uint)pAVar26[lVar6]);
  delays[1] = (int)(fVar30 * fVar33 + fVar31 * fVar29 + fVar17 * fVar32 + fVar16 * fVar28 + 0.5) <<
              0x14;
  AVar7 = Hrtf->irSize;
  if (gain <= 0.0001) {
    if (AVar7 != 0) {
      uVar19 = 0;
      do {
        coeffs[uVar19] = (ALfloat  [2])0x0;
        uVar19 = uVar19 + 1;
      } while (uVar19 < Hrtf->irSize);
    }
  }
  else if (AVar7 != 0) {
    uVar19 = 0;
    do {
      pAVar27 = Hrtf->coeffs;
      coeffs[uVar19][0] =
           gain * 3.051851e-05 *
           (fVar30 * (float)(int)pAVar27[AVar7 * (int)lVar1 + uVar19] +
            (float)(int)pAVar27[AVar7 * (int)(uVar10 + uVar18) + uVar19] * fVar29 +
            (float)(int)pAVar27[AVar7 * (int)(uVar24 + uVar20) + uVar19] * fVar32 +
           (float)(int)pAVar27[AVar7 * (int)lVar2 + uVar19] * fVar28);
      pAVar27 = Hrtf->coeffs;
      coeffs[uVar19][1] =
           gain * 3.051851e-05 *
           (fVar30 * (float)(int)pAVar27[AVar7 * (int)lVar3 + uVar19] +
            (float)(int)pAVar27[AVar7 * (int)lVar4 + uVar19] * fVar29 +
            (float)(int)pAVar27[AVar7 * (int)lVar5 + uVar19] * fVar32 +
           (float)(int)pAVar27[AVar7 * (int)lVar6 + uVar19] * fVar28);
      uVar19 = uVar19 + 1;
    } while (uVar19 < Hrtf->irSize);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x411854` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x411854` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x411864` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer subtraction |
| 3 | `0x411864` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 4 | `0x411868` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 5 | `0x411868` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 6 | `0x411868` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x411868` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x41186c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3fc90fdb, 4)` | Floating-point addition |
| 9 | `0x411870` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(unique, 0x10000476, 4)` | P-code operation |
| 10 | `0x411870` | **CAST** | `(unique, 0x10000476, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 11 | `0x411874` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 12 | `0x411878` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40490fdb, 4)` | Floating-point division |
| 13 | `0x411880` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 14 | `0x411888` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4048, 4)` | Zero-extend integer to a larger bit-width |
| 15 | `0x411888` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x48400, 8), (unique, 0xab00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x411888` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 17 | `0x41188c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer addition |
| 18 | `0x411894` | **INT_LESSEQUAL** | `(unique, 0x3600, 1)` | `(unique, 0x22f00, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than-or-equal (<=) |
| 19 | `0x411894` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 20 | `0x411894` | **INT_ADD** | `(unique, 0x3c500, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer addition |
| 21 | `0x411894` | **MULTIEQUAL** | `(unique, 0x3c500, 4)` | `(unique, 0x78c00, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x411898` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x40c90fdb, 4)` | Floating-point addition |
| 23 | `0x41189c` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x3c500, 4)` | Zero-extend integer to a larger bit-width |
| 24 | `0x41189c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x48400, 8), (unique, 0xab00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x41189c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 26 | `0x4118a0` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(unique, 0x10000388, 4)` | P-code operation |
| 27 | `0x4118a0` | **INT_ZEXT** | `(unique, 0x10000388, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 28 | `0x4118a4` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 29 | `0x4118a8` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x40c90fdb, 4)` | Floating-point division |
| 30 | `0x4118ac` | **TRUNC** | `(register, 0x4060, 4)` | `(register, 0x5060, 4)` | P-code operation |
| 31 | `0x4118b0` | **INT2FLOAT** | `(register, 0x5080, 4)` | `(unique, 0x1000038d, 4)` | P-code operation |
| 32 | `0x4118b0` | **INT_ZEXT** | `(unique, 0x1000038d, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 33 | `0x4118b4` | **COPY** | `(unique, 0x82b00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 34 | `0x4118b4` | **INT_NOTEQUAL** | `(unique, 0x82c00, 1)` | `(register, 0x4058, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 35 | `0x4118b4` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x82c00, 1)` | Conditional branch based on boolean condition |
| 36 | `0x4118b4` | **INT_DIV** | `(unique, 0x82b00, 4)` | `(unique, 0x1000047a, 4), (register, 0x4058, 4)` | Unsigned integer division |
| 37 | `0x4118b4` | **MULTIEQUAL** | `(unique, 0x82b00, 4)` | `(unique, 0x82b00, 4), (unique, 0x82b00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x4118b4` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 39 | `0x4118b4` | **CAST** | `(unique, 0x1000047a, 4)` | `(register, 0x4060, 4)` | Type cast without changing bit representation |
| 40 | `0x4118b8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 41 | `0x4118bc` | **INT_MULT** | `(unique, 0x55500, 4)` | `(unique, 0x82b00, 4), (register, 0x4058, 4)` | Integer multiplication |
| 42 | `0x4118bc` | **INT_SUB** | `(unique, 0x55700, 4)` | `(register, 0x4060, 4), (unique, 0x55500, 4)` | Integer subtraction |
| 43 | `0x4118bc` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x55700, 4)` | Zero-extend integer to a larger bit-width |
| 44 | `0x4118bc` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 45 | `0x4118c0` | **FLOAT_DIV** | `(register, 0x5080, 4)` | `(register, 0x5020, 4), (const, 0x40c90fdb, 4)` | Floating-point division |
| 46 | `0x4118c4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x55700, 4), (const, 0x1, 4)` | Integer addition |
| 47 | `0x4118c8` | **TRUNC** | `(register, 0x4080, 4)` | `(register, 0x5080, 4)` | P-code operation |
| 48 | `0x4118cc` | **COPY** | `(unique, 0x82b00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 49 | `0x4118cc` | **INT_NOTEQUAL** | `(unique, 0x82c00, 1)` | `(register, 0x4058, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 50 | `0x4118cc` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x82c00, 1)` | Conditional branch based on boolean condition |
| 51 | `0x4118cc` | **INT_DIV** | `(unique, 0x82b00, 4)` | `(unique, 0x22f00, 4), (register, 0x4058, 4)` | Unsigned integer division |
| 52 | `0x4118cc` | **MULTIEQUAL** | `(unique, 0x82b00, 4)` | `(unique, 0x82b00, 4), (unique, 0x82b00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x4118cc` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 54 | `0x4118d0` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4058, 4), (unique, 0x55700, 4)` | Integer subtraction |
| 55 | `0x4118d4` | **COPY** | `(unique, 0x82b00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 56 | `0x4118d4` | **INT_NOTEQUAL** | `(unique, 0x82c00, 1)` | `(register, 0x4050, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 57 | `0x4118d4` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x82c00, 1)` | Conditional branch based on boolean condition |
| 58 | `0x4118d4` | **INT_DIV** | `(unique, 0x82b00, 4)` | `(unique, 0x1000047e, 4), (register, 0x4050, 4)` | Unsigned integer division |
| 59 | `0x4118d4` | **MULTIEQUAL** | `(unique, 0x82b00, 4)` | `(unique, 0x82b00, 4), (unique, 0x82b00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x4118d4` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 61 | `0x4118d4` | **CAST** | `(unique, 0x1000047e, 4)` | `(register, 0x4080, 4)` | Type cast without changing bit representation |
| 62 | `0x4118d8` | **INT_MULT** | `(unique, 0x55500, 4)` | `(unique, 0x82b00, 4), (register, 0x4058, 4)` | Integer multiplication |
| 63 | `0x4118d8` | **INT_SUB** | `(unique, 0x55700, 4)` | `(unique, 0x22f00, 4), (unique, 0x55500, 4)` | Integer subtraction |
| 64 | `0x4118d8` | **INT_ZEXT** | `(register, 0x4070, 8)` | `(unique, 0x55700, 4)` | Zero-extend integer to a larger bit-width |
| 65 | `0x4118dc` | **COPY** | `(unique, 0x82b00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 66 | `0x4118dc` | **INT_NOTEQUAL** | `(unique, 0x82c00, 1)` | `(register, 0x4058, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 67 | `0x4118dc` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x82c00, 1)` | Conditional branch based on boolean condition |
| 68 | `0x4118dc` | **INT_DIV** | `(unique, 0x82b00, 4)` | `(unique, 0x79a00, 4), (register, 0x4058, 4)` | Unsigned integer division |
| 69 | `0x4118dc` | **MULTIEQUAL** | `(unique, 0x82b00, 4)` | `(unique, 0x82b00, 4), (unique, 0x82b00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x4118e0` | **INT_MULT** | `(unique, 0x55500, 4)` | `(unique, 0x82b00, 4), (register, 0x4050, 4)` | Integer multiplication |
| 71 | `0x4118e0` | **INT_SUB** | `(unique, 0x55700, 4)` | `(register, 0x4080, 4), (unique, 0x55500, 4)` | Integer subtraction |
| 72 | `0x4118e0` | **INT_ZEXT** | `(register, 0x4080, 8)` | `(unique, 0x55700, 4)` | Zero-extend integer to a larger bit-width |
| 73 | `0x4118e0` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 74 | `0x4118e4` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4058, 4), (unique, 0x55700, 4)` | Integer subtraction |
| 75 | `0x4118e8` | **INT_MULT** | `(unique, 0x55500, 4)` | `(unique, 0x82b00, 4), (register, 0x4058, 4)` | Integer multiplication |
| 76 | `0x4118e8` | **INT_SUB** | `(unique, 0x55700, 4)` | `(unique, 0x79a00, 4), (unique, 0x55500, 4)` | Integer subtraction |
| 77 | `0x4118e8` | **INT_ZEXT** | `(register, 0x4078, 8)` | `(unique, 0x55700, 4)` | Zero-extend integer to a larger bit-width |
| 78 | `0x4118ec` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x55700, 4), (const, 0x1, 4)` | Integer addition |
| 79 | `0x4118f0` | **COPY** | `(unique, 0x82b00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 80 | `0x4118f0` | **INT_NOTEQUAL** | `(unique, 0x82c00, 1)` | `(register, 0x4058, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 81 | `0x4118f0` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x82c00, 1)` | Conditional branch based on boolean condition |
| 82 | `0x4118f0` | **INT_DIV** | `(unique, 0x82b00, 4)` | `(unique, 0x79a00, 4), (register, 0x4058, 4)` | Unsigned integer division |
| 83 | `0x4118f0` | **MULTIEQUAL** | `(unique, 0x82b00, 4)` | `(unique, 0x82b00, 4), (unique, 0x82b00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x4118f4` | **INT_MULT** | `(unique, 0x55500, 4)` | `(unique, 0x82b00, 4), (register, 0x4058, 4)` | Integer multiplication |
| 85 | `0x4118f4` | **INT_SUB** | `(unique, 0x55700, 4)` | `(unique, 0x79a00, 4), (unique, 0x55500, 4)` | Integer subtraction |
| 86 | `0x4118f4` | **INT_ZEXT** | `(register, 0x4088, 8)` | `(unique, 0x55700, 4)` | Zero-extend integer to a larger bit-width |
| 87 | `0x4118f8` | **COPY** | `(unique, 0x82b00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 88 | `0x4118f8` | **INT_NOTEQUAL** | `(unique, 0x82c00, 1)` | `(register, 0x4050, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 89 | `0x4118f8` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x82c00, 1)` | Conditional branch based on boolean condition |
| 90 | `0x4118f8` | **INT_DIV** | `(unique, 0x82b00, 4)` | `(unique, 0x22f00, 4), (register, 0x4050, 4)` | Unsigned integer division |
| 91 | `0x4118f8` | **MULTIEQUAL** | `(unique, 0x82b00, 4)` | `(unique, 0x82b00, 4), (unique, 0x82b00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x4118f8` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 93 | `0x4118fc` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4048, 4)` | Zero-extend integer to a larger bit-width |
| 94 | `0x4118fc` | **INT2FLOAT** | `(unique, 0x10000108, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 95 | `0x411900` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4048, 4)` | Zero-extend integer to a larger bit-width |
| 96 | `0x411900` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 97 | `0x411900` | **INT_ZEXT** | `(register, 0x4028, 8)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 98 | `0x411900` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x48700, 8), (unique, 0xab00, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 99 | `0x411904` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4050, 4), (unique, 0x55700, 4)` | Integer subtraction |
| 100 | `0x411908` | **INT_MULT** | `(unique, 0x55500, 4)` | `(unique, 0x82b00, 4), (register, 0x4050, 4)` | Integer multiplication |
| 101 | `0x411908` | **INT_SUB** | `(unique, 0x55700, 4)` | `(unique, 0x22f00, 4), (unique, 0x55500, 4)` | Integer subtraction |
| 102 | `0x411908` | **INT_ZEXT** | `(register, 0x4090, 8)` | `(unique, 0x55700, 4)` | Zero-extend integer to a larger bit-width |
| 103 | `0x411910` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x3c500, 4)` | Zero-extend integer to a larger bit-width |
| 104 | `0x411910` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 105 | `0x411910` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 106 | `0x411910` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x48700, 8), (unique, 0xab00, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 107 | `0x411914` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 108 | `0x411914` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x411918` | **FLOAT_SUB** | `(unique, 0x1000010c, 4)` | `(register, 0x5000, 4), (unique, 0x10000108, 4)` | Floating-point subtraction |
| 110 | `0x41191c` | **TRUNC** | `(register, 0x5000, 4)` | `(register, 0x5060, 4)` | P-code operation |
| 111 | `0x411920` | **COPY** | `(unique, 0x82b00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 112 | `0x411920` | **INT_NOTEQUAL** | `(unique, 0x82c00, 1)` | `(register, 0x4050, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 113 | `0x411920` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x82c00, 1)` | Conditional branch based on boolean condition |
| 114 | `0x411920` | **INT_DIV** | `(unique, 0x82b00, 4)` | `(unique, 0x79a00, 4), (register, 0x4050, 4)` | Unsigned integer division |
| 115 | `0x411920` | **MULTIEQUAL** | `(unique, 0x82b00, 4)` | `(unique, 0x82b00, 4), (unique, 0x82b00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x411924` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4050, 4), (unique, 0x55700, 4)` | Integer subtraction |
| 117 | `0x411928` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(const, 0x3f800000, 4), (unique, 0x1000010c, 4)` | Floating-point subtraction |
| 118 | `0x41192c` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x10000482, 4)` | Floating-point subtraction |
| 119 | `0x41192c` | **CAST** | `(unique, 0x10000482, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 120 | `0x411930` | **INT_MULT** | `(unique, 0x55500, 4)` | `(unique, 0x82b00, 4), (register, 0x4050, 4)` | Integer multiplication |
| 121 | `0x411930` | **INT_SUB** | `(unique, 0x55700, 4)` | `(unique, 0x79a00, 4), (unique, 0x55500, 4)` | Integer subtraction |
| 122 | `0x411930` | **INT_ZEXT** | `(register, 0x4018, 8)` | `(unique, 0x55700, 4)` | Zero-extend integer to a larger bit-width |
| 123 | `0x411934` | **COPY** | `(unique, 0x82b00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 124 | `0x411934` | **INT_NOTEQUAL** | `(unique, 0x82c00, 1)` | `(register, 0x4050, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 125 | `0x411934` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x82c00, 1)` | Conditional branch based on boolean condition |
| 126 | `0x411934` | **INT_DIV** | `(unique, 0x82b00, 4)` | `(unique, 0x79a00, 4), (register, 0x4050, 4)` | Unsigned integer division |
| 127 | `0x411934` | **MULTIEQUAL** | `(unique, 0x82b00, 4)` | `(unique, 0x82b00, 4), (unique, 0x82b00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x411938` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 129 | `0x411938` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 130 | `0x41193c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 131 | `0x411940` | **TRUNC** | `(register, 0x5060, 4)` | `(register, 0x5080, 4)` | P-code operation |
| 132 | `0x411944` | **INT_MULT** | `(unique, 0x55500, 4)` | `(unique, 0x82b00, 4), (register, 0x4050, 4)` | Integer multiplication |
| 133 | `0x411944` | **INT_SUB** | `(unique, 0x55700, 4)` | `(unique, 0x79a00, 4), (unique, 0x55500, 4)` | Integer subtraction |
| 134 | `0x411944` | **INT_ZEXT** | `(register, 0x4020, 8)` | `(unique, 0x55700, 4)` | Zero-extend integer to a larger bit-width |
| 135 | `0x411948` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x10000486, 4)` | Floating-point subtraction |
| 136 | `0x411948` | **CAST** | `(unique, 0x10000486, 4)` | `(register, 0x5060, 4)` | Type cast without changing bit representation |
| 137 | `0x41194c` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4070, 8), (register, 0x4028, 8)` | Integer addition |
| 138 | `0x411950` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4060, 8), (register, 0x4028, 8)` | Integer addition |
| 139 | `0x411954` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(unique, 0x1000010c, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 140 | `0x411954` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(unique, 0x1000010c, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 141 | `0x411958` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(unique, 0x1000010c, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 142 | `0x41195c` | **PTRADD** | `(unique, 0x1a4700, 8)` | `(register, 0x4068, 8), (unique, 0x24100, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 143 | `0x41195c` | **LOAD** | `(register, 0x50a0, 1)` | `(const, 0x1b1, 4), (unique, 0x1a4700, 8)` | Load value from memory address |
| 144 | `0x411960` | **PTRADD** | `(unique, 0x1a4700, 8)` | `(register, 0x4068, 8), (unique, 0x24100, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 145 | `0x411960` | **LOAD** | `(register, 0x50c0, 1)` | `(const, 0x1b1, 4), (unique, 0x1a4700, 8)` | Load value from memory address |
| 146 | `0x411964` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4080, 8), (register, 0x4040, 8)` | Integer addition |
| 147 | `0x411968` | **PTRADD** | `(unique, 0x1a4700, 8)` | `(register, 0x4068, 8), (unique, 0x24100, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 148 | `0x411968` | **LOAD** | `(register, 0x50e0, 1)` | `(const, 0x1b1, 4), (unique, 0x1a4700, 8)` | Load value from memory address |
| 149 | `0x41196c` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4090, 8), (register, 0x4040, 8)` | Integer addition |
| 150 | `0x411970` | **PTRADD** | `(unique, 0x1a4700, 8)` | `(register, 0x4068, 8), (unique, 0x24100, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 151 | `0x411970` | **LOAD** | `(register, 0x5200, 1)` | `(const, 0x1b1, 4), (unique, 0x1a4700, 8)` | Load value from memory address |
| 152 | `0x411974` | **CALLOTHER** | `(unique, 0x1000048a, 4)` | `(const, 0x10a, 4), (unique, 0x10000030, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 153 | `0x411974` | **INT_ZEXT** | `(unique, 0x10000030, 4)` | `(register, 0x50a0, 1)` | Zero-extend integer to a larger bit-width |
| 154 | `0x411974` | **CAST** | `(unique, 0x10000110, 4)` | `(unique, 0x1000048a, 4)` | Type cast without changing bit representation |
| 155 | `0x411978` | **CALLOTHER** | `(unique, 0x1000048e, 4)` | `(const, 0x10a, 4), (unique, 0x1000018e, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 156 | `0x411978` | **INT_ZEXT** | `(unique, 0x1000018e, 4)` | `(register, 0x50c0, 1)` | Zero-extend integer to a larger bit-width |
| 157 | `0x411978` | **CAST** | `(unique, 0x10000212, 4)` | `(unique, 0x1000048e, 4)` | Type cast without changing bit representation |
| 158 | `0x41197c` | **FLOAT_MULT** | `(unique, 0x10000114, 4)` | `(register, 0x5020, 4), (unique, 0x10000110, 4)` | Floating-point multiplication |
| 159 | `0x411980` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x10000212, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 160 | `0x411980` | **FLOAT_ADD** | `(unique, 0x10000118, 4)` | `(unique, 0x10000114, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 161 | `0x411984` | **CALLOTHER** | `(unique, 0x10000492, 4)` | `(const, 0x10a, 4), (unique, 0x1000025b, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 162 | `0x411984` | **INT_ZEXT** | `(unique, 0x1000025b, 4)` | `(register, 0x50e0, 1)` | Zero-extend integer to a larger bit-width |
| 163 | `0x411984` | **CAST** | `(unique, 0x100002c3, 4)` | `(unique, 0x10000492, 4)` | Type cast without changing bit representation |
| 164 | `0x411988` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x100002c3, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 165 | `0x411988` | **FLOAT_ADD** | `(unique, 0x1000011c, 4)` | `(unique, 0x10000118, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 166 | `0x41198c` | **CALLOTHER** | `(unique, 0x10000496, 4)` | `(const, 0x10a, 4), (unique, 0x10000308, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 167 | `0x41198c` | **INT_ZEXT** | `(unique, 0x10000308, 4)` | `(register, 0x5200, 1)` | Zero-extend integer to a larger bit-width |
| 168 | `0x41198c` | **CAST** | `(unique, 0x100002c7, 4)` | `(unique, 0x10000496, 4)` | Type cast without changing bit representation |
| 169 | `0x411994` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x100002c7, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 170 | `0x411994` | **FLOAT_ADD** | `(unique, 0x10000120, 4)` | `(unique, 0x1000011c, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 171 | `0x411998` | **FLOAT_ADD** | `(unique, 0x10000124, 4)` | `(unique, 0x10000120, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 172 | `0x41199c` | **TRUNC** | `(register, 0x4068, 4)` | `(unique, 0x10000124, 4)` | P-code operation |
| 173 | `0x4119a0` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x4068, 4), (const, 0x14, 4)` | Left bit shift |
| 174 | `0x4119a4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x4fd00, 4)` | Store value to memory address |
| 175 | `0x4119a8` | **LOAD** | `(register, 0x4090, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 176 | `0x4119a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x4119ac` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4088, 8), (register, 0x4028, 8)` | Integer addition |
| 178 | `0x4119b0` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4078, 8), (register, 0x4028, 8)` | Integer addition |
| 179 | `0x4119b4` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4018, 8), (register, 0x4040, 8)` | Integer addition |
| 180 | `0x4119b8` | **PTRADD** | `(unique, 0x1a4700, 8)` | `(register, 0x4090, 8), (unique, 0x24100, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 181 | `0x4119b8` | **LOAD** | `(register, 0x50e0, 1)` | `(const, 0x1b1, 4), (unique, 0x1a4700, 8)` | Load value from memory address |
| 182 | `0x4119bc` | **PTRADD** | `(unique, 0x1a4700, 8)` | `(register, 0x4090, 8), (unique, 0x24100, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 183 | `0x4119bc` | **LOAD** | `(register, 0x50a0, 1)` | `(const, 0x1b1, 4), (unique, 0x1a4700, 8)` | Load value from memory address |
| 184 | `0x4119c0` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4020, 8), (register, 0x4040, 8)` | Integer addition |
| 185 | `0x4119c4` | **PTRADD** | `(unique, 0x1a4700, 8)` | `(register, 0x4090, 8), (unique, 0x24100, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 186 | `0x4119c4` | **LOAD** | `(register, 0x5200, 1)` | `(const, 0x1b1, 4), (unique, 0x1a4700, 8)` | Load value from memory address |
| 187 | `0x4119c8` | **CALLOTHER** | `(unique, 0x1000049a, 4)` | `(const, 0x10a, 4), (unique, 0x1000026d, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 188 | `0x4119c8` | **INT_ZEXT** | `(unique, 0x1000026d, 4)` | `(register, 0x50e0, 1)` | Zero-extend integer to a larger bit-width |
| 189 | `0x4119c8` | **CAST** | `(unique, 0x100002cb, 4)` | `(unique, 0x1000049a, 4)` | Type cast without changing bit representation |
| 190 | `0x4119cc` | **CALLOTHER** | `(unique, 0x1000049e, 4)` | `(const, 0x10a, 4), (unique, 0x1000005a, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 191 | `0x4119cc` | **INT_ZEXT** | `(unique, 0x1000005a, 4)` | `(register, 0x50a0, 1)` | Zero-extend integer to a larger bit-width |
| 192 | `0x4119cc` | **CAST** | `(unique, 0x10000128, 4)` | `(unique, 0x1000049e, 4)` | Type cast without changing bit representation |
| 193 | `0x4119d0` | **FLOAT_MULT** | `(unique, 0x100002cf, 4)` | `(register, 0x5020, 4), (unique, 0x100002cb, 4)` | Floating-point multiplication |
| 194 | `0x4119d4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x10000128, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 195 | `0x4119d4` | **FLOAT_ADD** | `(unique, 0x1000012c, 4)` | `(unique, 0x100002cf, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 196 | `0x4119d8` | **PTRADD** | `(unique, 0x1a4700, 8)` | `(register, 0x4090, 8), (unique, 0x24100, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 197 | `0x4119d8` | **LOAD** | `(register, 0x50e0, 1)` | `(const, 0x1b1, 4), (unique, 0x1a4700, 8)` | Load value from memory address |
| 198 | `0x4119dc` | **CALLOTHER** | `(unique, 0x100004a2, 4)` | `(const, 0x10a, 4), (unique, 0x1000030e, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 199 | `0x4119dc` | **INT_ZEXT** | `(unique, 0x1000030e, 4)` | `(register, 0x5200, 1)` | Zero-extend integer to a larger bit-width |
| 200 | `0x4119dc` | **CAST** | `(unique, 0x1000032a, 4)` | `(unique, 0x100004a2, 4)` | Type cast without changing bit representation |
| 201 | `0x4119e0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x1000032a, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 202 | `0x4119e0` | **FLOAT_ADD** | `(unique, 0x10000130, 4)` | `(unique, 0x1000012c, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 203 | `0x4119e8` | **CALLOTHER** | `(unique, 0x100004a6, 4)` | `(const, 0x10a, 4), (unique, 0x1000027f, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 204 | `0x4119e8` | **INT_ZEXT** | `(unique, 0x1000027f, 4)` | `(register, 0x50e0, 1)` | Zero-extend integer to a larger bit-width |
| 205 | `0x4119e8` | **CAST** | `(unique, 0x100002d3, 4)` | `(unique, 0x100004a6, 4)` | Type cast without changing bit representation |
| 206 | `0x4119ec` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x100002d3, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 207 | `0x4119ec` | **FLOAT_ADD** | `(unique, 0x10000134, 4)` | `(unique, 0x10000130, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 208 | `0x4119f0` | **FLOAT_ADD** | `(unique, 0x10000138, 4)` | `(unique, 0x10000134, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 209 | `0x4119f4` | **TRUNC** | `(register, 0x4088, 4)` | `(unique, 0x10000138, 4)` | P-code operation |
| 210 | `0x4119f8` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x4088, 4), (const, 0x14, 4)` | Left bit shift |
| 211 | `0x411a00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x4fd00, 4)` | Store value to memory address |
| 212 | `0x411a00` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 213 | `0x411a04` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 214 | `0x411a04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x411a0c` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5040, 4), (const, 0x38d1b717, 4)` | Floating-point less-than-or-equal |
| 216 | `0x411a0c` | **CBRANCH** | `` | `(ram, 0x411b14, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 217 | `0x411a10` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 218 | `0x411a10` | **CBRANCH** | `` | `(ram, 0x411b30, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 219 | `0x411a1c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 220 | `0x411a20` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x48f00, 4), (register, 0x4048, 4)` | Integer multiplication |
| 221 | `0x411a20` | **SUBPIECE** | `(register, 0x4048, 4)` | `(unique, 0x24100, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 222 | `0x411a24` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x48f00, 4), (register, 0x4050, 4)` | Integer multiplication |
| 223 | `0x411a24` | **SUBPIECE** | `(register, 0x4050, 4)` | `(unique, 0x24100, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 224 | `0x411a28` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x48f00, 4), (register, 0x4058, 4)` | Integer multiplication |
| 225 | `0x411a28` | **SUBPIECE** | `(register, 0x4058, 4)` | `(unique, 0x24100, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 226 | `0x411a2c` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x48f00, 4), (register, 0x4060, 4)` | Integer multiplication |
| 227 | `0x411a2c` | **SUBPIECE** | `(register, 0x4060, 4)` | `(unique, 0x24100, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 228 | `0x411a30` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x48f00, 4), (register, 0x4068, 4)` | Integer multiplication |
| 229 | `0x411a30` | **SUBPIECE** | `(register, 0x4068, 4)` | `(unique, 0x24100, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 230 | `0x411a34` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x48f00, 4), (register, 0x4070, 4)` | Integer multiplication |
| 231 | `0x411a34` | **SUBPIECE** | `(register, 0x4070, 4)` | `(unique, 0x24100, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 232 | `0x411a38` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x48f00, 4), (register, 0x4078, 4)` | Integer multiplication |
| 233 | `0x411a38` | **SUBPIECE** | `(register, 0x4078, 4)` | `(unique, 0x24100, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 234 | `0x411a3c` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x48f00, 4), (register, 0x4080, 4)` | Integer multiplication |
| 235 | `0x411a3c` | **SUBPIECE** | `(register, 0x4080, 4)` | `(unique, 0x24100, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 236 | `0x411a40` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| 237 | `0x411a44` | **LOAD** | `(register, 0x4088, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 238 | `0x411a44` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 239 | `0x411a44` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x411a48` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x55e00, 4), (register, 0x4040, 4)` | Integer addition |
| 241 | `0x411a4c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x55e00, 4), (register, 0x4040, 4)` | Integer addition |
| 242 | `0x411a50` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(unique, 0x23d00, 4)` | Zero-extend integer to a larger bit-width |
| 243 | `0x411a50` | **LOAD** | `(unique, 0x1000020c, 2)` | `(const, 0x1b1, 4), (unique, 0x1a4c00, 8)` | Load value from memory address |
| 244 | `0x411a50` | **PTRADD** | `(unique, 0x1a4c00, 8)` | `(register, 0x4088, 8), (unique, 0x1a3700, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 245 | `0x411a54` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(unique, 0x23d00, 4)` | Zero-extend integer to a larger bit-width |
| 246 | `0x411a54` | **LOAD** | `(unique, 0x10000100, 2)` | `(const, 0x1b1, 4), (unique, 0x1a4c00, 8)` | Load value from memory address |
| 247 | `0x411a54` | **PTRADD** | `(unique, 0x1a4c00, 8)` | `(register, 0x4088, 8), (unique, 0x1a3700, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 248 | `0x411a58` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x55e00, 4), (register, 0x4040, 4)` | Integer addition |
| 249 | `0x411a5c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x55e00, 4), (register, 0x4040, 4)` | Integer addition |
| 250 | `0x411a60` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(unique, 0x23d00, 4)` | Zero-extend integer to a larger bit-width |
| 251 | `0x411a60` | **LOAD** | `(unique, 0x100002bf, 2)` | `(const, 0x1b1, 4), (unique, 0x1a4c00, 8)` | Load value from memory address |
| 252 | `0x411a60` | **PTRADD** | `(unique, 0x1a4c00, 8)` | `(register, 0x4088, 8), (unique, 0x1a3700, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 253 | `0x411a64` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(unique, 0x23d00, 4)` | Zero-extend integer to a larger bit-width |
| 254 | `0x411a64` | **LOAD** | `(unique, 0x10000328, 2)` | `(const, 0x1b1, 4), (unique, 0x1a4c00, 8)` | Load value from memory address |
| 255 | `0x411a64` | **PTRADD** | `(unique, 0x1a4c00, 8)` | `(register, 0x4088, 8), (unique, 0x1a3700, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 256 | `0x411a70` | **INT2FLOAT** | `(unique, 0x1000021e, 4)` | `(unique, 0x100001a6, 4)` | P-code operation |
| 257 | `0x411a70` | **INT_SEXT** | `(unique, 0x100001a6, 4)` | `(unique, 0x1000020c, 2)` | Sign-extend integer to a larger bit-width |
| 258 | `0x411a74` | **INT2FLOAT** | `(unique, 0x10000148, 4)` | `(unique, 0x1000009c, 4)` | P-code operation |
| 259 | `0x411a74` | **INT_SEXT** | `(unique, 0x1000009c, 4)` | `(unique, 0x10000100, 2)` | Sign-extend integer to a larger bit-width |
| 260 | `0x411a78` | **FLOAT_MULT** | `(unique, 0x10000222, 4)` | `(register, 0x5020, 4), (unique, 0x1000021e, 4)` | Floating-point multiplication |
| 261 | `0x411a7c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x10000148, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 262 | `0x411a7c` | **FLOAT_ADD** | `(unique, 0x1000014c, 4)` | `(unique, 0x10000222, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 263 | `0x411a88` | **INT2FLOAT** | `(unique, 0x1000022a, 4)` | `(unique, 0x100001b8, 4)` | P-code operation |
| 264 | `0x411a88` | **INT_SEXT** | `(unique, 0x100001b8, 4)` | `(unique, 0x100002bf, 2)` | Sign-extend integer to a larger bit-width |
| 265 | `0x411a8c` | **INT2FLOAT** | `(unique, 0x100002db, 4)` | `(unique, 0x1000028b, 4)` | P-code operation |
| 266 | `0x411a8c` | **INT_SEXT** | `(unique, 0x1000028b, 4)` | `(unique, 0x10000328, 2)` | Sign-extend integer to a larger bit-width |
| 267 | `0x411a90` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x1000022a, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 268 | `0x411a90` | **FLOAT_ADD** | `(unique, 0x10000150, 4)` | `(unique, 0x1000014c, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 269 | `0x411a94` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x100002db, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 270 | `0x411a94` | **FLOAT_ADD** | `(unique, 0x10000154, 4)` | `(unique, 0x10000150, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 271 | `0x411a98` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4040, 4)` | Zero-extend integer to a larger bit-width |
| 272 | `0x411a98` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4008, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 273 | `0x411a9c` | **FLOAT_MULT** | `(unique, 0x10000158, 4)` | `(register, 0x5040, 4), (unique, 0x10000154, 4)` | Floating-point multiplication |
| 274 | `0x411aa0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000416, 8), (unique, 0x10000158, 4)` | Store value to memory address |
| 275 | `0x411aa0` | **PTRSUB** | `(unique, 0x10000416, 8)` | `(unique, 0x22800, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x411aa4` | **LOAD** | `(register, 0x4090, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 277 | `0x411aa4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x411aa8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x55e00, 4), (register, 0x4040, 4)` | Integer addition |
| 279 | `0x411aac` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(unique, 0x23d00, 4)` | Zero-extend integer to a larger bit-width |
| 280 | `0x411aac` | **LOAD** | `(unique, 0x10000102, 2)` | `(const, 0x1b1, 4), (unique, 0x1a4c00, 8)` | Load value from memory address |
| 281 | `0x411aac` | **PTRADD** | `(unique, 0x1a4c00, 8)` | `(register, 0x4090, 8), (unique, 0x1a3700, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 282 | `0x411ab0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x55e00, 4), (register, 0x4040, 4)` | Integer addition |
| 283 | `0x411ab4` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(unique, 0x23d00, 4)` | Zero-extend integer to a larger bit-width |
| 284 | `0x411ab4` | **LOAD** | `(unique, 0x1000020e, 2)` | `(const, 0x1b1, 4), (unique, 0x1a4c00, 8)` | Load value from memory address |
| 285 | `0x411ab4` | **PTRADD** | `(unique, 0x1a4c00, 8)` | `(register, 0x4090, 8), (unique, 0x1a3700, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 286 | `0x411ab8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x55e00, 4), (register, 0x4040, 4)` | Integer addition |
| 287 | `0x411ac0` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(unique, 0x23d00, 4)` | Zero-extend integer to a larger bit-width |
| 288 | `0x411ac0` | **LOAD** | `(unique, 0x100002c1, 2)` | `(const, 0x1b1, 4), (unique, 0x1a4c00, 8)` | Load value from memory address |
| 289 | `0x411ac0` | **PTRADD** | `(unique, 0x1a4c00, 8)` | `(register, 0x4090, 8), (unique, 0x1a3700, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 290 | `0x411ac8` | **INT2FLOAT** | `(unique, 0x10000232, 4)` | `(unique, 0x100001c4, 4)` | P-code operation |
| 291 | `0x411ac8` | **INT_SEXT** | `(unique, 0x100001c4, 4)` | `(unique, 0x1000020e, 2)` | Sign-extend integer to a larger bit-width |
| 292 | `0x411acc` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x55e00, 4), (register, 0x4040, 4)` | Integer addition |
| 293 | `0x411ad0` | **INT2FLOAT** | `(unique, 0x10000160, 4)` | `(unique, 0x100000c0, 4)` | P-code operation |
| 294 | `0x411ad0` | **INT_SEXT** | `(unique, 0x100000c0, 4)` | `(unique, 0x10000102, 2)` | Sign-extend integer to a larger bit-width |
| 295 | `0x411ad4` | **FLOAT_MULT** | `(unique, 0x10000236, 4)` | `(register, 0x5020, 4), (unique, 0x10000232, 4)` | Floating-point multiplication |
| 296 | `0x411ad8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x10000160, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 297 | `0x411ad8` | **FLOAT_ADD** | `(unique, 0x10000164, 4)` | `(unique, 0x10000236, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 298 | `0x411adc` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(unique, 0x23d00, 4)` | Zero-extend integer to a larger bit-width |
| 299 | `0x411adc` | **LOAD** | `(unique, 0x10000210, 2)` | `(const, 0x1b1, 4), (unique, 0x1a4c00, 8)` | Load value from memory address |
| 300 | `0x411adc` | **PTRADD** | `(unique, 0x1a4c00, 8)` | `(register, 0x4090, 8), (unique, 0x1a3700, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 301 | `0x411ae4` | **INT2FLOAT** | `(unique, 0x100002e3, 4)` | `(unique, 0x10000297, 4)` | P-code operation |
| 302 | `0x411ae4` | **INT_SEXT** | `(unique, 0x10000297, 4)` | `(unique, 0x100002c1, 2)` | Sign-extend integer to a larger bit-width |
| 303 | `0x411ae8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x100002e3, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 304 | `0x411ae8` | **FLOAT_ADD** | `(unique, 0x10000168, 4)` | `(unique, 0x10000164, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 305 | `0x411af0` | **INT2FLOAT** | `(unique, 0x1000023e, 4)` | `(unique, 0x100001d6, 4)` | P-code operation |
| 306 | `0x411af0` | **INT_SEXT** | `(unique, 0x100001d6, 4)` | `(unique, 0x10000210, 2)` | Sign-extend integer to a larger bit-width |
| 307 | `0x411af4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x1000023e, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 308 | `0x411af4` | **FLOAT_ADD** | `(unique, 0x1000016c, 4)` | `(unique, 0x10000168, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 309 | `0x411af8` | **FLOAT_MULT** | `(unique, 0x10000170, 4)` | `(register, 0x5040, 4), (unique, 0x1000016c, 4)` | Floating-point multiplication |
| 310 | `0x411afc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000170, 4)` | Store value to memory address |
| 311 | `0x411afc` | **PTRSUB** | `(unique, 0x10000446, 8)` | `(unique, 0x22800, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 312 | `0x411afc` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000446, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 313 | `0x411b00` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 314 | `0x411b00` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x411b04` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 316 | `0x411b08` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 317 | `0x411b0c` | **CBRANCH** | `` | `(ram, 0x411a44, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 318 | `0x411b14` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 319 | `0x411b14` | **CBRANCH** | `` | `(ram, 0x411b30, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 320 | `0x411b18` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 321 | `0x411b1c` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4040, 4)` | Zero-extend integer to a larger bit-width |
| 322 | `0x411b1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8)` | Store value to memory address |
| 323 | `0x411b1c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 324 | `0x411b1c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 325 | `0x411b20` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 326 | `0x411b20` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x411b24` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 328 | `0x411b28` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 329 | `0x411b2c` | **CBRANCH** | `` | `(ram, 0x411b1c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 330 | `0x411b30` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SUB | Integer subtraction |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| FLOAT_ADD | Floating-point addition |
| INT2FLOAT | P-code operation |
| CAST | Type cast without changing bit representation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_DIV | Floating-point division |
| TRUNC | P-code operation |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_DIV | Unsigned integer division |
| INT_MULT | Integer multiplication |
| FLOAT_SUB | Floating-point subtraction |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_LEFT | Left bit shift |
| STORE | Store value to memory address |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar33 | (unique, 0x10000212, 4) | ? | — | 347 | 1779 | 1432 |
| fVar33 | (unique, 0x100002cb, 4) | ? | — | 424 | 1782 | 1358 |
| fVar33 | (register, 0x5080, 4) | ? | — | 130 | 272 | 142 |
| Hrtf | (register, 0x4000, 8) | ? | — | 1746 | 1771 | 25 |
| elevation | (register, 0x5000, 4) | ? | — | 25 | 25 | 0 |
| azimuth | (register, 0x5020, 4) | ? | — | 82 | 82 | 0 |
| fVar29 | (register, 0x5000, 4) | ? | — | 258 | 733 | 475 |
| fVar30 | (register, 0x5020, 4) | ? | — | 259 | 728 | 469 |
| fVar30 | (register, 0x5020, 4) | ? | — | 239 | 259 | 20 |
| gain | (register, 0x5040, 4) | ? | — | 478 | 507 | 29 |
| coeffs | (register, 0x4008, 8) | ? | — | 1760 | 1770 | 10 |
| fVar31 | (unique, 0x10000110, 4) | ? | — | 342 | 1778 | 1436 |
| fVar31 | (unique, 0x10000128, 4) | ? | — | 429 | 1783 | 1354 |
| fVar31 | (register, 0x5060, 4) | ? | — | 104 | 244 | 140 |
| delays | (register, 0x4010, 8) | ? | — | 370 | 1753 | 1383 |
| fVar32 | (register, 0x5060, 4) | ? | — | 292 | 755 | 463 |
| uVar25 | (register, 0x4058, 4) | ? | — | 147 | 1628 | 1481 |
| pAVar26 | (register, 0x4068, 8) | ? | — | 221 | 334 | 113 |
| pAVar26 | (register, 0x4090, 8) | ? | — | 372 | 432 | 60 |
| pAVar27 | (register, 0x4088, 8) | ? | — | 513 | 1759 | 1246 |
| pAVar27 | (register, 0x4090, 8) | ? | — | 651 | 1766 | 1115 |
| fVar28 | (unique, 0x1000010c, 4) | ? | — | 222 | 293 | 71 |
| fVar28 | (register, 0x5000, 4) | ? | — | 40 | 222 | 182 |
| fVar28 | (register, 0x5080, 4) | ? | — | 293 | 769 | 476 |
| uVar21 | (unique, 0x79a00, 4) | ? | — | 237 | 270 | 33 |
| uVar21 | (register, 0x4048, 4) | ? | — | 46 | 198 | 152 |
| uVar22 | (unique, 0x82b00, 4) | ? | — | 269 | 881 | 612 |
| uVar22 | (unique, 0x82b00, 4) | ? | — | 252 | 881 | 629 |
| uVar22 | (unique, 0x82b00, 4) | ? | — | 255 | 881 | 626 |
| uVar22 | (register, 0x4050, 4) | ? | — | 164 | 998 | 834 |
| uVar23 | (register, 0x4050, 4) | ? | — | 190 | 1639 | 1449 |
| uVar24 | (unique, 0x55700, 4) | ? | — | 165 | 204 | 39 |
| uVar24 | (register, 0x4058, 4) | ? | — | 127 | 1018 | 891 |
| fVar17 | (unique, 0x100002c7, 4) | ? | — | 358 | 1781 | 1423 |
| fVar17 | (unique, 0x1000032a, 4) | ? | — | 439 | 1784 | 1345 |
| uVar18 | (register, 0x4028, 8) | ? | — | 203 | 383 | 180 |
| uVar19 | (unique, 0x22f00, 4) | ? | — | 819 | 1723 | 904 |
| uVar19 | (unique, 0x22f00, 4) | ? | — | 784 | 1679 | 895 |
| uVar19 | (unique, 0x3c500, 4) | ? | — | 87 | 874 | 787 |
| uVar19 | (unique, 0x3c500, 4) | ? | — | 80 | 874 | 794 |
| uVar19 | (unique, 0x78c00, 4) | ? | — | 17 | 1773 | 1756 |
| uVar19 | (unique, 0x82b00, 4) | ? | — | 249 | 882 | 633 |
| uVar19 | (unique, 0x82b00, 4) | ? | — | 232 | 882 | 650 |
| uVar19 | (unique, 0x82b00, 4) | ? | — | 235 | 882 | 647 |
| uVar19 | (register, 0x4040, 4) | ? | — | 808 | 1723 | 915 |
| uVar19 | (register, 0x4040, 4) | ? | — | 1722 | 1723 | 1 |
| uVar19 | (register, 0x4040, 4) | ? | — | 517 | 1679 | 1162 |
| uVar19 | (register, 0x4040, 4) | ? | — | 1678 | 1679 | 1 |
| uVar20 | (register, 0x4040, 8) | ? | — | 219 | 411 | 192 |
| uVar13 | (unique, 0x82b00, 4) | ? | — | 169 | 885 | 716 |
| uVar13 | (unique, 0x82b00, 4) | ? | — | 159 | 885 | 726 |
| uVar13 | (unique, 0x82b00, 4) | ? | — | 162 | 885 | 723 |
| uVar14 | (unique, 0x82b00, 4) | ? | — | 184 | 884 | 700 |
| uVar14 | (unique, 0x82b00, 4) | ? | — | 179 | 884 | 705 |
| uVar14 | (unique, 0x82b00, 4) | ? | — | 182 | 884 | 702 |
| uVar15 | (unique, 0x55700, 4) | ? | — | 207 | 237 | 30 |
| uVar15 | (unique, 0x82b00, 4) | ? | — | 206 | 883 | 677 |
| uVar15 | (unique, 0x82b00, 4) | ? | — | 187 | 883 | 696 |
| uVar15 | (unique, 0x82b00, 4) | ? | — | 190 | 883 | 693 |
| fVar16 | (unique, 0x100002c3, 4) | ? | — | 350 | 1780 | 1430 |
| fVar16 | (unique, 0x100002d3, 4) | ? | — | 443 | 1785 | 1342 |
| bVar9 | (unique, 0x4a300, 1) | ? | — | 91 | 1732 | 1641 |
| uVar10 | (unique, 0x55700, 4) | ? | — | 128 | 149 | 21 |
| uVar10 | (unique, 0x82b00, 4) | ? | — | 127 | 888 | 761 |
| uVar10 | (unique, 0x82b00, 4) | ? | — | 117 | 888 | 771 |
| uVar10 | (unique, 0x82b00, 4) | ? | — | 120 | 888 | 768 |
| uVar11 | (unique, 0x55700, 4) | ? | — | 157 | 167 | 10 |
| uVar11 | (unique, 0x82b00, 4) | ? | — | 156 | 887 | 731 |
| uVar11 | (unique, 0x82b00, 4) | ? | — | 144 | 887 | 743 |
| uVar11 | (unique, 0x82b00, 4) | ? | — | 147 | 887 | 740 |
| uVar12 | (unique, 0x79a00, 4) | ? | — | 167 | 185 | 18 |
| uVar12 | (unique, 0x82b00, 4) | ? | — | 164 | 886 | 722 |
| uVar12 | (unique, 0x82b00, 4) | ? | — | 151 | 886 | 735 |
| uVar12 | (unique, 0x82b00, 4) | ? | — | 154 | 886 | 732 |
| lVar5 | (unique, 0x24100, 8) | ? | — | 390 | 1075 | 685 |
| lVar6 | (unique, 0x24100, 8) | ? | — | 411 | 1086 | 675 |
| AVar7 | (unique, 0x48f00, 4) | ? | — | 463 | 802 | 339 |
| bVar8 | (unique, 0x4a300, 1) | ? | — | 58 | 1729 | 1671 |
| lVar1 | (unique, 0x24100, 8) | ? | — | 280 | 1010 | 730 |
| lVar2 | (unique, 0x24100, 8) | ? | — | 329 | 1044 | 715 |
| lVar3 | (unique, 0x24100, 8) | ? | — | 376 | 1068 | 692 |
| lVar4 | (unique, 0x24100, 8) | ? | — | 383 | 1055 | 672 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Hrtf | Hrtf * | 1 |
| elevation | typedef ALfloat float | 1 |
| azimuth | typedef ALfloat float | 1 |
| gain | typedef ALfloat float | 1 |
| coeffs | ALfloat[2] * | 1 |
| delays | ALuint * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar22 | (unique, 0x82b00, 4) | 0x411934 | INT_MULT@0x411944 |
| uVar19 | (unique, 0x3c500, 4) | 0x411894 | INT_ZEXT@0x41189c, INT_ZEXT@0x411910 |
| uVar19 | (unique, 0x82b00, 4) | 0x411920 | INT_MULT@0x411930 |
| uVar19 | (register, 0x4040, 4) | 0x411b1c | INT_ZEXT@0x411b1c, INT_ADD@0x411b24 |
| uVar19 | (register, 0x4040, 4) | 0x411a44 | INT_ADD@0x411a48, INT_ADD@0x411a4c, INT_ADD@0x411a58, INT_ADD@0x411a5c, INT_ZEXT@0x411a... |
| uVar13 | (unique, 0x82b00, 4) | 0x4118dc | INT_MULT@0x4118e8 |
| uVar14 | (unique, 0x82b00, 4) | 0x4118f0 | INT_MULT@0x4118f4 |
| uVar15 | (unique, 0x82b00, 4) | 0x4118f8 | INT_MULT@0x411908 |
| uVar10 | (unique, 0x82b00, 4) | 0x4118b4 | INT_MULT@0x4118bc |
| uVar11 | (unique, 0x82b00, 4) | 0x4118cc | INT_MULT@0x4118d8 |
| uVar12 | (unique, 0x82b00, 4) | 0x4118d4 | INT_MULT@0x4118e0 |

### SSA Def-Use Graph

Nodes: 82 | Edges: 278

## Decompiler AST

Nodes: 689 | Edges: 688

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x411850 | — |
| block_1 | BlockNode | B1 | 0x411894 | — |
| block_2 | BlockNode | B2 | 0x411894 | — |
| block_3 | BlockNode | B3 | 0x4118b4 | — |
| block_4 | BlockNode | B4 | 0x4118b4 | — |
| block_5 | BlockNode | B5 | 0x4118cc | — |
| block_6 | BlockNode | B6 | 0x4118cc | — |
| block_7 | BlockNode | B7 | 0x4118d4 | — |
| block_8 | BlockNode | B8 | 0x4118d4 | — |
| block_9 | BlockNode | B9 | 0x4118dc | — |
| block_10 | BlockNode | B10 | 0x4118dc | — |
| block_11 | BlockNode | B11 | 0x4118f0 | — |
| block_12 | BlockNode | B12 | 0x4118f0 | — |
| block_13 | BlockNode | B13 | 0x4118f8 | — |
| block_14 | BlockNode | B14 | 0x4118f8 | — |
| block_15 | BlockNode | B15 | 0x411920 | — |
| block_16 | BlockNode | B16 | 0x411920 | — |
| block_17 | BlockNode | B17 | 0x411934 | — |
| block_18 | BlockNode | B18 | 0x411934 | — |
| block_19 | BlockNode | B19 | 0x411b14 | — |
| block_20 | BlockNode | B20 | 0x411b18 | — |
| block_21 | BlockNode | B21 | 0x411b1c | — |
| block_22 | BlockNode | B22 | 0x411a10 | — |
| block_23 | BlockNode | B23 | 0x411a14 | — |
| block_24 | BlockNode | B24 | 0x411a44 | — |
| block_25 | BlockNode | B25 | 0x411b30 | — |
| stmt_0 | StmtNode | load | 0x411854 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x411854 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x411864 | 2 |
| expr_5 | ExprNode | (unique, 0x78c00, 4) (register, 0x4048, 4), (const, 0x1, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x411864 | 3 |
| expr_7 | ExprNode | (register, 0x4048, 4) (unique, 0x4a100, 1) | — | — |
| stmt_8 | StmtNode | load | 0x411868 | 4 |
| expr_9 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_10 | StmtNode | load | 0x411868 | 5 |
| expr_11 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x411868 | 6 |
| expr_13 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x411868 | 7 |
| expr_15 | ExprNode | (unique, 0x48500, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x41186c | 8 |
| expr_17 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3fc90fdb, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x411870 | 9 |
| expr_19 | ExprNode | (register, 0x5060, 4) (unique, 0x10000476, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x411870 | 10 |
| expr_21 | ExprNode | (unique, 0x10000476, 4) (unique, 0x78c00, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x411874 | 11 |
| expr_23 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x411878 | 12 |
| expr_25 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x40490fdb, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x411880 | 13 |
| expr_27 | ExprNode | (register, 0x4048, 4) (register, 0x5000, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x411888 | 14 |
| expr_29 | ExprNode | (unique, 0xab00, 8) (register, 0x4048, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x411888 | 15 |
| expr_31 | ExprNode | (unique, 0xe300, 8) (unique, 0x48400, 8), (unique, 0xab00, 8), (const, 0x1, 8) | — | — |
| stmt_32 | StmtNode | load | 0x411888 | 16 |
| expr_33 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x41188c | 17 |
| expr_35 | ExprNode | (unique, 0x22f00, 4) (register, 0x4048, 4), (const, 0x1, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x411894 | 18 |
| expr_37 | ExprNode | (unique, 0x3600, 1) (unique, 0x22f00, 4), (unique, 0x78c00, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x411894 | 19 |
| expr_39 | ExprNode | None (const, 0x2, 1), (unique, 0x3600, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x411894 | 20 |
| expr_41 | ExprNode | (unique, 0x3c500, 4) (register, 0x4048, 4), (const, 0x1, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x411894 | 21 |
| expr_43 | ExprNode | (unique, 0x3c500, 4) (unique, 0x78c00, 4), (unique, 0x3c500, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x411898 | 22 |
| expr_45 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x40c90fdb, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x41189c | 23 |
| expr_47 | ExprNode | (unique, 0xab00, 8) (unique, 0x3c500, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x41189c | 24 |
| expr_49 | ExprNode | (unique, 0xe300, 8) (unique, 0x48400, 8), (unique, 0xab00, 8), (const, 0x1, 8) | — | — |
| stmt_50 | StmtNode | load | 0x41189c | 25 |
| expr_51 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4118a0 | 26 |
| expr_53 | ExprNode | (register, 0x5060, 4) (unique, 0x10000388, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x4118a0 | 27 |
| expr_55 | ExprNode | (unique, 0x10000388, 4) (unique, 0x4a300, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x4118a4 | 28 |
| expr_57 | ExprNode | (register, 0x5060, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x4118a8 | 29 |
| expr_59 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (const, 0x40c90fdb, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x4118ac | 30 |
| expr_61 | ExprNode | (register, 0x4060, 4) (register, 0x5060, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x4118b0 | 31 |
| expr_63 | ExprNode | (register, 0x5080, 4) (unique, 0x1000038d, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x4118b0 | 32 |
| expr_65 | ExprNode | (unique, 0x1000038d, 4) (unique, 0x4a300, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x4118b4 | 33 |
| expr_67 | ExprNode | (unique, 0x82b00, 4) (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x4118b4 | 34 |
| expr_69 | ExprNode | (unique, 0x82c00, 1) (register, 0x4058, 4), (const, 0x0, 4) | — | — |
| stmt_70 | StmtNode | branch | 0x4118b4 | 35 |
| expr_71 | ExprNode | None (const, 0x2, 1), (unique, 0x82c00, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x4118b4 | 36 |
| expr_73 | ExprNode | (unique, 0x82b00, 4) (unique, 0x1000047a, 4), (register, 0x4058, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x4118b4 | 37 |
| expr_75 | ExprNode | (unique, 0x82b00, 4) (unique, 0x82b00, 4), (unique, 0x82b00, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x4118b4 | 38 |
| expr_77 | ExprNode | (register, 0x4058, 4) (unique, 0x4a300, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x4118b4 | 39 |
| expr_79 | ExprNode | (unique, 0x1000047a, 4) (register, 0x4060, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x4118b8 | 40 |
| expr_81 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5080, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x4118bc | 41 |
| expr_83 | ExprNode | (unique, 0x55500, 4) (unique, 0x82b00, 4), (register, 0x4058, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4118bc | 42 |
| expr_85 | ExprNode | (unique, 0x55700, 4) (register, 0x4060, 4), (unique, 0x55500, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x4118bc | 43 |
| expr_87 | ExprNode | (register, 0x4060, 8) (unique, 0x55700, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x4118bc | 44 |
| expr_89 | ExprNode | (register, 0x4058, 4) (unique, 0x4a300, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x4118c0 | 45 |
| expr_91 | ExprNode | (register, 0x5080, 4) (register, 0x5020, 4), (const, 0x40c90fdb, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x4118c4 | 46 |
| expr_93 | ExprNode | (unique, 0x22f00, 4) (unique, 0x55700, 4), (const, 0x1, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x4118c8 | 47 |
| expr_95 | ExprNode | (register, 0x4080, 4) (register, 0x5080, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x4118cc | 48 |
| expr_97 | ExprNode | (unique, 0x82b00, 4) (const, 0x0, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x4118cc | 49 |
| expr_99 | ExprNode | (unique, 0x82c00, 1) (register, 0x4058, 4), (const, 0x0, 4) | — | — |
| stmt_100 | StmtNode | branch | 0x4118cc | 50 |
| expr_101 | ExprNode | None (const, 0x2, 1), (unique, 0x82c00, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x4118cc | 51 |
| expr_103 | ExprNode | (unique, 0x82b00, 4) (unique, 0x22f00, 4), (register, 0x4058, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x4118cc | 52 |
| expr_105 | ExprNode | (unique, 0x82b00, 4) (unique, 0x82b00, 4), (unique, 0x82b00, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x4118cc | 53 |
| expr_107 | ExprNode | (register, 0x4058, 4) (unique, 0x4a300, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x4118d0 | 54 |
| expr_109 | ExprNode | (unique, 0x79a00, 4) (register, 0x4058, 4), (unique, 0x55700, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x4118d4 | 55 |
| expr_111 | ExprNode | (unique, 0x82b00, 4) (const, 0x0, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x4118d4 | 56 |
| expr_113 | ExprNode | (unique, 0x82c00, 1) (register, 0x4050, 4), (const, 0x0, 4) | — | — |
| stmt_114 | StmtNode | branch | 0x4118d4 | 57 |
| expr_115 | ExprNode | None (const, 0x2, 1), (unique, 0x82c00, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x4118d4 | 58 |
| expr_117 | ExprNode | (unique, 0x82b00, 4) (unique, 0x1000047e, 4), (register, 0x4050, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x4118d4 | 59 |
| expr_119 | ExprNode | (unique, 0x82b00, 4) (unique, 0x82b00, 4), (unique, 0x82b00, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x4118d4 | 60 |
| expr_121 | ExprNode | (register, 0x4050, 4) (unique, 0x4a300, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x4118d4 | 61 |
| expr_123 | ExprNode | (unique, 0x1000047e, 4) (register, 0x4080, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x4118d8 | 62 |
| expr_125 | ExprNode | (unique, 0x55500, 4) (unique, 0x82b00, 4), (register, 0x4058, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x4118d8 | 63 |
| expr_127 | ExprNode | (unique, 0x55700, 4) (unique, 0x22f00, 4), (unique, 0x55500, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x4118d8 | 64 |
| expr_129 | ExprNode | (register, 0x4070, 8) (unique, 0x55700, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x4118dc | 65 |
| expr_131 | ExprNode | (unique, 0x82b00, 4) (const, 0x0, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x4118dc | 66 |
| expr_133 | ExprNode | (unique, 0x82c00, 1) (register, 0x4058, 4), (const, 0x0, 4) | — | — |
| stmt_134 | StmtNode | branch | 0x4118dc | 67 |
| expr_135 | ExprNode | None (const, 0x2, 1), (unique, 0x82c00, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x4118dc | 68 |
| expr_137 | ExprNode | (unique, 0x82b00, 4) (unique, 0x79a00, 4), (register, 0x4058, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x4118dc | 69 |
| expr_139 | ExprNode | (unique, 0x82b00, 4) (unique, 0x82b00, 4), (unique, 0x82b00, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x4118e0 | 70 |
| expr_141 | ExprNode | (unique, 0x55500, 4) (unique, 0x82b00, 4), (register, 0x4050, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x4118e0 | 71 |
| expr_143 | ExprNode | (unique, 0x55700, 4) (register, 0x4080, 4), (unique, 0x55500, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x4118e0 | 72 |
| expr_145 | ExprNode | (register, 0x4080, 8) (unique, 0x55700, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x4118e0 | 73 |
| expr_147 | ExprNode | (register, 0x4050, 4) (unique, 0x4a300, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x4118e4 | 74 |
| expr_149 | ExprNode | (unique, 0x79a00, 4) (register, 0x4058, 4), (unique, 0x55700, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x4118e8 | 75 |
| expr_151 | ExprNode | (unique, 0x55500, 4) (unique, 0x82b00, 4), (register, 0x4058, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x4118e8 | 76 |
| expr_153 | ExprNode | (unique, 0x55700, 4) (unique, 0x79a00, 4), (unique, 0x55500, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x4118e8 | 77 |
| expr_155 | ExprNode | (register, 0x4078, 8) (unique, 0x55700, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x4118ec | 78 |
| expr_157 | ExprNode | (unique, 0x22f00, 4) (unique, 0x55700, 4), (const, 0x1, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x4118f0 | 79 |
| expr_159 | ExprNode | (unique, 0x82b00, 4) (const, 0x0, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x4118f0 | 80 |
| expr_161 | ExprNode | (unique, 0x82c00, 1) (register, 0x4058, 4), (const, 0x0, 4) | — | — |
| stmt_162 | StmtNode | branch | 0x4118f0 | 81 |
| expr_163 | ExprNode | None (const, 0x2, 1), (unique, 0x82c00, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x4118f0 | 82 |
| expr_165 | ExprNode | (unique, 0x82b00, 4) (unique, 0x79a00, 4), (register, 0x4058, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x4118f0 | 83 |
| expr_167 | ExprNode | (unique, 0x82b00, 4) (unique, 0x82b00, 4), (unique, 0x82b00, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x4118f4 | 84 |
| expr_169 | ExprNode | (unique, 0x55500, 4) (unique, 0x82b00, 4), (register, 0x4058, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x4118f4 | 85 |
| expr_171 | ExprNode | (unique, 0x55700, 4) (unique, 0x79a00, 4), (unique, 0x55500, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x4118f4 | 86 |
| expr_173 | ExprNode | (register, 0x4088, 8) (unique, 0x55700, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x4118f8 | 87 |
| expr_175 | ExprNode | (unique, 0x82b00, 4) (const, 0x0, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x4118f8 | 88 |
| expr_177 | ExprNode | (unique, 0x82c00, 1) (register, 0x4050, 4), (const, 0x0, 4) | — | — |
| stmt_178 | StmtNode | branch | 0x4118f8 | 89 |
| expr_179 | ExprNode | None (const, 0x2, 1), (unique, 0x82c00, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x4118f8 | 90 |
| expr_181 | ExprNode | (unique, 0x82b00, 4) (unique, 0x22f00, 4), (register, 0x4050, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x4118f8 | 91 |
| expr_183 | ExprNode | (unique, 0x82b00, 4) (unique, 0x82b00, 4), (unique, 0x82b00, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x4118f8 | 92 |
| expr_185 | ExprNode | (register, 0x4050, 4) (unique, 0x4a300, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x4118fc | 93 |
| expr_187 | ExprNode | (unique, 0x2b9700, 8) (register, 0x4048, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x4118fc | 94 |
| expr_189 | ExprNode | (unique, 0x10000108, 4) (unique, 0x2b9700, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x411900 | 95 |
| expr_191 | ExprNode | (unique, 0xab00, 8) (register, 0x4048, 4) | — | — |
| stmt_192 | StmtNode | load | 0x411900 | 96 |
| expr_193 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x411900 | 97 |
| expr_195 | ExprNode | (register, 0x4028, 8) (unique, 0x4a900, 2) | — | — |
| stmt_196 | StmtNode | assignment | 0x411900 | 98 |
| expr_197 | ExprNode | (unique, 0xe300, 8) (unique, 0x48700, 8), (unique, 0xab00, 8), (const, 0x2, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x411904 | 99 |
| expr_199 | ExprNode | (unique, 0x79a00, 4) (register, 0x4050, 4), (unique, 0x55700, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x411908 | 100 |
| expr_201 | ExprNode | (unique, 0x55500, 4) (unique, 0x82b00, 4), (register, 0x4050, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x411908 | 101 |
| expr_203 | ExprNode | (unique, 0x55700, 4) (unique, 0x22f00, 4), (unique, 0x55500, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x411908 | 102 |
| expr_205 | ExprNode | (register, 0x4090, 8) (unique, 0x55700, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x411910 | 103 |
| expr_207 | ExprNode | (unique, 0xab00, 8) (unique, 0x3c500, 4) | — | — |
| stmt_208 | StmtNode | load | 0x411910 | 104 |
| expr_209 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x411910 | 105 |
| expr_211 | ExprNode | (register, 0x4040, 8) (unique, 0x4a900, 2) | — | — |
| stmt_212 | StmtNode | assignment | 0x411910 | 106 |
| expr_213 | ExprNode | (unique, 0xe300, 8) (unique, 0x48700, 8), (unique, 0xab00, 8), (const, 0x2, 8) | — | — |
| stmt_214 | StmtNode | load | 0x411914 | 107 |
| expr_215 | ExprNode | (register, 0x4068, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x411914 | 108 |
| expr_217 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x411918 | 109 |
| expr_219 | ExprNode | (unique, 0x1000010c, 4) (register, 0x5000, 4), (unique, 0x10000108, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x41191c | 110 |
| expr_221 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x411920 | 111 |
| expr_223 | ExprNode | (unique, 0x82b00, 4) (const, 0x0, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x411920 | 112 |
| expr_225 | ExprNode | (unique, 0x82c00, 1) (register, 0x4050, 4), (const, 0x0, 4) | — | — |
| stmt_226 | StmtNode | branch | 0x411920 | 113 |
| expr_227 | ExprNode | None (const, 0x2, 1), (unique, 0x82c00, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x411920 | 114 |
| expr_229 | ExprNode | (unique, 0x82b00, 4) (unique, 0x79a00, 4), (register, 0x4050, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x411920 | 115 |
| expr_231 | ExprNode | (unique, 0x82b00, 4) (unique, 0x82b00, 4), (unique, 0x82b00, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x411924 | 116 |
| expr_233 | ExprNode | (unique, 0x79a00, 4) (register, 0x4050, 4), (unique, 0x55700, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x411928 | 117 |
| expr_235 | ExprNode | (register, 0x5020, 4) (const, 0x3f800000, 4), (unique, 0x1000010c, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x41192c | 118 |
| expr_237 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (unique, 0x10000482, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x41192c | 119 |
| expr_239 | ExprNode | (unique, 0x10000482, 4) (register, 0x5000, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x411930 | 120 |
| expr_241 | ExprNode | (unique, 0x55500, 4) (unique, 0x82b00, 4), (register, 0x4050, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x411930 | 121 |
| expr_243 | ExprNode | (unique, 0x55700, 4) (unique, 0x79a00, 4), (unique, 0x55500, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x411930 | 122 |
| expr_245 | ExprNode | (register, 0x4018, 8) (unique, 0x55700, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x411934 | 123 |
| expr_247 | ExprNode | (unique, 0x82b00, 4) (const, 0x0, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x411934 | 124 |
| expr_249 | ExprNode | (unique, 0x82c00, 1) (register, 0x4050, 4), (const, 0x0, 4) | — | — |
| stmt_250 | StmtNode | branch | 0x411934 | 125 |
| expr_251 | ExprNode | None (const, 0x2, 1), (unique, 0x82c00, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x411934 | 126 |
| expr_253 | ExprNode | (unique, 0x82b00, 4) (unique, 0x79a00, 4), (register, 0x4050, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x411934 | 127 |
| expr_255 | ExprNode | (unique, 0x82b00, 4) (unique, 0x82b00, 4), (unique, 0x82b00, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x411938 | 128 |
| expr_257 | ExprNode | (unique, 0x190f00, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x411938 | 129 |
| expr_259 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x190f00, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x41193c | 130 |
| expr_261 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (register, 0x5020, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x411940 | 131 |
| expr_263 | ExprNode | (register, 0x5060, 4) (register, 0x5080, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x411944 | 132 |
| expr_265 | ExprNode | (unique, 0x55500, 4) (unique, 0x82b00, 4), (register, 0x4050, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x411944 | 133 |
| expr_267 | ExprNode | (unique, 0x55700, 4) (unique, 0x79a00, 4), (unique, 0x55500, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x411944 | 134 |
| expr_269 | ExprNode | (register, 0x4020, 8) (unique, 0x55700, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x411948 | 135 |
| expr_271 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (unique, 0x10000486, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x411948 | 136 |
| expr_273 | ExprNode | (unique, 0x10000486, 4) (register, 0x5060, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x41194c | 137 |
| expr_275 | ExprNode | (unique, 0x24100, 8) (register, 0x4070, 8), (register, 0x4028, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x411950 | 138 |
| expr_277 | ExprNode | (unique, 0x24100, 8) (register, 0x4060, 8), (register, 0x4028, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x411954 | 139 |
| expr_279 | ExprNode | (unique, 0x190f00, 4) (unique, 0x1000010c, 4), (register, 0x5080, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x411954 | 140 |
| expr_281 | ExprNode | (register, 0x5060, 4) (unique, 0x1000010c, 4), (unique, 0x190f00, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x411958 | 141 |
| expr_283 | ExprNode | (register, 0x5080, 4) (unique, 0x1000010c, 4), (register, 0x5080, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x41195c | 142 |
| expr_285 | ExprNode | (unique, 0x1a4700, 8) (register, 0x4068, 8), (unique, 0x24100, 8), (const, 0x... | — | — |
| stmt_286 | StmtNode | load | 0x41195c | 143 |
| expr_287 | ExprNode | (register, 0x50a0, 1) (const, 0x1b1, 4), (unique, 0x1a4700, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x411960 | 144 |
| expr_289 | ExprNode | (unique, 0x1a4700, 8) (register, 0x4068, 8), (unique, 0x24100, 8), (const, 0x... | — | — |
| stmt_290 | StmtNode | load | 0x411960 | 145 |
| expr_291 | ExprNode | (register, 0x50c0, 1) (const, 0x1b1, 4), (unique, 0x1a4700, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x411964 | 146 |
| expr_293 | ExprNode | (unique, 0x24100, 8) (register, 0x4080, 8), (register, 0x4040, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x411968 | 147 |
| expr_295 | ExprNode | (unique, 0x1a4700, 8) (register, 0x4068, 8), (unique, 0x24100, 8), (const, 0x... | — | — |
| stmt_296 | StmtNode | load | 0x411968 | 148 |
| expr_297 | ExprNode | (register, 0x50e0, 1) (const, 0x1b1, 4), (unique, 0x1a4700, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x41196c | 149 |
| expr_299 | ExprNode | (unique, 0x24100, 8) (register, 0x4090, 8), (register, 0x4040, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x411970 | 150 |
| expr_301 | ExprNode | (unique, 0x1a4700, 8) (register, 0x4068, 8), (unique, 0x24100, 8), (const, 0x... | — | — |
| stmt_302 | StmtNode | load | 0x411970 | 151 |
| expr_303 | ExprNode | (register, 0x5200, 1) (const, 0x1b1, 4), (unique, 0x1a4700, 8) | — | — |
| stmt_304 | StmtNode | call | 0x411974 | 152 |
| expr_305 | ExprNode | (unique, 0x1000048a, 4) (const, 0x10a, 4), (unique, 0x10000030, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x411974 | 153 |
| expr_307 | ExprNode | (unique, 0x10000030, 4) (register, 0x50a0, 1) | — | — |
| stmt_308 | StmtNode | assignment | 0x411974 | 154 |
| expr_309 | ExprNode | (unique, 0x10000110, 4) (unique, 0x1000048a, 4) | — | — |
| stmt_310 | StmtNode | call | 0x411978 | 155 |
| expr_311 | ExprNode | (unique, 0x1000048e, 4) (const, 0x10a, 4), (unique, 0x1000018e, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x411978 | 156 |
| expr_313 | ExprNode | (unique, 0x1000018e, 4) (register, 0x50c0, 1) | — | — |
| stmt_314 | StmtNode | assignment | 0x411978 | 157 |
| expr_315 | ExprNode | (unique, 0x10000212, 4) (unique, 0x1000048e, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x41197c | 158 |
| expr_317 | ExprNode | (unique, 0x10000114, 4) (register, 0x5020, 4), (unique, 0x10000110, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x411980 | 159 |
| expr_319 | ExprNode | (unique, 0x176400, 4) (unique, 0x10000212, 4), (register, 0x5000, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x411980 | 160 |
| expr_321 | ExprNode | (unique, 0x10000118, 4) (unique, 0x10000114, 4), (unique, 0x176400, 4) | — | — |
| stmt_322 | StmtNode | call | 0x411984 | 161 |
| expr_323 | ExprNode | (unique, 0x10000492, 4) (const, 0x10a, 4), (unique, 0x1000025b, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x411984 | 162 |
| expr_325 | ExprNode | (unique, 0x1000025b, 4) (register, 0x50e0, 1) | — | — |
| stmt_326 | StmtNode | assignment | 0x411984 | 163 |
| expr_327 | ExprNode | (unique, 0x100002c3, 4) (unique, 0x10000492, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x411988 | 164 |
| expr_329 | ExprNode | (unique, 0x176400, 4) (unique, 0x100002c3, 4), (register, 0x5060, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x411988 | 165 |
| expr_331 | ExprNode | (unique, 0x1000011c, 4) (unique, 0x10000118, 4), (unique, 0x176400, 4) | — | — |
| stmt_332 | StmtNode | call | 0x41198c | 166 |
| expr_333 | ExprNode | (unique, 0x10000496, 4) (const, 0x10a, 4), (unique, 0x10000308, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x41198c | 167 |
| expr_335 | ExprNode | (unique, 0x10000308, 4) (register, 0x5200, 1) | — | — |
| stmt_336 | StmtNode | assignment | 0x41198c | 168 |
| expr_337 | ExprNode | (unique, 0x100002c7, 4) (unique, 0x10000496, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x411994 | 169 |
| expr_339 | ExprNode | (unique, 0x176400, 4) (unique, 0x100002c7, 4), (register, 0x5080, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x411994 | 170 |
| expr_341 | ExprNode | (unique, 0x10000120, 4) (unique, 0x1000011c, 4), (unique, 0x176400, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x411998 | 171 |
| expr_343 | ExprNode | (unique, 0x10000124, 4) (unique, 0x10000120, 4), (const, 0x3f000000, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x41199c | 172 |
| expr_345 | ExprNode | (register, 0x4068, 4) (unique, 0x10000124, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x4119a0 | 173 |
| expr_347 | ExprNode | (unique, 0x4fd00, 4) (register, 0x4068, 4), (const, 0x14, 4) | — | — |
| stmt_348 | StmtNode | store | 0x4119a4 | 174 |
| expr_349 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x4fd00, 4) | — | — |
| stmt_350 | StmtNode | load | 0x4119a8 | 175 |
| expr_351 | ExprNode | (register, 0x4090, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x4119a8 | 176 |
| expr_353 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x4119ac | 177 |
| expr_355 | ExprNode | (unique, 0x24100, 8) (register, 0x4088, 8), (register, 0x4028, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x4119b0 | 178 |
| expr_357 | ExprNode | (unique, 0x24100, 8) (register, 0x4078, 8), (register, 0x4028, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x4119b4 | 179 |
| expr_359 | ExprNode | (unique, 0x24100, 8) (register, 0x4018, 8), (register, 0x4040, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x4119b8 | 180 |
| expr_361 | ExprNode | (unique, 0x1a4700, 8) (register, 0x4090, 8), (unique, 0x24100, 8), (const, 0x... | — | — |
| stmt_362 | StmtNode | load | 0x4119b8 | 181 |
| expr_363 | ExprNode | (register, 0x50e0, 1) (const, 0x1b1, 4), (unique, 0x1a4700, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x4119bc | 182 |
| expr_365 | ExprNode | (unique, 0x1a4700, 8) (register, 0x4090, 8), (unique, 0x24100, 8), (const, 0x... | — | — |
| stmt_366 | StmtNode | load | 0x4119bc | 183 |
| expr_367 | ExprNode | (register, 0x50a0, 1) (const, 0x1b1, 4), (unique, 0x1a4700, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x4119c0 | 184 |
| expr_369 | ExprNode | (unique, 0x24100, 8) (register, 0x4020, 8), (register, 0x4040, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x4119c4 | 185 |
| expr_371 | ExprNode | (unique, 0x1a4700, 8) (register, 0x4090, 8), (unique, 0x24100, 8), (const, 0x... | — | — |
| stmt_372 | StmtNode | load | 0x4119c4 | 186 |
| expr_373 | ExprNode | (register, 0x5200, 1) (const, 0x1b1, 4), (unique, 0x1a4700, 8) | — | — |
| stmt_374 | StmtNode | call | 0x4119c8 | 187 |
| expr_375 | ExprNode | (unique, 0x1000049a, 4) (const, 0x10a, 4), (unique, 0x1000026d, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x4119c8 | 188 |
| expr_377 | ExprNode | (unique, 0x1000026d, 4) (register, 0x50e0, 1) | — | — |
| stmt_378 | StmtNode | assignment | 0x4119c8 | 189 |
| expr_379 | ExprNode | (unique, 0x100002cb, 4) (unique, 0x1000049a, 4) | — | — |
| stmt_380 | StmtNode | call | 0x4119cc | 190 |
| expr_381 | ExprNode | (unique, 0x1000049e, 4) (const, 0x10a, 4), (unique, 0x1000005a, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x4119cc | 191 |
| expr_383 | ExprNode | (unique, 0x1000005a, 4) (register, 0x50a0, 1) | — | — |
| stmt_384 | StmtNode | assignment | 0x4119cc | 192 |
| expr_385 | ExprNode | (unique, 0x10000128, 4) (unique, 0x1000049e, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x4119d0 | 193 |
| expr_387 | ExprNode | (unique, 0x100002cf, 4) (register, 0x5020, 4), (unique, 0x100002cb, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x4119d4 | 194 |
| expr_389 | ExprNode | (unique, 0x176400, 4) (unique, 0x10000128, 4), (register, 0x5000, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x4119d4 | 195 |
| expr_391 | ExprNode | (unique, 0x1000012c, 4) (unique, 0x100002cf, 4), (unique, 0x176400, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x4119d8 | 196 |
| expr_393 | ExprNode | (unique, 0x1a4700, 8) (register, 0x4090, 8), (unique, 0x24100, 8), (const, 0x... | — | — |
| stmt_394 | StmtNode | load | 0x4119d8 | 197 |
| expr_395 | ExprNode | (register, 0x50e0, 1) (const, 0x1b1, 4), (unique, 0x1a4700, 8) | — | — |
| stmt_396 | StmtNode | call | 0x4119dc | 198 |
| expr_397 | ExprNode | (unique, 0x100004a2, 4) (const, 0x10a, 4), (unique, 0x1000030e, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x4119dc | 199 |
| expr_399 | ExprNode | (unique, 0x1000030e, 4) (register, 0x5200, 1) | — | — |
| stmt_400 | StmtNode | assignment | 0x4119dc | 200 |
| expr_401 | ExprNode | (unique, 0x1000032a, 4) (unique, 0x100004a2, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x4119e0 | 201 |
| expr_403 | ExprNode | (unique, 0x176400, 4) (unique, 0x1000032a, 4), (register, 0x5060, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x4119e0 | 202 |
| expr_405 | ExprNode | (unique, 0x10000130, 4) (unique, 0x1000012c, 4), (unique, 0x176400, 4) | — | — |
| stmt_406 | StmtNode | call | 0x4119e8 | 203 |
| expr_407 | ExprNode | (unique, 0x100004a6, 4) (const, 0x10a, 4), (unique, 0x1000027f, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x4119e8 | 204 |
| expr_409 | ExprNode | (unique, 0x1000027f, 4) (register, 0x50e0, 1) | — | — |
| stmt_410 | StmtNode | assignment | 0x4119e8 | 205 |
| expr_411 | ExprNode | (unique, 0x100002d3, 4) (unique, 0x100004a6, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x4119ec | 206 |
| expr_413 | ExprNode | (unique, 0x176400, 4) (unique, 0x100002d3, 4), (register, 0x5080, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x4119ec | 207 |
| expr_415 | ExprNode | (unique, 0x10000134, 4) (unique, 0x10000130, 4), (unique, 0x176400, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x4119f0 | 208 |
| expr_417 | ExprNode | (unique, 0x10000138, 4) (unique, 0x10000134, 4), (const, 0x3f000000, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x4119f4 | 209 |
| expr_419 | ExprNode | (register, 0x4088, 4) (unique, 0x10000138, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x4119f8 | 210 |
| expr_421 | ExprNode | (unique, 0x4fd00, 4) (register, 0x4088, 4), (const, 0x14, 4) | — | — |
| stmt_422 | StmtNode | store | 0x411a00 | 211 |
| expr_423 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x4fd00, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x411a00 | 212 |
| expr_425 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_426 | StmtNode | load | 0x411a04 | 213 |
| expr_427 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x411a04 | 214 |
| expr_429 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x411a0c | 215 |
| expr_431 | ExprNode | (unique, 0x2b00, 1) (register, 0x5040, 4), (const, 0x38d1b717, 4) | — | — |
| stmt_432 | StmtNode | branch | 0x411a0c | 216 |
| expr_433 | ExprNode | None (ram, 0x411b14, 1), (unique, 0x2b00, 1) | — | — |
| stmt_434 | StmtNode | assignment | 0x411a10 | 217 |
| expr_435 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_436 | StmtNode | branch | 0x411a10 | 218 |
| expr_437 | ExprNode | None (ram, 0x411b30, 1), (unique, 0x31500, 1) | — | — |
| stmt_438 | StmtNode | assignment | 0x411a1c | 219 |
| expr_439 | ExprNode | (register, 0x4040, 4) (const, 0x0, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x411a20 | 220 |
| expr_441 | ExprNode | (unique, 0x55e00, 4) (unique, 0x48f00, 4), (register, 0x4048, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x411a20 | 221 |
| expr_443 | ExprNode | (register, 0x4048, 4) (unique, 0x24100, 8), (const, 0x0, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x411a24 | 222 |
| expr_445 | ExprNode | (unique, 0x55e00, 4) (unique, 0x48f00, 4), (register, 0x4050, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x411a24 | 223 |
| expr_447 | ExprNode | (register, 0x4050, 4) (unique, 0x24100, 8), (const, 0x0, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x411a28 | 224 |
| expr_449 | ExprNode | (unique, 0x55e00, 4) (unique, 0x48f00, 4), (register, 0x4058, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x411a28 | 225 |
| expr_451 | ExprNode | (register, 0x4058, 4) (unique, 0x24100, 8), (const, 0x0, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x411a2c | 226 |
| expr_453 | ExprNode | (unique, 0x55e00, 4) (unique, 0x48f00, 4), (register, 0x4060, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x411a2c | 227 |
| expr_455 | ExprNode | (register, 0x4060, 4) (unique, 0x24100, 8), (const, 0x0, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x411a30 | 228 |
| expr_457 | ExprNode | (unique, 0x55e00, 4) (unique, 0x48f00, 4), (register, 0x4068, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x411a30 | 229 |
| expr_459 | ExprNode | (register, 0x4068, 4) (unique, 0x24100, 8), (const, 0x0, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x411a34 | 230 |
| expr_461 | ExprNode | (unique, 0x55e00, 4) (unique, 0x48f00, 4), (register, 0x4070, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x411a34 | 231 |
| expr_463 | ExprNode | (register, 0x4070, 4) (unique, 0x24100, 8), (const, 0x0, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x411a38 | 232 |
| expr_465 | ExprNode | (unique, 0x55e00, 4) (unique, 0x48f00, 4), (register, 0x4078, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x411a38 | 233 |
| expr_467 | ExprNode | (register, 0x4078, 4) (unique, 0x24100, 8), (const, 0x0, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x411a3c | 234 |
| expr_469 | ExprNode | (unique, 0x55e00, 4) (unique, 0x48f00, 4), (register, 0x4080, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x411a3c | 235 |
| expr_471 | ExprNode | (register, 0x4080, 4) (unique, 0x24100, 8), (const, 0x0, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x411a40 | 236 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x411854 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x411854 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 2 | 0x411864 | (unique, 0x78c00, 4) = (register, 0x4048, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4048, 4), (const, 0x1, 4) | exact |
| 3 | 0x411864 | (register, 0x4048, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 4) | (unique, 0x4a100, 1) | inferred |
| 4 | 0x411868 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 5 | 0x411868 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 6 | 0x411868 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 7 | 0x411868 | (unique, 0x48500, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x48500, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 8 | 0x41186c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x3fc90fdb, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3fc90fdb, 4) | inferred |
| 9 | 0x411870 | (register, 0x5060, 4) = int2float((unique, 0x10000476, 4)) | (register, 0x5060, 4) | (unique, 0x10000476, 4) | inferred |
| 10 | 0x411870 | (unique, 0x10000476, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x10000476, 4) | (unique, 0x78c00, 4) | inferred |
| 11 | 0x411874 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 12 | 0x411878 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x40490fdb, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x40490fdb, 4) | inferred |
| 13 | 0x411880 | (register, 0x4048, 4) = trunc((register, 0x5000, 4)) | (register, 0x4048, 4) | (register, 0x5000, 4) | inferred |
| 14 | 0x411888 | (unique, 0xab00, 8) = int_zext((register, 0x4048, 4)) | (unique, 0xab00, 8) | (register, 0x4048, 4) | inferred |
| 15 | 0x411888 | (unique, 0xe300, 8) = ptradd((unique, 0x48400, 8), (unique, 0xab00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x48400, 8), (unique, 0xab00, 8), (const, 0x1, 8) | inferred |
| 16 | 0x411888 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 17 | 0x41188c | (unique, 0x22f00, 4) = (register, 0x4048, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4048, 4), (const, 0x1, 4) | exact |
| 18 | 0x411894 | (unique, 0x3600, 1) = int_lessequal((unique, 0x22f00, 4), (unique, 0x78c00, 4)) | (unique, 0x3600, 1) | (unique, 0x22f00, 4), (unique, 0x78c00, 4) | inferred |
| 19 | 0x411894 | if ((unique, 0x3600, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3600, 1) | inferred |
| 20 | 0x411894 | (unique, 0x3c500, 4) = (register, 0x4048, 4) + (const, 0x1, 4) | (unique, 0x3c500, 4) | (register, 0x4048, 4), (const, 0x1, 4) | exact |
| 21 | 0x411894 | (unique, 0x3c500, 4) = phi((unique, 0x78c00, 4), (unique, 0x3c500, 4)) | (unique, 0x3c500, 4) | (unique, 0x78c00, 4), (unique, 0x3c500, 4) | inferred |
| 22 | 0x411898 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (const, 0x40c90fdb, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x40c90fdb, 4) | inferred |
| 23 | 0x41189c | (unique, 0xab00, 8) = int_zext((unique, 0x3c500, 4)) | (unique, 0xab00, 8) | (unique, 0x3c500, 4) | inferred |
| 24 | 0x41189c | (unique, 0xe300, 8) = ptradd((unique, 0x48400, 8), (unique, 0xab00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x48400, 8), (unique, 0xab00, 8), (const, 0x1, 8) | inferred |
| 25 | 0x41189c | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 26 | 0x4118a0 | (register, 0x5060, 4) = int2float((unique, 0x10000388, 4)) | (register, 0x5060, 4) | (unique, 0x10000388, 4) | inferred |
| 27 | 0x4118a0 | (unique, 0x10000388, 4) = int_zext((unique, 0x4a300, 1)) | (unique, 0x10000388, 4) | (unique, 0x4a300, 1) | inferred |
| 28 | 0x4118a4 | (register, 0x5060, 4) = float_mult((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 29 | 0x4118a8 | (register, 0x5060, 4) = float_div((register, 0x5060, 4), (const, 0x40c90fdb, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x40c90fdb, 4) | inferred |
| 30 | 0x4118ac | (register, 0x4060, 4) = trunc((register, 0x5060, 4)) | (register, 0x4060, 4) | (register, 0x5060, 4) | inferred |
| 31 | 0x4118b0 | (register, 0x5080, 4) = int2float((unique, 0x1000038d, 4)) | (register, 0x5080, 4) | (unique, 0x1000038d, 4) | inferred |
| 32 | 0x4118b0 | (unique, 0x1000038d, 4) = int_zext((unique, 0x4a300, 1)) | (unique, 0x1000038d, 4) | (unique, 0x4a300, 1) | inferred |
| 33 | 0x4118b4 | (unique, 0x82b00, 4) = copy((const, 0x0, 4)) | (unique, 0x82b00, 4) | (const, 0x0, 4) | inferred |
| 34 | 0x4118b4 | (unique, 0x82c00, 1) = int_notequal((register, 0x4058, 4), (const, 0x0, 4)) | (unique, 0x82c00, 1) | (register, 0x4058, 4), (const, 0x0, 4) | inferred |
| 35 | 0x4118b4 | if ((unique, 0x82c00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x82c00, 1) | inferred |
| 36 | 0x4118b4 | (unique, 0x82b00, 4) = int_div((unique, 0x1000047a, 4), (register, 0x4058, 4)) | (unique, 0x82b00, 4) | (unique, 0x1000047a, 4), (register, 0x4058, 4) | inferred |
| 37 | 0x4118b4 | (unique, 0x82b00, 4) = phi((unique, 0x82b00, 4), (unique, 0x82b00, 4)) | (unique, 0x82b00, 4) | (unique, 0x82b00, 4), (unique, 0x82b00, 4) | inferred |
| 38 | 0x4118b4 | (register, 0x4058, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4058, 4) | (unique, 0x4a300, 1) | inferred |
| 39 | 0x4118b4 | (unique, 0x1000047a, 4) = cast((register, 0x4060, 4)) | (unique, 0x1000047a, 4) | (register, 0x4060, 4) | inferred |
| 40 | 0x4118b8 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5080, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 41 | 0x4118bc | (unique, 0x55500, 4) = int_mult((unique, 0x82b00, 4), (register, 0x4058, 4)) | (unique, 0x55500, 4) | (unique, 0x82b00, 4), (register, 0x4058, 4) | inferred |
| 42 | 0x4118bc | (unique, 0x55700, 4) = (register, 0x4060, 4) - (unique, 0x55500, 4) | (unique, 0x55700, 4) | (register, 0x4060, 4), (unique, 0x55500, 4) | exact |
| 43 | 0x4118bc | (register, 0x4060, 8) = int_zext((unique, 0x55700, 4)) | (register, 0x4060, 8) | (unique, 0x55700, 4) | inferred |
| 44 | 0x4118bc | (register, 0x4058, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4058, 4) | (unique, 0x4a300, 1) | inferred |
| 45 | 0x4118c0 | (register, 0x5080, 4) = float_div((register, 0x5020, 4), (const, 0x40c90fdb, 4)) | (register, 0x5080, 4) | (register, 0x5020, 4), (const, 0x40c90fdb, 4) | inferred |
| 46 | 0x4118c4 | (unique, 0x22f00, 4) = (unique, 0x55700, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x55700, 4), (const, 0x1, 4) | exact |
| 47 | 0x4118c8 | (register, 0x4080, 4) = trunc((register, 0x5080, 4)) | (register, 0x4080, 4) | (register, 0x5080, 4) | inferred |
| 48 | 0x4118cc | (unique, 0x82b00, 4) = copy((const, 0x0, 4)) | (unique, 0x82b00, 4) | (const, 0x0, 4) | inferred |
| 49 | 0x4118cc | (unique, 0x82c00, 1) = int_notequal((register, 0x4058, 4), (const, 0x0, 4)) | (unique, 0x82c00, 1) | (register, 0x4058, 4), (const, 0x0, 4) | inferred |
| 50 | 0x4118cc | if ((unique, 0x82c00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x82c00, 1) | inferred |
| 51 | 0x4118cc | (unique, 0x82b00, 4) = int_div((unique, 0x22f00, 4), (register, 0x4058, 4)) | (unique, 0x82b00, 4) | (unique, 0x22f00, 4), (register, 0x4058, 4) | inferred |
| 52 | 0x4118cc | (unique, 0x82b00, 4) = phi((unique, 0x82b00, 4), (unique, 0x82b00, 4)) | (unique, 0x82b00, 4) | (unique, 0x82b00, 4), (unique, 0x82b00, 4) | inferred |
| 53 | 0x4118cc | (register, 0x4058, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4058, 4) | (unique, 0x4a300, 1) | inferred |
| 54 | 0x4118d0 | (unique, 0x79a00, 4) = (register, 0x4058, 4) - (unique, 0x55700, 4) | (unique, 0x79a00, 4) | (register, 0x4058, 4), (unique, 0x55700, 4) | exact |
| 55 | 0x4118d4 | (unique, 0x82b00, 4) = copy((const, 0x0, 4)) | (unique, 0x82b00, 4) | (const, 0x0, 4) | inferred |
| 56 | 0x4118d4 | (unique, 0x82c00, 1) = int_notequal((register, 0x4050, 4), (const, 0x0, 4)) | (unique, 0x82c00, 1) | (register, 0x4050, 4), (const, 0x0, 4) | inferred |
| 57 | 0x4118d4 | if ((unique, 0x82c00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x82c00, 1) | inferred |
| 58 | 0x4118d4 | (unique, 0x82b00, 4) = int_div((unique, 0x1000047e, 4), (register, 0x4050, 4)) | (unique, 0x82b00, 4) | (unique, 0x1000047e, 4), (register, 0x4050, 4) | inferred |
| 59 | 0x4118d4 | (unique, 0x82b00, 4) = phi((unique, 0x82b00, 4), (unique, 0x82b00, 4)) | (unique, 0x82b00, 4) | (unique, 0x82b00, 4), (unique, 0x82b00, 4) | inferred |
| 60 | 0x4118d4 | (register, 0x4050, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4050, 4) | (unique, 0x4a300, 1) | inferred |
| 61 | 0x4118d4 | (unique, 0x1000047e, 4) = cast((register, 0x4080, 4)) | (unique, 0x1000047e, 4) | (register, 0x4080, 4) | inferred |
| 62 | 0x4118d8 | (unique, 0x55500, 4) = int_mult((unique, 0x82b00, 4), (register, 0x4058, 4)) | (unique, 0x55500, 4) | (unique, 0x82b00, 4), (register, 0x4058, 4) | inferred |
| 63 | 0x4118d8 | (unique, 0x55700, 4) = (unique, 0x22f00, 4) - (unique, 0x55500, 4) | (unique, 0x55700, 4) | (unique, 0x22f00, 4), (unique, 0x55500, 4) | exact |
| 64 | 0x4118d8 | (register, 0x4070, 8) = int_zext((unique, 0x55700, 4)) | (register, 0x4070, 8) | (unique, 0x55700, 4) | inferred |
| 65 | 0x4118dc | (unique, 0x82b00, 4) = copy((const, 0x0, 4)) | (unique, 0x82b00, 4) | (const, 0x0, 4) | inferred |
| 66 | 0x4118dc | (unique, 0x82c00, 1) = int_notequal((register, 0x4058, 4), (const, 0x0, 4)) | (unique, 0x82c00, 1) | (register, 0x4058, 4), (const, 0x0, 4) | inferred |
| 67 | 0x4118dc | if ((unique, 0x82c00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x82c00, 1) | inferred |
| 68 | 0x4118dc | (unique, 0x82b00, 4) = int_div((unique, 0x79a00, 4), (register, 0x4058, 4)) | (unique, 0x82b00, 4) | (unique, 0x79a00, 4), (register, 0x4058, 4) | inferred |
| 69 | 0x4118dc | (unique, 0x82b00, 4) = phi((unique, 0x82b00, 4), (unique, 0x82b00, 4)) | (unique, 0x82b00, 4) | (unique, 0x82b00, 4), (unique, 0x82b00, 4) | inferred |
| 70 | 0x4118e0 | (unique, 0x55500, 4) = int_mult((unique, 0x82b00, 4), (register, 0x4050, 4)) | (unique, 0x55500, 4) | (unique, 0x82b00, 4), (register, 0x4050, 4) | inferred |
| 71 | 0x4118e0 | (unique, 0x55700, 4) = (register, 0x4080, 4) - (unique, 0x55500, 4) | (unique, 0x55700, 4) | (register, 0x4080, 4), (unique, 0x55500, 4) | exact |
| 72 | 0x4118e0 | (register, 0x4080, 8) = int_zext((unique, 0x55700, 4)) | (register, 0x4080, 8) | (unique, 0x55700, 4) | inferred |
| 73 | 0x4118e0 | (register, 0x4050, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4050, 4) | (unique, 0x4a300, 1) | inferred |
| 74 | 0x4118e4 | (unique, 0x79a00, 4) = (register, 0x4058, 4) - (unique, 0x55700, 4) | (unique, 0x79a00, 4) | (register, 0x4058, 4), (unique, 0x55700, 4) | exact |
| 75 | 0x4118e8 | (unique, 0x55500, 4) = int_mult((unique, 0x82b00, 4), (register, 0x4058, 4)) | (unique, 0x55500, 4) | (unique, 0x82b00, 4), (register, 0x4058, 4) | inferred |
| 76 | 0x4118e8 | (unique, 0x55700, 4) = (unique, 0x79a00, 4) - (unique, 0x55500, 4) | (unique, 0x55700, 4) | (unique, 0x79a00, 4), (unique, 0x55500, 4) | exact |
| 77 | 0x4118e8 | (register, 0x4078, 8) = int_zext((unique, 0x55700, 4)) | (register, 0x4078, 8) | (unique, 0x55700, 4) | inferred |
| 78 | 0x4118ec | (unique, 0x22f00, 4) = (unique, 0x55700, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x55700, 4), (const, 0x1, 4) | exact |
| 79 | 0x4118f0 | (unique, 0x82b00, 4) = copy((const, 0x0, 4)) | (unique, 0x82b00, 4) | (const, 0x0, 4) | inferred |
| 80 | 0x4118f0 | (unique, 0x82c00, 1) = int_notequal((register, 0x4058, 4), (const, 0x0, 4)) | (unique, 0x82c00, 1) | (register, 0x4058, 4), (const, 0x0, 4) | inferred |
| 81 | 0x4118f0 | if ((unique, 0x82c00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x82c00, 1) | inferred |
| 82 | 0x4118f0 | (unique, 0x82b00, 4) = int_div((unique, 0x79a00, 4), (register, 0x4058, 4)) | (unique, 0x82b00, 4) | (unique, 0x79a00, 4), (register, 0x4058, 4) | inferred |
| 83 | 0x4118f0 | (unique, 0x82b00, 4) = phi((unique, 0x82b00, 4), (unique, 0x82b00, 4)) | (unique, 0x82b00, 4) | (unique, 0x82b00, 4), (unique, 0x82b00, 4) | inferred |
| 84 | 0x4118f4 | (unique, 0x55500, 4) = int_mult((unique, 0x82b00, 4), (register, 0x4058, 4)) | (unique, 0x55500, 4) | (unique, 0x82b00, 4), (register, 0x4058, 4) | inferred |
| 85 | 0x4118f4 | (unique, 0x55700, 4) = (unique, 0x79a00, 4) - (unique, 0x55500, 4) | (unique, 0x55700, 4) | (unique, 0x79a00, 4), (unique, 0x55500, 4) | exact |
| 86 | 0x4118f4 | (register, 0x4088, 8) = int_zext((unique, 0x55700, 4)) | (register, 0x4088, 8) | (unique, 0x55700, 4) | inferred |
| 87 | 0x4118f8 | (unique, 0x82b00, 4) = copy((const, 0x0, 4)) | (unique, 0x82b00, 4) | (const, 0x0, 4) | inferred |
| 88 | 0x4118f8 | (unique, 0x82c00, 1) = int_notequal((register, 0x4050, 4), (const, 0x0, 4)) | (unique, 0x82c00, 1) | (register, 0x4050, 4), (const, 0x0, 4) | inferred |
| 89 | 0x4118f8 | if ((unique, 0x82c00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x82c00, 1) | inferred |
| 90 | 0x4118f8 | (unique, 0x82b00, 4) = int_div((unique, 0x22f00, 4), (register, 0x4050, 4)) | (unique, 0x82b00, 4) | (unique, 0x22f00, 4), (register, 0x4050, 4) | inferred |
| 91 | 0x4118f8 | (unique, 0x82b00, 4) = phi((unique, 0x82b00, 4), (unique, 0x82b00, 4)) | (unique, 0x82b00, 4) | (unique, 0x82b00, 4), (unique, 0x82b00, 4) | inferred |
| 92 | 0x4118f8 | (register, 0x4050, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4050, 4) | (unique, 0x4a300, 1) | inferred |
| 93 | 0x4118fc | (unique, 0x2b9700, 8) = int_zext((register, 0x4048, 4)) | (unique, 0x2b9700, 8) | (register, 0x4048, 4) | inferred |
| 94 | 0x4118fc | (unique, 0x10000108, 4) = int2float((unique, 0x2b9700, 8)) | (unique, 0x10000108, 4) | (unique, 0x2b9700, 8) | inferred |
| 95 | 0x411900 | (unique, 0xab00, 8) = int_zext((register, 0x4048, 4)) | (unique, 0xab00, 8) | (register, 0x4048, 4) | inferred |
| 96 | 0x411900 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 97 | 0x411900 | (register, 0x4028, 8) = int_zext((unique, 0x4a900, 2)) | (register, 0x4028, 8) | (unique, 0x4a900, 2) | inferred |
| 98 | 0x411900 | (unique, 0xe300, 8) = ptradd((unique, 0x48700, 8), (unique, 0xab00, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x48700, 8), (unique, 0xab00, 8), (const, 0x2, 8) | inferred |
| 99 | 0x411904 | (unique, 0x79a00, 4) = (register, 0x4050, 4) - (unique, 0x55700, 4) | (unique, 0x79a00, 4) | (register, 0x4050, 4), (unique, 0x55700, 4) | exact |
| 100 | 0x411908 | (unique, 0x55500, 4) = int_mult((unique, 0x82b00, 4), (register, 0x4050, 4)) | (unique, 0x55500, 4) | (unique, 0x82b00, 4), (register, 0x4050, 4) | inferred |
| 101 | 0x411908 | (unique, 0x55700, 4) = (unique, 0x22f00, 4) - (unique, 0x55500, 4) | (unique, 0x55700, 4) | (unique, 0x22f00, 4), (unique, 0x55500, 4) | exact |
| 102 | 0x411908 | (register, 0x4090, 8) = int_zext((unique, 0x55700, 4)) | (register, 0x4090, 8) | (unique, 0x55700, 4) | inferred |
| 103 | 0x411910 | (unique, 0xab00, 8) = int_zext((unique, 0x3c500, 4)) | (unique, 0xab00, 8) | (unique, 0x3c500, 4) | inferred |
| 104 | 0x411910 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 105 | 0x411910 | (register, 0x4040, 8) = int_zext((unique, 0x4a900, 2)) | (register, 0x4040, 8) | (unique, 0x4a900, 2) | inferred |
| 106 | 0x411910 | (unique, 0xe300, 8) = ptradd((unique, 0x48700, 8), (unique, 0xab00, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x48700, 8), (unique, 0xab00, 8), (const, 0x2, 8) | inferred |
| 107 | 0x411914 | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 108 | 0x411914 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 109 | 0x411918 | (unique, 0x1000010c, 4) = float_sub((register, 0x5000, 4), (unique, 0x10000108, 4)) | (unique, 0x1000010c, 4) | (register, 0x5000, 4), (unique, 0x10000108, 4) | inferred |
| 110 | 0x41191c | (register, 0x5000, 4) = trunc((register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4) | inferred |
| 111 | 0x411920 | (unique, 0x82b00, 4) = copy((const, 0x0, 4)) | (unique, 0x82b00, 4) | (const, 0x0, 4) | inferred |
| 112 | 0x411920 | (unique, 0x82c00, 1) = int_notequal((register, 0x4050, 4), (const, 0x0, 4)) | (unique, 0x82c00, 1) | (register, 0x4050, 4), (const, 0x0, 4) | inferred |
| 113 | 0x411920 | if ((unique, 0x82c00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x82c00, 1) | inferred |
| 114 | 0x411920 | (unique, 0x82b00, 4) = int_div((unique, 0x79a00, 4), (register, 0x4050, 4)) | (unique, 0x82b00, 4) | (unique, 0x79a00, 4), (register, 0x4050, 4) | inferred |
| 115 | 0x411920 | (unique, 0x82b00, 4) = phi((unique, 0x82b00, 4), (unique, 0x82b00, 4)) | (unique, 0x82b00, 4) | (unique, 0x82b00, 4), (unique, 0x82b00, 4) | inferred |
| 116 | 0x411924 | (unique, 0x79a00, 4) = (register, 0x4050, 4) - (unique, 0x55700, 4) | (unique, 0x79a00, 4) | (register, 0x4050, 4), (unique, 0x55700, 4) | exact |
| 117 | 0x411928 | (register, 0x5020, 4) = float_sub((const, 0x3f800000, 4), (unique, 0x1000010c, 4)) | (register, 0x5020, 4) | (const, 0x3f800000, 4), (unique, 0x1000010c, 4) | inferred |
| 118 | 0x41192c | (register, 0x5060, 4) = float_sub((register, 0x5060, 4), (unique, 0x10000482, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x10000482, 4) | inferred |
| 119 | 0x41192c | (unique, 0x10000482, 4) = cast((register, 0x5000, 4)) | (unique, 0x10000482, 4) | (register, 0x5000, 4) | inferred |
| 120 | 0x411930 | (unique, 0x55500, 4) = int_mult((unique, 0x82b00, 4), (register, 0x4050, 4)) | (unique, 0x55500, 4) | (unique, 0x82b00, 4), (register, 0x4050, 4) | inferred |
| 121 | 0x411930 | (unique, 0x55700, 4) = (unique, 0x79a00, 4) - (unique, 0x55500, 4) | (unique, 0x55700, 4) | (unique, 0x79a00, 4), (unique, 0x55500, 4) | exact |
| 122 | 0x411930 | (register, 0x4018, 8) = int_zext((unique, 0x55700, 4)) | (register, 0x4018, 8) | (unique, 0x55700, 4) | inferred |
| 123 | 0x411934 | (unique, 0x82b00, 4) = copy((const, 0x0, 4)) | (unique, 0x82b00, 4) | (const, 0x0, 4) | inferred |
| 124 | 0x411934 | (unique, 0x82c00, 1) = int_notequal((register, 0x4050, 4), (const, 0x0, 4)) | (unique, 0x82c00, 1) | (register, 0x4050, 4), (const, 0x0, 4) | inferred |
| 125 | 0x411934 | if ((unique, 0x82c00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x82c00, 1) | inferred |
| 126 | 0x411934 | (unique, 0x82b00, 4) = int_div((unique, 0x79a00, 4), (register, 0x4050, 4)) | (unique, 0x82b00, 4) | (unique, 0x79a00, 4), (register, 0x4050, 4) | inferred |
| 127 | 0x411934 | (unique, 0x82b00, 4) = phi((unique, 0x82b00, 4), (unique, 0x82b00, 4)) | (unique, 0x82b00, 4) | (unique, 0x82b00, 4), (unique, 0x82b00, 4) | inferred |
| 128 | 0x411938 | (unique, 0x190f00, 4) = float_mult((register, 0x5020, 4), (register, 0x5060, 4)) | (unique, 0x190f00, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 129 | 0x411938 | (register, 0x5000, 4) = float_sub((register, 0x5020, 4), (unique, 0x190f00, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x190f00, 4) | inferred |
| 130 | 0x41193c | (register, 0x5020, 4) = float_mult((register, 0x5060, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 131 | 0x411940 | (register, 0x5060, 4) = trunc((register, 0x5080, 4)) | (register, 0x5060, 4) | (register, 0x5080, 4) | inferred |
| 132 | 0x411944 | (unique, 0x55500, 4) = int_mult((unique, 0x82b00, 4), (register, 0x4050, 4)) | (unique, 0x55500, 4) | (unique, 0x82b00, 4), (register, 0x4050, 4) | inferred |
| 133 | 0x411944 | (unique, 0x55700, 4) = (unique, 0x79a00, 4) - (unique, 0x55500, 4) | (unique, 0x55700, 4) | (unique, 0x79a00, 4), (unique, 0x55500, 4) | exact |
| 134 | 0x411944 | (register, 0x4020, 8) = int_zext((unique, 0x55700, 4)) | (register, 0x4020, 8) | (unique, 0x55700, 4) | inferred |
| 135 | 0x411948 | (register, 0x5080, 4) = float_sub((register, 0x5080, 4), (unique, 0x10000486, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (unique, 0x10000486, 4) | inferred |
| 136 | 0x411948 | (unique, 0x10000486, 4) = cast((register, 0x5060, 4)) | (unique, 0x10000486, 4) | (register, 0x5060, 4) | inferred |
| 137 | 0x41194c | (unique, 0x24100, 8) = (register, 0x4070, 8) + (register, 0x4028, 8) | (unique, 0x24100, 8) | (register, 0x4070, 8), (register, 0x4028, 8) | exact |
| 138 | 0x411950 | (unique, 0x24100, 8) = (register, 0x4060, 8) + (register, 0x4028, 8) | (unique, 0x24100, 8) | (register, 0x4060, 8), (register, 0x4028, 8) | exact |
| 139 | 0x411954 | (unique, 0x190f00, 4) = float_mult((unique, 0x1000010c, 4), (register, 0x5080, 4)) | (unique, 0x190f00, 4) | (unique, 0x1000010c, 4), (register, 0x5080, 4) | inferred |
| 140 | 0x411954 | (register, 0x5060, 4) = float_sub((unique, 0x1000010c, 4), (unique, 0x190f00, 4)) | (register, 0x5060, 4) | (unique, 0x1000010c, 4), (unique, 0x190f00, 4) | inferred |
| 141 | 0x411958 | (register, 0x5080, 4) = float_mult((unique, 0x1000010c, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (unique, 0x1000010c, 4), (register, 0x5080, 4) | inferred |
| 142 | 0x41195c | (unique, 0x1a4700, 8) = ptradd((register, 0x4068, 8), (unique, 0x24100, 8), (const, 0x1, 8)) | (unique, 0x1a4700, 8) | (register, 0x4068, 8), (unique, 0x24100, 8), (const, 0x1, 8) | inferred |
| 143 | 0x41195c | (register, 0x50a0, 1) = *((const, 0x1b1, 4)) | (register, 0x50a0, 1) | (const, 0x1b1, 4), (unique, 0x1a4700, 8) | exact |
| 144 | 0x411960 | (unique, 0x1a4700, 8) = ptradd((register, 0x4068, 8), (unique, 0x24100, 8), (const, 0x1, 8)) | (unique, 0x1a4700, 8) | (register, 0x4068, 8), (unique, 0x24100, 8), (const, 0x1, 8) | inferred |
| 145 | 0x411960 | (register, 0x50c0, 1) = *((const, 0x1b1, 4)) | (register, 0x50c0, 1) | (const, 0x1b1, 4), (unique, 0x1a4700, 8) | exact |
| 146 | 0x411964 | (unique, 0x24100, 8) = (register, 0x4080, 8) + (register, 0x4040, 8) | (unique, 0x24100, 8) | (register, 0x4080, 8), (register, 0x4040, 8) | exact |
| 147 | 0x411968 | (unique, 0x1a4700, 8) = ptradd((register, 0x4068, 8), (unique, 0x24100, 8), (const, 0x1, 8)) | (unique, 0x1a4700, 8) | (register, 0x4068, 8), (unique, 0x24100, 8), (const, 0x1, 8) | inferred |
| 148 | 0x411968 | (register, 0x50e0, 1) = *((const, 0x1b1, 4)) | (register, 0x50e0, 1) | (const, 0x1b1, 4), (unique, 0x1a4700, 8) | exact |
| 149 | 0x41196c | (unique, 0x24100, 8) = (register, 0x4090, 8) + (register, 0x4040, 8) | (unique, 0x24100, 8) | (register, 0x4090, 8), (register, 0x4040, 8) | exact |
| 150 | 0x411970 | (unique, 0x1a4700, 8) = ptradd((register, 0x4068, 8), (unique, 0x24100, 8), (const, 0x1, 8)) | (unique, 0x1a4700, 8) | (register, 0x4068, 8), (unique, 0x24100, 8), (const, 0x1, 8) | inferred |
| 151 | 0x411970 | (register, 0x5200, 1) = *((const, 0x1b1, 4)) | (register, 0x5200, 1) | (const, 0x1b1, 4), (unique, 0x1a4700, 8) | exact |
| 152 | 0x411974 | (unique, 0x1000048a, 4) = (const, 0x10a, 4)((unique, 0x10000030, 4)) | (unique, 0x1000048a, 4) | (const, 0x10a, 4), (unique, 0x10000030, 4) | inferred |
| 153 | 0x411974 | (unique, 0x10000030, 4) = int_zext((register, 0x50a0, 1)) | (unique, 0x10000030, 4) | (register, 0x50a0, 1) | inferred |
| 154 | 0x411974 | (unique, 0x10000110, 4) = cast((unique, 0x1000048a, 4)) | (unique, 0x10000110, 4) | (unique, 0x1000048a, 4) | inferred |
| 155 | 0x411978 | (unique, 0x1000048e, 4) = (const, 0x10a, 4)((unique, 0x1000018e, 4)) | (unique, 0x1000048e, 4) | (const, 0x10a, 4), (unique, 0x1000018e, 4) | inferred |
| 156 | 0x411978 | (unique, 0x1000018e, 4) = int_zext((register, 0x50c0, 1)) | (unique, 0x1000018e, 4) | (register, 0x50c0, 1) | inferred |
| 157 | 0x411978 | (unique, 0x10000212, 4) = cast((unique, 0x1000048e, 4)) | (unique, 0x10000212, 4) | (unique, 0x1000048e, 4) | inferred |
| 158 | 0x41197c | (unique, 0x10000114, 4) = float_mult((register, 0x5020, 4), (unique, 0x10000110, 4)) | (unique, 0x10000114, 4) | (register, 0x5020, 4), (unique, 0x10000110, 4) | inferred |
| 159 | 0x411980 | (unique, 0x176400, 4) = float_mult((unique, 0x10000212, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (unique, 0x10000212, 4), (register, 0x5000, 4) | inferred |
| 160 | 0x411980 | (unique, 0x10000118, 4) = float_add((unique, 0x10000114, 4), (unique, 0x176400, 4)) | (unique, 0x10000118, 4) | (unique, 0x10000114, 4), (unique, 0x176400, 4) | inferred |
| 161 | 0x411984 | (unique, 0x10000492, 4) = (const, 0x10a, 4)((unique, 0x1000025b, 4)) | (unique, 0x10000492, 4) | (const, 0x10a, 4), (unique, 0x1000025b, 4) | inferred |
| 162 | 0x411984 | (unique, 0x1000025b, 4) = int_zext((register, 0x50e0, 1)) | (unique, 0x1000025b, 4) | (register, 0x50e0, 1) | inferred |
| 163 | 0x411984 | (unique, 0x100002c3, 4) = cast((unique, 0x10000492, 4)) | (unique, 0x100002c3, 4) | (unique, 0x10000492, 4) | inferred |
| 164 | 0x411988 | (unique, 0x176400, 4) = float_mult((unique, 0x100002c3, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (unique, 0x100002c3, 4), (register, 0x5060, 4) | inferred |
| 165 | 0x411988 | (unique, 0x1000011c, 4) = float_add((unique, 0x10000118, 4), (unique, 0x176400, 4)) | (unique, 0x1000011c, 4) | (unique, 0x10000118, 4), (unique, 0x176400, 4) | inferred |
| 166 | 0x41198c | (unique, 0x10000496, 4) = (const, 0x10a, 4)((unique, 0x10000308, 4)) | (unique, 0x10000496, 4) | (const, 0x10a, 4), (unique, 0x10000308, 4) | inferred |
| 167 | 0x41198c | (unique, 0x10000308, 4) = int_zext((register, 0x5200, 1)) | (unique, 0x10000308, 4) | (register, 0x5200, 1) | inferred |
| 168 | 0x41198c | (unique, 0x100002c7, 4) = cast((unique, 0x10000496, 4)) | (unique, 0x100002c7, 4) | (unique, 0x10000496, 4) | inferred |
| 169 | 0x411994 | (unique, 0x176400, 4) = float_mult((unique, 0x100002c7, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (unique, 0x100002c7, 4), (register, 0x5080, 4) | inferred |
| 170 | 0x411994 | (unique, 0x10000120, 4) = float_add((unique, 0x1000011c, 4), (unique, 0x176400, 4)) | (unique, 0x10000120, 4) | (unique, 0x1000011c, 4), (unique, 0x176400, 4) | inferred |
| 171 | 0x411998 | (unique, 0x10000124, 4) = float_add((unique, 0x10000120, 4), (const, 0x3f000000, 4)) | (unique, 0x10000124, 4) | (unique, 0x10000120, 4), (const, 0x3f000000, 4) | inferred |
| 172 | 0x41199c | (register, 0x4068, 4) = trunc((unique, 0x10000124, 4)) | (register, 0x4068, 4) | (unique, 0x10000124, 4) | inferred |
| 173 | 0x4119a0 | (unique, 0x4fd00, 4) = int_left((register, 0x4068, 4), (const, 0x14, 4)) | (unique, 0x4fd00, 4) | (register, 0x4068, 4), (const, 0x14, 4) | inferred |
| 174 | 0x4119a4 | *((register, 0x4010, 8)) = (unique, 0x4fd00, 4) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x4fd00, 4) | exact |
| 175 | 0x4119a8 | (register, 0x4090, 8) = *((const, 0x1b1, 4)) | (register, 0x4090, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 176 | 0x4119a8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 177 | 0x4119ac | (unique, 0x24100, 8) = (register, 0x4088, 8) + (register, 0x4028, 8) | (unique, 0x24100, 8) | (register, 0x4088, 8), (register, 0x4028, 8) | exact |
| 178 | 0x4119b0 | (unique, 0x24100, 8) = (register, 0x4078, 8) + (register, 0x4028, 8) | (unique, 0x24100, 8) | (register, 0x4078, 8), (register, 0x4028, 8) | exact |
| 179 | 0x4119b4 | (unique, 0x24100, 8) = (register, 0x4018, 8) + (register, 0x4040, 8) | (unique, 0x24100, 8) | (register, 0x4018, 8), (register, 0x4040, 8) | exact |
| 180 | 0x4119b8 | (unique, 0x1a4700, 8) = ptradd((register, 0x4090, 8), (unique, 0x24100, 8), (const, 0x1, 8)) | (unique, 0x1a4700, 8) | (register, 0x4090, 8), (unique, 0x24100, 8), (const, 0x1, 8) | inferred |
| 181 | 0x4119b8 | (register, 0x50e0, 1) = *((const, 0x1b1, 4)) | (register, 0x50e0, 1) | (const, 0x1b1, 4), (unique, 0x1a4700, 8) | exact |
| 182 | 0x4119bc | (unique, 0x1a4700, 8) = ptradd((register, 0x4090, 8), (unique, 0x24100, 8), (const, 0x1, 8)) | (unique, 0x1a4700, 8) | (register, 0x4090, 8), (unique, 0x24100, 8), (const, 0x1, 8) | inferred |
| 183 | 0x4119bc | (register, 0x50a0, 1) = *((const, 0x1b1, 4)) | (register, 0x50a0, 1) | (const, 0x1b1, 4), (unique, 0x1a4700, 8) | exact |
| 184 | 0x4119c0 | (unique, 0x24100, 8) = (register, 0x4020, 8) + (register, 0x4040, 8) | (unique, 0x24100, 8) | (register, 0x4020, 8), (register, 0x4040, 8) | exact |
| 185 | 0x4119c4 | (unique, 0x1a4700, 8) = ptradd((register, 0x4090, 8), (unique, 0x24100, 8), (const, 0x1, 8)) | (unique, 0x1a4700, 8) | (register, 0x4090, 8), (unique, 0x24100, 8), (const, 0x1, 8) | inferred |
| 186 | 0x4119c4 | (register, 0x5200, 1) = *((const, 0x1b1, 4)) | (register, 0x5200, 1) | (const, 0x1b1, 4), (unique, 0x1a4700, 8) | exact |
| 187 | 0x4119c8 | (unique, 0x1000049a, 4) = (const, 0x10a, 4)((unique, 0x1000026d, 4)) | (unique, 0x1000049a, 4) | (const, 0x10a, 4), (unique, 0x1000026d, 4) | inferred |
| 188 | 0x4119c8 | (unique, 0x1000026d, 4) = int_zext((register, 0x50e0, 1)) | (unique, 0x1000026d, 4) | (register, 0x50e0, 1) | inferred |
| 189 | 0x4119c8 | (unique, 0x100002cb, 4) = cast((unique, 0x1000049a, 4)) | (unique, 0x100002cb, 4) | (unique, 0x1000049a, 4) | inferred |
| 190 | 0x4119cc | (unique, 0x1000049e, 4) = (const, 0x10a, 4)((unique, 0x1000005a, 4)) | (unique, 0x1000049e, 4) | (const, 0x10a, 4), (unique, 0x1000005a, 4) | inferred |
| 191 | 0x4119cc | (unique, 0x1000005a, 4) = int_zext((register, 0x50a0, 1)) | (unique, 0x1000005a, 4) | (register, 0x50a0, 1) | inferred |
| 192 | 0x4119cc | (unique, 0x10000128, 4) = cast((unique, 0x1000049e, 4)) | (unique, 0x10000128, 4) | (unique, 0x1000049e, 4) | inferred |
| 193 | 0x4119d0 | (unique, 0x100002cf, 4) = float_mult((register, 0x5020, 4), (unique, 0x100002cb, 4)) | (unique, 0x100002cf, 4) | (register, 0x5020, 4), (unique, 0x100002cb, 4) | inferred |
| 194 | 0x4119d4 | (unique, 0x176400, 4) = float_mult((unique, 0x10000128, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (unique, 0x10000128, 4), (register, 0x5000, 4) | inferred |
| 195 | 0x4119d4 | (unique, 0x1000012c, 4) = float_add((unique, 0x100002cf, 4), (unique, 0x176400, 4)) | (unique, 0x1000012c, 4) | (unique, 0x100002cf, 4), (unique, 0x176400, 4) | inferred |
| 196 | 0x4119d8 | (unique, 0x1a4700, 8) = ptradd((register, 0x4090, 8), (unique, 0x24100, 8), (const, 0x1, 8)) | (unique, 0x1a4700, 8) | (register, 0x4090, 8), (unique, 0x24100, 8), (const, 0x1, 8) | inferred |
| 197 | 0x4119d8 | (register, 0x50e0, 1) = *((const, 0x1b1, 4)) | (register, 0x50e0, 1) | (const, 0x1b1, 4), (unique, 0x1a4700, 8) | exact |
| 198 | 0x4119dc | (unique, 0x100004a2, 4) = (const, 0x10a, 4)((unique, 0x1000030e, 4)) | (unique, 0x100004a2, 4) | (const, 0x10a, 4), (unique, 0x1000030e, 4) | inferred |
| 199 | 0x4119dc | (unique, 0x1000030e, 4) = int_zext((register, 0x5200, 1)) | (unique, 0x1000030e, 4) | (register, 0x5200, 1) | inferred |
| 200 | 0x4119dc | (unique, 0x1000032a, 4) = cast((unique, 0x100004a2, 4)) | (unique, 0x1000032a, 4) | (unique, 0x100004a2, 4) | inferred |
| 201 | 0x4119e0 | (unique, 0x176400, 4) = float_mult((unique, 0x1000032a, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (unique, 0x1000032a, 4), (register, 0x5060, 4) | inferred |
| 202 | 0x4119e0 | (unique, 0x10000130, 4) = float_add((unique, 0x1000012c, 4), (unique, 0x176400, 4)) | (unique, 0x10000130, 4) | (unique, 0x1000012c, 4), (unique, 0x176400, 4) | inferred |
| 203 | 0x4119e8 | (unique, 0x100004a6, 4) = (const, 0x10a, 4)((unique, 0x1000027f, 4)) | (unique, 0x100004a6, 4) | (const, 0x10a, 4), (unique, 0x1000027f, 4) | inferred |
| 204 | 0x4119e8 | (unique, 0x1000027f, 4) = int_zext((register, 0x50e0, 1)) | (unique, 0x1000027f, 4) | (register, 0x50e0, 1) | inferred |
| 205 | 0x4119e8 | (unique, 0x100002d3, 4) = cast((unique, 0x100004a6, 4)) | (unique, 0x100002d3, 4) | (unique, 0x100004a6, 4) | inferred |
| 206 | 0x4119ec | (unique, 0x176400, 4) = float_mult((unique, 0x100002d3, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (unique, 0x100002d3, 4), (register, 0x5080, 4) | inferred |
| 207 | 0x4119ec | (unique, 0x10000134, 4) = float_add((unique, 0x10000130, 4), (unique, 0x176400, 4)) | (unique, 0x10000134, 4) | (unique, 0x10000130, 4), (unique, 0x176400, 4) | inferred |
| 208 | 0x4119f0 | (unique, 0x10000138, 4) = float_add((unique, 0x10000134, 4), (const, 0x3f000000, 4)) | (unique, 0x10000138, 4) | (unique, 0x10000134, 4), (const, 0x3f000000, 4) | inferred |
| 209 | 0x4119f4 | (register, 0x4088, 4) = trunc((unique, 0x10000138, 4)) | (register, 0x4088, 4) | (unique, 0x10000138, 4) | inferred |
| 210 | 0x4119f8 | (unique, 0x4fd00, 4) = int_left((register, 0x4088, 4), (const, 0x14, 4)) | (unique, 0x4fd00, 4) | (register, 0x4088, 4), (const, 0x14, 4) | inferred |
| 211 | 0x411a00 | *((unique, 0xc000, 8)) = (unique, 0x4fd00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x4fd00, 4) | exact |
| 212 | 0x411a00 | (unique, 0xc000, 8) = ptradd((register, 0x4010, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 213 | 0x411a04 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 214 | 0x411a04 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 215 | 0x411a0c | (unique, 0x2b00, 1) = float_lessequal((register, 0x5040, 4), (const, 0x38d1b717, 4)) | (unique, 0x2b00, 1) | (register, 0x5040, 4), (const, 0x38d1b717, 4) | inferred |
| 216 | 0x411a0c | if ((unique, 0x2b00, 1)) goto (ram, 0x411b14, 1) |  | (ram, 0x411b14, 1), (unique, 0x2b00, 1) | inferred |
| 217 | 0x411a10 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 218 | 0x411a10 | if ((unique, 0x31500, 1)) goto (ram, 0x411b30, 1) |  | (ram, 0x411b30, 1), (unique, 0x31500, 1) | inferred |
| 219 | 0x411a1c | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 220 | 0x411a20 | (unique, 0x55e00, 4) = int_mult((unique, 0x48f00, 4), (register, 0x4048, 4)) | (unique, 0x55e00, 4) | (unique, 0x48f00, 4), (register, 0x4048, 4) | inferred |
| 221 | 0x411a20 | (register, 0x4048, 4) = subpiece((unique, 0x24100, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (unique, 0x24100, 8), (const, 0x0, 4) | inferred |
| 222 | 0x411a24 | (unique, 0x55e00, 4) = int_mult((unique, 0x48f00, 4), (register, 0x4050, 4)) | (unique, 0x55e00, 4) | (unique, 0x48f00, 4), (register, 0x4050, 4) | inferred |
| 223 | 0x411a24 | (register, 0x4050, 4) = subpiece((unique, 0x24100, 8), (const, 0x0, 4)) | (register, 0x4050, 4) | (unique, 0x24100, 8), (const, 0x0, 4) | inferred |
| 224 | 0x411a28 | (unique, 0x55e00, 4) = int_mult((unique, 0x48f00, 4), (register, 0x4058, 4)) | (unique, 0x55e00, 4) | (unique, 0x48f00, 4), (register, 0x4058, 4) | inferred |
| 225 | 0x411a28 | (register, 0x4058, 4) = subpiece((unique, 0x24100, 8), (const, 0x0, 4)) | (register, 0x4058, 4) | (unique, 0x24100, 8), (const, 0x0, 4) | inferred |
| 226 | 0x411a2c | (unique, 0x55e00, 4) = int_mult((unique, 0x48f00, 4), (register, 0x4060, 4)) | (unique, 0x55e00, 4) | (unique, 0x48f00, 4), (register, 0x4060, 4) | inferred |
| 227 | 0x411a2c | (register, 0x4060, 4) = subpiece((unique, 0x24100, 8), (const, 0x0, 4)) | (register, 0x4060, 4) | (unique, 0x24100, 8), (const, 0x0, 4) | inferred |
| 228 | 0x411a30 | (unique, 0x55e00, 4) = int_mult((unique, 0x48f00, 4), (register, 0x4068, 4)) | (unique, 0x55e00, 4) | (unique, 0x48f00, 4), (register, 0x4068, 4) | inferred |
| 229 | 0x411a30 | (register, 0x4068, 4) = subpiece((unique, 0x24100, 8), (const, 0x0, 4)) | (register, 0x4068, 4) | (unique, 0x24100, 8), (const, 0x0, 4) | inferred |
| 230 | 0x411a34 | (unique, 0x55e00, 4) = int_mult((unique, 0x48f00, 4), (register, 0x4070, 4)) | (unique, 0x55e00, 4) | (unique, 0x48f00, 4), (register, 0x4070, 4) | inferred |
| 231 | 0x411a34 | (register, 0x4070, 4) = subpiece((unique, 0x24100, 8), (const, 0x0, 4)) | (register, 0x4070, 4) | (unique, 0x24100, 8), (const, 0x0, 4) | inferred |
| 232 | 0x411a38 | (unique, 0x55e00, 4) = int_mult((unique, 0x48f00, 4), (register, 0x4078, 4)) | (unique, 0x55e00, 4) | (unique, 0x48f00, 4), (register, 0x4078, 4) | inferred |
| 233 | 0x411a38 | (register, 0x4078, 4) = subpiece((unique, 0x24100, 8), (const, 0x0, 4)) | (register, 0x4078, 4) | (unique, 0x24100, 8), (const, 0x0, 4) | inferred |
| 234 | 0x411a3c | (unique, 0x55e00, 4) = int_mult((unique, 0x48f00, 4), (register, 0x4080, 4)) | (unique, 0x55e00, 4) | (unique, 0x48f00, 4), (register, 0x4080, 4) | inferred |
| 235 | 0x411a3c | (register, 0x4080, 4) = subpiece((unique, 0x24100, 8), (const, 0x0, 4)) | (register, 0x4080, 4) | (unique, 0x24100, 8), (const, 0x0, 4) | inferred |
| 236 | 0x411a40 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (const, 0x38000100, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x38000100, 4) | inferred |
| 237 | 0x411a44 | (register, 0x4088, 8) = *((const, 0x1b1, 4)) | (register, 0x4088, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 238 | 0x411a44 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x22f00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x22f00, 4) | inferred |
| 239 | 0x411a44 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 240 | 0x411a48 | (unique, 0x23d00, 4) = (unique, 0x55e00, 4) + (register, 0x4040, 4) | (unique, 0x23d00, 4) | (unique, 0x55e00, 4), (register, 0x4040, 4) | exact |
| 241 | 0x411a4c | (unique, 0x23d00, 4) = (unique, 0x55e00, 4) + (register, 0x4040, 4) | (unique, 0x23d00, 4) | (unique, 0x55e00, 4), (register, 0x4040, 4) | exact |
| 242 | 0x411a50 | (unique, 0x1a3700, 8) = int_zext((unique, 0x23d00, 4)) | (unique, 0x1a3700, 8) | (unique, 0x23d00, 4) | inferred |
| 243 | 0x411a50 | (unique, 0x1000020c, 2) = *((const, 0x1b1, 4)) | (unique, 0x1000020c, 2) | (const, 0x1b1, 4), (unique, 0x1a4c00, 8) | exact |
| 244 | 0x411a50 | (unique, 0x1a4c00, 8) = ptradd((register, 0x4088, 8), (unique, 0x1a3700, 8), (const, 0x2, 8)) | (unique, 0x1a4c00, 8) | (register, 0x4088, 8), (unique, 0x1a3700, 8), (const, 0x2, 8) | inferred |
| 245 | 0x411a54 | (unique, 0x1a3700, 8) = int_zext((unique, 0x23d00, 4)) | (unique, 0x1a3700, 8) | (unique, 0x23d00, 4) | inferred |
| 246 | 0x411a54 | (unique, 0x10000100, 2) = *((const, 0x1b1, 4)) | (unique, 0x10000100, 2) | (const, 0x1b1, 4), (unique, 0x1a4c00, 8) | exact |
| 247 | 0x411a54 | (unique, 0x1a4c00, 8) = ptradd((register, 0x4088, 8), (unique, 0x1a3700, 8), (const, 0x2, 8)) | (unique, 0x1a4c00, 8) | (register, 0x4088, 8), (unique, 0x1a3700, 8), (const, 0x2, 8) | inferred |
| 248 | 0x411a58 | (unique, 0x23d00, 4) = (unique, 0x55e00, 4) + (register, 0x4040, 4) | (unique, 0x23d00, 4) | (unique, 0x55e00, 4), (register, 0x4040, 4) | exact |
| 249 | 0x411a5c | (unique, 0x23d00, 4) = (unique, 0x55e00, 4) + (register, 0x4040, 4) | (unique, 0x23d00, 4) | (unique, 0x55e00, 4), (register, 0x4040, 4) | exact |
| 250 | 0x411a60 | (unique, 0x1a3700, 8) = int_zext((unique, 0x23d00, 4)) | (unique, 0x1a3700, 8) | (unique, 0x23d00, 4) | inferred |
| 251 | 0x411a60 | (unique, 0x100002bf, 2) = *((const, 0x1b1, 4)) | (unique, 0x100002bf, 2) | (const, 0x1b1, 4), (unique, 0x1a4c00, 8) | exact |
| 252 | 0x411a60 | (unique, 0x1a4c00, 8) = ptradd((register, 0x4088, 8), (unique, 0x1a3700, 8), (const, 0x2, 8)) | (unique, 0x1a4c00, 8) | (register, 0x4088, 8), (unique, 0x1a3700, 8), (const, 0x2, 8) | inferred |
| 253 | 0x411a64 | (unique, 0x1a3700, 8) = int_zext((unique, 0x23d00, 4)) | (unique, 0x1a3700, 8) | (unique, 0x23d00, 4) | inferred |
| 254 | 0x411a64 | (unique, 0x10000328, 2) = *((const, 0x1b1, 4)) | (unique, 0x10000328, 2) | (const, 0x1b1, 4), (unique, 0x1a4c00, 8) | exact |
| 255 | 0x411a64 | (unique, 0x1a4c00, 8) = ptradd((register, 0x4088, 8), (unique, 0x1a3700, 8), (const, 0x2, 8)) | (unique, 0x1a4c00, 8) | (register, 0x4088, 8), (unique, 0x1a3700, 8), (const, 0x2, 8) | inferred |
| 256 | 0x411a70 | (unique, 0x1000021e, 4) = int2float((unique, 0x100001a6, 4)) | (unique, 0x1000021e, 4) | (unique, 0x100001a6, 4) | inferred |
| 257 | 0x411a70 | (unique, 0x100001a6, 4) = int_sext((unique, 0x1000020c, 2)) | (unique, 0x100001a6, 4) | (unique, 0x1000020c, 2) | inferred |
| 258 | 0x411a74 | (unique, 0x10000148, 4) = int2float((unique, 0x1000009c, 4)) | (unique, 0x10000148, 4) | (unique, 0x1000009c, 4) | inferred |
| 259 | 0x411a74 | (unique, 0x1000009c, 4) = int_sext((unique, 0x10000100, 2)) | (unique, 0x1000009c, 4) | (unique, 0x10000100, 2) | inferred |
| 260 | 0x411a78 | (unique, 0x10000222, 4) = float_mult((register, 0x5020, 4), (unique, 0x1000021e, 4)) | (unique, 0x10000222, 4) | (register, 0x5020, 4), (unique, 0x1000021e, 4) | inferred |
| 261 | 0x411a7c | (unique, 0x176400, 4) = float_mult((unique, 0x10000148, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (unique, 0x10000148, 4), (register, 0x5000, 4) | inferred |
| 262 | 0x411a7c | (unique, 0x1000014c, 4) = float_add((unique, 0x10000222, 4), (unique, 0x176400, 4)) | (unique, 0x1000014c, 4) | (unique, 0x10000222, 4), (unique, 0x176400, 4) | inferred |
| 263 | 0x411a88 | (unique, 0x1000022a, 4) = int2float((unique, 0x100001b8, 4)) | (unique, 0x1000022a, 4) | (unique, 0x100001b8, 4) | inferred |
| 264 | 0x411a88 | (unique, 0x100001b8, 4) = int_sext((unique, 0x100002bf, 2)) | (unique, 0x100001b8, 4) | (unique, 0x100002bf, 2) | inferred |
| 265 | 0x411a8c | (unique, 0x100002db, 4) = int2float((unique, 0x1000028b, 4)) | (unique, 0x100002db, 4) | (unique, 0x1000028b, 4) | inferred |
| 266 | 0x411a8c | (unique, 0x1000028b, 4) = int_sext((unique, 0x10000328, 2)) | (unique, 0x1000028b, 4) | (unique, 0x10000328, 2) | inferred |
| 267 | 0x411a90 | (unique, 0x176400, 4) = float_mult((unique, 0x1000022a, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (unique, 0x1000022a, 4), (register, 0x5060, 4) | inferred |
| 268 | 0x411a90 | (unique, 0x10000150, 4) = float_add((unique, 0x1000014c, 4), (unique, 0x176400, 4)) | (unique, 0x10000150, 4) | (unique, 0x1000014c, 4), (unique, 0x176400, 4) | inferred |
| 269 | 0x411a94 | (unique, 0x176400, 4) = float_mult((unique, 0x100002db, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (unique, 0x100002db, 4), (register, 0x5080, 4) | inferred |
| 270 | 0x411a94 | (unique, 0x10000154, 4) = float_add((unique, 0x10000150, 4), (unique, 0x176400, 4)) | (unique, 0x10000154, 4) | (unique, 0x10000150, 4), (unique, 0x176400, 4) | inferred |
| 271 | 0x411a98 | (unique, 0xab00, 8) = int_zext((register, 0x4040, 4)) | (unique, 0xab00, 8) | (register, 0x4040, 4) | inferred |
| 272 | 0x411a98 | (unique, 0x22800, 8) = ptradd((register, 0x4008, 8), (unique, 0xab00, 8), (const, 0x8, 8)) | (unique, 0x22800, 8) | (register, 0x4008, 8), (unique, 0xab00, 8), (const, 0x8, 8) | inferred |
| 273 | 0x411a9c | (unique, 0x10000158, 4) = float_mult((register, 0x5040, 4), (unique, 0x10000154, 4)) | (unique, 0x10000158, 4) | (register, 0x5040, 4), (unique, 0x10000154, 4) | inferred |
| 274 | 0x411aa0 | *((unique, 0x10000416, 8)) = (unique, 0x10000158, 4) |  | (const, 0x1b1, 4), (unique, 0x10000416, 8), (unique, 0x10000158, 4) | exact |
| 275 | 0x411aa0 | (unique, 0x10000416, 8) = ptrsub((unique, 0x22800, 8), (const, 0x0, 8)) | (unique, 0x10000416, 8) | (unique, 0x22800, 8), (const, 0x0, 8) | inferred |
| 276 | 0x411aa4 | (register, 0x4090, 8) = *((const, 0x1b1, 4)) | (register, 0x4090, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 277 | 0x411aa4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 278 | 0x411aa8 | (unique, 0x23d00, 4) = (unique, 0x55e00, 4) + (register, 0x4040, 4) | (unique, 0x23d00, 4) | (unique, 0x55e00, 4), (register, 0x4040, 4) | exact |
| 279 | 0x411aac | (unique, 0x1a3700, 8) = int_zext((unique, 0x23d00, 4)) | (unique, 0x1a3700, 8) | (unique, 0x23d00, 4) | inferred |
| 280 | 0x411aac | (unique, 0x10000102, 2) = *((const, 0x1b1, 4)) | (unique, 0x10000102, 2) | (const, 0x1b1, 4), (unique, 0x1a4c00, 8) | exact |
| 281 | 0x411aac | (unique, 0x1a4c00, 8) = ptradd((register, 0x4090, 8), (unique, 0x1a3700, 8), (const, 0x2, 8)) | (unique, 0x1a4c00, 8) | (register, 0x4090, 8), (unique, 0x1a3700, 8), (const, 0x2, 8) | inferred |
| 282 | 0x411ab0 | (unique, 0x23d00, 4) = (unique, 0x55e00, 4) + (register, 0x4040, 4) | (unique, 0x23d00, 4) | (unique, 0x55e00, 4), (register, 0x4040, 4) | exact |
| 283 | 0x411ab4 | (unique, 0x1a3700, 8) = int_zext((unique, 0x23d00, 4)) | (unique, 0x1a3700, 8) | (unique, 0x23d00, 4) | inferred |
| 284 | 0x411ab4 | (unique, 0x1000020e, 2) = *((const, 0x1b1, 4)) | (unique, 0x1000020e, 2) | (const, 0x1b1, 4), (unique, 0x1a4c00, 8) | exact |
| 285 | 0x411ab4 | (unique, 0x1a4c00, 8) = ptradd((register, 0x4090, 8), (unique, 0x1a3700, 8), (const, 0x2, 8)) | (unique, 0x1a4c00, 8) | (register, 0x4090, 8), (unique, 0x1a3700, 8), (const, 0x2, 8) | inferred |
| 286 | 0x411ab8 | (unique, 0x23d00, 4) = (unique, 0x55e00, 4) + (register, 0x4040, 4) | (unique, 0x23d00, 4) | (unique, 0x55e00, 4), (register, 0x4040, 4) | exact |
| 287 | 0x411ac0 | (unique, 0x1a3700, 8) = int_zext((unique, 0x23d00, 4)) | (unique, 0x1a3700, 8) | (unique, 0x23d00, 4) | inferred |
| 288 | 0x411ac0 | (unique, 0x100002c1, 2) = *((const, 0x1b1, 4)) | (unique, 0x100002c1, 2) | (const, 0x1b1, 4), (unique, 0x1a4c00, 8) | exact |
| 289 | 0x411ac0 | (unique, 0x1a4c00, 8) = ptradd((register, 0x4090, 8), (unique, 0x1a3700, 8), (const, 0x2, 8)) | (unique, 0x1a4c00, 8) | (register, 0x4090, 8), (unique, 0x1a3700, 8), (const, 0x2, 8) | inferred |
| 290 | 0x411ac8 | (unique, 0x10000232, 4) = int2float((unique, 0x100001c4, 4)) | (unique, 0x10000232, 4) | (unique, 0x100001c4, 4) | inferred |
| 291 | 0x411ac8 | (unique, 0x100001c4, 4) = int_sext((unique, 0x1000020e, 2)) | (unique, 0x100001c4, 4) | (unique, 0x1000020e, 2) | inferred |
| 292 | 0x411acc | (unique, 0x23d00, 4) = (unique, 0x55e00, 4) + (register, 0x4040, 4) | (unique, 0x23d00, 4) | (unique, 0x55e00, 4), (register, 0x4040, 4) | exact |
| 293 | 0x411ad0 | (unique, 0x10000160, 4) = int2float((unique, 0x100000c0, 4)) | (unique, 0x10000160, 4) | (unique, 0x100000c0, 4) | inferred |
| 294 | 0x411ad0 | (unique, 0x100000c0, 4) = int_sext((unique, 0x10000102, 2)) | (unique, 0x100000c0, 4) | (unique, 0x10000102, 2) | inferred |
| 295 | 0x411ad4 | (unique, 0x10000236, 4) = float_mult((register, 0x5020, 4), (unique, 0x10000232, 4)) | (unique, 0x10000236, 4) | (register, 0x5020, 4), (unique, 0x10000232, 4) | inferred |
| 296 | 0x411ad8 | (unique, 0x176400, 4) = float_mult((unique, 0x10000160, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (unique, 0x10000160, 4), (register, 0x5000, 4) | inferred |
| 297 | 0x411ad8 | (unique, 0x10000164, 4) = float_add((unique, 0x10000236, 4), (unique, 0x176400, 4)) | (unique, 0x10000164, 4) | (unique, 0x10000236, 4), (unique, 0x176400, 4) | inferred |
| 298 | 0x411adc | (unique, 0x1a3700, 8) = int_zext((unique, 0x23d00, 4)) | (unique, 0x1a3700, 8) | (unique, 0x23d00, 4) | inferred |
| 299 | 0x411adc | (unique, 0x10000210, 2) = *((const, 0x1b1, 4)) | (unique, 0x10000210, 2) | (const, 0x1b1, 4), (unique, 0x1a4c00, 8) | exact |
| 300 | 0x411adc | (unique, 0x1a4c00, 8) = ptradd((register, 0x4090, 8), (unique, 0x1a3700, 8), (const, 0x2, 8)) | (unique, 0x1a4c00, 8) | (register, 0x4090, 8), (unique, 0x1a3700, 8), (const, 0x2, 8) | inferred |
| 301 | 0x411ae4 | (unique, 0x100002e3, 4) = int2float((unique, 0x10000297, 4)) | (unique, 0x100002e3, 4) | (unique, 0x10000297, 4) | inferred |
| 302 | 0x411ae4 | (unique, 0x10000297, 4) = int_sext((unique, 0x100002c1, 2)) | (unique, 0x10000297, 4) | (unique, 0x100002c1, 2) | inferred |
| 303 | 0x411ae8 | (unique, 0x176400, 4) = float_mult((unique, 0x100002e3, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (unique, 0x100002e3, 4), (register, 0x5060, 4) | inferred |
| 304 | 0x411ae8 | (unique, 0x10000168, 4) = float_add((unique, 0x10000164, 4), (unique, 0x176400, 4)) | (unique, 0x10000168, 4) | (unique, 0x10000164, 4), (unique, 0x176400, 4) | inferred |
| 305 | 0x411af0 | (unique, 0x1000023e, 4) = int2float((unique, 0x100001d6, 4)) | (unique, 0x1000023e, 4) | (unique, 0x100001d6, 4) | inferred |
| 306 | 0x411af0 | (unique, 0x100001d6, 4) = int_sext((unique, 0x10000210, 2)) | (unique, 0x100001d6, 4) | (unique, 0x10000210, 2) | inferred |
| 307 | 0x411af4 | (unique, 0x176400, 4) = float_mult((unique, 0x1000023e, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (unique, 0x1000023e, 4), (register, 0x5080, 4) | inferred |
| 308 | 0x411af4 | (unique, 0x1000016c, 4) = float_add((unique, 0x10000168, 4), (unique, 0x176400, 4)) | (unique, 0x1000016c, 4) | (unique, 0x10000168, 4), (unique, 0x176400, 4) | inferred |
| 309 | 0x411af8 | (unique, 0x10000170, 4) = float_mult((register, 0x5040, 4), (unique, 0x1000016c, 4)) | (unique, 0x10000170, 4) | (register, 0x5040, 4), (unique, 0x1000016c, 4) | inferred |
| 310 | 0x411afc | *((unique, 0xc000, 8)) = (unique, 0x10000170, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000170, 4) | exact |
| 311 | 0x411afc | (unique, 0x10000446, 8) = ptrsub((unique, 0x22800, 8), (const, 0x0, 8)) | (unique, 0x10000446, 8) | (unique, 0x22800, 8), (const, 0x0, 8) | inferred |
| 312 | 0x411afc | (unique, 0xc000, 8) = ptradd((unique, 0x10000446, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000446, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 313 | 0x411b00 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 314 | 0x411b00 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 315 | 0x411b04 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 316 | 0x411b08 | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (unique, 0x48f00, 4) | inferred |
| 317 | 0x411b0c | if ((register, 0x105, 1)) goto (ram, 0x411a44, 1) |  | (ram, 0x411a44, 1), (register, 0x105, 1) | inferred |
| 318 | 0x411b14 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 319 | 0x411b14 | if ((unique, 0x31500, 1)) goto (ram, 0x411b30, 1) |  | (ram, 0x411b30, 1), (unique, 0x31500, 1) | inferred |
| 320 | 0x411b18 | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 321 | 0x411b1c | (unique, 0xab00, 8) = int_zext((register, 0x4040, 4)) | (unique, 0xab00, 8) | (register, 0x4040, 4) | inferred |
| 322 | 0x411b1c | *((unique, 0xe300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | exact |
| 323 | 0x411b1c | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x22f00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x22f00, 4) | inferred |
| 324 | 0x411b1c | (unique, 0xe300, 8) = ptradd((register, 0x4008, 8), (unique, 0xab00, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (unique, 0xab00, 8), (const, 0x8, 8) | inferred |
| 325 | 0x411b20 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 326 | 0x411b20 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 327 | 0x411b24 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 328 | 0x411b28 | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (unique, 0x48f00, 4) | inferred |
| 329 | 0x411b2c | if ((register, 0x105, 1)) goto (ram, 0x411b1c, 1) |  | (ram, 0x411b1c, 1), (register, 0x105, 1) | inferred |
| 330 | 0x411b30 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 26 | **Edges:** 39

```mermaid
flowchart TD
    BB0["Block 0\n0x411850\n0x411894"]
    BB1["Block 1\n0x411894\n0x411894"]
    BB2["Block 2\n0x411894\n0x4118b4"]
    BB3["Block 3\n0x4118b4\n0x4118b4"]
    BB4["Block 4\n0x4118b4\n0x4118cc"]
    BB5["Block 5\n0x4118cc\n0x4118cc"]
    BB6["Block 6\n0x4118cc\n0x4118d4"]
    BB7["Block 7\n0x4118d4\n0x4118d4"]
    BB8["Block 8\n0x4118d4\n0x4118dc"]
    BB9["Block 9\n0x4118dc\n0x4118dc"]
    BB10["Block 10\n0x4118dc\n0x4118f0"]
    BB11["Block 11\n0x4118f0\n0x4118f0"]
    BB12["Block 12\n0x4118f0\n0x4118f8"]
    BB13["Block 13\n0x4118f8\n0x4118f8"]
    BB14["Block 14\n0x4118f8\n0x411920"]
    BB15["Block 15\n0x411920\n0x411920"]
    BB16["Block 16\n0x411920\n0x411934"]
    BB17["Block 17\n0x411934\n0x411934"]
    BB18["Block 18\n0x411934\n0x411a0c"]
    BB19["Block 19\n0x411b14\n0x411b14"]
    BB20["Block 20\n0x411b18\n0x411b18"]
    BB21["Block 21\n0x411b1c\n0x411b2c"]
    BB22["Block 22\n0x411a10\n0x411a10"]
    BB23["Block 23\n0x411a14\n0x411a40"]
    BB24["Block 24\n0x411a44\n0x411b0c"]
    BB25["Block 25\n0x411b30\n0x411b30"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB22
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB25
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB25
    BB21 -->|"branch true"| BB21
    BB22 -->|"branch false"| BB25
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB24
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x411850 | 0x411894 | 0 | 2 |
| 1 | 0x411894 | 0x411894 | 1 | 1 |
| 2 | 0x411894 | 0x4118b4 | 2 | 2 |
| 3 | 0x4118b4 | 0x4118b4 | 1 | 1 |
| 4 | 0x4118b4 | 0x4118cc | 2 | 2 |
| 5 | 0x4118cc | 0x4118cc | 1 | 1 |
| 6 | 0x4118cc | 0x4118d4 | 2 | 2 |
| 7 | 0x4118d4 | 0x4118d4 | 1 | 1 |
| 8 | 0x4118d4 | 0x4118dc | 2 | 2 |
| 9 | 0x4118dc | 0x4118dc | 1 | 1 |
| 10 | 0x4118dc | 0x4118f0 | 2 | 2 |
| 11 | 0x4118f0 | 0x4118f0 | 1 | 1 |
| 12 | 0x4118f0 | 0x4118f8 | 2 | 2 |
| 13 | 0x4118f8 | 0x4118f8 | 1 | 1 |
| 14 | 0x4118f8 | 0x411920 | 2 | 2 |
| 15 | 0x411920 | 0x411920 | 1 | 1 |
| 16 | 0x411920 | 0x411934 | 2 | 2 |
| 17 | 0x411934 | 0x411934 | 1 | 1 |
| 18 | 0x411934 | 0x411a0c | 2 | 2 |
| 19 | 0x411b14 | 0x411b14 | 1 | 2 |
| 20 | 0x411b18 | 0x411b18 | 1 | 1 |
| 21 | 0x411b1c | 0x411b2c | 2 | 2 |
| 22 | 0x411a10 | 0x411a10 | 1 | 2 |
| 23 | 0x411a14 | 0x411a40 | 1 | 1 |
| 24 | 0x411a44 | 0x411b0c | 2 | 2 |
| 25 | 0x411b30 | 0x411b30 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x411850\n0x411a0f"]
    BB1["Block 1\n0x411a10\n0x411a13"]
    BB2["Block 2\n0x411a14\n0x411a43"]
    BB3["Block 3\n0x411a44\n0x411b0f"]
    BB4["Block 4\n0x411b10\n0x411b13"]
    BB5["Block 5\n0x411b14\n0x411b17"]
    BB6["Block 6\n0x411b18\n0x411b1b"]
    BB7["Block 7\n0x411b1c\n0x411b2f"]
    BB8["Block 8\n0x411b30\n0x411b33"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB8
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB8
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB7
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x411850 | 0x411a0f | 112 |
| 1 | 0x411a10 | 0x411a13 | 1 |
| 2 | 0x411a14 | 0x411a43 | 12 |
| 3 | 0x411a44 | 0x411b0f | 51 |
| 4 | 0x411b10 | 0x411b13 | 1 |
| 5 | 0x411b14 | 0x411b17 | 1 |
| 6 | 0x411b18 | 0x411b1b | 1 |
| 7 | 0x411b1c | 0x411b2f | 5 |
| 8 | 0x411b30 | 0x411b33 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 18 | 19 |
| 19 | 20 |
| 20 | 21 |
| 18 | 22 |
| 22 | 23 |
| 23 | 24 |
| 18 | 25 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Hrtf | Hrtf * |
| parameter | elevation | typedef ALfloat float |
| parameter | azimuth | typedef ALfloat float |
| parameter | gain | typedef ALfloat float |
| parameter | coeffs | ALfloat[2] * |
| parameter | delays | ALuint * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (const, 0x10a, 4) |
| global_write | addr: (register, 0x4010, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (const, 0x10a, 4) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000416, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    GetLerpedHrtfCoeffs["GetLerpedHrtfCoeffs"]
    CalcNonAttnSourceParams_caller["CalcNonAttnSourceParams"]
    CalcNonAttnSourceParams_caller --> GetLerpedHrtfCoeffs
    CalcSourceParams_caller["CalcSourceParams"]
    CalcSourceParams_caller --> GetLerpedHrtfCoeffs
    None_callee[""]
    GetLerpedHrtfCoeffs -->|"call"| None_callee
    None_callee[""]
    GetLerpedHrtfCoeffs -->|"call"| None_callee
    None_callee[""]
    GetLerpedHrtfCoeffs -->|"call"| None_callee
    None_callee[""]
    GetLerpedHrtfCoeffs -->|"call"| None_callee
    None_callee[""]
    GetLerpedHrtfCoeffs -->|"call"| None_callee
    None_callee[""]
    GetLerpedHrtfCoeffs -->|"call"| None_callee
    None_callee[""]
    GetLerpedHrtfCoeffs -->|"call"| None_callee
    None_callee[""]
    GetLerpedHrtfCoeffs -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CalcNonAttnSourceParams` | `—` | `0x40f884` |
| `CalcSourceParams` | `—` | `0x40e584` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x411974` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x411978` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x411984` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x41198c` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x4119c8` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x4119cc` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x4119dc` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x4119e8` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86c968` | — | — | INDIRECTION | No | Yes |
| `0x89f5d0` | — | — | DATA | No | Yes |
| `0x40f498` | CalcSourceParams | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40fc70` | CalcNonAttnSourceParams | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x810000` | — | GetLerpedHrtfCoeffs | — | DATA | Yes | Yes |
