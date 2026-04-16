# Function: `GetMovingHrtfCoeffs`

| Property | Value |
| -------- | ----- |
| **Address** | `0x412384` |
| **Signature** | `ALuint GetMovingHrtfCoeffs(Hrtf * Hrtf, ALfloat elevation, ALfloat azimuth, ALfloat gain, ALfloat delta, ALint counter, ALfloat[2] * coeffs, ALuint * delays, ALfloat[2] * coeffStep, ALint * delayStep)` |
| **Return Type** | `typedef ALuint uint` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 279 |
| **Body Range** | `0x412384` .. `0x4127df` |

## Function Metadata

**Comment:**

hrtf.c:233
DWARF DIE: 22304d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x412384
 * Signature: ALuint GetMovingHrtfCoeffs(Hrtf * Hrtf, ALfloat elevation, ALfloat azimuth, ALfloat gain, ALfloat delta, ALint counter, ALfloat[2] * coeffs, ALuint * delays, ALfloat[2] * coeffStep, ALint * delayStep)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * TYPE: Hrtf * | Hrtf
 * TYPE: typedef ALfloat float | typedef ALfloat float
 * TYPE: typedef ALint int | typedef ALint int
 * TYPE: ALfloat[2] * | ALfloat[2
 * TYPE: ALuint * | ALuint
 * TYPE: ALint * | ALint
 * TYPE: uint | uint
 * TYPE: long | long
 * TYPE: ALubyte * | ALubyte
 * TYPE: ulong | ulong
 * TYPE: ALshort * | ALshort
 * TYPE: ALfloat * | ALfloat
 * TYPE: int | int
 * TYPE: typedef ALuint uint | typedef ALuint uint
 * TYPE: byte | byte
 * TYPE: float * | float
 */

/* hrtf.c:233
   DWARF DIE: 22304d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

ALuint GetMovingHrtfCoeffs(Hrtf *Hrtf,ALfloat elevation,ALfloat azimuth,ALfloat gain,ALfloat delta,
                          ALint counter,ALfloat (*coeffs) [2],ALuint *delays,
                          ALfloat (*coeffStep) [2],ALint *delayStep)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  float *pfVar6;
  float *pfVar7;
  ALuint AVar8;
  ALuint AVar9;
  int iVar10;
  byte bVar11;
  byte bVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  ALshort *pAVar22;
  ulong uVar23;
  ALfloat *pAVar24;
  long lVar25;
  uint uVar26;
  ulong uVar27;
  ALubyte *pAVar28;
  ALfloat *pAVar29;
  uint uVar30;
  uint uVar31;
  uint uVar32;
  uint uVar33;
  int iVar34;
  long lVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  float fVar49;
  float fVar50;
  float fVar51;
  float fVar52;
  float fVar53;
  
                    /* Unresolved local var: ALuint[2] evidx@[???]
                       Unresolved local var: ALfloat left@[???]
                       Unresolved local var: ALfloat[3] mu@[???]
                       Unresolved local var: ALfloat[4] blend@[???]
                       Unresolved local var: ALfloat step@[???]
                       Unresolved local var: ALfloat right@[???]
                       Unresolved local var: ALuint[4] lidx@[???]
                       Unresolved local var: ALuint[4] ridx@[???]
                       Unresolved local var: ALuint i@[???]
                       Unresolved local var: ALuint[2] azidx@[???] */
                    /* Begin: inline void CalcEvIndices(Hrtf * Hrtf, ALfloat ev, ALuint * evidx,
                       ALfloat * evmu) */
  uVar13 = Hrtf->evCount - 1;
                    /* Begin: inline void CalcAzIndices(Hrtf * Hrtf, ALuint evidx, ALfloat az,
                       ALuint * azidx, ALfloat * azmu) */
  fVar36 = ((elevation + 1.5707964) * (float)(int)uVar13) / 3.1415927;
  uVar26 = (uint)fVar36;
  bVar11 = Hrtf->azCount[uVar26];
                    /* Begin: inline ALuint minu(ALuint a, ALuint b) */
  if (uVar26 + 1 <= uVar13) {
    uVar13 = uVar26 + 1;
  }
                    /* Begin: inline void CalcAzIndices(Hrtf * Hrtf, ALuint evidx, ALfloat az,
                       ALuint * azidx, ALfloat * azmu) */
  bVar12 = Hrtf->azCount[uVar13];
  fVar40 = ((azimuth + 6.2831855) * (float)bVar11) / 6.2831855;
  uVar14 = 0;
  if (bVar11 != 0) {
    uVar14 = (uint)(int)fVar40 / (uint)bVar11;
  }
  uVar32 = (uint)bVar11;
  uVar14 = (int)fVar40 - uVar14 * uVar32;
  fVar41 = ((azimuth + 6.2831855) * (float)bVar12) / 6.2831855;
  uVar15 = 0;
  uVar33 = (uint)bVar11;
  if (uVar32 != 0) {
    uVar15 = (uVar14 + 1) / uVar33;
  }
  uVar16 = 0;
  if (bVar12 != 0) {
    uVar16 = (uint)(int)fVar41 / (uint)bVar12;
  }
  uVar15 = (uVar14 + 1) - uVar15 * uVar32;
  uVar17 = 0;
  if (uVar32 != 0) {
    uVar17 = (uVar33 - uVar14) / uVar33;
  }
  uVar30 = (uint)bVar12;
  uVar32 = (int)fVar41 - uVar16 * uVar30;
  uVar16 = uVar33 - uVar15;
  uVar18 = 0;
  if (uVar33 != 0) {
    uVar18 = uVar16 / uVar33;
  }
  uVar19 = 0;
  uVar31 = (uint)bVar12;
  if (uVar30 != 0) {
    uVar19 = (uVar32 + 1) / uVar31;
  }
  uVar19 = (uVar32 + 1) - uVar19 * uVar30;
  uVar20 = 0;
  if (uVar30 != 0) {
    uVar20 = (uVar31 - uVar32) / uVar31;
  }
  uVar30 = uVar31 - uVar19;
  uVar21 = 0;
  if (uVar31 != 0) {
    uVar21 = uVar30 / uVar31;
  }
  iVar34 = *delayStep;
  AVar8 = *delays;
  AVar9 = delays[1];
  uVar27 = (ulong)Hrtf->evOffset[uVar26];
  fVar52 = (float)NEON_ucvtf(Hrtf->sampleRate);
  uVar23 = (ulong)Hrtf->evOffset[uVar13];
                    /* Begin: inline ALfloat maxf(ALfloat a, ALfloat b) */
  lVar25 = uVar15 + uVar27;
  lVar1 = ((uVar33 - uVar14) - uVar17 * uVar33) + uVar27;
  lVar2 = (uVar16 - uVar18 * uVar33) + uVar27;
  pAVar28 = Hrtf->delays;
  fVar36 = fVar36 - (float)uVar26;
  fVar44 = 1.0 - fVar36;
  fVar38 = fVar44 - fVar44 * (fVar40 - (float)(int)fVar40);
  fVar44 = (fVar40 - (float)(int)fVar40) * fVar44;
  fVar42 = fVar36 - fVar36 * (fVar41 - (float)(int)fVar41);
  fVar36 = fVar36 * (fVar41 - (float)(int)fVar41);
  fVar37 = (float)NEON_ucvtf((uint)pAVar28[lVar25]);
  fVar40 = (float)NEON_ucvtf((uint)pAVar28[uVar14 + uVar27]);
  lVar3 = uVar19 + uVar23;
  fVar43 = (float)NEON_ucvtf((uint)pAVar28[uVar32 + uVar23]);
  fVar41 = (float)NEON_ucvtf((uint)pAVar28[lVar3]);
  lVar4 = ((uVar31 - uVar32) - uVar20 * uVar31) + uVar23;
  lVar5 = (uVar30 - uVar21 * uVar31) + uVar23;
  uVar13 = (int)(fVar44 * fVar37 + fVar40 * fVar38 + fVar43 * fVar42 + fVar41 * fVar36 + 0.5) <<
           0x14;
  iVar10 = delayStep[1];
  *delays = uVar13;
  pAVar28 = Hrtf->delays;
  fVar40 = (float)(int)(delta * fVar52 * 0.015 + 0.5);
  fVar41 = (float)NEON_ucvtf((uint)pAVar28[lVar2]);
  if (fVar40 <= 1.0) {
    fVar40 = 1.0;
  }
  fVar52 = (float)NEON_ucvtf((uint)pAVar28[lVar1]);
  fVar39 = 1.0 / fVar40;
  fVar43 = (float)NEON_ucvtf((uint)pAVar28[lVar4]);
  fVar37 = (float)NEON_ucvtf((uint)pAVar28[lVar5]);
  delays[1] = (int)(fVar44 * fVar41 + fVar52 * fVar38 + fVar43 * fVar42 + fVar37 * fVar36 + 0.5) <<
              0x14;
  *delayStep = (int)(fVar39 * ((float)uVar13 - (float)(AVar8 - iVar34 * counter)));
  fVar41 = (float)NEON_ucvtf(delays[1]);
  delayStep[1] = (int)(fVar39 * (fVar41 - (float)(AVar9 - iVar10 * counter)));
  if (gain <= 0.0001) {
    fVar36 = (float)counter;
    if ((coeffs < coeffStep + 0x80) && (coeffStep < coeffs + 0x80)) {
      lVar25 = 0;
      do {
        pfVar6 = (float *)((long)*coeffs + lVar25);
        pfVar7 = (float *)((long)*coeffStep + lVar25);
        fVar41 = *pfVar7;
        fVar37 = pfVar7[1];
        fVar43 = pfVar6[1];
        lVar25 = lVar25 + 8;
        pfVar6[0] = 0.0;
        pfVar6[1] = 0.0;
        *pfVar7 = -(fVar39 * (*pfVar6 - fVar36 * fVar41));
        pfVar7[1] = -(fVar39 * (fVar43 - fVar36 * fVar37));
      } while (lVar25 != 0x400);
    }
    else {
      lVar25 = 0;
      do {
        pfVar6 = (float *)((long)*coeffs + lVar25);
        pfVar7 = (float *)((long)*coeffStep + lVar25);
        fVar38 = pfVar6[1];
        fVar41 = pfVar6[2];
        fVar44 = pfVar6[3];
        fVar43 = pfVar6[4];
        fVar42 = pfVar6[5];
        fVar37 = pfVar6[6];
        fVar52 = pfVar6[7];
        fVar53 = *pfVar7;
        fVar48 = pfVar7[1];
        fVar45 = pfVar7[2];
        fVar49 = pfVar7[3];
        fVar46 = pfVar7[4];
        fVar50 = pfVar7[5];
        fVar47 = pfVar7[6];
        fVar51 = pfVar7[7];
        lVar25 = lVar25 + 0x20;
        pfVar6[2] = 0.0;
        pfVar6[3] = 0.0;
        pfVar6[0] = 0.0;
        pfVar6[1] = 0.0;
        pfVar6[6] = 0.0;
        pfVar6[7] = 0.0;
        pfVar6[4] = 0.0;
        pfVar6[5] = 0.0;
        *pfVar7 = -(fVar39 * (*pfVar6 - fVar53 * fVar36));
        pfVar7[1] = -(fVar39 * (fVar38 - fVar48 * fVar36));
        pfVar7[2] = -(fVar39 * (fVar41 - fVar45 * fVar36));
        pfVar7[3] = -(fVar39 * (fVar44 - fVar49 * fVar36));
        pfVar7[4] = -(fVar39 * (fVar43 - fVar46 * fVar36));
        pfVar7[5] = -(fVar39 * (fVar42 - fVar50 * fVar36));
        pfVar7[6] = -(fVar39 * (fVar37 - fVar47 * fVar36));
        pfVar7[7] = -(fVar39 * (fVar52 - fVar51 * fVar36));
      } while (lVar25 != 0x400);
    }
  }
  else {
    AVar8 = Hrtf->irSize;
    lVar35 = -0x80;
    pAVar24 = *coeffs + 1;
    pAVar29 = *coeffStep + 1;
    do {
      pAVar22 = Hrtf->coeffs;
      iVar34 = (int)lVar35;
      fVar53 = (*(ALfloat (*) [2])(pAVar24 + -1))[0];
      fVar43 = gain * 3.051851e-05 *
               (fVar44 * (float)(int)pAVar22[AVar8 * (int)lVar25 + iVar34 + 0x80] +
                (float)(int)pAVar22[AVar8 * (int)(uVar14 + uVar27) + iVar34 + 0x80] * fVar38 +
                (float)(int)pAVar22[AVar8 * (int)(uVar32 + uVar23) + iVar34 + 0x80] * fVar42 +
               (float)(int)pAVar22[AVar8 * (int)lVar3 + iVar34 + 0x80] * fVar36);
      fVar41 = (*(ALfloat (*) [2])(pAVar29 + -1))[0];
      fVar52 = *pAVar29;
      (*(ALfloat (*) [2])(pAVar24 + -1))[0] = fVar43;
      pAVar22 = Hrtf->coeffs;
      fVar37 = *pAVar24;
      *pAVar24 = gain * 3.051851e-05 *
                 (fVar44 * (float)(int)pAVar22[AVar8 * (int)lVar2 + iVar34 + 0x80] +
                  (float)(int)pAVar22[AVar8 * (int)lVar1 + iVar34 + 0x80] * fVar38 +
                  (float)(int)pAVar22[AVar8 * (int)lVar4 + iVar34 + 0x80] * fVar42 +
                 (float)(int)pAVar22[AVar8 * (int)lVar5 + iVar34 + 0x80] * fVar36);
      (*(ALfloat (*) [2])(pAVar29 + -1))[0] = fVar39 * (fVar43 - (fVar53 - (float)counter * fVar41))
      ;
      lVar35 = lVar35 + 1;
      *pAVar29 = fVar39 * (*pAVar24 - (fVar37 - (float)counter * fVar52));
      pAVar24 = pAVar24 + 2;
      pAVar29 = pAVar29 + 2;
    } while (lVar35 != 0);
  }
  return (int)fVar40;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x412390` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x412390` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4123a0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer subtraction |
| 3 | `0x4123a0` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 4 | `0x4123a4` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 5 | `0x4123a4` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 6 | `0x4123a4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x4123a4` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x4123a8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3fc90fdb, 4)` | Floating-point addition |
| 9 | `0x4123ac` | **INT2FLOAT** | `(register, 0x5080, 4)` | `(unique, 0x10000646, 4)` | P-code operation |
| 10 | `0x4123ac` | **CAST** | `(unique, 0x10000646, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 11 | `0x4123b0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 12 | `0x4123b4` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40490fdb, 4)` | Floating-point division |
| 13 | `0x4123bc` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 14 | `0x4123c4` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4048, 4)` | Zero-extend integer to a larger bit-width |
| 15 | `0x4123c4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x48400, 8), (unique, 0xab00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x4123c4` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 17 | `0x4123c8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer addition |
| 18 | `0x4123d0` | **INT_LESSEQUAL** | `(unique, 0x3600, 1)` | `(unique, 0x22f00, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than-or-equal (<=) |
| 19 | `0x4123d0` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 20 | `0x4123d0` | **INT_ADD** | `(unique, 0x3c500, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer addition |
| 21 | `0x4123d0` | **MULTIEQUAL** | `(unique, 0x3c500, 4)` | `(unique, 0x78c00, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x4123d4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x40c90fdb, 4)` | Floating-point addition |
| 23 | `0x4123d8` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x3c500, 4)` | Zero-extend integer to a larger bit-width |
| 24 | `0x4123d8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x48400, 8), (unique, 0xab00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x4123d8` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 26 | `0x4123dc` | **INT2FLOAT** | `(register, 0x5080, 4)` | `(unique, 0x10000359, 4)` | P-code operation |
| 27 | `0x4123dc` | **INT_ZEXT** | `(unique, 0x10000359, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 28 | `0x4123e0` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 29 | `0x4123e4` | **FLOAT_DIV** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0x40c90fdb, 4)` | Floating-point division |
| 30 | `0x4123e8` | **TRUNC** | `(register, 0x4060, 4)` | `(register, 0x5080, 4)` | P-code operation |
| 31 | `0x4123ec` | **INT2FLOAT** | `(register, 0x50a0, 4)` | `(unique, 0x1000035e, 4)` | P-code operation |
| 32 | `0x4123ec` | **INT_ZEXT** | `(unique, 0x1000035e, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 33 | `0x4123f0` | **COPY** | `(unique, 0x82b00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 34 | `0x4123f0` | **INT_NOTEQUAL** | `(unique, 0x82c00, 1)` | `(register, 0x4068, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 35 | `0x4123f0` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x82c00, 1)` | Conditional branch based on boolean condition |
| 36 | `0x4123f0` | **INT_DIV** | `(unique, 0x82b00, 4)` | `(unique, 0x1000064a, 4), (register, 0x4068, 4)` | Unsigned integer division |
| 37 | `0x4123f0` | **MULTIEQUAL** | `(unique, 0x82b00, 4)` | `(unique, 0x82b00, 4), (unique, 0x82b00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x4123f0` | **INT_ZEXT** | `(register, 0x4068, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 39 | `0x4123f0` | **CAST** | `(unique, 0x1000064a, 4)` | `(register, 0x4060, 4)` | Type cast without changing bit representation |
| 40 | `0x4123f4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 41 | `0x4123f8` | **INT_MULT** | `(unique, 0x55500, 4)` | `(unique, 0x82b00, 4), (register, 0x4068, 4)` | Integer multiplication |
| 42 | `0x4123f8` | **INT_SUB** | `(unique, 0x55700, 4)` | `(register, 0x4060, 4), (unique, 0x55500, 4)` | Integer subtraction |
| 43 | `0x4123f8` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x55700, 4)` | Zero-extend integer to a larger bit-width |
| 44 | `0x4123f8` | **INT_ZEXT** | `(register, 0x4068, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 45 | `0x4123fc` | **FLOAT_DIV** | `(register, 0x50a0, 4)` | `(register, 0x5020, 4), (const, 0x40c90fdb, 4)` | Floating-point division |
| 46 | `0x412400` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x55700, 4), (const, 0x1, 4)` | Integer addition |
| 47 | `0x412404` | **TRUNC** | `(register, 0x4090, 4)` | `(register, 0x50a0, 4)` | P-code operation |
| 48 | `0x412408` | **COPY** | `(unique, 0x82b00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 49 | `0x412408` | **INT_NOTEQUAL** | `(unique, 0x82c00, 1)` | `(register, 0x4068, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 50 | `0x412408` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x82c00, 1)` | Conditional branch based on boolean condition |
| 51 | `0x412408` | **INT_DIV** | `(unique, 0x82b00, 4)` | `(unique, 0x22f00, 4), (register, 0x4068, 4)` | Unsigned integer division |
| 52 | `0x412408` | **MULTIEQUAL** | `(unique, 0x82b00, 4)` | `(unique, 0x82b00, 4), (unique, 0x82b00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x412408` | **INT_ZEXT** | `(register, 0x4068, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 54 | `0x41240c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4068, 4), (unique, 0x55700, 4)` | Integer subtraction |
| 55 | `0x412410` | **COPY** | `(unique, 0x82b00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 56 | `0x412410` | **INT_NOTEQUAL** | `(unique, 0x82c00, 1)` | `(register, 0x4058, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 57 | `0x412410` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x82c00, 1)` | Conditional branch based on boolean condition |
| 58 | `0x412410` | **INT_DIV** | `(unique, 0x82b00, 4)` | `(unique, 0x1000064e, 4), (register, 0x4058, 4)` | Unsigned integer division |
| 59 | `0x412410` | **MULTIEQUAL** | `(unique, 0x82b00, 4)` | `(unique, 0x82b00, 4), (unique, 0x82b00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x412410` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 61 | `0x412410` | **CAST** | `(unique, 0x1000064e, 4)` | `(register, 0x4090, 4)` | Type cast without changing bit representation |
| 62 | `0x412414` | **INT_MULT** | `(unique, 0x55500, 4)` | `(unique, 0x82b00, 4), (register, 0x4068, 4)` | Integer multiplication |
| 63 | `0x412414` | **INT_SUB** | `(unique, 0x55700, 4)` | `(unique, 0x22f00, 4), (unique, 0x55500, 4)` | Integer subtraction |
| 64 | `0x412414` | **INT_ZEXT** | `(register, 0x4080, 8)` | `(unique, 0x55700, 4)` | Zero-extend integer to a larger bit-width |
| 65 | `0x412418` | **COPY** | `(unique, 0x82b00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 66 | `0x412418` | **INT_NOTEQUAL** | `(unique, 0x82c00, 1)` | `(register, 0x4068, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 67 | `0x412418` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x82c00, 1)` | Conditional branch based on boolean condition |
| 68 | `0x412418` | **INT_DIV** | `(unique, 0x82b00, 4)` | `(unique, 0x79a00, 4), (register, 0x4068, 4)` | Unsigned integer division |
| 69 | `0x412418` | **MULTIEQUAL** | `(unique, 0x82b00, 4)` | `(unique, 0x82b00, 4), (unique, 0x82b00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x41241c` | **INT_MULT** | `(unique, 0x55500, 4)` | `(unique, 0x82b00, 4), (register, 0x4058, 4)` | Integer multiplication |
| 71 | `0x41241c` | **INT_SUB** | `(unique, 0x55700, 4)` | `(register, 0x4090, 4), (unique, 0x55500, 4)` | Integer subtraction |
| 72 | `0x41241c` | **INT_ZEXT** | `(register, 0x4090, 8)` | `(unique, 0x55700, 4)` | Zero-extend integer to a larger bit-width |
| 73 | `0x41241c` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 74 | `0x412420` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4068, 4), (unique, 0x55700, 4)` | Integer subtraction |
| 75 | `0x412424` | **INT_MULT** | `(unique, 0x55500, 4)` | `(unique, 0x82b00, 4), (register, 0x4068, 4)` | Integer multiplication |
| 76 | `0x412424` | **INT_SUB** | `(unique, 0x55700, 4)` | `(unique, 0x79a00, 4), (unique, 0x55500, 4)` | Integer subtraction |
| 77 | `0x412424` | **INT_ZEXT** | `(register, 0x4088, 8)` | `(unique, 0x55700, 4)` | Zero-extend integer to a larger bit-width |
| 78 | `0x412428` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x55700, 4), (const, 0x1, 4)` | Integer addition |
| 79 | `0x41242c` | **COPY** | `(unique, 0x82b00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 80 | `0x41242c` | **INT_NOTEQUAL** | `(unique, 0x82c00, 1)` | `(register, 0x4068, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 81 | `0x41242c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x82c00, 1)` | Conditional branch based on boolean condition |
| 82 | `0x41242c` | **INT_DIV** | `(unique, 0x82b00, 4)` | `(unique, 0x79a00, 4), (register, 0x4068, 4)` | Unsigned integer division |
| 83 | `0x41242c` | **MULTIEQUAL** | `(unique, 0x82b00, 4)` | `(unique, 0x82b00, 4), (unique, 0x82b00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x412430` | **INT_MULT** | `(unique, 0x55500, 4)` | `(unique, 0x82b00, 4), (register, 0x4068, 4)` | Integer multiplication |
| 85 | `0x412430` | **INT_SUB** | `(unique, 0x55700, 4)` | `(unique, 0x79a00, 4), (unique, 0x55500, 4)` | Integer subtraction |
| 86 | `0x412430` | **INT_ZEXT** | `(register, 0x4030, 8)` | `(unique, 0x55700, 4)` | Zero-extend integer to a larger bit-width |
| 87 | `0x412434` | **COPY** | `(unique, 0x82b00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 88 | `0x412434` | **INT_NOTEQUAL** | `(unique, 0x82c00, 1)` | `(register, 0x4058, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 89 | `0x412434` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x82c00, 1)` | Conditional branch based on boolean condition |
| 90 | `0x412434` | **INT_DIV** | `(unique, 0x82b00, 4)` | `(unique, 0x22f00, 4), (register, 0x4058, 4)` | Unsigned integer division |
| 91 | `0x412434` | **MULTIEQUAL** | `(unique, 0x82b00, 4)` | `(unique, 0x82b00, 4), (unique, 0x82b00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x412434` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 93 | `0x412438` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4058, 4), (unique, 0x55700, 4)` | Integer subtraction |
| 94 | `0x41243c` | **INT_MULT** | `(unique, 0x55500, 4)` | `(unique, 0x82b00, 4), (register, 0x4058, 4)` | Integer multiplication |
| 95 | `0x41243c` | **INT_SUB** | `(unique, 0x55700, 4)` | `(unique, 0x22f00, 4), (unique, 0x55500, 4)` | Integer subtraction |
| 96 | `0x41243c` | **INT_ZEXT** | `(register, 0x4038, 8)` | `(unique, 0x55700, 4)` | Zero-extend integer to a larger bit-width |
| 97 | `0x412440` | **COPY** | `(unique, 0x82b00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 98 | `0x412440` | **INT_NOTEQUAL** | `(unique, 0x82c00, 1)` | `(register, 0x4058, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 99 | `0x412440` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x82c00, 1)` | Conditional branch based on boolean condition |
| 100 | `0x412440` | **INT_DIV** | `(unique, 0x82b00, 4)` | `(unique, 0x79a00, 4), (register, 0x4058, 4)` | Unsigned integer division |
| 101 | `0x412440` | **MULTIEQUAL** | `(unique, 0x82b00, 4)` | `(unique, 0x82b00, 4), (unique, 0x82b00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x412444` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4058, 4), (unique, 0x55700, 4)` | Integer subtraction |
| 103 | `0x412448` | **INT_MULT** | `(unique, 0x55500, 4)` | `(unique, 0x82b00, 4), (register, 0x4058, 4)` | Integer multiplication |
| 104 | `0x412448` | **INT_SUB** | `(unique, 0x55700, 4)` | `(unique, 0x79a00, 4), (unique, 0x55500, 4)` | Integer subtraction |
| 105 | `0x412448` | **INT_ZEXT** | `(register, 0x4098, 8)` | `(unique, 0x55700, 4)` | Zero-extend integer to a larger bit-width |
| 106 | `0x41244c` | **COPY** | `(unique, 0x82b00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 107 | `0x41244c` | **INT_NOTEQUAL** | `(unique, 0x82c00, 1)` | `(register, 0x4058, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 108 | `0x41244c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x82c00, 1)` | Conditional branch based on boolean condition |
| 109 | `0x41244c` | **INT_DIV** | `(unique, 0x82b00, 4)` | `(unique, 0x79a00, 4), (register, 0x4058, 4)` | Unsigned integer division |
| 110 | `0x41244c` | **MULTIEQUAL** | `(unique, 0x82b00, 4)` | `(unique, 0x82b00, 4), (unique, 0x82b00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x412454` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4028, 8)` | Load value from memory address |
| 112 | `0x412458` | **INT_MULT** | `(unique, 0x55500, 4)` | `(unique, 0x82b00, 4), (register, 0x4058, 4)` | Integer multiplication |
| 113 | `0x412458` | **INT_SUB** | `(unique, 0x55700, 4)` | `(unique, 0x79a00, 4), (unique, 0x55500, 4)` | Integer subtraction |
| 114 | `0x412458` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(unique, 0x55700, 4)` | Zero-extend integer to a larger bit-width |
| 115 | `0x41245c` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (register, 0x4018, 8)` | Load value from memory address |
| 116 | `0x41245c` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 117 | `0x41245c` | **PTRADD** | `(unique, 0x47f00, 8)` | `(register, 0x4018, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 118 | `0x412460` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0x1000038e, 8)` | Load value from memory address |
| 119 | `0x412460` | **PTRSUB** | `(unique, 0x1000038e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x412468` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4048, 4)` | Zero-extend integer to a larger bit-width |
| 121 | `0x412468` | **INT2FLOAT** | `(register, 0x50c0, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 122 | `0x41246c` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4048, 4)` | Zero-extend integer to a larger bit-width |
| 123 | `0x41246c` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 124 | `0x41246c` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 125 | `0x41246c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x48700, 8), (unique, 0xab00, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 126 | `0x412470` | **INT_MULT** | `(unique, 0x55500, 4)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer multiplication |
| 127 | `0x412470` | **INT_SUB** | `(unique, 0x55700, 4)` | `(unique, 0x47c00, 4), (unique, 0x55500, 4)` | Integer subtraction |
| 128 | `0x412474` | **CALLOTHER** | `(unique, 0x10000652, 4)` | `(const, 0x10a, 4), (register, 0x5200, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 129 | `0x412474` | **CAST** | `(register, 0x5200, 4)` | `(unique, 0x10000652, 4)` | Type cast without changing bit representation |
| 130 | `0x412478` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x55700, 4)` | Zero-extend integer to a larger bit-width |
| 131 | `0x412478` | **INT2FLOAT** | `(register, 0x50e0, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 132 | `0x41247c` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x3c500, 4)` | Zero-extend integer to a larger bit-width |
| 133 | `0x41247c` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 134 | `0x41247c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 135 | `0x41247c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x48700, 8), (unique, 0xab00, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 136 | `0x412484` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4060, 8), (register, 0x4048, 8)` | Integer addition |
| 137 | `0x412488` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4080, 8), (register, 0x4048, 8)` | Integer addition |
| 138 | `0x41248c` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4088, 8), (register, 0x4048, 8)` | Integer addition |
| 139 | `0x412490` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4030, 8), (register, 0x4048, 8)` | Integer addition |
| 140 | `0x412494` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 141 | `0x412494` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x412498` | **FLOAT_MULT** | `(register, 0x5200, 4)` | `(register, 0x5200, 4), (const, 0x3c75c28f, 4)` | Floating-point multiplication |
| 143 | `0x41249c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 144 | `0x4124a0` | **TRUNC** | `(register, 0x5020, 4)` | `(register, 0x5080, 4)` | P-code operation |
| 145 | `0x4124a4` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 146 | `0x4124a8` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x10000656, 4)` | Floating-point subtraction |
| 147 | `0x4124a8` | **CAST** | `(unique, 0x10000656, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 148 | `0x4124ac` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x50c0, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 149 | `0x4124ac` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x50c0, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 150 | `0x4124b0` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 151 | `0x4124b4` | **TRUNC** | `(register, 0x50c0, 4)` | `(register, 0x50a0, 4)` | P-code operation |
| 152 | `0x4124b8` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(register, 0x50a0, 4), (unique, 0x1000065a, 4)` | Floating-point subtraction |
| 153 | `0x4124b8` | **CAST** | `(unique, 0x1000065a, 4)` | `(register, 0x50c0, 4)` | Type cast without changing bit representation |
| 154 | `0x4124bc` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5000, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 155 | `0x4124bc` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x5000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 156 | `0x4124c0` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x5000, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 157 | `0x4124c4` | **PTRADD** | `(unique, 0x1a4700, 8)` | `(register, 0x4048, 8), (unique, 0x24100, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 158 | `0x4124c4` | **LOAD** | `(register, 0x5000, 1)` | `(const, 0x1b1, 4), (unique, 0x1a4700, 8)` | Load value from memory address |
| 159 | `0x4124c4` | **INT_ZEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 1)` | Zero-extend integer to a larger bit-width |
| 160 | `0x4124c8` | **PTRADD** | `(unique, 0x1a4700, 8)` | `(register, 0x4048, 8), (unique, 0x24100, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 161 | `0x4124c8` | **LOAD** | `(register, 0x5240, 1)` | `(const, 0x1b1, 4), (unique, 0x1a4700, 8)` | Load value from memory address |
| 162 | `0x4124cc` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4090, 8), (register, 0x4040, 8)` | Integer addition |
| 163 | `0x4124d0` | **PTRADD** | `(unique, 0x1a4700, 8)` | `(register, 0x4048, 8), (unique, 0x24100, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 164 | `0x4124d0` | **LOAD** | `(register, 0x5260, 1)` | `(const, 0x1b1, 4), (unique, 0x1a4700, 8)` | Load value from memory address |
| 165 | `0x4124d4` | **CALLOTHER** | `(unique, 0x1000065e, 4)` | `(const, 0x10a, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 166 | `0x4124d4` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x1000065e, 4)` | Type cast without changing bit representation |
| 167 | `0x4124d8` | **CALLOTHER** | `(unique, 0x10000662, 4)` | `(const, 0x10a, 4), (unique, 0x100000dc, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 168 | `0x4124d8` | **INT_ZEXT** | `(unique, 0x100000dc, 4)` | `(register, 0x5240, 1)` | Zero-extend integer to a larger bit-width |
| 169 | `0x4124d8` | **CAST** | `(unique, 0x10000162, 4)` | `(unique, 0x10000662, 4)` | Type cast without changing bit representation |
| 170 | `0x4124dc` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4038, 8), (register, 0x4040, 8)` | Integer addition |
| 171 | `0x4124e0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 172 | `0x4124e4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x10000162, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 173 | `0x4124e4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 174 | `0x4124e8` | **PTRADD** | `(unique, 0x1a4700, 8)` | `(register, 0x4048, 8), (unique, 0x24100, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 175 | `0x4124e8` | **LOAD** | `(register, 0x5240, 1)` | `(const, 0x1b1, 4), (unique, 0x1a4700, 8)` | Load value from memory address |
| 176 | `0x4124ec` | **CALLOTHER** | `(unique, 0x10000666, 4)` | `(const, 0x10a, 4), (unique, 0x100001b7, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 177 | `0x4124ec` | **INT_ZEXT** | `(unique, 0x100001b7, 4)` | `(register, 0x5260, 1)` | Zero-extend integer to a larger bit-width |
| 178 | `0x4124ec` | **CAST** | `(unique, 0x1000024b, 4)` | `(unique, 0x10000666, 4)` | Type cast without changing bit representation |
| 179 | `0x4124f0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x1000024b, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 180 | `0x4124f0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 181 | `0x4124f8` | **CALLOTHER** | `(unique, 0x1000066a, 4)` | `(const, 0x10a, 4), (unique, 0x100000e8, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 182 | `0x4124f8` | **INT_ZEXT** | `(unique, 0x100000e8, 4)` | `(register, 0x5240, 1)` | Zero-extend integer to a larger bit-width |
| 183 | `0x4124f8` | **CAST** | `(unique, 0x10000166, 4)` | `(unique, 0x1000066a, 4)` | Type cast without changing bit representation |
| 184 | `0x4124fc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x10000166, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 185 | `0x4124fc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 186 | `0x412500` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 187 | `0x412504` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4098, 8), (register, 0x4040, 8)` | Integer addition |
| 188 | `0x412508` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x40a0, 8), (register, 0x4040, 8)` | Integer addition |
| 189 | `0x41250c` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 190 | `0x412510` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x4040, 4), (const, 0x14, 4)` | Left bit shift |
| 191 | `0x412514` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 192 | `0x412514` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4028, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 193 | `0x412518` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x4fd00, 4)` | Store value to memory address |
| 194 | `0x41251c` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x4fd00, 4)` | Zero-extend integer to a larger bit-width |
| 195 | `0x41251c` | **INT2FLOAT** | `(unique, 0x1000016a, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 196 | `0x412520` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 197 | `0x412520` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x412524` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 199 | `0x412524` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 200 | `0x412528` | **FLOAT_SUB** | `(register, 0x50e0, 4)` | `(unique, 0x1000016a, 4), (register, 0x50e0, 4)` | Floating-point subtraction |
| 201 | `0x41252c` | **TRUNC** | `(unique, 0x1000066e, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 202 | `0x41252c` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x1000066e, 4)` | Type cast without changing bit representation |
| 203 | `0x412530` | **PTRADD** | `(unique, 0x1a4700, 8)` | `(register, 0x4040, 8), (unique, 0x24100, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 204 | `0x412530` | **LOAD** | `(register, 0x5200, 1)` | `(const, 0x1b1, 4), (unique, 0x1a4700, 8)` | Load value from memory address |
| 205 | `0x412530` | **INT_ZEXT** | `(register, 0x5200, 4)` | `(register, 0x5200, 1)` | Zero-extend integer to a larger bit-width |
| 206 | `0x412534` | **PTRADD** | `(unique, 0x1a4700, 8)` | `(register, 0x4040, 8), (unique, 0x24100, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 207 | `0x412534` | **LOAD** | `(register, 0x5060, 1)` | `(const, 0x1b1, 4), (unique, 0x1a4700, 8)` | Load value from memory address |
| 208 | `0x412538` | **PTRADD** | `(unique, 0x1a4700, 8)` | `(register, 0x4040, 8), (unique, 0x24100, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 209 | `0x412538` | **LOAD** | `(register, 0x5240, 1)` | `(const, 0x1b1, 4), (unique, 0x1a4700, 8)` | Load value from memory address |
| 210 | `0x41253c` | **PTRADD** | `(unique, 0x1a4700, 8)` | `(register, 0x4040, 8), (unique, 0x24100, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 211 | `0x41253c` | **LOAD** | `(register, 0x5280, 1)` | `(const, 0x1b1, 4), (unique, 0x1a4700, 8)` | Load value from memory address |
| 212 | `0x412540` | **CALLOTHER** | `(unique, 0x10000672, 4)` | `(const, 0x10a, 4), (register, 0x5200, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 213 | `0x412540` | **CAST** | `(register, 0x5200, 4)` | `(unique, 0x10000672, 4)` | Type cast without changing bit representation |
| 214 | `0x412544` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| 215 | `0x412544` | **CBRANCH** | `` | `(ram, 0x412548, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 216 | `0x412544` | **COPY** | `(unique, 0x10000066, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 217 | `0x412548` | **CALLOTHER** | `(unique, 0x10000676, 4)` | `(const, 0x10a, 4), (register, 0x5060, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 218 | `0x412548` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x10000066, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x412548` | **INT_ZEXT** | `(register, 0x5060, 4)` | `(register, 0x5060, 1)` | Zero-extend integer to a larger bit-width |
| 220 | `0x412548` | **CAST** | `(register, 0x5060, 4)` | `(unique, 0x10000676, 4)` | Type cast without changing bit representation |
| 221 | `0x41254c` | **FLOAT_MULT** | `(register, 0x5200, 4)` | `(register, 0x5080, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 222 | `0x412550` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 223 | `0x412550` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(register, 0x5200, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 224 | `0x412554` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point division |
| 225 | `0x412558` | **CALLOTHER** | `(unique, 0x1000067a, 4)` | `(const, 0x10a, 4), (unique, 0x100000fa, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 226 | `0x412558` | **INT_ZEXT** | `(unique, 0x100000fa, 4)` | `(register, 0x5240, 1)` | Zero-extend integer to a larger bit-width |
| 227 | `0x412558` | **CAST** | `(unique, 0x100000aa, 4)` | `(unique, 0x1000067a, 4)` | Type cast without changing bit representation |
| 228 | `0x41255c` | **CALLOTHER** | `(unique, 0x1000067e, 4)` | `(const, 0x10a, 4), (unique, 0x10000296, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 229 | `0x41255c` | **INT_ZEXT** | `(unique, 0x10000296, 4)` | `(register, 0x5280, 1)` | Zero-extend integer to a larger bit-width |
| 230 | `0x41255c` | **CAST** | `(unique, 0x1000016e, 4)` | `(unique, 0x1000067e, 4)` | Type cast without changing bit representation |
| 231 | `0x412560` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x100000aa, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 232 | `0x412560` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(register, 0x5200, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 233 | `0x412564` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x1000016e, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 234 | `0x412564` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(register, 0x5200, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 235 | `0x412568` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(register, 0x5200, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 236 | `0x41256c` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5200, 4)` | P-code operation |
| 237 | `0x412570` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x5060, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 238 | `0x412574` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x4040, 4), (const, 0x14, 4)` | Left bit shift |
| 239 | `0x412578` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x4fd00, 4)` | Store value to memory address |
| 240 | `0x412578` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4018, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 241 | `0x41257c` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x50e0, 4)` | P-code operation |
| 242 | `0x412580` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4028, 8), (register, 0x4040, 4)` | Store value to memory address |
| 243 | `0x412584` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 244 | `0x412584` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4018, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 245 | `0x412590` | **INT_MULT** | `(unique, 0x55500, 4)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer multiplication |
| 246 | `0x412590` | **INT_SUB** | `(unique, 0x55700, 4)` | `(unique, 0x48000, 4), (unique, 0x55500, 4)` | Integer subtraction |
| 247 | `0x412594` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x55700, 4)` | Zero-extend integer to a larger bit-width |
| 248 | `0x412594` | **INT2FLOAT** | `(unique, 0x100000ae, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 249 | `0x412598` | **CALLOTHER** | `(unique, 0x10000682, 4)` | `(const, 0x10a, 4), (register, 0x50e0, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 250 | `0x412598` | **CAST** | `(register, 0x50e0, 4)` | `(unique, 0x10000682, 4)` | Type cast without changing bit representation |
| 251 | `0x41259c` | **FLOAT_SUB** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (unique, 0x100000ae, 4)` | Floating-point subtraction |
| 252 | `0x4125a0` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x5060, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 253 | `0x4125a4` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x50e0, 4)` | P-code operation |
| 254 | `0x4125ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4)` | Store value to memory address |
| 255 | `0x4125ac` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4028, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 256 | `0x4125b0` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5040, 4), (const, 0x38d1b717, 4)` | Floating-point less-than-or-equal |
| 257 | `0x4125b0` | **CBRANCH** | `` | `(ram, 0x41272c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 258 | `0x4125bc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 259 | `0x4125bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x4125c0` | **PTRSUB** | `(unique, 0x100003de, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x4125c0` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100003de, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 262 | `0x4125c4` | **PTRSUB** | `(unique, 0x100003ee, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x4125c4` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100003ee, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 264 | `0x4125c8` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| 265 | `0x4125cc` | **INT2FLOAT** | `(register, 0x50e0, 4)` | `(register, 0x4008, 4)` | P-code operation |
| 266 | `0x4125d0` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x48f00, 4), (register, 0x4060, 4)` | Integer multiplication |
| 267 | `0x4125d0` | **SUBPIECE** | `(register, 0x4060, 4)` | `(unique, 0x24100, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 268 | `0x4125d4` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x48f00, 4), (register, 0x4068, 4)` | Integer multiplication |
| 269 | `0x4125d4` | **SUBPIECE** | `(register, 0x4068, 4)` | `(unique, 0x24100, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 270 | `0x4125d8` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x48f00, 4), (register, 0x4070, 4)` | Integer multiplication |
| 271 | `0x4125d8` | **SUBPIECE** | `(register, 0x4070, 4)` | `(unique, 0x24100, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 272 | `0x4125dc` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x48f00, 4), (register, 0x4078, 4)` | Integer multiplication |
| 273 | `0x4125dc` | **SUBPIECE** | `(register, 0x4078, 4)` | `(unique, 0x24100, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 274 | `0x4125e0` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x48f00, 4), (register, 0x4050, 4)` | Integer multiplication |
| 275 | `0x4125e0` | **SUBPIECE** | `(register, 0x4050, 4)` | `(unique, 0x24100, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 276 | `0x4125e4` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x48f00, 4), (register, 0x4058, 4)` | Integer multiplication |
| 277 | `0x4125e4` | **SUBPIECE** | `(register, 0x4058, 4)` | `(unique, 0x24100, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 278 | `0x4125e8` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x48f00, 4), (register, 0x4080, 4)` | Integer multiplication |
| 279 | `0x4125e8` | **SUBPIECE** | `(register, 0x4080, 4)` | `(unique, 0x24100, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 280 | `0x4125ec` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x48f00, 4), (register, 0x4088, 4)` | Integer multiplication |
| 281 | `0x4125ec` | **SUBPIECE** | `(register, 0x4088, 4)` | `(unique, 0x24100, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 282 | `0x412610` | **COPY** | `(register, 0x4090, 8)` | `(const, 0xffffffffffffff80, 8)` | Direct copy/assignment of a value |
| 283 | `0x412610` | **COPY** | `(unique, 0x10000626, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 284 | `0x412610` | **COPY** | `(unique, 0x10000636, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 285 | `0x412614` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 286 | `0x412614` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x10000626, 8), (unique, 0x1000062e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x412614` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x10000636, 8), (unique, 0x1000063e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 288 | `0x412614` | **MULTIEQUAL** | `(register, 0x4090, 8)` | `(register, 0x4090, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 289 | `0x412614` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x412618` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x55e00, 4), (register, 0x4090, 4)` | Integer addition |
| 291 | `0x412618` | **SUBPIECE** | `(register, 0x4090, 4)` | `(register, 0x4090, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 292 | `0x41261c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0x80, 4)` | Integer addition |
| 293 | `0x412620` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0x1000040e, 8)` | Load value from memory address |
| 294 | `0x412620` | **PTRADD** | `(unique, 0x100006c6, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 295 | `0x412620` | **PTRSUB** | `(unique, 0x1000040e, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x412620` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100006c6, 8)` | Type cast without changing bit representation |
| 297 | `0x412624` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 298 | `0x412624` | **LOAD** | `(unique, 0x1000015e, 2)` | `(const, 0x1b1, 4), (unique, 0x1a4c00, 8)` | Load value from memory address |
| 299 | `0x412624` | **PTRADD** | `(unique, 0x1a4c00, 8)` | `(register, 0x4008, 8), (unique, 0x1a3700, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 300 | `0x412628` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x55e00, 4), (register, 0x4090, 4)` | Integer addition |
| 301 | `0x41262c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0x80, 4)` | Integer addition |
| 302 | `0x412630` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 303 | `0x412630` | **LOAD** | `(unique, 0x10000243, 2)` | `(const, 0x1b1, 4), (unique, 0x1a4c00, 8)` | Load value from memory address |
| 304 | `0x412630` | **PTRADD** | `(unique, 0x1a4c00, 8)` | `(register, 0x4008, 8), (unique, 0x1a3700, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 305 | `0x412634` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x55e00, 4), (register, 0x4090, 4)` | Integer addition |
| 306 | `0x412638` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0x80, 4)` | Integer addition |
| 307 | `0x41263c` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 308 | `0x41263c` | **LOAD** | `(unique, 0x100002bc, 2)` | `(const, 0x1b1, 4), (unique, 0x1a4c00, 8)` | Load value from memory address |
| 309 | `0x41263c` | **PTRADD** | `(unique, 0x1a4c00, 8)` | `(register, 0x4008, 8), (unique, 0x1a3700, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 310 | `0x412644` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x55e00, 4), (register, 0x4090, 4)` | Integer addition |
| 311 | `0x41264c` | **INT2FLOAT** | `(unique, 0x10000257, 4)` | `(unique, 0x100001d5, 4)` | P-code operation |
| 312 | `0x41264c` | **INT_SEXT** | `(unique, 0x100001d5, 4)` | `(unique, 0x10000243, 2)` | Sign-extend integer to a larger bit-width |
| 313 | `0x412650` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0x80, 4)` | Integer addition |
| 314 | `0x412654` | **INT2FLOAT** | `(unique, 0x10000176, 4)` | `(unique, 0x10000106, 4)` | P-code operation |
| 315 | `0x412654` | **INT_SEXT** | `(unique, 0x10000106, 4)` | `(unique, 0x1000015e, 2)` | Sign-extend integer to a larger bit-width |
| 316 | `0x412658` | **FLOAT_MULT** | `(unique, 0x1000025b, 4)` | `(register, 0x5080, 4), (unique, 0x10000257, 4)` | Floating-point multiplication |
| 317 | `0x41265c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x10000176, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 318 | `0x41265c` | **FLOAT_ADD** | `(unique, 0x1000017a, 4)` | `(unique, 0x1000025b, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 319 | `0x412660` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 320 | `0x412660` | **LOAD** | `(unique, 0x10000245, 2)` | `(const, 0x1b1, 4), (unique, 0x1a4c00, 8)` | Load value from memory address |
| 321 | `0x412660` | **PTRADD** | `(unique, 0x1a4c00, 8)` | `(register, 0x4008, 8), (unique, 0x1a3700, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 322 | `0x412668` | **INT2FLOAT** | `(unique, 0x100002c2, 4)` | `(unique, 0x1000029c, 4)` | P-code operation |
| 323 | `0x412668` | **INT_SEXT** | `(unique, 0x1000029c, 4)` | `(unique, 0x100002bc, 2)` | Sign-extend integer to a larger bit-width |
| 324 | `0x41266c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x100002c2, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 325 | `0x41266c` | **FLOAT_ADD** | `(unique, 0x1000017e, 4)` | `(unique, 0x1000017a, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 326 | `0x412674` | **INT2FLOAT** | `(unique, 0x10000263, 4)` | `(unique, 0x100001e7, 4)` | P-code operation |
| 327 | `0x412674` | **INT_SEXT** | `(unique, 0x100001e7, 4)` | `(unique, 0x10000245, 2)` | Sign-extend integer to a larger bit-width |
| 328 | `0x412678` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x10000263, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 329 | `0x412678` | **FLOAT_ADD** | `(unique, 0x10000182, 4)` | `(unique, 0x1000017e, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 330 | `0x41267c` | **FLOAT_MULT** | `(unique, 0x10000186, 4)` | `(register, 0x5040, 4), (unique, 0x10000182, 4)` | Floating-point multiplication |
| 331 | `0x412680` | **LOAD** | `(unique, 0x100000b2, 4)` | `(const, 0x1b1, 4), (unique, 0x1000043e, 8)` | Load value from memory address |
| 332 | `0x412680` | **PTRADD** | `(unique, 0x100006ce, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 333 | `0x412680` | **PTRSUB** | `(unique, 0x1000043e, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 334 | `0x412680` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100006ce, 8)` | Type cast without changing bit representation |
| 335 | `0x412684` | **LOAD** | `(unique, 0x100002c6, 4)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 336 | `0x412688` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000044e, 8), (unique, 0x10000186, 4)` | Store value to memory address |
| 337 | `0x412688` | **PTRADD** | `(unique, 0x100006d6, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 338 | `0x412688` | **PTRSUB** | `(unique, 0x1000044e, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 339 | `0x412688` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100006d6, 8)` | Type cast without changing bit representation |
| 340 | `0x41268c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 341 | `0x41268c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 342 | `0x412690` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x55e00, 4), (register, 0x4090, 4)` | Integer addition |
| 343 | `0x412694` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0x80, 4)` | Integer addition |
| 344 | `0x412698` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x50e0, 4), (unique, 0x100000b2, 4)` | Floating-point multiplication |
| 345 | `0x412698` | **FLOAT_SUB** | `(register, 0x5200, 4)` | `(register, 0x5200, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 346 | `0x41269c` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 347 | `0x41269c` | **LOAD** | `(unique, 0x10000247, 2)` | `(const, 0x1b1, 4), (unique, 0x1a4c00, 8)` | Load value from memory address |
| 348 | `0x41269c` | **PTRADD** | `(unique, 0x1a4c00, 8)` | `(register, 0x4008, 8), (unique, 0x1a3700, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 349 | `0x4126a0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x55e00, 4), (register, 0x4090, 4)` | Integer addition |
| 350 | `0x4126a4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0x80, 4)` | Integer addition |
| 351 | `0x4126a8` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 352 | `0x4126a8` | **LOAD** | `(register, 0x5220, 2)` | `(const, 0x1b1, 4), (unique, 0x1a4c00, 8)` | Load value from memory address |
| 353 | `0x4126a8` | **PTRADD** | `(unique, 0x1a4c00, 8)` | `(register, 0x4008, 8), (unique, 0x1a3700, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 354 | `0x4126ac` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x55e00, 4), (register, 0x4090, 4)` | Integer addition |
| 355 | `0x4126b0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0x80, 4)` | Integer addition |
| 356 | `0x4126b4` | **FLOAT_SUB** | `(register, 0x5200, 4)` | `(unique, 0x10000186, 4), (register, 0x5200, 4)` | Floating-point subtraction |
| 357 | `0x4126bc` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 358 | `0x4126bc` | **LOAD** | `(unique, 0x10000160, 2)` | `(const, 0x1b1, 4), (unique, 0x1a4c00, 8)` | Load value from memory address |
| 359 | `0x4126bc` | **PTRADD** | `(unique, 0x1a4c00, 8)` | `(register, 0x4008, 8), (unique, 0x1a3700, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 360 | `0x4126c0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x55e00, 4), (register, 0x4090, 4)` | Integer addition |
| 361 | `0x4126c8` | **INT2FLOAT** | `(unique, 0x100000ba, 4)` | `(unique, 0x1000007a, 4)` | P-code operation |
| 362 | `0x4126c8` | **INT_SEXT** | `(unique, 0x1000007a, 4)` | `(register, 0x5220, 2)` | Sign-extend integer to a larger bit-width |
| 363 | `0x4126cc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0x80, 4)` | Integer addition |
| 364 | `0x4126d0` | **INT2FLOAT** | `(unique, 0x1000026b, 4)` | `(unique, 0x100001f3, 4)` | P-code operation |
| 365 | `0x4126d0` | **INT_SEXT** | `(unique, 0x100001f3, 4)` | `(unique, 0x10000247, 2)` | Sign-extend integer to a larger bit-width |
| 366 | `0x4126d4` | **FLOAT_MULT** | `(unique, 0x100000be, 4)` | `(register, 0x5080, 4), (unique, 0x100000ba, 4)` | Floating-point multiplication |
| 367 | `0x4126d8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x1000026b, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 368 | `0x4126d8` | **FLOAT_ADD** | `(unique, 0x100000c2, 4)` | `(unique, 0x100000be, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 369 | `0x4126dc` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 370 | `0x4126dc` | **LOAD** | `(unique, 0x10000249, 2)` | `(const, 0x1b1, 4), (unique, 0x1a4c00, 8)` | Load value from memory address |
| 371 | `0x4126dc` | **PTRADD** | `(unique, 0x1a4c00, 8)` | `(register, 0x4008, 8), (unique, 0x1a3700, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 372 | `0x4126e4` | **INT2FLOAT** | `(unique, 0x1000018e, 4)` | `(unique, 0x10000130, 4)` | P-code operation |
| 373 | `0x4126e4` | **INT_SEXT** | `(unique, 0x10000130, 4)` | `(unique, 0x10000160, 2)` | Sign-extend integer to a larger bit-width |
| 374 | `0x4126e8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x1000018e, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 375 | `0x4126e8` | **FLOAT_ADD** | `(unique, 0x100000c6, 4)` | `(unique, 0x100000c2, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 376 | `0x4126f0` | **INT2FLOAT** | `(unique, 0x10000273, 4)` | `(unique, 0x100001ff, 4)` | P-code operation |
| 377 | `0x4126f0` | **INT_SEXT** | `(unique, 0x100001ff, 4)` | `(unique, 0x10000249, 2)` | Sign-extend integer to a larger bit-width |
| 378 | `0x4126f4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x10000273, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 379 | `0x4126f4` | **FLOAT_ADD** | `(unique, 0x100000ca, 4)` | `(unique, 0x100000c6, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 380 | `0x4126f8` | **FLOAT_MULT** | `(register, 0x5200, 4)` | `(register, 0x5060, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 381 | `0x4126fc` | **FLOAT_MULT** | `(unique, 0x100000ce, 4)` | `(register, 0x5040, 4), (unique, 0x100000ca, 4)` | Floating-point multiplication |
| 382 | `0x412700` | **LOAD** | `(unique, 0x10000192, 4)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 383 | `0x412704` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (unique, 0x100000ce, 4)` | Store value to memory address |
| 384 | `0x412708` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000486, 8), (register, 0x5200, 4)` | Store value to memory address |
| 385 | `0x412708` | **PTRADD** | `(unique, 0x100006de, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 386 | `0x412708` | **PTRSUB** | `(unique, 0x10000486, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 387 | `0x412708` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100006de, 8)` | Type cast without changing bit representation |
| 388 | `0x41270c` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 389 | `0x41270c` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 390 | `0x412710` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x50e0, 4), (unique, 0x100002c6, 4)` | Floating-point multiplication |
| 391 | `0x412710` | **FLOAT_SUB** | `(unique, 0x100000d2, 4)` | `(unique, 0x10000192, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 392 | `0x412714` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4090, 8), (const, 0x1, 8)` | Integer addition |
| 393 | `0x412718` | **FLOAT_SUB** | `(register, 0x5200, 4)` | `(register, 0x5200, 4), (unique, 0x100000d2, 4)` | Floating-point subtraction |
| 394 | `0x41271c` | **FLOAT_MULT** | `(register, 0x5200, 4)` | `(register, 0x5060, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 395 | `0x412720` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (register, 0x5200, 4)` | Store value to memory address |
| 396 | `0x412720` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 397 | `0x412724` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 398 | `0x412724` | **CBRANCH** | `` | `(ram, 0x412614, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 399 | `0x412724` | **COPY** | `(unique, 0x1000062e, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 400 | `0x412724` | **COPY** | `(unique, 0x1000063e, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 401 | `0x41272c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4020, 8), (const, 0x80, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 402 | `0x412734` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4008, 4)` | P-code operation |
| 403 | `0x412738` | **INT_LESS** | `(unique, 0x2000, 1)` | `(register, 0x4010, 8), (unique, 0x23700, 8)` | Unsigned integer less-than (<) |
| 404 | `0x412738` | **CBRANCH** | `` | `(ram, 0x412784, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 405 | `0x41273c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4010, 8), (const, 0x80, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 406 | `0x412744` | **INT_LESS** | `(unique, 0x2000, 1)` | `(register, 0x4020, 8), (unique, 0x23700, 8)` | Unsigned integer less-than (<) |
| 407 | `0x412744` | **CBRANCH** | `` | `(ram, 0x412784, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 408 | `0x412748` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 409 | `0x41274c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 410 | `0x41274c` | **PTRSUB** | `(unique, 0x100004ae, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 411 | `0x41274c` | **INT_ADD** | `(unique, 0x100006ae, 8)` | `(unique, 0x100006a6, 8), (register, 0x4040, 8)` | Integer addition |
| 412 | `0x41274c` | **CAST** | `(unique, 0x100006a6, 8)` | `(unique, 0x100004ae, 8)` | Type cast without changing bit representation |
| 413 | `0x41274c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100006ae, 8)` | Type cast without changing bit representation |
| 414 | `0x412750` | **PTRSUB** | `(unique, 0x100004be, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 415 | `0x412750` | **INT_ADD** | `(unique, 0x100006be, 8)` | `(unique, 0x100006b6, 8), (register, 0x4040, 8)` | Integer addition |
| 416 | `0x412750` | **CAST** | `(unique, 0x100006b6, 8)` | `(unique, 0x100004be, 8)` | Type cast without changing bit representation |
| 417 | `0x412750` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100006be, 8)` | Type cast without changing bit representation |
| 418 | `0x412754` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 419 | `0x412754` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 420 | `0x412754` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 421 | `0x412758` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 422 | `0x412758` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 423 | `0x412758` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 424 | `0x41275c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer addition |
| 425 | `0x412760` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x400, 8)` | Integer inequality comparison (!=) |
| 426 | `0x412764` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005d6, 8), (const, 0x0, 4)` | Store value to memory address |
| 427 | `0x412764` | **PTRADD** | `(unique, 0x100005d6, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 428 | `0x412764` | **PTRADD** | `(unique, 0x100005de, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 429 | `0x412764` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005de, 8), (const, 0x0, 4)` | Store value to memory address |
| 430 | `0x412768` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 431 | `0x412768` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 432 | `0x41276c` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5020, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 433 | `0x41276c` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x50a0, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 434 | `0x412770` | **FLOAT_MULT** | `(unique, 0x19a400, 4)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 435 | `0x412770` | **FLOAT_NEG** | `(register, 0x5040, 4)` | `(unique, 0x19a400, 4)` | Floating-point negation (unary minus) |
| 436 | `0x412774` | **FLOAT_MULT** | `(unique, 0x19a400, 4)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 437 | `0x412774` | **FLOAT_NEG** | `(register, 0x5080, 4)` | `(unique, 0x19a400, 4)` | Floating-point negation (unary minus) |
| 438 | `0x412778` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x5040, 4)` | Store value to memory address |
| 439 | `0x412778` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5080, 4)` | Store value to memory address |
| 440 | `0x412778` | **PTRADD** | `(unique, 0x282500, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 441 | `0x41277c` | **CBRANCH** | `` | `(ram, 0x41274c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 442 | `0x412784` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 443 | `0x412794` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 444 | `0x412794` | **PTRSUB** | `(unique, 0x100004e6, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 445 | `0x412794` | **INT_ADD** | `(unique, 0x1000068e, 8)` | `(unique, 0x10000686, 8), (register, 0x4040, 8)` | Integer addition |
| 446 | `0x412794` | **CAST** | `(unique, 0x10000686, 8)` | `(unique, 0x100004e6, 8)` | Type cast without changing bit representation |
| 447 | `0x412794` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000068e, 8)` | Type cast without changing bit representation |
| 448 | `0x412798` | **PTRSUB** | `(unique, 0x100004f6, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 449 | `0x412798` | **INT_ADD** | `(unique, 0x1000069e, 8)` | `(unique, 0x10000696, 8), (register, 0x4040, 8)` | Integer addition |
| 450 | `0x412798` | **CAST** | `(unique, 0x10000696, 8)` | `(unique, 0x100004f6, 8)` | Type cast without changing bit representation |
| 451 | `0x412798` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000069e, 8)` | Type cast without changing bit representation |
| 452 | `0x41279c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 453 | `0x41279c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 454 | `0x41279c` | **LOAD** | `(register, 0x5084, 4)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 455 | `0x41279c` | **LOAD** | `(register, 0x50a4, 4)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 456 | `0x41279c` | **LOAD** | `(register, 0x5088, 4)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 457 | `0x41279c` | **LOAD** | `(register, 0x50a8, 4)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 458 | `0x41279c` | **LOAD** | `(register, 0x508c, 4)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 459 | `0x41279c` | **LOAD** | `(register, 0x50ac, 4)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 460 | `0x41279c` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 461 | `0x41279c` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 462 | `0x41279c` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x24100, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 463 | `0x41279c` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x24100, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 464 | `0x41279c` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x24100, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 465 | `0x41279c` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x24100, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 466 | `0x41279c` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x24100, 8), (const, 0x7, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 467 | `0x4127a0` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 468 | `0x4127a0` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 469 | `0x4127a0` | **LOAD** | `(register, 0x50c4, 4)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 470 | `0x4127a0` | **LOAD** | `(register, 0x50e4, 4)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 471 | `0x4127a0` | **LOAD** | `(register, 0x50c8, 4)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 472 | `0x4127a0` | **LOAD** | `(register, 0x50e8, 4)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 473 | `0x4127a0` | **LOAD** | `(register, 0x50cc, 4)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 474 | `0x4127a0` | **LOAD** | `(register, 0x50ec, 4)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 475 | `0x4127a0` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 476 | `0x4127a0` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 477 | `0x4127a0` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x24100, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 478 | `0x4127a0` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x24100, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 479 | `0x4127a0` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x24100, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 480 | `0x4127a0` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x24100, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 481 | `0x4127a0` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x24100, 8), (const, 0x7, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 482 | `0x4127a4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Integer addition |
| 483 | `0x4127a8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x400, 8)` | Integer inequality comparison (!=) |
| 484 | `0x4127ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005e6, 8), (const, 0x0, 4)` | Store value to memory address |
| 485 | `0x4127ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005f6, 8), (const, 0x0, 4)` | Store value to memory address |
| 486 | `0x4127ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000606, 8), (const, 0x0, 4)` | Store value to memory address |
| 487 | `0x4127ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000616, 8), (const, 0x0, 4)` | Store value to memory address |
| 488 | `0x4127ac` | **PTRADD** | `(unique, 0x100005e6, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 489 | `0x4127ac` | **PTRADD** | `(unique, 0x100005ee, 8)` | `(unique, 0x24100, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 490 | `0x4127ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005ee, 8), (const, 0x0, 4)` | Store value to memory address |
| 491 | `0x4127ac` | **PTRADD** | `(unique, 0x100005f6, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 492 | `0x4127ac` | **PTRADD** | `(unique, 0x100005fe, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 493 | `0x4127ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005fe, 8), (const, 0x0, 4)` | Store value to memory address |
| 494 | `0x4127ac` | **PTRADD** | `(unique, 0x10000606, 8)` | `(unique, 0x24100, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 495 | `0x4127ac` | **PTRADD** | `(unique, 0x1000060e, 8)` | `(unique, 0x24100, 8), (const, 0x7, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 496 | `0x4127ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000060e, 8), (const, 0x0, 4)` | Store value to memory address |
| 497 | `0x4127ac` | **PTRADD** | `(unique, 0x10000616, 8)` | `(unique, 0x24100, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 498 | `0x4127ac` | **PTRADD** | `(unique, 0x1000061e, 8)` | `(unique, 0x24100, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 499 | `0x4127ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000061e, 8), (const, 0x0, 4)` | Store value to memory address |
| 500 | `0x4127b0` | **FLOAT_MULT** | `(register, 0x4800, 4)` | `(register, 0x50c0, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 501 | `0x4127b0` | **FLOAT_MULT** | `(register, 0x4804, 4)` | `(register, 0x50c4, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 502 | `0x4127b0` | **FLOAT_MULT** | `(register, 0x4808, 4)` | `(register, 0x50c8, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 503 | `0x4127b0` | **FLOAT_MULT** | `(register, 0x480c, 4)` | `(register, 0x50cc, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 504 | `0x4127b0` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x4800, 4)` | Floating-point subtraction |
| 505 | `0x4127b0` | **FLOAT_SUB** | `(register, 0x5084, 4)` | `(register, 0x5084, 4), (register, 0x4804, 4)` | Floating-point subtraction |
| 506 | `0x4127b0` | **FLOAT_SUB** | `(register, 0x5088, 4)` | `(register, 0x5088, 4), (register, 0x4808, 4)` | Floating-point subtraction |
| 507 | `0x4127b0` | **FLOAT_SUB** | `(register, 0x508c, 4)` | `(register, 0x508c, 4), (register, 0x480c, 4)` | Floating-point subtraction |
| 508 | `0x4127b4` | **FLOAT_MULT** | `(register, 0x4800, 4)` | `(register, 0x50e0, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 509 | `0x4127b4` | **FLOAT_MULT** | `(register, 0x4804, 4)` | `(register, 0x50e4, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 510 | `0x4127b4` | **FLOAT_MULT** | `(register, 0x4808, 4)` | `(register, 0x50e8, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 511 | `0x4127b4` | **FLOAT_MULT** | `(register, 0x480c, 4)` | `(register, 0x50ec, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 512 | `0x4127b4` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x4800, 4)` | Floating-point subtraction |
| 513 | `0x4127b4` | **FLOAT_SUB** | `(register, 0x50a4, 4)` | `(register, 0x50a4, 4), (register, 0x4804, 4)` | Floating-point subtraction |
| 514 | `0x4127b4` | **FLOAT_SUB** | `(register, 0x50a8, 4)` | `(register, 0x50a8, 4), (register, 0x4808, 4)` | Floating-point subtraction |
| 515 | `0x4127b4` | **FLOAT_SUB** | `(register, 0x50ac, 4)` | `(register, 0x50ac, 4), (register, 0x480c, 4)` | Floating-point subtraction |
| 516 | `0x4127b8` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 517 | `0x4127b8` | **FLOAT_MULT** | `(register, 0x50c4, 4)` | `(register, 0x5060, 4), (register, 0x5084, 4)` | Floating-point multiplication |
| 518 | `0x4127b8` | **FLOAT_MULT** | `(register, 0x50c8, 4)` | `(register, 0x5060, 4), (register, 0x5088, 4)` | Floating-point multiplication |
| 519 | `0x4127b8` | **FLOAT_MULT** | `(register, 0x50cc, 4)` | `(register, 0x5060, 4), (register, 0x508c, 4)` | Floating-point multiplication |
| 520 | `0x4127bc` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5060, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 521 | `0x4127bc` | **FLOAT_MULT** | `(register, 0x5084, 4)` | `(register, 0x5060, 4), (register, 0x50a4, 4)` | Floating-point multiplication |
| 522 | `0x4127bc` | **FLOAT_MULT** | `(register, 0x5088, 4)` | `(register, 0x5060, 4), (register, 0x50a8, 4)` | Floating-point multiplication |
| 523 | `0x4127bc` | **FLOAT_MULT** | `(register, 0x508c, 4)` | `(register, 0x5060, 4), (register, 0x50ac, 4)` | Floating-point multiplication |
| 524 | `0x4127c0` | **FLOAT_NEG** | `(register, 0x50a0, 4)` | `(register, 0x50c0, 4)` | Floating-point negation (unary minus) |
| 525 | `0x4127c0` | **FLOAT_NEG** | `(register, 0x50a4, 4)` | `(register, 0x50c4, 4)` | Floating-point negation (unary minus) |
| 526 | `0x4127c0` | **FLOAT_NEG** | `(register, 0x50a8, 4)` | `(register, 0x50c8, 4)` | Floating-point negation (unary minus) |
| 527 | `0x4127c0` | **FLOAT_NEG** | `(register, 0x50ac, 4)` | `(register, 0x50cc, 4)` | Floating-point negation (unary minus) |
| 528 | `0x4127c4` | **FLOAT_NEG** | `(register, 0x50c0, 4)` | `(register, 0x5080, 4)` | Floating-point negation (unary minus) |
| 529 | `0x4127c4` | **FLOAT_NEG** | `(register, 0x50c4, 4)` | `(register, 0x5084, 4)` | Floating-point negation (unary minus) |
| 530 | `0x4127c4` | **FLOAT_NEG** | `(register, 0x50c8, 4)` | `(register, 0x5088, 4)` | Floating-point negation (unary minus) |
| 531 | `0x4127c4` | **FLOAT_NEG** | `(register, 0x50cc, 4)` | `(register, 0x508c, 4)` | Floating-point negation (unary minus) |
| 532 | `0x4127c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x50a0, 4)` | Store value to memory address |
| 533 | `0x4127c8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50c0, 4)` | Store value to memory address |
| 534 | `0x4127c8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50a4, 4)` | Store value to memory address |
| 535 | `0x4127c8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50c4, 4)` | Store value to memory address |
| 536 | `0x4127c8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50a8, 4)` | Store value to memory address |
| 537 | `0x4127c8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50c8, 4)` | Store value to memory address |
| 538 | `0x4127c8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50ac, 4)` | Store value to memory address |
| 539 | `0x4127c8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50cc, 4)` | Store value to memory address |
| 540 | `0x4127c8` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 541 | `0x4127c8` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 542 | `0x4127c8` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x24100, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 543 | `0x4127c8` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x24100, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 544 | `0x4127c8` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x24100, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 545 | `0x4127c8` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x24100, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 546 | `0x4127c8` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x24100, 8), (const, 0x7, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 547 | `0x4127cc` | **CBRANCH** | `` | `(ram, 0x412794, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 548 | `0x4127d4` | **TRUNC** | `(register, 0x4000, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 549 | `0x4127dc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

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
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| FLOAT_SUB | Floating-point subtraction |
| INT_LEFT | Left bit shift |
| STORE | Store value to memory address |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| FLOAT_NEG | Floating-point negation (unary minus) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Hrtf | (register, 0x4000, 8) | ? | — | 2489 | 2518 | 29 |
| elevation | (register, 0x5000, 4) | ? | — | 37 | 37 | 0 |
| azimuth | (register, 0x5020, 4) | ? | — | 94 | 94 | 0 |
| gain | (register, 0x5040, 4) | ? | — | 603 | 629 | 26 |
| delta | (register, 0x5060, 4) | ? | — | 461 | 461 | 0 |
| counter | (register, 0x4008, 4) | ? | — | 263 | 1080 | 817 |
| coeffs | (register, 0x4010, 8) | ? | — | 1086 | 2536 | 1450 |
| delays | (register, 0x4018, 8) | ? | — | 232 | 2500 | 2268 |
| coeffStep | (register, 0x4020, 8) | ? | — | 1105 | 2538 | 1433 |
| delayStep | (register, 0x4028, 8) | ? | — | 226 | 2501 | 2275 |
| uVar26 | (register, 0x4048, 4) | ? | — | 58 | 257 | 199 |
| lVar25 | (unique, 0x23700, 8) | ? | — | 1260 | 1573 | 313 |
| lVar25 | (unique, 0x23700, 8) | ? | — | 1149 | 1571 | 422 |
| lVar25 | (unique, 0x24100, 8) | ? | — | 294 | 1659 | 1365 |
| lVar25 | (register, 0x4040, 8) | ? | — | 1260 | 2539 | 1279 |
| lVar25 | (register, 0x4040, 8) | ? | — | 1189 | 1573 | 384 |
| lVar25 | (register, 0x4040, 8) | ? | — | 1149 | 2532 | 1383 |
| lVar25 | (register, 0x4040, 8) | ? | — | 1107 | 1571 | 464 |
| pAVar28 | (register, 0x4040, 8) | ? | — | 460 | 495 | 35 |
| pAVar28 | (register, 0x4048, 8) | ? | — | 313 | 408 | 95 |
| uVar27 | (register, 0x4048, 8) | ? | — | 262 | 308 | 46 |
| pAVar22 | (register, 0x4008, 8) | ? | — | 666 | 2513 | 1847 |
| pAVar22 | (register, 0x4008, 8) | ? | — | 840 | 2522 | 1682 |
| uVar21 | (unique, 0x82b00, 4) | ? | — | 228 | 1409 | 1181 |
| uVar21 | (unique, 0x82b00, 4) | ? | — | 219 | 1409 | 1190 |
| uVar21 | (unique, 0x82b00, 4) | ? | — | 222 | 1409 | 1187 |
| pAVar24 | (unique, 0x10000626, 8) | ? | — | 1575 | 2581 | 1006 |
| pAVar24 | (unique, 0x1000062e, 8) | ? | — | 1575 | 2582 | 1007 |
| pAVar24 | (register, 0x4040, 8) | ? | — | 1006 | 2525 | 1519 |
| uVar23 | (register, 0x4040, 8) | ? | — | 278 | 440 | 162 |
| uVar18 | (unique, 0x82b00, 4) | ? | — | 196 | 1412 | 1216 |
| uVar18 | (unique, 0x82b00, 4) | ? | — | 191 | 1412 | 1221 |
| uVar18 | (unique, 0x82b00, 4) | ? | — | 194 | 1412 | 1218 |
| uVar17 | (unique, 0x82b00, 4) | ? | — | 181 | 1413 | 1232 |
| uVar17 | (unique, 0x82b00, 4) | ? | — | 171 | 1413 | 1242 |
| uVar17 | (unique, 0x82b00, 4) | ? | — | 174 | 1413 | 1239 |
| uVar20 | (unique, 0x82b00, 4) | ? | — | 216 | 1410 | 1194 |
| uVar20 | (unique, 0x82b00, 4) | ? | — | 209 | 1410 | 1201 |
| uVar20 | (unique, 0x82b00, 4) | ? | — | 212 | 1410 | 1198 |
| uVar19 | (unique, 0x55700, 4) | ? | — | 207 | 214 | 7 |
| uVar19 | (unique, 0x82b00, 4) | ? | — | 206 | 1411 | 1205 |
| uVar19 | (unique, 0x82b00, 4) | ? | — | 199 | 1411 | 1212 |
| uVar19 | (unique, 0x82b00, 4) | ? | — | 202 | 1411 | 1209 |
| uVar14 | (unique, 0x55700, 4) | ? | — | 140 | 161 | 21 |
| uVar14 | (unique, 0x82b00, 4) | ? | — | 139 | 1416 | 1277 |
| uVar14 | (unique, 0x82b00, 4) | ? | — | 129 | 1416 | 1287 |
| uVar14 | (unique, 0x82b00, 4) | ? | — | 132 | 1416 | 1284 |
| uVar13 | (unique, 0x3c500, 4) | ? | — | 99 | 1406 | 1307 |
| uVar13 | (unique, 0x3c500, 4) | ? | — | 92 | 1406 | 1314 |
| uVar13 | (unique, 0x4fd00, 4) | ? | — | 446 | 453 | 7 |
| uVar13 | (unique, 0x78c00, 4) | ? | — | 29 | 2585 | 2556 |
| uVar16 | (unique, 0x79a00, 4) | ? | — | 179 | 197 | 18 |
| uVar16 | (unique, 0x82b00, 4) | ? | — | 176 | 1414 | 1238 |
| uVar16 | (unique, 0x82b00, 4) | ? | — | 163 | 1414 | 1251 |
| uVar16 | (unique, 0x82b00, 4) | ? | — | 166 | 1414 | 1248 |
| uVar15 | (unique, 0x55700, 4) | ? | — | 169 | 179 | 10 |
| uVar15 | (unique, 0x82b00, 4) | ? | — | 168 | 1415 | 1247 |
| uVar15 | (unique, 0x82b00, 4) | ? | — | 156 | 1415 | 1259 |
| uVar15 | (unique, 0x82b00, 4) | ? | — | 159 | 1415 | 1256 |
| iVar10 | (unique, 0x48f00, 4) | ? | — | 449 | 566 | 117 |
| AVar9 | (unique, 0x48000, 4) | ? | — | 235 | 567 | 332 |
| bVar12 | (unique, 0x4a300, 1) | ? | — | 103 | 2476 | 2373 |
| bVar11 | (unique, 0x4a300, 1) | ? | — | 70 | 2473 | 2403 |
| pfVar6 | (unique, 0x24100, 8) | ? | — | 1224 | 2602 | 1378 |
| pfVar6 | (unique, 0x24100, 8) | ? | — | 1135 | 2606 | 1471 |
| lVar5 | (unique, 0x24100, 8) | ? | — | 440 | 1690 | 1250 |
| AVar8 | (unique, 0x47c00, 4) | ? | — | 232 | 264 | 32 |
| AVar8 | (unique, 0x48f00, 4) | ? | — | 613 | 653 | 40 |
| pfVar7 | (unique, 0x24100, 8) | ? | — | 1241 | 2604 | 1363 |
| pfVar7 | (unique, 0x24100, 8) | ? | — | 1123 | 2608 | 1485 |
| lVar2 | (unique, 0x24100, 8) | ? | — | 308 | 1619 | 1311 |
| lVar1 | (unique, 0x24100, 8) | ? | — | 301 | 1592 | 1291 |
| lVar4 | (unique, 0x24100, 8) | ? | — | 433 | 1682 | 1249 |
| lVar3 | (unique, 0x24100, 8) | ? | — | 396 | 1672 | 1276 |
| fVar53 | (register, 0x50c0, 4) | ? | — | 1241 | 1278 | 37 |
| fVar53 | (register, 0x5200, 4) | ? | — | 682 | 856 | 174 |
| fVar50 | (register, 0x50e8, 4) | ? | — | 1251 | 1290 | 39 |
| fVar49 | (register, 0x50e4, 4) | ? | — | 1247 | 1289 | 42 |
| fVar52 | (unique, 0x100002c6, 4) | ? | — | 832 | 1022 | 190 |
| fVar52 | (register, 0x5060, 4) | ? | — | 520 | 2597 | 2077 |
| fVar52 | (register, 0x50ac, 4) | ? | — | 1238 | 1295 | 57 |
| fVar52 | (register, 0x5200, 4) | ? | — | 314 | 2588 | 2274 |
| fVar51 | (register, 0x50ec, 4) | ? | — | 1255 | 1291 | 36 |
| fVar46 | (register, 0x50c8, 4) | ? | — | 1249 | 1280 | 31 |
| fVar45 | (register, 0x50c4, 4) | ? | — | 1245 | 1279 | 34 |
| fVar48 | (register, 0x50e0, 4) | ? | — | 1243 | 1288 | 45 |
| fVar47 | (register, 0x50cc, 4) | ? | — | 1253 | 1281 | 28 |
| fVar42 | (register, 0x50a0, 4) | ? | — | 357 | 979 | 622 |
| fVar42 | (register, 0x50a8, 4) | ? | — | 1234 | 1294 | 60 |
| fVar41 | (unique, 0x100000b2, 4) | ? | — | 826 | 855 | 29 |
| fVar41 | (unique, 0x10000166, 4) | ? | — | 423 | 2594 | 2171 |
| fVar41 | (register, 0x5040, 4) | ? | — | 1123 | 1166 | 43 |
| fVar41 | (register, 0x5084, 4) | ? | — | 1228 | 1283 | 55 |
| fVar41 | (register, 0x50a0, 4) | ? | — | 142 | 351 | 209 |
| fVar41 | (register, 0x50e0, 4) | ? | — | 576 | 2600 | 2024 |
| fVar41 | (register, 0x5200, 4) | ? | — | 515 | 2596 | 2081 |
| fVar44 | (register, 0x5080, 4) | ? | — | 341 | 952 | 611 |
| fVar44 | (register, 0x50a4, 4) | ? | — | 1230 | 1293 | 63 |
| fVar44 | (register, 0x50c0, 4) | ? | — | 329 | 341 | 12 |
| fVar43 | (unique, 0x100000aa, 4) | ? | — | 529 | 2598 | 2069 |
| fVar43 | (unique, 0x10000186, 4) | ? | — | 820 | 901 | 81 |
| fVar43 | (unique, 0x1000024b, 4) | ? | — | 415 | 2593 | 2178 |
| fVar43 | (register, 0x5088, 4) | ? | — | 1232 | 1284 | 52 |
| fVar43 | (register, 0x50a0, 4) | ? | — | 1141 | 1169 | 28 |
| fVar38 | (register, 0x5020, 4) | ? | — | 340 | 957 | 617 |
| fVar38 | (register, 0x50a0, 4) | ? | — | 1226 | 1292 | 66 |
| fVar37 | (unique, 0x1000016e, 4) | ? | — | 531 | 2599 | 2068 |
| fVar37 | (unique, 0x10000192, 4) | ? | — | 1006 | 1023 | 17 |
| fVar37 | (register, 0x5000, 4) | ? | — | 400 | 2591 | 2191 |
| fVar37 | (register, 0x508c, 4) | ? | — | 1236 | 1285 | 49 |
| fVar37 | (register, 0x50c0, 4) | ? | — | 1129 | 1168 | 39 |
| fVar40 | (unique, 0x10000066, 4) | ? | — | 1788 | 1980 | 192 |
| fVar40 | (unique, 0x10000162, 4) | ? | — | 405 | 2592 | 2187 |
| fVar40 | (register, 0x5000, 4) | ? | — | 522 | 1788 | 1266 |
| fVar40 | (register, 0x5000, 4) | ? | — | 507 | 2595 | 2088 |
| fVar40 | (register, 0x5080, 4) | ? | — | 116 | 334 | 218 |
| fVar39 | (register, 0x5060, 4) | ? | — | 522 | 1307 | 785 |
| iVar34 | (unique, 0x48f00, 4) | ? | — | 226 | 263 | 37 |
| iVar34 | (register, 0x4090, 4) | ? | — | 670 | 1709 | 1039 |
| uVar33 | (register, 0x4068, 4) | ? | — | 159 | 2333 | 2174 |
| fVar36 | (register, 0x5000, 4) | ? | — | 319 | 358 | 39 |
| fVar36 | (register, 0x5000, 4) | ? | — | 52 | 319 | 267 |
| fVar36 | (register, 0x5020, 4) | ? | — | 1080 | 1291 | 211 |
| fVar36 | (register, 0x50c0, 4) | ? | — | 358 | 993 | 635 |
| lVar35 | (unique, 0x23700, 8) | ? | — | 1027 | 1721 | 694 |
| lVar35 | (register, 0x4090, 8) | ? | — | 1027 | 1721 | 694 |
| lVar35 | (register, 0x4090, 8) | ? | — | 664 | 1721 | 1057 |
| uVar30 | (unique, 0x79a00, 4) | ? | — | 214 | 229 | 15 |
| uVar30 | (register, 0x4058, 4) | ? | — | 176 | 1605 | 1429 |
| pAVar29 | (unique, 0x10000636, 8) | ? | — | 1591 | 2583 | 992 |
| pAVar29 | (unique, 0x1000063e, 8) | ? | — | 1591 | 2584 | 993 |
| pAVar29 | (register, 0x4048, 8) | ? | — | 832 | 2526 | 1694 |
| uVar32 | (unique, 0x55700, 4) | ? | — | 177 | 204 | 27 |
| uVar32 | (register, 0x4068, 4) | ? | — | 139 | 1644 | 1505 |
| uVar31 | (register, 0x4058, 4) | ? | — | 202 | 2344 | 2142 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Hrtf | Hrtf * | 1 |
| elevation | typedef ALfloat float | 1 |
| azimuth | typedef ALfloat float | 1 |
| gain | typedef ALfloat float | 1 |
| delta | typedef ALfloat float | 1 |
| counter | typedef ALint int | 1 |
| coeffs | ALfloat[2] * | 1 |
| delays | ALuint * | 1 |
| coeffStep | ALfloat[2] * | 1 |
| delayStep | ALint * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar25 | (register, 0x4040, 8) | 0x412794 | INT_ADD@0x412794, INT_ADD@0x412798, INT_ADD@0x4127a4 |
| lVar25 | (register, 0x4040, 8) | 0x41274c | INT_ADD@0x41274c, INT_ADD@0x412750, INT_ADD@0x41275c |
| uVar21 | (unique, 0x82b00, 4) | 0x41244c | INT_MULT@0x412458 |
| pAVar24 | (register, 0x4040, 8) | 0x412614 | PTRADD@0x412620, PTRADD@0x412688, LOAD@0x412700, STORE@0x412704, PTRADD@0x41270c, LOAD@... |
| uVar18 | (unique, 0x82b00, 4) | 0x41242c | INT_MULT@0x412430 |
| uVar17 | (unique, 0x82b00, 4) | 0x412418 | INT_MULT@0x412424 |
| uVar20 | (unique, 0x82b00, 4) | 0x412440 | INT_MULT@0x412448 |
| uVar19 | (unique, 0x82b00, 4) | 0x412434 | INT_MULT@0x41243c |
| uVar14 | (unique, 0x82b00, 4) | 0x4123f0 | INT_MULT@0x4123f8 |
| uVar13 | (unique, 0x3c500, 4) | 0x4123d0 | INT_ZEXT@0x4123d8, INT_ZEXT@0x41247c |
| uVar16 | (unique, 0x82b00, 4) | 0x412410 | INT_MULT@0x41241c |
| uVar15 | (unique, 0x82b00, 4) | 0x412408 | INT_MULT@0x412414 |
| fVar40 | (register, 0x5000, 4) | 0x412548 | FLOAT_DIV@0x412554, TRUNC@0x4127d4 |
| lVar35 | (register, 0x4090, 8) | 0x412614 | SUBPIECE@0x412618, INT_ADD@0x412714 |
| pAVar29 | (register, 0x4048, 8) | 0x412614 | PTRADD@0x412680, LOAD@0x412684, PTRADD@0x412708, PTRADD@0x412720, STORE@0x412720 |

### SSA Def-Use Graph

Nodes: 135 | Edges: 467

## Decompiler AST

Nodes: 1131 | Edges: 1130

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x412384 | — |
| block_1 | BlockNode | B1 | 0x4123d0 | — |
| block_2 | BlockNode | B2 | 0x4123d0 | — |
| block_3 | BlockNode | B3 | 0x4123f0 | — |
| block_4 | BlockNode | B4 | 0x4123f0 | — |
| block_5 | BlockNode | B5 | 0x412408 | — |
| block_6 | BlockNode | B6 | 0x412408 | — |
| block_7 | BlockNode | B7 | 0x412410 | — |
| block_8 | BlockNode | B8 | 0x412410 | — |
| block_9 | BlockNode | B9 | 0x412418 | — |
| block_10 | BlockNode | B10 | 0x412418 | — |
| block_11 | BlockNode | B11 | 0x41242c | — |
| block_12 | BlockNode | B12 | 0x41242c | — |
| block_13 | BlockNode | B13 | 0x412434 | — |
| block_14 | BlockNode | B14 | 0x412434 | — |
| block_15 | BlockNode | B15 | 0x412440 | — |
| block_16 | BlockNode | B16 | 0x412440 | — |
| block_17 | BlockNode | B17 | 0x41244c | — |
| block_18 | BlockNode | B18 | 0x41244c | — |
| block_19 | BlockNode | B19 | 0x412544 | — |
| block_20 | BlockNode | B20 | 0x412548 | — |
| block_21 | BlockNode | B21 | 0x41272c | — |
| block_22 | BlockNode | B22 | 0x41273c | — |
| block_23 | BlockNode | B23 | 0x412784 | — |
| block_24 | BlockNode | B24 | 0x412794 | — |
| block_25 | BlockNode | B25 | 0x412748 | — |
| block_26 | BlockNode | B26 | 0x41274c | — |
| block_27 | BlockNode | B27 | 0x4125b4 | — |
| block_28 | BlockNode | B28 | 0x412614 | — |
| block_29 | BlockNode | B29 | 0x4127d0 | — |
| stmt_0 | StmtNode | load | 0x412390 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x412390 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4123a0 | 2 |
| expr_5 | ExprNode | (unique, 0x78c00, 4) (register, 0x4048, 4), (const, 0x1, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4123a0 | 3 |
| expr_7 | ExprNode | (register, 0x4048, 4) (unique, 0x4a100, 1) | — | — |
| stmt_8 | StmtNode | load | 0x4123a4 | 4 |
| expr_9 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_10 | StmtNode | load | 0x4123a4 | 5 |
| expr_11 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4123a4 | 6 |
| expr_13 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4123a4 | 7 |
| expr_15 | ExprNode | (unique, 0x48500, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4123a8 | 8 |
| expr_17 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3fc90fdb, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x4123ac | 9 |
| expr_19 | ExprNode | (register, 0x5080, 4) (unique, 0x10000646, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4123ac | 10 |
| expr_21 | ExprNode | (unique, 0x10000646, 4) (unique, 0x78c00, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4123b0 | 11 |
| expr_23 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5080, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x4123b4 | 12 |
| expr_25 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x40490fdb, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4123bc | 13 |
| expr_27 | ExprNode | (register, 0x4048, 4) (register, 0x5000, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4123c4 | 14 |
| expr_29 | ExprNode | (unique, 0xab00, 8) (register, 0x4048, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x4123c4 | 15 |
| expr_31 | ExprNode | (unique, 0xe300, 8) (unique, 0x48400, 8), (unique, 0xab00, 8), (const, 0x1, 8) | — | — |
| stmt_32 | StmtNode | load | 0x4123c4 | 16 |
| expr_33 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4123c8 | 17 |
| expr_35 | ExprNode | (unique, 0x22f00, 4) (register, 0x4048, 4), (const, 0x1, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x4123d0 | 18 |
| expr_37 | ExprNode | (unique, 0x3600, 1) (unique, 0x22f00, 4), (unique, 0x78c00, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x4123d0 | 19 |
| expr_39 | ExprNode | None (const, 0x2, 1), (unique, 0x3600, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x4123d0 | 20 |
| expr_41 | ExprNode | (unique, 0x3c500, 4) (register, 0x4048, 4), (const, 0x1, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x4123d0 | 21 |
| expr_43 | ExprNode | (unique, 0x3c500, 4) (unique, 0x78c00, 4), (unique, 0x3c500, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x4123d4 | 22 |
| expr_45 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x40c90fdb, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x4123d8 | 23 |
| expr_47 | ExprNode | (unique, 0xab00, 8) (unique, 0x3c500, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x4123d8 | 24 |
| expr_49 | ExprNode | (unique, 0xe300, 8) (unique, 0x48400, 8), (unique, 0xab00, 8), (const, 0x1, 8) | — | — |
| stmt_50 | StmtNode | load | 0x4123d8 | 25 |
| expr_51 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4123dc | 26 |
| expr_53 | ExprNode | (register, 0x5080, 4) (unique, 0x10000359, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x4123dc | 27 |
| expr_55 | ExprNode | (unique, 0x10000359, 4) (unique, 0x4a300, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x4123e0 | 28 |
| expr_57 | ExprNode | (register, 0x5080, 4) (register, 0x5020, 4), (register, 0x5080, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x4123e4 | 29 |
| expr_59 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (const, 0x40c90fdb, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x4123e8 | 30 |
| expr_61 | ExprNode | (register, 0x4060, 4) (register, 0x5080, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x4123ec | 31 |
| expr_63 | ExprNode | (register, 0x50a0, 4) (unique, 0x1000035e, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x4123ec | 32 |
| expr_65 | ExprNode | (unique, 0x1000035e, 4) (unique, 0x4a300, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x4123f0 | 33 |
| expr_67 | ExprNode | (unique, 0x82b00, 4) (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x4123f0 | 34 |
| expr_69 | ExprNode | (unique, 0x82c00, 1) (register, 0x4068, 4), (const, 0x0, 4) | — | — |
| stmt_70 | StmtNode | branch | 0x4123f0 | 35 |
| expr_71 | ExprNode | None (const, 0x2, 1), (unique, 0x82c00, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x4123f0 | 36 |
| expr_73 | ExprNode | (unique, 0x82b00, 4) (unique, 0x1000064a, 4), (register, 0x4068, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x4123f0 | 37 |
| expr_75 | ExprNode | (unique, 0x82b00, 4) (unique, 0x82b00, 4), (unique, 0x82b00, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x4123f0 | 38 |
| expr_77 | ExprNode | (register, 0x4068, 4) (unique, 0x4a300, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x4123f0 | 39 |
| expr_79 | ExprNode | (unique, 0x1000064a, 4) (register, 0x4060, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x4123f4 | 40 |
| expr_81 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x50a0, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x4123f8 | 41 |
| expr_83 | ExprNode | (unique, 0x55500, 4) (unique, 0x82b00, 4), (register, 0x4068, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4123f8 | 42 |
| expr_85 | ExprNode | (unique, 0x55700, 4) (register, 0x4060, 4), (unique, 0x55500, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x4123f8 | 43 |
| expr_87 | ExprNode | (register, 0x4060, 8) (unique, 0x55700, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x4123f8 | 44 |
| expr_89 | ExprNode | (register, 0x4068, 4) (unique, 0x4a300, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x4123fc | 45 |
| expr_91 | ExprNode | (register, 0x50a0, 4) (register, 0x5020, 4), (const, 0x40c90fdb, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x412400 | 46 |
| expr_93 | ExprNode | (unique, 0x22f00, 4) (unique, 0x55700, 4), (const, 0x1, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x412404 | 47 |
| expr_95 | ExprNode | (register, 0x4090, 4) (register, 0x50a0, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x412408 | 48 |
| expr_97 | ExprNode | (unique, 0x82b00, 4) (const, 0x0, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x412408 | 49 |
| expr_99 | ExprNode | (unique, 0x82c00, 1) (register, 0x4068, 4), (const, 0x0, 4) | — | — |
| stmt_100 | StmtNode | branch | 0x412408 | 50 |
| expr_101 | ExprNode | None (const, 0x2, 1), (unique, 0x82c00, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x412408 | 51 |
| expr_103 | ExprNode | (unique, 0x82b00, 4) (unique, 0x22f00, 4), (register, 0x4068, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x412408 | 52 |
| expr_105 | ExprNode | (unique, 0x82b00, 4) (unique, 0x82b00, 4), (unique, 0x82b00, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x412408 | 53 |
| expr_107 | ExprNode | (register, 0x4068, 4) (unique, 0x4a300, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x41240c | 54 |
| expr_109 | ExprNode | (unique, 0x79a00, 4) (register, 0x4068, 4), (unique, 0x55700, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x412410 | 55 |
| expr_111 | ExprNode | (unique, 0x82b00, 4) (const, 0x0, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x412410 | 56 |
| expr_113 | ExprNode | (unique, 0x82c00, 1) (register, 0x4058, 4), (const, 0x0, 4) | — | — |
| stmt_114 | StmtNode | branch | 0x412410 | 57 |
| expr_115 | ExprNode | None (const, 0x2, 1), (unique, 0x82c00, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x412410 | 58 |
| expr_117 | ExprNode | (unique, 0x82b00, 4) (unique, 0x1000064e, 4), (register, 0x4058, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x412410 | 59 |
| expr_119 | ExprNode | (unique, 0x82b00, 4) (unique, 0x82b00, 4), (unique, 0x82b00, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x412410 | 60 |
| expr_121 | ExprNode | (register, 0x4058, 4) (unique, 0x4a300, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x412410 | 61 |
| expr_123 | ExprNode | (unique, 0x1000064e, 4) (register, 0x4090, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x412414 | 62 |
| expr_125 | ExprNode | (unique, 0x55500, 4) (unique, 0x82b00, 4), (register, 0x4068, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x412414 | 63 |
| expr_127 | ExprNode | (unique, 0x55700, 4) (unique, 0x22f00, 4), (unique, 0x55500, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x412414 | 64 |
| expr_129 | ExprNode | (register, 0x4080, 8) (unique, 0x55700, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x412418 | 65 |
| expr_131 | ExprNode | (unique, 0x82b00, 4) (const, 0x0, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x412418 | 66 |
| expr_133 | ExprNode | (unique, 0x82c00, 1) (register, 0x4068, 4), (const, 0x0, 4) | — | — |
| stmt_134 | StmtNode | branch | 0x412418 | 67 |
| expr_135 | ExprNode | None (const, 0x2, 1), (unique, 0x82c00, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x412418 | 68 |
| expr_137 | ExprNode | (unique, 0x82b00, 4) (unique, 0x79a00, 4), (register, 0x4068, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x412418 | 69 |
| expr_139 | ExprNode | (unique, 0x82b00, 4) (unique, 0x82b00, 4), (unique, 0x82b00, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x41241c | 70 |
| expr_141 | ExprNode | (unique, 0x55500, 4) (unique, 0x82b00, 4), (register, 0x4058, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x41241c | 71 |
| expr_143 | ExprNode | (unique, 0x55700, 4) (register, 0x4090, 4), (unique, 0x55500, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x41241c | 72 |
| expr_145 | ExprNode | (register, 0x4090, 8) (unique, 0x55700, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x41241c | 73 |
| expr_147 | ExprNode | (register, 0x4058, 4) (unique, 0x4a300, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x412420 | 74 |
| expr_149 | ExprNode | (unique, 0x79a00, 4) (register, 0x4068, 4), (unique, 0x55700, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x412424 | 75 |
| expr_151 | ExprNode | (unique, 0x55500, 4) (unique, 0x82b00, 4), (register, 0x4068, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x412424 | 76 |
| expr_153 | ExprNode | (unique, 0x55700, 4) (unique, 0x79a00, 4), (unique, 0x55500, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x412424 | 77 |
| expr_155 | ExprNode | (register, 0x4088, 8) (unique, 0x55700, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x412428 | 78 |
| expr_157 | ExprNode | (unique, 0x22f00, 4) (unique, 0x55700, 4), (const, 0x1, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x41242c | 79 |
| expr_159 | ExprNode | (unique, 0x82b00, 4) (const, 0x0, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x41242c | 80 |
| expr_161 | ExprNode | (unique, 0x82c00, 1) (register, 0x4068, 4), (const, 0x0, 4) | — | — |
| stmt_162 | StmtNode | branch | 0x41242c | 81 |
| expr_163 | ExprNode | None (const, 0x2, 1), (unique, 0x82c00, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x41242c | 82 |
| expr_165 | ExprNode | (unique, 0x82b00, 4) (unique, 0x79a00, 4), (register, 0x4068, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x41242c | 83 |
| expr_167 | ExprNode | (unique, 0x82b00, 4) (unique, 0x82b00, 4), (unique, 0x82b00, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x412430 | 84 |
| expr_169 | ExprNode | (unique, 0x55500, 4) (unique, 0x82b00, 4), (register, 0x4068, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x412430 | 85 |
| expr_171 | ExprNode | (unique, 0x55700, 4) (unique, 0x79a00, 4), (unique, 0x55500, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x412430 | 86 |
| expr_173 | ExprNode | (register, 0x4030, 8) (unique, 0x55700, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x412434 | 87 |
| expr_175 | ExprNode | (unique, 0x82b00, 4) (const, 0x0, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x412434 | 88 |
| expr_177 | ExprNode | (unique, 0x82c00, 1) (register, 0x4058, 4), (const, 0x0, 4) | — | — |
| stmt_178 | StmtNode | branch | 0x412434 | 89 |
| expr_179 | ExprNode | None (const, 0x2, 1), (unique, 0x82c00, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x412434 | 90 |
| expr_181 | ExprNode | (unique, 0x82b00, 4) (unique, 0x22f00, 4), (register, 0x4058, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x412434 | 91 |
| expr_183 | ExprNode | (unique, 0x82b00, 4) (unique, 0x82b00, 4), (unique, 0x82b00, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x412434 | 92 |
| expr_185 | ExprNode | (register, 0x4058, 4) (unique, 0x4a300, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x412438 | 93 |
| expr_187 | ExprNode | (unique, 0x79a00, 4) (register, 0x4058, 4), (unique, 0x55700, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x41243c | 94 |
| expr_189 | ExprNode | (unique, 0x55500, 4) (unique, 0x82b00, 4), (register, 0x4058, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x41243c | 95 |
| expr_191 | ExprNode | (unique, 0x55700, 4) (unique, 0x22f00, 4), (unique, 0x55500, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x41243c | 96 |
| expr_193 | ExprNode | (register, 0x4038, 8) (unique, 0x55700, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x412440 | 97 |
| expr_195 | ExprNode | (unique, 0x82b00, 4) (const, 0x0, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x412440 | 98 |
| expr_197 | ExprNode | (unique, 0x82c00, 1) (register, 0x4058, 4), (const, 0x0, 4) | — | — |
| stmt_198 | StmtNode | branch | 0x412440 | 99 |
| expr_199 | ExprNode | None (const, 0x2, 1), (unique, 0x82c00, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x412440 | 100 |
| expr_201 | ExprNode | (unique, 0x82b00, 4) (unique, 0x79a00, 4), (register, 0x4058, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x412440 | 101 |
| expr_203 | ExprNode | (unique, 0x82b00, 4) (unique, 0x82b00, 4), (unique, 0x82b00, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x412444 | 102 |
| expr_205 | ExprNode | (unique, 0x79a00, 4) (register, 0x4058, 4), (unique, 0x55700, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x412448 | 103 |
| expr_207 | ExprNode | (unique, 0x55500, 4) (unique, 0x82b00, 4), (register, 0x4058, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x412448 | 104 |
| expr_209 | ExprNode | (unique, 0x55700, 4) (unique, 0x79a00, 4), (unique, 0x55500, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x412448 | 105 |
| expr_211 | ExprNode | (register, 0x4098, 8) (unique, 0x55700, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x41244c | 106 |
| expr_213 | ExprNode | (unique, 0x82b00, 4) (const, 0x0, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x41244c | 107 |
| expr_215 | ExprNode | (unique, 0x82c00, 1) (register, 0x4058, 4), (const, 0x0, 4) | — | — |
| stmt_216 | StmtNode | branch | 0x41244c | 108 |
| expr_217 | ExprNode | None (const, 0x2, 1), (unique, 0x82c00, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x41244c | 109 |
| expr_219 | ExprNode | (unique, 0x82b00, 4) (unique, 0x79a00, 4), (register, 0x4058, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x41244c | 110 |
| expr_221 | ExprNode | (unique, 0x82b00, 4) (unique, 0x82b00, 4), (unique, 0x82b00, 4) | — | — |
| stmt_222 | StmtNode | load | 0x412454 | 111 |
| expr_223 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4028, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x412458 | 112 |
| expr_225 | ExprNode | (unique, 0x55500, 4) (unique, 0x82b00, 4), (register, 0x4058, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x412458 | 113 |
| expr_227 | ExprNode | (unique, 0x55700, 4) (unique, 0x79a00, 4), (unique, 0x55500, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x412458 | 114 |
| expr_229 | ExprNode | (register, 0x40a0, 8) (unique, 0x55700, 4) | — | — |
| stmt_230 | StmtNode | load | 0x41245c | 115 |
| expr_231 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (register, 0x4018, 8) | — | — |
| stmt_232 | StmtNode | load | 0x41245c | 116 |
| expr_233 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x41245c | 117 |
| expr_235 | ExprNode | (unique, 0x47f00, 8) (register, 0x4018, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_236 | StmtNode | load | 0x412460 | 118 |
| expr_237 | ExprNode | (register, 0x5200, 4) (const, 0x1b1, 4), (unique, 0x1000038e, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x412460 | 119 |
| expr_239 | ExprNode | (unique, 0x1000038e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x412468 | 120 |
| expr_241 | ExprNode | (unique, 0x2b9700, 8) (register, 0x4048, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x412468 | 121 |
| expr_243 | ExprNode | (register, 0x50c0, 4) (unique, 0x2b9700, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x41246c | 122 |
| expr_245 | ExprNode | (unique, 0xab00, 8) (register, 0x4048, 4) | — | — |
| stmt_246 | StmtNode | load | 0x41246c | 123 |
| expr_247 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x41246c | 124 |
| expr_249 | ExprNode | (register, 0x4048, 8) (unique, 0x4a900, 2) | — | — |
| stmt_250 | StmtNode | assignment | 0x41246c | 125 |
| expr_251 | ExprNode | (unique, 0xe300, 8) (unique, 0x48700, 8), (unique, 0xab00, 8), (const, 0x2, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x412470 | 126 |
| expr_253 | ExprNode | (unique, 0x55500, 4) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x412470 | 127 |
| expr_255 | ExprNode | (unique, 0x55700, 4) (unique, 0x47c00, 4), (unique, 0x55500, 4) | — | — |
| stmt_256 | StmtNode | call | 0x412474 | 128 |
| expr_257 | ExprNode | (unique, 0x10000652, 4) (const, 0x10a, 4), (register, 0x5200, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x412474 | 129 |
| expr_259 | ExprNode | (register, 0x5200, 4) (unique, 0x10000652, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x412478 | 130 |
| expr_261 | ExprNode | (unique, 0x2b9700, 8) (unique, 0x55700, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x412478 | 131 |
| expr_263 | ExprNode | (register, 0x50e0, 4) (unique, 0x2b9700, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x41247c | 132 |
| expr_265 | ExprNode | (unique, 0xab00, 8) (unique, 0x3c500, 4) | — | — |
| stmt_266 | StmtNode | load | 0x41247c | 133 |
| expr_267 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x41247c | 134 |
| expr_269 | ExprNode | (register, 0x4040, 8) (unique, 0x4a900, 2) | — | — |
| stmt_270 | StmtNode | assignment | 0x41247c | 135 |
| expr_271 | ExprNode | (unique, 0xe300, 8) (unique, 0x48700, 8), (unique, 0xab00, 8), (const, 0x2, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x412484 | 136 |
| expr_273 | ExprNode | (unique, 0x24100, 8) (register, 0x4060, 8), (register, 0x4048, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x412488 | 137 |
| expr_275 | ExprNode | (unique, 0x24100, 8) (register, 0x4080, 8), (register, 0x4048, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x41248c | 138 |
| expr_277 | ExprNode | (unique, 0x24100, 8) (register, 0x4088, 8), (register, 0x4048, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x412490 | 139 |
| expr_279 | ExprNode | (unique, 0x24100, 8) (register, 0x4030, 8), (register, 0x4048, 8) | — | — |
| stmt_280 | StmtNode | load | 0x412494 | 140 |
| expr_281 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x412494 | 141 |
| expr_283 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x412498 | 142 |
| expr_285 | ExprNode | (register, 0x5200, 4) (register, 0x5200, 4), (const, 0x3c75c28f, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x41249c | 143 |
| expr_287 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x50c0, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x4124a0 | 144 |
| expr_289 | ExprNode | (register, 0x5020, 4) (register, 0x5080, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x4124a4 | 145 |
| expr_291 | ExprNode | (register, 0x50c0, 4) (const, 0x3f800000, 4), (register, 0x5000, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x4124a8 | 146 |
| expr_293 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (unique, 0x10000656, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x4124a8 | 147 |
| expr_295 | ExprNode | (unique, 0x10000656, 4) (register, 0x5020, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x4124ac | 148 |
| expr_297 | ExprNode | (unique, 0x190f00, 4) (register, 0x50c0, 4), (register, 0x5080, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x4124ac | 149 |
| expr_299 | ExprNode | (register, 0x5020, 4) (register, 0x50c0, 4), (unique, 0x190f00, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x4124b0 | 150 |
| expr_301 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x50c0, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x4124b4 | 151 |
| expr_303 | ExprNode | (register, 0x50c0, 4) (register, 0x50a0, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x4124b8 | 152 |
| expr_305 | ExprNode | (register, 0x50c0, 4) (register, 0x50a0, 4), (unique, 0x1000065a, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x4124b8 | 153 |
| expr_307 | ExprNode | (unique, 0x1000065a, 4) (register, 0x50c0, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x4124bc | 154 |
| expr_309 | ExprNode | (unique, 0x190f00, 4) (register, 0x5000, 4), (register, 0x50c0, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x4124bc | 155 |
| expr_311 | ExprNode | (register, 0x50a0, 4) (register, 0x5000, 4), (unique, 0x190f00, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x4124c0 | 156 |
| expr_313 | ExprNode | (register, 0x50c0, 4) (register, 0x5000, 4), (register, 0x50c0, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x4124c4 | 157 |
| expr_315 | ExprNode | (unique, 0x1a4700, 8) (register, 0x4048, 8), (unique, 0x24100, 8), (const, 0x... | — | — |
| stmt_316 | StmtNode | load | 0x4124c4 | 158 |
| expr_317 | ExprNode | (register, 0x5000, 1) (const, 0x1b1, 4), (unique, 0x1a4700, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x4124c4 | 159 |
| expr_319 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 1) | — | — |
| stmt_320 | StmtNode | assignment | 0x4124c8 | 160 |
| expr_321 | ExprNode | (unique, 0x1a4700, 8) (register, 0x4048, 8), (unique, 0x24100, 8), (const, 0x... | — | — |
| stmt_322 | StmtNode | load | 0x4124c8 | 161 |
| expr_323 | ExprNode | (register, 0x5240, 1) (const, 0x1b1, 4), (unique, 0x1a4700, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x4124cc | 162 |
| expr_325 | ExprNode | (unique, 0x24100, 8) (register, 0x4090, 8), (register, 0x4040, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x4124d0 | 163 |
| expr_327 | ExprNode | (unique, 0x1a4700, 8) (register, 0x4048, 8), (unique, 0x24100, 8), (const, 0x... | — | — |
| stmt_328 | StmtNode | load | 0x4124d0 | 164 |
| expr_329 | ExprNode | (register, 0x5260, 1) (const, 0x1b1, 4), (unique, 0x1a4700, 8) | — | — |
| stmt_330 | StmtNode | call | 0x4124d4 | 165 |
| expr_331 | ExprNode | (unique, 0x1000065e, 4) (const, 0x10a, 4), (register, 0x5000, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x4124d4 | 166 |
| expr_333 | ExprNode | (register, 0x5000, 4) (unique, 0x1000065e, 4) | — | — |
| stmt_334 | StmtNode | call | 0x4124d8 | 167 |
| expr_335 | ExprNode | (unique, 0x10000662, 4) (const, 0x10a, 4), (unique, 0x100000dc, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x4124d8 | 168 |
| expr_337 | ExprNode | (unique, 0x100000dc, 4) (register, 0x5240, 1) | — | — |
| stmt_338 | StmtNode | assignment | 0x4124d8 | 169 |
| expr_339 | ExprNode | (unique, 0x10000162, 4) (unique, 0x10000662, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x4124dc | 170 |
| expr_341 | ExprNode | (unique, 0x24100, 8) (register, 0x4038, 8), (register, 0x4040, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x4124e0 | 171 |
| expr_343 | ExprNode | (register, 0x5000, 4) (register, 0x5080, 4), (register, 0x5000, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x4124e4 | 172 |
| expr_345 | ExprNode | (unique, 0x176400, 4) (unique, 0x10000162, 4), (register, 0x5020, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x4124e4 | 173 |
| expr_347 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x4124e8 | 174 |
| expr_349 | ExprNode | (unique, 0x1a4700, 8) (register, 0x4048, 8), (unique, 0x24100, 8), (const, 0x... | — | — |
| stmt_350 | StmtNode | load | 0x4124e8 | 175 |
| expr_351 | ExprNode | (register, 0x5240, 1) (const, 0x1b1, 4), (unique, 0x1a4700, 8) | — | — |
| stmt_352 | StmtNode | call | 0x4124ec | 176 |
| expr_353 | ExprNode | (unique, 0x10000666, 4) (const, 0x10a, 4), (unique, 0x100001b7, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x4124ec | 177 |
| expr_355 | ExprNode | (unique, 0x100001b7, 4) (register, 0x5260, 1) | — | — |
| stmt_356 | StmtNode | assignment | 0x4124ec | 178 |
| expr_357 | ExprNode | (unique, 0x1000024b, 4) (unique, 0x10000666, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x4124f0 | 179 |
| expr_359 | ExprNode | (unique, 0x176400, 4) (unique, 0x1000024b, 4), (register, 0x50a0, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x4124f0 | 180 |
| expr_361 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_362 | StmtNode | call | 0x4124f8 | 181 |
| expr_363 | ExprNode | (unique, 0x1000066a, 4) (const, 0x10a, 4), (unique, 0x100000e8, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x4124f8 | 182 |
| expr_365 | ExprNode | (unique, 0x100000e8, 4) (register, 0x5240, 1) | — | — |
| stmt_366 | StmtNode | assignment | 0x4124f8 | 183 |
| expr_367 | ExprNode | (unique, 0x10000166, 4) (unique, 0x1000066a, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x4124fc | 184 |
| expr_369 | ExprNode | (unique, 0x176400, 4) (unique, 0x10000166, 4), (register, 0x50c0, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x4124fc | 185 |
| expr_371 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x412500 | 186 |
| expr_373 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x412504 | 187 |
| expr_375 | ExprNode | (unique, 0x24100, 8) (register, 0x4098, 8), (register, 0x4040, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x412508 | 188 |
| expr_377 | ExprNode | (unique, 0x24100, 8) (register, 0x40a0, 8), (register, 0x4040, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x41250c | 189 |
| expr_379 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x412510 | 190 |
| expr_381 | ExprNode | (unique, 0x4fd00, 4) (register, 0x4040, 4), (const, 0x14, 4) | — | — |
| stmt_382 | StmtNode | load | 0x412514 | 191 |
| expr_383 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x412514 | 192 |
| expr_385 | ExprNode | (unique, 0xc000, 8) (register, 0x4028, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_386 | StmtNode | store | 0x412518 | 193 |
| expr_387 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x4fd00, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x41251c | 194 |
| expr_389 | ExprNode | (unique, 0x2b9700, 8) (unique, 0x4fd00, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x41251c | 195 |
| expr_391 | ExprNode | (unique, 0x1000016a, 4) (unique, 0x2b9700, 8) | — | — |
| stmt_392 | StmtNode | load | 0x412520 | 196 |
| expr_393 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x412520 | 197 |
| expr_395 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x412524 | 198 |
| expr_397 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5200, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x412524 | 199 |
| expr_399 | ExprNode | (register, 0x5000, 4) (unique, 0x176400, 4), (const, 0x3f000000, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x412528 | 200 |
| expr_401 | ExprNode | (register, 0x50e0, 4) (unique, 0x1000016a, 4), (register, 0x50e0, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x41252c | 201 |
| expr_403 | ExprNode | (unique, 0x1000066e, 4) (register, 0x5000, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x41252c | 202 |
| expr_405 | ExprNode | (register, 0x5000, 4) (unique, 0x1000066e, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x412530 | 203 |
| expr_407 | ExprNode | (unique, 0x1a4700, 8) (register, 0x4040, 8), (unique, 0x24100, 8), (const, 0x... | — | — |
| stmt_408 | StmtNode | load | 0x412530 | 204 |
| expr_409 | ExprNode | (register, 0x5200, 1) (const, 0x1b1, 4), (unique, 0x1a4700, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x412530 | 205 |
| expr_411 | ExprNode | (register, 0x5200, 4) (register, 0x5200, 1) | — | — |
| stmt_412 | StmtNode | assignment | 0x412534 | 206 |
| expr_413 | ExprNode | (unique, 0x1a4700, 8) (register, 0x4040, 8), (unique, 0x24100, 8), (const, 0x... | — | — |
| stmt_414 | StmtNode | load | 0x412534 | 207 |
| expr_415 | ExprNode | (register, 0x5060, 1) (const, 0x1b1, 4), (unique, 0x1a4700, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x412538 | 208 |
| expr_417 | ExprNode | (unique, 0x1a4700, 8) (register, 0x4040, 8), (unique, 0x24100, 8), (const, 0x... | — | — |
| stmt_418 | StmtNode | load | 0x412538 | 209 |
| expr_419 | ExprNode | (register, 0x5240, 1) (const, 0x1b1, 4), (unique, 0x1a4700, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x41253c | 210 |
| expr_421 | ExprNode | (unique, 0x1a4700, 8) (register, 0x4040, 8), (unique, 0x24100, 8), (const, 0x... | — | — |
| stmt_422 | StmtNode | load | 0x41253c | 211 |
| expr_423 | ExprNode | (register, 0x5280, 1) (const, 0x1b1, 4), (unique, 0x1a4700, 8) | — | — |
| stmt_424 | StmtNode | call | 0x412540 | 212 |
| expr_425 | ExprNode | (unique, 0x10000672, 4) (const, 0x10a, 4), (register, 0x5200, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x412540 | 213 |
| expr_427 | ExprNode | (register, 0x5200, 4) (unique, 0x10000672, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x412544 | 214 |
| expr_429 | ExprNode | (unique, 0x177b00, 1) (register, 0x5000, 4), (const, 0x3f800000, 4) | — | — |
| stmt_430 | StmtNode | branch | 0x412544 | 215 |
| expr_431 | ExprNode | None (ram, 0x412548, 1), (unique, 0x177b00, 1) | — | — |
| stmt_432 | StmtNode | assignment | 0x412544 | 216 |
| expr_433 | ExprNode | (unique, 0x10000066, 4) (const, 0x3f800000, 4) | — | — |
| stmt_434 | StmtNode | call | 0x412548 | 217 |
| expr_435 | ExprNode | (unique, 0x10000676, 4) (const, 0x10a, 4), (register, 0x5060, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x412548 | 218 |
| expr_437 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x10000066, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x412548 | 219 |
| expr_439 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 1) | — | — |
| stmt_440 | StmtNode | assignment | 0x412548 | 220 |
| expr_441 | ExprNode | (register, 0x5060, 4) (unique, 0x10000676, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x41254c | 221 |
| expr_443 | ExprNode | (register, 0x5200, 4) (register, 0x5080, 4), (register, 0x5200, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x412550 | 222 |
| expr_445 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5020, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x412550 | 223 |
| expr_447 | ExprNode | (register, 0x5200, 4) (register, 0x5200, 4), (unique, 0x176400, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x412554 | 224 |
| expr_449 | ExprNode | (register, 0x5060, 4) (const, 0x3f800000, 4), (register, 0x5000, 4) | — | — |
| stmt_450 | StmtNode | call | 0x412558 | 225 |
| expr_451 | ExprNode | (unique, 0x1000067a, 4) (const, 0x10a, 4), (unique, 0x100000fa, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x412558 | 226 |
| expr_453 | ExprNode | (unique, 0x100000fa, 4) (register, 0x5240, 1) | — | — |
| stmt_454 | StmtNode | assignment | 0x412558 | 227 |
| expr_455 | ExprNode | (unique, 0x100000aa, 4) (unique, 0x1000067a, 4) | — | — |
| stmt_456 | StmtNode | call | 0x41255c | 228 |
| expr_457 | ExprNode | (unique, 0x1000067e, 4) (const, 0x10a, 4), (unique, 0x10000296, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x41255c | 229 |
| expr_459 | ExprNode | (unique, 0x10000296, 4) (register, 0x5280, 1) | — | — |
| stmt_460 | StmtNode | assignment | 0x41255c | 230 |
| expr_461 | ExprNode | (unique, 0x1000016e, 4) (unique, 0x1000067e, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x412560 | 231 |
| expr_463 | ExprNode | (unique, 0x176400, 4) (unique, 0x100000aa, 4), (register, 0x50a0, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x412560 | 232 |
| expr_465 | ExprNode | (register, 0x5200, 4) (register, 0x5200, 4), (unique, 0x176400, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x412564 | 233 |
| expr_467 | ExprNode | (unique, 0x176400, 4) (unique, 0x1000016e, 4), (register, 0x50c0, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x412564 | 234 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x412390 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x412390 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 2 | 0x4123a0 | (unique, 0x78c00, 4) = (register, 0x4048, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4048, 4), (const, 0x1, 4) | exact |
| 3 | 0x4123a0 | (register, 0x4048, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 4) | (unique, 0x4a100, 1) | inferred |
| 4 | 0x4123a4 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 5 | 0x4123a4 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 6 | 0x4123a4 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 7 | 0x4123a4 | (unique, 0x48500, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x48500, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 8 | 0x4123a8 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x3fc90fdb, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3fc90fdb, 4) | inferred |
| 9 | 0x4123ac | (register, 0x5080, 4) = int2float((unique, 0x10000646, 4)) | (register, 0x5080, 4) | (unique, 0x10000646, 4) | inferred |
| 10 | 0x4123ac | (unique, 0x10000646, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x10000646, 4) | (unique, 0x78c00, 4) | inferred |
| 11 | 0x4123b0 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5080, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5080, 4) | inferred |
| 12 | 0x4123b4 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x40490fdb, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x40490fdb, 4) | inferred |
| 13 | 0x4123bc | (register, 0x4048, 4) = trunc((register, 0x5000, 4)) | (register, 0x4048, 4) | (register, 0x5000, 4) | inferred |
| 14 | 0x4123c4 | (unique, 0xab00, 8) = int_zext((register, 0x4048, 4)) | (unique, 0xab00, 8) | (register, 0x4048, 4) | inferred |
| 15 | 0x4123c4 | (unique, 0xe300, 8) = ptradd((unique, 0x48400, 8), (unique, 0xab00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x48400, 8), (unique, 0xab00, 8), (const, 0x1, 8) | inferred |
| 16 | 0x4123c4 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 17 | 0x4123c8 | (unique, 0x22f00, 4) = (register, 0x4048, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4048, 4), (const, 0x1, 4) | exact |
| 18 | 0x4123d0 | (unique, 0x3600, 1) = int_lessequal((unique, 0x22f00, 4), (unique, 0x78c00, 4)) | (unique, 0x3600, 1) | (unique, 0x22f00, 4), (unique, 0x78c00, 4) | inferred |
| 19 | 0x4123d0 | if ((unique, 0x3600, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3600, 1) | inferred |
| 20 | 0x4123d0 | (unique, 0x3c500, 4) = (register, 0x4048, 4) + (const, 0x1, 4) | (unique, 0x3c500, 4) | (register, 0x4048, 4), (const, 0x1, 4) | exact |
| 21 | 0x4123d0 | (unique, 0x3c500, 4) = phi((unique, 0x78c00, 4), (unique, 0x3c500, 4)) | (unique, 0x3c500, 4) | (unique, 0x78c00, 4), (unique, 0x3c500, 4) | inferred |
| 22 | 0x4123d4 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (const, 0x40c90fdb, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x40c90fdb, 4) | inferred |
| 23 | 0x4123d8 | (unique, 0xab00, 8) = int_zext((unique, 0x3c500, 4)) | (unique, 0xab00, 8) | (unique, 0x3c500, 4) | inferred |
| 24 | 0x4123d8 | (unique, 0xe300, 8) = ptradd((unique, 0x48400, 8), (unique, 0xab00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x48400, 8), (unique, 0xab00, 8), (const, 0x1, 8) | inferred |
| 25 | 0x4123d8 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 26 | 0x4123dc | (register, 0x5080, 4) = int2float((unique, 0x10000359, 4)) | (register, 0x5080, 4) | (unique, 0x10000359, 4) | inferred |
| 27 | 0x4123dc | (unique, 0x10000359, 4) = int_zext((unique, 0x4a300, 1)) | (unique, 0x10000359, 4) | (unique, 0x4a300, 1) | inferred |
| 28 | 0x4123e0 | (register, 0x5080, 4) = float_mult((register, 0x5020, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 29 | 0x4123e4 | (register, 0x5080, 4) = float_div((register, 0x5080, 4), (const, 0x40c90fdb, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (const, 0x40c90fdb, 4) | inferred |
| 30 | 0x4123e8 | (register, 0x4060, 4) = trunc((register, 0x5080, 4)) | (register, 0x4060, 4) | (register, 0x5080, 4) | inferred |
| 31 | 0x4123ec | (register, 0x50a0, 4) = int2float((unique, 0x1000035e, 4)) | (register, 0x50a0, 4) | (unique, 0x1000035e, 4) | inferred |
| 32 | 0x4123ec | (unique, 0x1000035e, 4) = int_zext((unique, 0x4a300, 1)) | (unique, 0x1000035e, 4) | (unique, 0x4a300, 1) | inferred |
| 33 | 0x4123f0 | (unique, 0x82b00, 4) = copy((const, 0x0, 4)) | (unique, 0x82b00, 4) | (const, 0x0, 4) | inferred |
| 34 | 0x4123f0 | (unique, 0x82c00, 1) = int_notequal((register, 0x4068, 4), (const, 0x0, 4)) | (unique, 0x82c00, 1) | (register, 0x4068, 4), (const, 0x0, 4) | inferred |
| 35 | 0x4123f0 | if ((unique, 0x82c00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x82c00, 1) | inferred |
| 36 | 0x4123f0 | (unique, 0x82b00, 4) = int_div((unique, 0x1000064a, 4), (register, 0x4068, 4)) | (unique, 0x82b00, 4) | (unique, 0x1000064a, 4), (register, 0x4068, 4) | inferred |
| 37 | 0x4123f0 | (unique, 0x82b00, 4) = phi((unique, 0x82b00, 4), (unique, 0x82b00, 4)) | (unique, 0x82b00, 4) | (unique, 0x82b00, 4), (unique, 0x82b00, 4) | inferred |
| 38 | 0x4123f0 | (register, 0x4068, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4068, 4) | (unique, 0x4a300, 1) | inferred |
| 39 | 0x4123f0 | (unique, 0x1000064a, 4) = cast((register, 0x4060, 4)) | (unique, 0x1000064a, 4) | (register, 0x4060, 4) | inferred |
| 40 | 0x4123f4 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x50a0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x50a0, 4) | inferred |
| 41 | 0x4123f8 | (unique, 0x55500, 4) = int_mult((unique, 0x82b00, 4), (register, 0x4068, 4)) | (unique, 0x55500, 4) | (unique, 0x82b00, 4), (register, 0x4068, 4) | inferred |
| 42 | 0x4123f8 | (unique, 0x55700, 4) = (register, 0x4060, 4) - (unique, 0x55500, 4) | (unique, 0x55700, 4) | (register, 0x4060, 4), (unique, 0x55500, 4) | exact |
| 43 | 0x4123f8 | (register, 0x4060, 8) = int_zext((unique, 0x55700, 4)) | (register, 0x4060, 8) | (unique, 0x55700, 4) | inferred |
| 44 | 0x4123f8 | (register, 0x4068, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4068, 4) | (unique, 0x4a300, 1) | inferred |
| 45 | 0x4123fc | (register, 0x50a0, 4) = float_div((register, 0x5020, 4), (const, 0x40c90fdb, 4)) | (register, 0x50a0, 4) | (register, 0x5020, 4), (const, 0x40c90fdb, 4) | inferred |
| 46 | 0x412400 | (unique, 0x22f00, 4) = (unique, 0x55700, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x55700, 4), (const, 0x1, 4) | exact |
| 47 | 0x412404 | (register, 0x4090, 4) = trunc((register, 0x50a0, 4)) | (register, 0x4090, 4) | (register, 0x50a0, 4) | inferred |
| 48 | 0x412408 | (unique, 0x82b00, 4) = copy((const, 0x0, 4)) | (unique, 0x82b00, 4) | (const, 0x0, 4) | inferred |
| 49 | 0x412408 | (unique, 0x82c00, 1) = int_notequal((register, 0x4068, 4), (const, 0x0, 4)) | (unique, 0x82c00, 1) | (register, 0x4068, 4), (const, 0x0, 4) | inferred |
| 50 | 0x412408 | if ((unique, 0x82c00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x82c00, 1) | inferred |
| 51 | 0x412408 | (unique, 0x82b00, 4) = int_div((unique, 0x22f00, 4), (register, 0x4068, 4)) | (unique, 0x82b00, 4) | (unique, 0x22f00, 4), (register, 0x4068, 4) | inferred |
| 52 | 0x412408 | (unique, 0x82b00, 4) = phi((unique, 0x82b00, 4), (unique, 0x82b00, 4)) | (unique, 0x82b00, 4) | (unique, 0x82b00, 4), (unique, 0x82b00, 4) | inferred |
| 53 | 0x412408 | (register, 0x4068, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4068, 4) | (unique, 0x4a300, 1) | inferred |
| 54 | 0x41240c | (unique, 0x79a00, 4) = (register, 0x4068, 4) - (unique, 0x55700, 4) | (unique, 0x79a00, 4) | (register, 0x4068, 4), (unique, 0x55700, 4) | exact |
| 55 | 0x412410 | (unique, 0x82b00, 4) = copy((const, 0x0, 4)) | (unique, 0x82b00, 4) | (const, 0x0, 4) | inferred |
| 56 | 0x412410 | (unique, 0x82c00, 1) = int_notequal((register, 0x4058, 4), (const, 0x0, 4)) | (unique, 0x82c00, 1) | (register, 0x4058, 4), (const, 0x0, 4) | inferred |
| 57 | 0x412410 | if ((unique, 0x82c00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x82c00, 1) | inferred |
| 58 | 0x412410 | (unique, 0x82b00, 4) = int_div((unique, 0x1000064e, 4), (register, 0x4058, 4)) | (unique, 0x82b00, 4) | (unique, 0x1000064e, 4), (register, 0x4058, 4) | inferred |
| 59 | 0x412410 | (unique, 0x82b00, 4) = phi((unique, 0x82b00, 4), (unique, 0x82b00, 4)) | (unique, 0x82b00, 4) | (unique, 0x82b00, 4), (unique, 0x82b00, 4) | inferred |
| 60 | 0x412410 | (register, 0x4058, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4058, 4) | (unique, 0x4a300, 1) | inferred |
| 61 | 0x412410 | (unique, 0x1000064e, 4) = cast((register, 0x4090, 4)) | (unique, 0x1000064e, 4) | (register, 0x4090, 4) | inferred |
| 62 | 0x412414 | (unique, 0x55500, 4) = int_mult((unique, 0x82b00, 4), (register, 0x4068, 4)) | (unique, 0x55500, 4) | (unique, 0x82b00, 4), (register, 0x4068, 4) | inferred |
| 63 | 0x412414 | (unique, 0x55700, 4) = (unique, 0x22f00, 4) - (unique, 0x55500, 4) | (unique, 0x55700, 4) | (unique, 0x22f00, 4), (unique, 0x55500, 4) | exact |
| 64 | 0x412414 | (register, 0x4080, 8) = int_zext((unique, 0x55700, 4)) | (register, 0x4080, 8) | (unique, 0x55700, 4) | inferred |
| 65 | 0x412418 | (unique, 0x82b00, 4) = copy((const, 0x0, 4)) | (unique, 0x82b00, 4) | (const, 0x0, 4) | inferred |
| 66 | 0x412418 | (unique, 0x82c00, 1) = int_notequal((register, 0x4068, 4), (const, 0x0, 4)) | (unique, 0x82c00, 1) | (register, 0x4068, 4), (const, 0x0, 4) | inferred |
| 67 | 0x412418 | if ((unique, 0x82c00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x82c00, 1) | inferred |
| 68 | 0x412418 | (unique, 0x82b00, 4) = int_div((unique, 0x79a00, 4), (register, 0x4068, 4)) | (unique, 0x82b00, 4) | (unique, 0x79a00, 4), (register, 0x4068, 4) | inferred |
| 69 | 0x412418 | (unique, 0x82b00, 4) = phi((unique, 0x82b00, 4), (unique, 0x82b00, 4)) | (unique, 0x82b00, 4) | (unique, 0x82b00, 4), (unique, 0x82b00, 4) | inferred |
| 70 | 0x41241c | (unique, 0x55500, 4) = int_mult((unique, 0x82b00, 4), (register, 0x4058, 4)) | (unique, 0x55500, 4) | (unique, 0x82b00, 4), (register, 0x4058, 4) | inferred |
| 71 | 0x41241c | (unique, 0x55700, 4) = (register, 0x4090, 4) - (unique, 0x55500, 4) | (unique, 0x55700, 4) | (register, 0x4090, 4), (unique, 0x55500, 4) | exact |
| 72 | 0x41241c | (register, 0x4090, 8) = int_zext((unique, 0x55700, 4)) | (register, 0x4090, 8) | (unique, 0x55700, 4) | inferred |
| 73 | 0x41241c | (register, 0x4058, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4058, 4) | (unique, 0x4a300, 1) | inferred |
| 74 | 0x412420 | (unique, 0x79a00, 4) = (register, 0x4068, 4) - (unique, 0x55700, 4) | (unique, 0x79a00, 4) | (register, 0x4068, 4), (unique, 0x55700, 4) | exact |
| 75 | 0x412424 | (unique, 0x55500, 4) = int_mult((unique, 0x82b00, 4), (register, 0x4068, 4)) | (unique, 0x55500, 4) | (unique, 0x82b00, 4), (register, 0x4068, 4) | inferred |
| 76 | 0x412424 | (unique, 0x55700, 4) = (unique, 0x79a00, 4) - (unique, 0x55500, 4) | (unique, 0x55700, 4) | (unique, 0x79a00, 4), (unique, 0x55500, 4) | exact |
| 77 | 0x412424 | (register, 0x4088, 8) = int_zext((unique, 0x55700, 4)) | (register, 0x4088, 8) | (unique, 0x55700, 4) | inferred |
| 78 | 0x412428 | (unique, 0x22f00, 4) = (unique, 0x55700, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x55700, 4), (const, 0x1, 4) | exact |
| 79 | 0x41242c | (unique, 0x82b00, 4) = copy((const, 0x0, 4)) | (unique, 0x82b00, 4) | (const, 0x0, 4) | inferred |
| 80 | 0x41242c | (unique, 0x82c00, 1) = int_notequal((register, 0x4068, 4), (const, 0x0, 4)) | (unique, 0x82c00, 1) | (register, 0x4068, 4), (const, 0x0, 4) | inferred |
| 81 | 0x41242c | if ((unique, 0x82c00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x82c00, 1) | inferred |
| 82 | 0x41242c | (unique, 0x82b00, 4) = int_div((unique, 0x79a00, 4), (register, 0x4068, 4)) | (unique, 0x82b00, 4) | (unique, 0x79a00, 4), (register, 0x4068, 4) | inferred |
| 83 | 0x41242c | (unique, 0x82b00, 4) = phi((unique, 0x82b00, 4), (unique, 0x82b00, 4)) | (unique, 0x82b00, 4) | (unique, 0x82b00, 4), (unique, 0x82b00, 4) | inferred |
| 84 | 0x412430 | (unique, 0x55500, 4) = int_mult((unique, 0x82b00, 4), (register, 0x4068, 4)) | (unique, 0x55500, 4) | (unique, 0x82b00, 4), (register, 0x4068, 4) | inferred |
| 85 | 0x412430 | (unique, 0x55700, 4) = (unique, 0x79a00, 4) - (unique, 0x55500, 4) | (unique, 0x55700, 4) | (unique, 0x79a00, 4), (unique, 0x55500, 4) | exact |
| 86 | 0x412430 | (register, 0x4030, 8) = int_zext((unique, 0x55700, 4)) | (register, 0x4030, 8) | (unique, 0x55700, 4) | inferred |
| 87 | 0x412434 | (unique, 0x82b00, 4) = copy((const, 0x0, 4)) | (unique, 0x82b00, 4) | (const, 0x0, 4) | inferred |
| 88 | 0x412434 | (unique, 0x82c00, 1) = int_notequal((register, 0x4058, 4), (const, 0x0, 4)) | (unique, 0x82c00, 1) | (register, 0x4058, 4), (const, 0x0, 4) | inferred |
| 89 | 0x412434 | if ((unique, 0x82c00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x82c00, 1) | inferred |
| 90 | 0x412434 | (unique, 0x82b00, 4) = int_div((unique, 0x22f00, 4), (register, 0x4058, 4)) | (unique, 0x82b00, 4) | (unique, 0x22f00, 4), (register, 0x4058, 4) | inferred |
| 91 | 0x412434 | (unique, 0x82b00, 4) = phi((unique, 0x82b00, 4), (unique, 0x82b00, 4)) | (unique, 0x82b00, 4) | (unique, 0x82b00, 4), (unique, 0x82b00, 4) | inferred |
| 92 | 0x412434 | (register, 0x4058, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4058, 4) | (unique, 0x4a300, 1) | inferred |
| 93 | 0x412438 | (unique, 0x79a00, 4) = (register, 0x4058, 4) - (unique, 0x55700, 4) | (unique, 0x79a00, 4) | (register, 0x4058, 4), (unique, 0x55700, 4) | exact |
| 94 | 0x41243c | (unique, 0x55500, 4) = int_mult((unique, 0x82b00, 4), (register, 0x4058, 4)) | (unique, 0x55500, 4) | (unique, 0x82b00, 4), (register, 0x4058, 4) | inferred |
| 95 | 0x41243c | (unique, 0x55700, 4) = (unique, 0x22f00, 4) - (unique, 0x55500, 4) | (unique, 0x55700, 4) | (unique, 0x22f00, 4), (unique, 0x55500, 4) | exact |
| 96 | 0x41243c | (register, 0x4038, 8) = int_zext((unique, 0x55700, 4)) | (register, 0x4038, 8) | (unique, 0x55700, 4) | inferred |
| 97 | 0x412440 | (unique, 0x82b00, 4) = copy((const, 0x0, 4)) | (unique, 0x82b00, 4) | (const, 0x0, 4) | inferred |
| 98 | 0x412440 | (unique, 0x82c00, 1) = int_notequal((register, 0x4058, 4), (const, 0x0, 4)) | (unique, 0x82c00, 1) | (register, 0x4058, 4), (const, 0x0, 4) | inferred |
| 99 | 0x412440 | if ((unique, 0x82c00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x82c00, 1) | inferred |
| 100 | 0x412440 | (unique, 0x82b00, 4) = int_div((unique, 0x79a00, 4), (register, 0x4058, 4)) | (unique, 0x82b00, 4) | (unique, 0x79a00, 4), (register, 0x4058, 4) | inferred |
| 101 | 0x412440 | (unique, 0x82b00, 4) = phi((unique, 0x82b00, 4), (unique, 0x82b00, 4)) | (unique, 0x82b00, 4) | (unique, 0x82b00, 4), (unique, 0x82b00, 4) | inferred |
| 102 | 0x412444 | (unique, 0x79a00, 4) = (register, 0x4058, 4) - (unique, 0x55700, 4) | (unique, 0x79a00, 4) | (register, 0x4058, 4), (unique, 0x55700, 4) | exact |
| 103 | 0x412448 | (unique, 0x55500, 4) = int_mult((unique, 0x82b00, 4), (register, 0x4058, 4)) | (unique, 0x55500, 4) | (unique, 0x82b00, 4), (register, 0x4058, 4) | inferred |
| 104 | 0x412448 | (unique, 0x55700, 4) = (unique, 0x79a00, 4) - (unique, 0x55500, 4) | (unique, 0x55700, 4) | (unique, 0x79a00, 4), (unique, 0x55500, 4) | exact |
| 105 | 0x412448 | (register, 0x4098, 8) = int_zext((unique, 0x55700, 4)) | (register, 0x4098, 8) | (unique, 0x55700, 4) | inferred |
| 106 | 0x41244c | (unique, 0x82b00, 4) = copy((const, 0x0, 4)) | (unique, 0x82b00, 4) | (const, 0x0, 4) | inferred |
| 107 | 0x41244c | (unique, 0x82c00, 1) = int_notequal((register, 0x4058, 4), (const, 0x0, 4)) | (unique, 0x82c00, 1) | (register, 0x4058, 4), (const, 0x0, 4) | inferred |
| 108 | 0x41244c | if ((unique, 0x82c00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x82c00, 1) | inferred |
| 109 | 0x41244c | (unique, 0x82b00, 4) = int_div((unique, 0x79a00, 4), (register, 0x4058, 4)) | (unique, 0x82b00, 4) | (unique, 0x79a00, 4), (register, 0x4058, 4) | inferred |
| 110 | 0x41244c | (unique, 0x82b00, 4) = phi((unique, 0x82b00, 4), (unique, 0x82b00, 4)) | (unique, 0x82b00, 4) | (unique, 0x82b00, 4), (unique, 0x82b00, 4) | inferred |
| 111 | 0x412454 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4028, 8) | exact |
| 112 | 0x412458 | (unique, 0x55500, 4) = int_mult((unique, 0x82b00, 4), (register, 0x4058, 4)) | (unique, 0x55500, 4) | (unique, 0x82b00, 4), (register, 0x4058, 4) | inferred |
| 113 | 0x412458 | (unique, 0x55700, 4) = (unique, 0x79a00, 4) - (unique, 0x55500, 4) | (unique, 0x55700, 4) | (unique, 0x79a00, 4), (unique, 0x55500, 4) | exact |
| 114 | 0x412458 | (register, 0x40a0, 8) = int_zext((unique, 0x55700, 4)) | (register, 0x40a0, 8) | (unique, 0x55700, 4) | inferred |
| 115 | 0x41245c | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (register, 0x4018, 8) | exact |
| 116 | 0x41245c | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 117 | 0x41245c | (unique, 0x47f00, 8) = ptradd((register, 0x4018, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (register, 0x4018, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 118 | 0x412460 | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0x1000038e, 8) | exact |
| 119 | 0x412460 | (unique, 0x1000038e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000038e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 120 | 0x412468 | (unique, 0x2b9700, 8) = int_zext((register, 0x4048, 4)) | (unique, 0x2b9700, 8) | (register, 0x4048, 4) | inferred |
| 121 | 0x412468 | (register, 0x50c0, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x50c0, 4) | (unique, 0x2b9700, 8) | inferred |
| 122 | 0x41246c | (unique, 0xab00, 8) = int_zext((register, 0x4048, 4)) | (unique, 0xab00, 8) | (register, 0x4048, 4) | inferred |
| 123 | 0x41246c | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 124 | 0x41246c | (register, 0x4048, 8) = int_zext((unique, 0x4a900, 2)) | (register, 0x4048, 8) | (unique, 0x4a900, 2) | inferred |
| 125 | 0x41246c | (unique, 0xe300, 8) = ptradd((unique, 0x48700, 8), (unique, 0xab00, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x48700, 8), (unique, 0xab00, 8), (const, 0x2, 8) | inferred |
| 126 | 0x412470 | (unique, 0x55500, 4) = int_mult((unique, 0x48f00, 4), (register, 0x4008, 4)) | (unique, 0x55500, 4) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 127 | 0x412470 | (unique, 0x55700, 4) = (unique, 0x47c00, 4) - (unique, 0x55500, 4) | (unique, 0x55700, 4) | (unique, 0x47c00, 4), (unique, 0x55500, 4) | exact |
| 128 | 0x412474 | (unique, 0x10000652, 4) = (const, 0x10a, 4)((register, 0x5200, 4)) | (unique, 0x10000652, 4) | (const, 0x10a, 4), (register, 0x5200, 4) | inferred |
| 129 | 0x412474 | (register, 0x5200, 4) = cast((unique, 0x10000652, 4)) | (register, 0x5200, 4) | (unique, 0x10000652, 4) | inferred |
| 130 | 0x412478 | (unique, 0x2b9700, 8) = int_zext((unique, 0x55700, 4)) | (unique, 0x2b9700, 8) | (unique, 0x55700, 4) | inferred |
| 131 | 0x412478 | (register, 0x50e0, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x50e0, 4) | (unique, 0x2b9700, 8) | inferred |
| 132 | 0x41247c | (unique, 0xab00, 8) = int_zext((unique, 0x3c500, 4)) | (unique, 0xab00, 8) | (unique, 0x3c500, 4) | inferred |
| 133 | 0x41247c | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 134 | 0x41247c | (register, 0x4040, 8) = int_zext((unique, 0x4a900, 2)) | (register, 0x4040, 8) | (unique, 0x4a900, 2) | inferred |
| 135 | 0x41247c | (unique, 0xe300, 8) = ptradd((unique, 0x48700, 8), (unique, 0xab00, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x48700, 8), (unique, 0xab00, 8), (const, 0x2, 8) | inferred |
| 136 | 0x412484 | (unique, 0x24100, 8) = (register, 0x4060, 8) + (register, 0x4048, 8) | (unique, 0x24100, 8) | (register, 0x4060, 8), (register, 0x4048, 8) | exact |
| 137 | 0x412488 | (unique, 0x24100, 8) = (register, 0x4080, 8) + (register, 0x4048, 8) | (unique, 0x24100, 8) | (register, 0x4080, 8), (register, 0x4048, 8) | exact |
| 138 | 0x41248c | (unique, 0x24100, 8) = (register, 0x4088, 8) + (register, 0x4048, 8) | (unique, 0x24100, 8) | (register, 0x4088, 8), (register, 0x4048, 8) | exact |
| 139 | 0x412490 | (unique, 0x24100, 8) = (register, 0x4030, 8) + (register, 0x4048, 8) | (unique, 0x24100, 8) | (register, 0x4030, 8), (register, 0x4048, 8) | exact |
| 140 | 0x412494 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 141 | 0x412494 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 142 | 0x412498 | (register, 0x5200, 4) = float_mult((register, 0x5200, 4), (const, 0x3c75c28f, 4)) | (register, 0x5200, 4) | (register, 0x5200, 4), (const, 0x3c75c28f, 4) | inferred |
| 143 | 0x41249c | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x50c0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x50c0, 4) | inferred |
| 144 | 0x4124a0 | (register, 0x5020, 4) = trunc((register, 0x5080, 4)) | (register, 0x5020, 4) | (register, 0x5080, 4) | inferred |
| 145 | 0x4124a4 | (register, 0x50c0, 4) = float_sub((const, 0x3f800000, 4), (register, 0x5000, 4)) | (register, 0x50c0, 4) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 146 | 0x4124a8 | (register, 0x5080, 4) = float_sub((register, 0x5080, 4), (unique, 0x10000656, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (unique, 0x10000656, 4) | inferred |
| 147 | 0x4124a8 | (unique, 0x10000656, 4) = cast((register, 0x5020, 4)) | (unique, 0x10000656, 4) | (register, 0x5020, 4) | inferred |
| 148 | 0x4124ac | (unique, 0x190f00, 4) = float_mult((register, 0x50c0, 4), (register, 0x5080, 4)) | (unique, 0x190f00, 4) | (register, 0x50c0, 4), (register, 0x5080, 4) | inferred |
| 149 | 0x4124ac | (register, 0x5020, 4) = float_sub((register, 0x50c0, 4), (unique, 0x190f00, 4)) | (register, 0x5020, 4) | (register, 0x50c0, 4), (unique, 0x190f00, 4) | inferred |
| 150 | 0x4124b0 | (register, 0x5080, 4) = float_mult((register, 0x5080, 4), (register, 0x50c0, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x50c0, 4) | inferred |
| 151 | 0x4124b4 | (register, 0x50c0, 4) = trunc((register, 0x50a0, 4)) | (register, 0x50c0, 4) | (register, 0x50a0, 4) | inferred |
| 152 | 0x4124b8 | (register, 0x50c0, 4) = float_sub((register, 0x50a0, 4), (unique, 0x1000065a, 4)) | (register, 0x50c0, 4) | (register, 0x50a0, 4), (unique, 0x1000065a, 4) | inferred |
| 153 | 0x4124b8 | (unique, 0x1000065a, 4) = cast((register, 0x50c0, 4)) | (unique, 0x1000065a, 4) | (register, 0x50c0, 4) | inferred |
| 154 | 0x4124bc | (unique, 0x190f00, 4) = float_mult((register, 0x5000, 4), (register, 0x50c0, 4)) | (unique, 0x190f00, 4) | (register, 0x5000, 4), (register, 0x50c0, 4) | inferred |
| 155 | 0x4124bc | (register, 0x50a0, 4) = float_sub((register, 0x5000, 4), (unique, 0x190f00, 4)) | (register, 0x50a0, 4) | (register, 0x5000, 4), (unique, 0x190f00, 4) | inferred |
| 156 | 0x4124c0 | (register, 0x50c0, 4) = float_mult((register, 0x5000, 4), (register, 0x50c0, 4)) | (register, 0x50c0, 4) | (register, 0x5000, 4), (register, 0x50c0, 4) | inferred |
| 157 | 0x4124c4 | (unique, 0x1a4700, 8) = ptradd((register, 0x4048, 8), (unique, 0x24100, 8), (const, 0x1, 8)) | (unique, 0x1a4700, 8) | (register, 0x4048, 8), (unique, 0x24100, 8), (const, 0x1, 8) | inferred |
| 158 | 0x4124c4 | (register, 0x5000, 1) = *((const, 0x1b1, 4)) | (register, 0x5000, 1) | (const, 0x1b1, 4), (unique, 0x1a4700, 8) | exact |
| 159 | 0x4124c4 | (register, 0x5000, 4) = int_zext((register, 0x5000, 1)) | (register, 0x5000, 4) | (register, 0x5000, 1) | inferred |
| 160 | 0x4124c8 | (unique, 0x1a4700, 8) = ptradd((register, 0x4048, 8), (unique, 0x24100, 8), (const, 0x1, 8)) | (unique, 0x1a4700, 8) | (register, 0x4048, 8), (unique, 0x24100, 8), (const, 0x1, 8) | inferred |
| 161 | 0x4124c8 | (register, 0x5240, 1) = *((const, 0x1b1, 4)) | (register, 0x5240, 1) | (const, 0x1b1, 4), (unique, 0x1a4700, 8) | exact |
| 162 | 0x4124cc | (unique, 0x24100, 8) = (register, 0x4090, 8) + (register, 0x4040, 8) | (unique, 0x24100, 8) | (register, 0x4090, 8), (register, 0x4040, 8) | exact |
| 163 | 0x4124d0 | (unique, 0x1a4700, 8) = ptradd((register, 0x4048, 8), (unique, 0x24100, 8), (const, 0x1, 8)) | (unique, 0x1a4700, 8) | (register, 0x4048, 8), (unique, 0x24100, 8), (const, 0x1, 8) | inferred |
| 164 | 0x4124d0 | (register, 0x5260, 1) = *((const, 0x1b1, 4)) | (register, 0x5260, 1) | (const, 0x1b1, 4), (unique, 0x1a4700, 8) | exact |
| 165 | 0x4124d4 | (unique, 0x1000065e, 4) = (const, 0x10a, 4)((register, 0x5000, 4)) | (unique, 0x1000065e, 4) | (const, 0x10a, 4), (register, 0x5000, 4) | inferred |
| 166 | 0x4124d4 | (register, 0x5000, 4) = cast((unique, 0x1000065e, 4)) | (register, 0x5000, 4) | (unique, 0x1000065e, 4) | inferred |
| 167 | 0x4124d8 | (unique, 0x10000662, 4) = (const, 0x10a, 4)((unique, 0x100000dc, 4)) | (unique, 0x10000662, 4) | (const, 0x10a, 4), (unique, 0x100000dc, 4) | inferred |
| 168 | 0x4124d8 | (unique, 0x100000dc, 4) = int_zext((register, 0x5240, 1)) | (unique, 0x100000dc, 4) | (register, 0x5240, 1) | inferred |
| 169 | 0x4124d8 | (unique, 0x10000162, 4) = cast((unique, 0x10000662, 4)) | (unique, 0x10000162, 4) | (unique, 0x10000662, 4) | inferred |
| 170 | 0x4124dc | (unique, 0x24100, 8) = (register, 0x4038, 8) + (register, 0x4040, 8) | (unique, 0x24100, 8) | (register, 0x4038, 8), (register, 0x4040, 8) | exact |
| 171 | 0x4124e0 | (register, 0x5000, 4) = float_mult((register, 0x5080, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5080, 4), (register, 0x5000, 4) | inferred |
| 172 | 0x4124e4 | (unique, 0x176400, 4) = float_mult((unique, 0x10000162, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (unique, 0x10000162, 4), (register, 0x5020, 4) | inferred |
| 173 | 0x4124e4 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 174 | 0x4124e8 | (unique, 0x1a4700, 8) = ptradd((register, 0x4048, 8), (unique, 0x24100, 8), (const, 0x1, 8)) | (unique, 0x1a4700, 8) | (register, 0x4048, 8), (unique, 0x24100, 8), (const, 0x1, 8) | inferred |
| 175 | 0x4124e8 | (register, 0x5240, 1) = *((const, 0x1b1, 4)) | (register, 0x5240, 1) | (const, 0x1b1, 4), (unique, 0x1a4700, 8) | exact |
| 176 | 0x4124ec | (unique, 0x10000666, 4) = (const, 0x10a, 4)((unique, 0x100001b7, 4)) | (unique, 0x10000666, 4) | (const, 0x10a, 4), (unique, 0x100001b7, 4) | inferred |
| 177 | 0x4124ec | (unique, 0x100001b7, 4) = int_zext((register, 0x5260, 1)) | (unique, 0x100001b7, 4) | (register, 0x5260, 1) | inferred |
| 178 | 0x4124ec | (unique, 0x1000024b, 4) = cast((unique, 0x10000666, 4)) | (unique, 0x1000024b, 4) | (unique, 0x10000666, 4) | inferred |
| 179 | 0x4124f0 | (unique, 0x176400, 4) = float_mult((unique, 0x1000024b, 4), (register, 0x50a0, 4)) | (unique, 0x176400, 4) | (unique, 0x1000024b, 4), (register, 0x50a0, 4) | inferred |
| 180 | 0x4124f0 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 181 | 0x4124f8 | (unique, 0x1000066a, 4) = (const, 0x10a, 4)((unique, 0x100000e8, 4)) | (unique, 0x1000066a, 4) | (const, 0x10a, 4), (unique, 0x100000e8, 4) | inferred |
| 182 | 0x4124f8 | (unique, 0x100000e8, 4) = int_zext((register, 0x5240, 1)) | (unique, 0x100000e8, 4) | (register, 0x5240, 1) | inferred |
| 183 | 0x4124f8 | (unique, 0x10000166, 4) = cast((unique, 0x1000066a, 4)) | (unique, 0x10000166, 4) | (unique, 0x1000066a, 4) | inferred |
| 184 | 0x4124fc | (unique, 0x176400, 4) = float_mult((unique, 0x10000166, 4), (register, 0x50c0, 4)) | (unique, 0x176400, 4) | (unique, 0x10000166, 4), (register, 0x50c0, 4) | inferred |
| 185 | 0x4124fc | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 186 | 0x412500 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 187 | 0x412504 | (unique, 0x24100, 8) = (register, 0x4098, 8) + (register, 0x4040, 8) | (unique, 0x24100, 8) | (register, 0x4098, 8), (register, 0x4040, 8) | exact |
| 188 | 0x412508 | (unique, 0x24100, 8) = (register, 0x40a0, 8) + (register, 0x4040, 8) | (unique, 0x24100, 8) | (register, 0x40a0, 8), (register, 0x4040, 8) | exact |
| 189 | 0x41250c | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 190 | 0x412510 | (unique, 0x4fd00, 4) = int_left((register, 0x4040, 4), (const, 0x14, 4)) | (unique, 0x4fd00, 4) | (register, 0x4040, 4), (const, 0x14, 4) | inferred |
| 191 | 0x412514 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 192 | 0x412514 | (unique, 0xc000, 8) = ptradd((register, 0x4028, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4028, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 193 | 0x412518 | *((register, 0x4018, 8)) = (unique, 0x4fd00, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x4fd00, 4) | exact |
| 194 | 0x41251c | (unique, 0x2b9700, 8) = int_zext((unique, 0x4fd00, 4)) | (unique, 0x2b9700, 8) | (unique, 0x4fd00, 4) | inferred |
| 195 | 0x41251c | (unique, 0x1000016a, 4) = int2float((unique, 0x2b9700, 8)) | (unique, 0x1000016a, 4) | (unique, 0x2b9700, 8) | inferred |
| 196 | 0x412520 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 197 | 0x412520 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 198 | 0x412524 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5200, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5200, 4) | inferred |
| 199 | 0x412524 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x3f000000, 4) | inferred |
| 200 | 0x412528 | (register, 0x50e0, 4) = float_sub((unique, 0x1000016a, 4), (register, 0x50e0, 4)) | (register, 0x50e0, 4) | (unique, 0x1000016a, 4), (register, 0x50e0, 4) | inferred |
| 201 | 0x41252c | (unique, 0x1000066e, 4) = trunc((register, 0x5000, 4)) | (unique, 0x1000066e, 4) | (register, 0x5000, 4) | inferred |
| 202 | 0x41252c | (register, 0x5000, 4) = cast((unique, 0x1000066e, 4)) | (register, 0x5000, 4) | (unique, 0x1000066e, 4) | inferred |
| 203 | 0x412530 | (unique, 0x1a4700, 8) = ptradd((register, 0x4040, 8), (unique, 0x24100, 8), (const, 0x1, 8)) | (unique, 0x1a4700, 8) | (register, 0x4040, 8), (unique, 0x24100, 8), (const, 0x1, 8) | inferred |
| 204 | 0x412530 | (register, 0x5200, 1) = *((const, 0x1b1, 4)) | (register, 0x5200, 1) | (const, 0x1b1, 4), (unique, 0x1a4700, 8) | exact |
| 205 | 0x412530 | (register, 0x5200, 4) = int_zext((register, 0x5200, 1)) | (register, 0x5200, 4) | (register, 0x5200, 1) | inferred |
| 206 | 0x412534 | (unique, 0x1a4700, 8) = ptradd((register, 0x4040, 8), (unique, 0x24100, 8), (const, 0x1, 8)) | (unique, 0x1a4700, 8) | (register, 0x4040, 8), (unique, 0x24100, 8), (const, 0x1, 8) | inferred |
| 207 | 0x412534 | (register, 0x5060, 1) = *((const, 0x1b1, 4)) | (register, 0x5060, 1) | (const, 0x1b1, 4), (unique, 0x1a4700, 8) | exact |
| 208 | 0x412538 | (unique, 0x1a4700, 8) = ptradd((register, 0x4040, 8), (unique, 0x24100, 8), (const, 0x1, 8)) | (unique, 0x1a4700, 8) | (register, 0x4040, 8), (unique, 0x24100, 8), (const, 0x1, 8) | inferred |
| 209 | 0x412538 | (register, 0x5240, 1) = *((const, 0x1b1, 4)) | (register, 0x5240, 1) | (const, 0x1b1, 4), (unique, 0x1a4700, 8) | exact |
| 210 | 0x41253c | (unique, 0x1a4700, 8) = ptradd((register, 0x4040, 8), (unique, 0x24100, 8), (const, 0x1, 8)) | (unique, 0x1a4700, 8) | (register, 0x4040, 8), (unique, 0x24100, 8), (const, 0x1, 8) | inferred |
| 211 | 0x41253c | (register, 0x5280, 1) = *((const, 0x1b1, 4)) | (register, 0x5280, 1) | (const, 0x1b1, 4), (unique, 0x1a4700, 8) | exact |
| 212 | 0x412540 | (unique, 0x10000672, 4) = (const, 0x10a, 4)((register, 0x5200, 4)) | (unique, 0x10000672, 4) | (const, 0x10a, 4), (register, 0x5200, 4) | inferred |
| 213 | 0x412540 | (register, 0x5200, 4) = cast((unique, 0x10000672, 4)) | (register, 0x5200, 4) | (unique, 0x10000672, 4) | inferred |
| 214 | 0x412544 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3f800000, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 215 | 0x412544 | if ((unique, 0x177b00, 1)) goto (ram, 0x412548, 1) |  | (ram, 0x412548, 1), (unique, 0x177b00, 1) | inferred |
| 216 | 0x412544 | (unique, 0x10000066, 4) = copy((const, 0x3f800000, 4)) | (unique, 0x10000066, 4) | (const, 0x3f800000, 4) | inferred |
| 217 | 0x412548 | (unique, 0x10000676, 4) = (const, 0x10a, 4)((register, 0x5060, 4)) | (unique, 0x10000676, 4) | (const, 0x10a, 4), (register, 0x5060, 4) | inferred |
| 218 | 0x412548 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (unique, 0x10000066, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x10000066, 4) | inferred |
| 219 | 0x412548 | (register, 0x5060, 4) = int_zext((register, 0x5060, 1)) | (register, 0x5060, 4) | (register, 0x5060, 1) | inferred |
| 220 | 0x412548 | (register, 0x5060, 4) = cast((unique, 0x10000676, 4)) | (register, 0x5060, 4) | (unique, 0x10000676, 4) | inferred |
| 221 | 0x41254c | (register, 0x5200, 4) = float_mult((register, 0x5080, 4), (register, 0x5200, 4)) | (register, 0x5200, 4) | (register, 0x5080, 4), (register, 0x5200, 4) | inferred |
| 222 | 0x412550 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 223 | 0x412550 | (register, 0x5200, 4) = float_add((register, 0x5200, 4), (unique, 0x176400, 4)) | (register, 0x5200, 4) | (register, 0x5200, 4), (unique, 0x176400, 4) | inferred |
| 224 | 0x412554 | (register, 0x5060, 4) = float_div((const, 0x3f800000, 4), (register, 0x5000, 4)) | (register, 0x5060, 4) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 225 | 0x412558 | (unique, 0x1000067a, 4) = (const, 0x10a, 4)((unique, 0x100000fa, 4)) | (unique, 0x1000067a, 4) | (const, 0x10a, 4), (unique, 0x100000fa, 4) | inferred |
| 226 | 0x412558 | (unique, 0x100000fa, 4) = int_zext((register, 0x5240, 1)) | (unique, 0x100000fa, 4) | (register, 0x5240, 1) | inferred |
| 227 | 0x412558 | (unique, 0x100000aa, 4) = cast((unique, 0x1000067a, 4)) | (unique, 0x100000aa, 4) | (unique, 0x1000067a, 4) | inferred |
| 228 | 0x41255c | (unique, 0x1000067e, 4) = (const, 0x10a, 4)((unique, 0x10000296, 4)) | (unique, 0x1000067e, 4) | (const, 0x10a, 4), (unique, 0x10000296, 4) | inferred |
| 229 | 0x41255c | (unique, 0x10000296, 4) = int_zext((register, 0x5280, 1)) | (unique, 0x10000296, 4) | (register, 0x5280, 1) | inferred |
| 230 | 0x41255c | (unique, 0x1000016e, 4) = cast((unique, 0x1000067e, 4)) | (unique, 0x1000016e, 4) | (unique, 0x1000067e, 4) | inferred |
| 231 | 0x412560 | (unique, 0x176400, 4) = float_mult((unique, 0x100000aa, 4), (register, 0x50a0, 4)) | (unique, 0x176400, 4) | (unique, 0x100000aa, 4), (register, 0x50a0, 4) | inferred |
| 232 | 0x412560 | (register, 0x5200, 4) = float_add((register, 0x5200, 4), (unique, 0x176400, 4)) | (register, 0x5200, 4) | (register, 0x5200, 4), (unique, 0x176400, 4) | inferred |
| 233 | 0x412564 | (unique, 0x176400, 4) = float_mult((unique, 0x1000016e, 4), (register, 0x50c0, 4)) | (unique, 0x176400, 4) | (unique, 0x1000016e, 4), (register, 0x50c0, 4) | inferred |
| 234 | 0x412564 | (register, 0x5200, 4) = float_add((register, 0x5200, 4), (unique, 0x176400, 4)) | (register, 0x5200, 4) | (register, 0x5200, 4), (unique, 0x176400, 4) | inferred |
| 235 | 0x412568 | (register, 0x5200, 4) = float_add((register, 0x5200, 4), (const, 0x3f000000, 4)) | (register, 0x5200, 4) | (register, 0x5200, 4), (const, 0x3f000000, 4) | inferred |
| 236 | 0x41256c | (register, 0x4040, 4) = trunc((register, 0x5200, 4)) | (register, 0x4040, 4) | (register, 0x5200, 4) | inferred |
| 237 | 0x412570 | (register, 0x50e0, 4) = float_mult((register, 0x5060, 4), (register, 0x50e0, 4)) | (register, 0x50e0, 4) | (register, 0x5060, 4), (register, 0x50e0, 4) | inferred |
| 238 | 0x412574 | (unique, 0x4fd00, 4) = int_left((register, 0x4040, 4), (const, 0x14, 4)) | (unique, 0x4fd00, 4) | (register, 0x4040, 4), (const, 0x14, 4) | inferred |
| 239 | 0x412578 | *((unique, 0xc000, 8)) = (unique, 0x4fd00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x4fd00, 4) | exact |
| 240 | 0x412578 | (unique, 0xc000, 8) = ptradd((register, 0x4018, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4018, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 241 | 0x41257c | (register, 0x4040, 4) = trunc((register, 0x50e0, 4)) | (register, 0x4040, 4) | (register, 0x50e0, 4) | inferred |
| 242 | 0x412580 | *((register, 0x4028, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (register, 0x4028, 8), (register, 0x4040, 4) | exact |
| 243 | 0x412584 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 244 | 0x412584 | (unique, 0xc000, 8) = ptradd((register, 0x4018, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4018, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 245 | 0x412590 | (unique, 0x55500, 4) = int_mult((unique, 0x48f00, 4), (register, 0x4008, 4)) | (unique, 0x55500, 4) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 246 | 0x412590 | (unique, 0x55700, 4) = (unique, 0x48000, 4) - (unique, 0x55500, 4) | (unique, 0x55700, 4) | (unique, 0x48000, 4), (unique, 0x55500, 4) | exact |
| 247 | 0x412594 | (unique, 0x2b9700, 8) = int_zext((unique, 0x55700, 4)) | (unique, 0x2b9700, 8) | (unique, 0x55700, 4) | inferred |
| 248 | 0x412594 | (unique, 0x100000ae, 4) = int2float((unique, 0x2b9700, 8)) | (unique, 0x100000ae, 4) | (unique, 0x2b9700, 8) | inferred |
| 249 | 0x412598 | (unique, 0x10000682, 4) = (const, 0x10a, 4)((register, 0x50e0, 4)) | (unique, 0x10000682, 4) | (const, 0x10a, 4), (register, 0x50e0, 4) | inferred |
| 250 | 0x412598 | (register, 0x50e0, 4) = cast((unique, 0x10000682, 4)) | (register, 0x50e0, 4) | (unique, 0x10000682, 4) | inferred |
| 251 | 0x41259c | (register, 0x50e0, 4) = float_sub((register, 0x50e0, 4), (unique, 0x100000ae, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4), (unique, 0x100000ae, 4) | inferred |
| 252 | 0x4125a0 | (register, 0x50e0, 4) = float_mult((register, 0x5060, 4), (register, 0x50e0, 4)) | (register, 0x50e0, 4) | (register, 0x5060, 4), (register, 0x50e0, 4) | inferred |
| 253 | 0x4125a4 | (register, 0x4040, 4) = trunc((register, 0x50e0, 4)) | (register, 0x4040, 4) | (register, 0x50e0, 4) | inferred |
| 254 | 0x4125ac | *((unique, 0xc000, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | exact |
| 255 | 0x4125ac | (unique, 0xc000, 8) = ptradd((register, 0x4028, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4028, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 256 | 0x4125b0 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5040, 4), (const, 0x38d1b717, 4)) | (unique, 0x2b00, 1) | (register, 0x5040, 4), (const, 0x38d1b717, 4) | inferred |
| 257 | 0x4125b0 | if ((unique, 0x2b00, 1)) goto (ram, 0x41272c, 1) |  | (ram, 0x41272c, 1), (unique, 0x2b00, 1) | inferred |
| 258 | 0x4125bc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 259 | 0x4125bc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 260 | 0x4125c0 | (unique, 0x100003de, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100003de, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 261 | 0x4125c0 | (unique, 0x23700, 8) = ptradd((unique, 0x100003de, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x100003de, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 262 | 0x4125c4 | (unique, 0x100003ee, 8) = ptrsub((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x100003ee, 8) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 263 | 0x4125c4 | (unique, 0x23700, 8) = ptradd((unique, 0x100003ee, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x100003ee, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 264 | 0x4125c8 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (const, 0x38000100, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x38000100, 4) | inferred |
| 265 | 0x4125cc | (register, 0x50e0, 4) = int2float((register, 0x4008, 4)) | (register, 0x50e0, 4) | (register, 0x4008, 4) | inferred |
| 266 | 0x4125d0 | (unique, 0x55e00, 4) = int_mult((unique, 0x48f00, 4), (register, 0x4060, 4)) | (unique, 0x55e00, 4) | (unique, 0x48f00, 4), (register, 0x4060, 4) | inferred |
| 267 | 0x4125d0 | (register, 0x4060, 4) = subpiece((unique, 0x24100, 8), (const, 0x0, 4)) | (register, 0x4060, 4) | (unique, 0x24100, 8), (const, 0x0, 4) | inferred |
| 268 | 0x4125d4 | (unique, 0x55e00, 4) = int_mult((unique, 0x48f00, 4), (register, 0x4068, 4)) | (unique, 0x55e00, 4) | (unique, 0x48f00, 4), (register, 0x4068, 4) | inferred |
| 269 | 0x4125d4 | (register, 0x4068, 4) = subpiece((unique, 0x24100, 8), (const, 0x0, 4)) | (register, 0x4068, 4) | (unique, 0x24100, 8), (const, 0x0, 4) | inferred |
| 270 | 0x4125d8 | (unique, 0x55e00, 4) = int_mult((unique, 0x48f00, 4), (register, 0x4070, 4)) | (unique, 0x55e00, 4) | (unique, 0x48f00, 4), (register, 0x4070, 4) | inferred |
| 271 | 0x4125d8 | (register, 0x4070, 4) = subpiece((unique, 0x24100, 8), (const, 0x0, 4)) | (register, 0x4070, 4) | (unique, 0x24100, 8), (const, 0x0, 4) | inferred |
| 272 | 0x4125dc | (unique, 0x55e00, 4) = int_mult((unique, 0x48f00, 4), (register, 0x4078, 4)) | (unique, 0x55e00, 4) | (unique, 0x48f00, 4), (register, 0x4078, 4) | inferred |
| 273 | 0x4125dc | (register, 0x4078, 4) = subpiece((unique, 0x24100, 8), (const, 0x0, 4)) | (register, 0x4078, 4) | (unique, 0x24100, 8), (const, 0x0, 4) | inferred |
| 274 | 0x4125e0 | (unique, 0x55e00, 4) = int_mult((unique, 0x48f00, 4), (register, 0x4050, 4)) | (unique, 0x55e00, 4) | (unique, 0x48f00, 4), (register, 0x4050, 4) | inferred |
| 275 | 0x4125e0 | (register, 0x4050, 4) = subpiece((unique, 0x24100, 8), (const, 0x0, 4)) | (register, 0x4050, 4) | (unique, 0x24100, 8), (const, 0x0, 4) | inferred |
| 276 | 0x4125e4 | (unique, 0x55e00, 4) = int_mult((unique, 0x48f00, 4), (register, 0x4058, 4)) | (unique, 0x55e00, 4) | (unique, 0x48f00, 4), (register, 0x4058, 4) | inferred |
| 277 | 0x4125e4 | (register, 0x4058, 4) = subpiece((unique, 0x24100, 8), (const, 0x0, 4)) | (register, 0x4058, 4) | (unique, 0x24100, 8), (const, 0x0, 4) | inferred |
| 278 | 0x4125e8 | (unique, 0x55e00, 4) = int_mult((unique, 0x48f00, 4), (register, 0x4080, 4)) | (unique, 0x55e00, 4) | (unique, 0x48f00, 4), (register, 0x4080, 4) | inferred |
| 279 | 0x4125e8 | (register, 0x4080, 4) = subpiece((unique, 0x24100, 8), (const, 0x0, 4)) | (register, 0x4080, 4) | (unique, 0x24100, 8), (const, 0x0, 4) | inferred |
| 280 | 0x4125ec | (unique, 0x55e00, 4) = int_mult((unique, 0x48f00, 4), (register, 0x4088, 4)) | (unique, 0x55e00, 4) | (unique, 0x48f00, 4), (register, 0x4088, 4) | inferred |
| 281 | 0x4125ec | (register, 0x4088, 4) = subpiece((unique, 0x24100, 8), (const, 0x0, 4)) | (register, 0x4088, 4) | (unique, 0x24100, 8), (const, 0x0, 4) | inferred |
| 282 | 0x412610 | (register, 0x4090, 8) = copy((const, 0xffffffffffffff80, 8)) | (register, 0x4090, 8) | (const, 0xffffffffffffff80, 8) | inferred |
| 283 | 0x412610 | (unique, 0x10000626, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000626, 8) | (unique, 0x23700, 8) | inferred |
| 284 | 0x412610 | (unique, 0x10000636, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000636, 8) | (unique, 0x23700, 8) | inferred |
| 285 | 0x412614 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 286 | 0x412614 | (register, 0x4040, 8) = phi((unique, 0x10000626, 8), (unique, 0x1000062e, 8)) | (register, 0x4040, 8) | (unique, 0x10000626, 8), (unique, 0x1000062e, 8) | inferred |
| 287 | 0x412614 | (register, 0x4048, 8) = phi((unique, 0x10000636, 8), (unique, 0x1000063e, 8)) | (register, 0x4048, 8) | (unique, 0x10000636, 8), (unique, 0x1000063e, 8) | inferred |
| 288 | 0x412614 | (register, 0x4090, 8) = phi((register, 0x4090, 8), (unique, 0x23700, 8)) | (register, 0x4090, 8) | (register, 0x4090, 8), (unique, 0x23700, 8) | inferred |
| 289 | 0x412614 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 290 | 0x412618 | (unique, 0x23d00, 4) = (unique, 0x55e00, 4) + (register, 0x4090, 4) | (unique, 0x23d00, 4) | (unique, 0x55e00, 4), (register, 0x4090, 4) | exact |
| 291 | 0x412618 | (register, 0x4090, 4) = subpiece((register, 0x4090, 8), (const, 0x0, 4)) | (register, 0x4090, 4) | (register, 0x4090, 8), (const, 0x0, 4) | inferred |
| 292 | 0x41261c | (unique, 0x22f00, 4) = (unique, 0x23d00, 4) + (const, 0x80, 4) | (unique, 0x22f00, 4) | (unique, 0x23d00, 4), (const, 0x80, 4) | exact |
| 293 | 0x412620 | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0x1000040e, 8) | exact |
| 294 | 0x412620 | (unique, 0x100006c6, 8) = ptradd((register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)) | (unique, 0x100006c6, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8) | inferred |
| 295 | 0x412620 | (unique, 0x1000040e, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x1000040e, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 296 | 0x412620 | (unique, 0xcb00, 8) = cast((unique, 0x100006c6, 8)) | (unique, 0xcb00, 8) | (unique, 0x100006c6, 8) | inferred |
| 297 | 0x412624 | (unique, 0x1a3700, 8) = int_zext((unique, 0x22f00, 4)) | (unique, 0x1a3700, 8) | (unique, 0x22f00, 4) | inferred |
| 298 | 0x412624 | (unique, 0x1000015e, 2) = *((const, 0x1b1, 4)) | (unique, 0x1000015e, 2) | (const, 0x1b1, 4), (unique, 0x1a4c00, 8) | exact |
| 299 | 0x412624 | (unique, 0x1a4c00, 8) = ptradd((register, 0x4008, 8), (unique, 0x1a3700, 8), (const, 0x2, 8)) | (unique, 0x1a4c00, 8) | (register, 0x4008, 8), (unique, 0x1a3700, 8), (const, 0x2, 8) | inferred |
| 300 | 0x412628 | (unique, 0x23d00, 4) = (unique, 0x55e00, 4) + (register, 0x4090, 4) | (unique, 0x23d00, 4) | (unique, 0x55e00, 4), (register, 0x4090, 4) | exact |
| 301 | 0x41262c | (unique, 0x22f00, 4) = (unique, 0x23d00, 4) + (const, 0x80, 4) | (unique, 0x22f00, 4) | (unique, 0x23d00, 4), (const, 0x80, 4) | exact |
| 302 | 0x412630 | (unique, 0x1a3700, 8) = int_zext((unique, 0x22f00, 4)) | (unique, 0x1a3700, 8) | (unique, 0x22f00, 4) | inferred |
| 303 | 0x412630 | (unique, 0x10000243, 2) = *((const, 0x1b1, 4)) | (unique, 0x10000243, 2) | (const, 0x1b1, 4), (unique, 0x1a4c00, 8) | exact |
| 304 | 0x412630 | (unique, 0x1a4c00, 8) = ptradd((register, 0x4008, 8), (unique, 0x1a3700, 8), (const, 0x2, 8)) | (unique, 0x1a4c00, 8) | (register, 0x4008, 8), (unique, 0x1a3700, 8), (const, 0x2, 8) | inferred |
| 305 | 0x412634 | (unique, 0x23d00, 4) = (unique, 0x55e00, 4) + (register, 0x4090, 4) | (unique, 0x23d00, 4) | (unique, 0x55e00, 4), (register, 0x4090, 4) | exact |
| 306 | 0x412638 | (unique, 0x22f00, 4) = (unique, 0x23d00, 4) + (const, 0x80, 4) | (unique, 0x22f00, 4) | (unique, 0x23d00, 4), (const, 0x80, 4) | exact |
| 307 | 0x41263c | (unique, 0x1a3700, 8) = int_zext((unique, 0x22f00, 4)) | (unique, 0x1a3700, 8) | (unique, 0x22f00, 4) | inferred |
| 308 | 0x41263c | (unique, 0x100002bc, 2) = *((const, 0x1b1, 4)) | (unique, 0x100002bc, 2) | (const, 0x1b1, 4), (unique, 0x1a4c00, 8) | exact |
| 309 | 0x41263c | (unique, 0x1a4c00, 8) = ptradd((register, 0x4008, 8), (unique, 0x1a3700, 8), (const, 0x2, 8)) | (unique, 0x1a4c00, 8) | (register, 0x4008, 8), (unique, 0x1a3700, 8), (const, 0x2, 8) | inferred |
| 310 | 0x412644 | (unique, 0x23d00, 4) = (unique, 0x55e00, 4) + (register, 0x4090, 4) | (unique, 0x23d00, 4) | (unique, 0x55e00, 4), (register, 0x4090, 4) | exact |
| 311 | 0x41264c | (unique, 0x10000257, 4) = int2float((unique, 0x100001d5, 4)) | (unique, 0x10000257, 4) | (unique, 0x100001d5, 4) | inferred |
| 312 | 0x41264c | (unique, 0x100001d5, 4) = int_sext((unique, 0x10000243, 2)) | (unique, 0x100001d5, 4) | (unique, 0x10000243, 2) | inferred |
| 313 | 0x412650 | (unique, 0x22f00, 4) = (unique, 0x23d00, 4) + (const, 0x80, 4) | (unique, 0x22f00, 4) | (unique, 0x23d00, 4), (const, 0x80, 4) | exact |
| 314 | 0x412654 | (unique, 0x10000176, 4) = int2float((unique, 0x10000106, 4)) | (unique, 0x10000176, 4) | (unique, 0x10000106, 4) | inferred |
| 315 | 0x412654 | (unique, 0x10000106, 4) = int_sext((unique, 0x1000015e, 2)) | (unique, 0x10000106, 4) | (unique, 0x1000015e, 2) | inferred |
| 316 | 0x412658 | (unique, 0x1000025b, 4) = float_mult((register, 0x5080, 4), (unique, 0x10000257, 4)) | (unique, 0x1000025b, 4) | (register, 0x5080, 4), (unique, 0x10000257, 4) | inferred |
| 317 | 0x41265c | (unique, 0x176400, 4) = float_mult((unique, 0x10000176, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (unique, 0x10000176, 4), (register, 0x5020, 4) | inferred |
| 318 | 0x41265c | (unique, 0x1000017a, 4) = float_add((unique, 0x1000025b, 4), (unique, 0x176400, 4)) | (unique, 0x1000017a, 4) | (unique, 0x1000025b, 4), (unique, 0x176400, 4) | inferred |
| 319 | 0x412660 | (unique, 0x1a3700, 8) = int_zext((unique, 0x22f00, 4)) | (unique, 0x1a3700, 8) | (unique, 0x22f00, 4) | inferred |
| 320 | 0x412660 | (unique, 0x10000245, 2) = *((const, 0x1b1, 4)) | (unique, 0x10000245, 2) | (const, 0x1b1, 4), (unique, 0x1a4c00, 8) | exact |
| 321 | 0x412660 | (unique, 0x1a4c00, 8) = ptradd((register, 0x4008, 8), (unique, 0x1a3700, 8), (const, 0x2, 8)) | (unique, 0x1a4c00, 8) | (register, 0x4008, 8), (unique, 0x1a3700, 8), (const, 0x2, 8) | inferred |
| 322 | 0x412668 | (unique, 0x100002c2, 4) = int2float((unique, 0x1000029c, 4)) | (unique, 0x100002c2, 4) | (unique, 0x1000029c, 4) | inferred |
| 323 | 0x412668 | (unique, 0x1000029c, 4) = int_sext((unique, 0x100002bc, 2)) | (unique, 0x1000029c, 4) | (unique, 0x100002bc, 2) | inferred |
| 324 | 0x41266c | (unique, 0x176400, 4) = float_mult((unique, 0x100002c2, 4), (register, 0x50a0, 4)) | (unique, 0x176400, 4) | (unique, 0x100002c2, 4), (register, 0x50a0, 4) | inferred |
| 325 | 0x41266c | (unique, 0x1000017e, 4) = float_add((unique, 0x1000017a, 4), (unique, 0x176400, 4)) | (unique, 0x1000017e, 4) | (unique, 0x1000017a, 4), (unique, 0x176400, 4) | inferred |
| 326 | 0x412674 | (unique, 0x10000263, 4) = int2float((unique, 0x100001e7, 4)) | (unique, 0x10000263, 4) | (unique, 0x100001e7, 4) | inferred |
| 327 | 0x412674 | (unique, 0x100001e7, 4) = int_sext((unique, 0x10000245, 2)) | (unique, 0x100001e7, 4) | (unique, 0x10000245, 2) | inferred |
| 328 | 0x412678 | (unique, 0x176400, 4) = float_mult((unique, 0x10000263, 4), (register, 0x50c0, 4)) | (unique, 0x176400, 4) | (unique, 0x10000263, 4), (register, 0x50c0, 4) | inferred |
| 329 | 0x412678 | (unique, 0x10000182, 4) = float_add((unique, 0x1000017e, 4), (unique, 0x176400, 4)) | (unique, 0x10000182, 4) | (unique, 0x1000017e, 4), (unique, 0x176400, 4) | inferred |
| 330 | 0x41267c | (unique, 0x10000186, 4) = float_mult((register, 0x5040, 4), (unique, 0x10000182, 4)) | (unique, 0x10000186, 4) | (register, 0x5040, 4), (unique, 0x10000182, 4) | inferred |
| 331 | 0x412680 | (unique, 0x100000b2, 4) = *((const, 0x1b1, 4)) | (unique, 0x100000b2, 4) | (const, 0x1b1, 4), (unique, 0x1000043e, 8) | exact |
| 332 | 0x412680 | (unique, 0x100006ce, 8) = ptradd((register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)) | (unique, 0x100006ce, 8) | (register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8) | inferred |
| 333 | 0x412680 | (unique, 0x1000043e, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x1000043e, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 334 | 0x412680 | (unique, 0xcb00, 8) = cast((unique, 0x100006ce, 8)) | (unique, 0xcb00, 8) | (unique, 0x100006ce, 8) | inferred |
| 335 | 0x412684 | (unique, 0x100002c6, 4) = *((const, 0x1b1, 4)) | (unique, 0x100002c6, 4) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 336 | 0x412688 | *((unique, 0x1000044e, 8)) = (unique, 0x10000186, 4) |  | (const, 0x1b1, 4), (unique, 0x1000044e, 8), (unique, 0x10000186, 4) | exact |
| 337 | 0x412688 | (unique, 0x100006d6, 8) = ptradd((register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)) | (unique, 0x100006d6, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8) | inferred |
| 338 | 0x412688 | (unique, 0x1000044e, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x1000044e, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 339 | 0x412688 | (unique, 0xcb00, 8) = cast((unique, 0x100006d6, 8)) | (unique, 0xcb00, 8) | (unique, 0x100006d6, 8) | inferred |
| 340 | 0x41268c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 341 | 0x41268c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 342 | 0x412690 | (unique, 0x23d00, 4) = (unique, 0x55e00, 4) + (register, 0x4090, 4) | (unique, 0x23d00, 4) | (unique, 0x55e00, 4), (register, 0x4090, 4) | exact |
| 343 | 0x412694 | (unique, 0x22f00, 4) = (unique, 0x23d00, 4) + (const, 0x80, 4) | (unique, 0x22f00, 4) | (unique, 0x23d00, 4), (const, 0x80, 4) | exact |
| 344 | 0x412698 | (unique, 0x190f00, 4) = float_mult((register, 0x50e0, 4), (unique, 0x100000b2, 4)) | (unique, 0x190f00, 4) | (register, 0x50e0, 4), (unique, 0x100000b2, 4) | inferred |
| 345 | 0x412698 | (register, 0x5200, 4) = float_sub((register, 0x5200, 4), (unique, 0x190f00, 4)) | (register, 0x5200, 4) | (register, 0x5200, 4), (unique, 0x190f00, 4) | inferred |
| 346 | 0x41269c | (unique, 0x1a3700, 8) = int_zext((unique, 0x22f00, 4)) | (unique, 0x1a3700, 8) | (unique, 0x22f00, 4) | inferred |
| 347 | 0x41269c | (unique, 0x10000247, 2) = *((const, 0x1b1, 4)) | (unique, 0x10000247, 2) | (const, 0x1b1, 4), (unique, 0x1a4c00, 8) | exact |
| 348 | 0x41269c | (unique, 0x1a4c00, 8) = ptradd((register, 0x4008, 8), (unique, 0x1a3700, 8), (const, 0x2, 8)) | (unique, 0x1a4c00, 8) | (register, 0x4008, 8), (unique, 0x1a3700, 8), (const, 0x2, 8) | inferred |
| 349 | 0x4126a0 | (unique, 0x23d00, 4) = (unique, 0x55e00, 4) + (register, 0x4090, 4) | (unique, 0x23d00, 4) | (unique, 0x55e00, 4), (register, 0x4090, 4) | exact |
| 350 | 0x4126a4 | (unique, 0x22f00, 4) = (unique, 0x23d00, 4) + (const, 0x80, 4) | (unique, 0x22f00, 4) | (unique, 0x23d00, 4), (const, 0x80, 4) | exact |
| 351 | 0x4126a8 | (unique, 0x1a3700, 8) = int_zext((unique, 0x22f00, 4)) | (unique, 0x1a3700, 8) | (unique, 0x22f00, 4) | inferred |
| 352 | 0x4126a8 | (register, 0x5220, 2) = *((const, 0x1b1, 4)) | (register, 0x5220, 2) | (const, 0x1b1, 4), (unique, 0x1a4c00, 8) | exact |
| 353 | 0x4126a8 | (unique, 0x1a4c00, 8) = ptradd((register, 0x4008, 8), (unique, 0x1a3700, 8), (const, 0x2, 8)) | (unique, 0x1a4c00, 8) | (register, 0x4008, 8), (unique, 0x1a3700, 8), (const, 0x2, 8) | inferred |
| 354 | 0x4126ac | (unique, 0x23d00, 4) = (unique, 0x55e00, 4) + (register, 0x4090, 4) | (unique, 0x23d00, 4) | (unique, 0x55e00, 4), (register, 0x4090, 4) | exact |
| 355 | 0x4126b0 | (unique, 0x22f00, 4) = (unique, 0x23d00, 4) + (const, 0x80, 4) | (unique, 0x22f00, 4) | (unique, 0x23d00, 4), (const, 0x80, 4) | exact |
| 356 | 0x4126b4 | (register, 0x5200, 4) = float_sub((unique, 0x10000186, 4), (register, 0x5200, 4)) | (register, 0x5200, 4) | (unique, 0x10000186, 4), (register, 0x5200, 4) | inferred |
| 357 | 0x4126bc | (unique, 0x1a3700, 8) = int_zext((unique, 0x22f00, 4)) | (unique, 0x1a3700, 8) | (unique, 0x22f00, 4) | inferred |
| 358 | 0x4126bc | (unique, 0x10000160, 2) = *((const, 0x1b1, 4)) | (unique, 0x10000160, 2) | (const, 0x1b1, 4), (unique, 0x1a4c00, 8) | exact |
| 359 | 0x4126bc | (unique, 0x1a4c00, 8) = ptradd((register, 0x4008, 8), (unique, 0x1a3700, 8), (const, 0x2, 8)) | (unique, 0x1a4c00, 8) | (register, 0x4008, 8), (unique, 0x1a3700, 8), (const, 0x2, 8) | inferred |
| 360 | 0x4126c0 | (unique, 0x23d00, 4) = (unique, 0x55e00, 4) + (register, 0x4090, 4) | (unique, 0x23d00, 4) | (unique, 0x55e00, 4), (register, 0x4090, 4) | exact |
| 361 | 0x4126c8 | (unique, 0x100000ba, 4) = int2float((unique, 0x1000007a, 4)) | (unique, 0x100000ba, 4) | (unique, 0x1000007a, 4) | inferred |
| 362 | 0x4126c8 | (unique, 0x1000007a, 4) = int_sext((register, 0x5220, 2)) | (unique, 0x1000007a, 4) | (register, 0x5220, 2) | inferred |
| 363 | 0x4126cc | (unique, 0x22f00, 4) = (unique, 0x23d00, 4) + (const, 0x80, 4) | (unique, 0x22f00, 4) | (unique, 0x23d00, 4), (const, 0x80, 4) | exact |
| 364 | 0x4126d0 | (unique, 0x1000026b, 4) = int2float((unique, 0x100001f3, 4)) | (unique, 0x1000026b, 4) | (unique, 0x100001f3, 4) | inferred |
| 365 | 0x4126d0 | (unique, 0x100001f3, 4) = int_sext((unique, 0x10000247, 2)) | (unique, 0x100001f3, 4) | (unique, 0x10000247, 2) | inferred |
| 366 | 0x4126d4 | (unique, 0x100000be, 4) = float_mult((register, 0x5080, 4), (unique, 0x100000ba, 4)) | (unique, 0x100000be, 4) | (register, 0x5080, 4), (unique, 0x100000ba, 4) | inferred |
| 367 | 0x4126d8 | (unique, 0x176400, 4) = float_mult((unique, 0x1000026b, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (unique, 0x1000026b, 4), (register, 0x5020, 4) | inferred |
| 368 | 0x4126d8 | (unique, 0x100000c2, 4) = float_add((unique, 0x100000be, 4), (unique, 0x176400, 4)) | (unique, 0x100000c2, 4) | (unique, 0x100000be, 4), (unique, 0x176400, 4) | inferred |
| 369 | 0x4126dc | (unique, 0x1a3700, 8) = int_zext((unique, 0x22f00, 4)) | (unique, 0x1a3700, 8) | (unique, 0x22f00, 4) | inferred |
| 370 | 0x4126dc | (unique, 0x10000249, 2) = *((const, 0x1b1, 4)) | (unique, 0x10000249, 2) | (const, 0x1b1, 4), (unique, 0x1a4c00, 8) | exact |
| 371 | 0x4126dc | (unique, 0x1a4c00, 8) = ptradd((register, 0x4008, 8), (unique, 0x1a3700, 8), (const, 0x2, 8)) | (unique, 0x1a4c00, 8) | (register, 0x4008, 8), (unique, 0x1a3700, 8), (const, 0x2, 8) | inferred |
| 372 | 0x4126e4 | (unique, 0x1000018e, 4) = int2float((unique, 0x10000130, 4)) | (unique, 0x1000018e, 4) | (unique, 0x10000130, 4) | inferred |
| 373 | 0x4126e4 | (unique, 0x10000130, 4) = int_sext((unique, 0x10000160, 2)) | (unique, 0x10000130, 4) | (unique, 0x10000160, 2) | inferred |
| 374 | 0x4126e8 | (unique, 0x176400, 4) = float_mult((unique, 0x1000018e, 4), (register, 0x50a0, 4)) | (unique, 0x176400, 4) | (unique, 0x1000018e, 4), (register, 0x50a0, 4) | inferred |
| 375 | 0x4126e8 | (unique, 0x100000c6, 4) = float_add((unique, 0x100000c2, 4), (unique, 0x176400, 4)) | (unique, 0x100000c6, 4) | (unique, 0x100000c2, 4), (unique, 0x176400, 4) | inferred |
| 376 | 0x4126f0 | (unique, 0x10000273, 4) = int2float((unique, 0x100001ff, 4)) | (unique, 0x10000273, 4) | (unique, 0x100001ff, 4) | inferred |
| 377 | 0x4126f0 | (unique, 0x100001ff, 4) = int_sext((unique, 0x10000249, 2)) | (unique, 0x100001ff, 4) | (unique, 0x10000249, 2) | inferred |
| 378 | 0x4126f4 | (unique, 0x176400, 4) = float_mult((unique, 0x10000273, 4), (register, 0x50c0, 4)) | (unique, 0x176400, 4) | (unique, 0x10000273, 4), (register, 0x50c0, 4) | inferred |
| 379 | 0x4126f4 | (unique, 0x100000ca, 4) = float_add((unique, 0x100000c6, 4), (unique, 0x176400, 4)) | (unique, 0x100000ca, 4) | (unique, 0x100000c6, 4), (unique, 0x176400, 4) | inferred |
| 380 | 0x4126f8 | (register, 0x5200, 4) = float_mult((register, 0x5060, 4), (register, 0x5200, 4)) | (register, 0x5200, 4) | (register, 0x5060, 4), (register, 0x5200, 4) | inferred |
| 381 | 0x4126fc | (unique, 0x100000ce, 4) = float_mult((register, 0x5040, 4), (unique, 0x100000ca, 4)) | (unique, 0x100000ce, 4) | (register, 0x5040, 4), (unique, 0x100000ca, 4) | inferred |
| 382 | 0x412700 | (unique, 0x10000192, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000192, 4) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 383 | 0x412704 | *((register, 0x4040, 8)) = (unique, 0x100000ce, 4) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (unique, 0x100000ce, 4) | exact |
| 384 | 0x412708 | *((unique, 0x10000486, 8)) = (register, 0x5200, 4) |  | (const, 0x1b1, 4), (unique, 0x10000486, 8), (register, 0x5200, 4) | exact |
| 385 | 0x412708 | (unique, 0x100006de, 8) = ptradd((register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)) | (unique, 0x100006de, 8) | (register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8) | inferred |
| 386 | 0x412708 | (unique, 0x10000486, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x10000486, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 387 | 0x412708 | (unique, 0xcb00, 8) = cast((unique, 0x100006de, 8)) | (unique, 0xcb00, 8) | (unique, 0x100006de, 8) | inferred |
| 388 | 0x41270c | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 389 | 0x41270c | (register, 0x4040, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x4, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 390 | 0x412710 | (unique, 0x190f00, 4) = float_mult((register, 0x50e0, 4), (unique, 0x100002c6, 4)) | (unique, 0x190f00, 4) | (register, 0x50e0, 4), (unique, 0x100002c6, 4) | inferred |
| 391 | 0x412710 | (unique, 0x100000d2, 4) = float_sub((unique, 0x10000192, 4), (unique, 0x190f00, 4)) | (unique, 0x100000d2, 4) | (unique, 0x10000192, 4), (unique, 0x190f00, 4) | inferred |
| 392 | 0x412714 | (unique, 0x23700, 8) = (register, 0x4090, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4090, 8), (const, 0x1, 8) | exact |
| 393 | 0x412718 | (register, 0x5200, 4) = float_sub((register, 0x5200, 4), (unique, 0x100000d2, 4)) | (register, 0x5200, 4) | (register, 0x5200, 4), (unique, 0x100000d2, 4) | inferred |
| 394 | 0x41271c | (register, 0x5200, 4) = float_mult((register, 0x5060, 4), (register, 0x5200, 4)) | (register, 0x5200, 4) | (register, 0x5060, 4), (register, 0x5200, 4) | inferred |
| 395 | 0x412720 | *((register, 0x4048, 8)) = (register, 0x5200, 4) |  | (const, 0x1b1, 4), (register, 0x4048, 8), (register, 0x5200, 4) | exact |
| 396 | 0x412720 | (register, 0x4048, 8) = ptradd((register, 0x4048, 8), (const, 0x2, 8), (const, 0x4, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 397 | 0x412724 | (unique, 0x31400, 1) = int_notequal((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 398 | 0x412724 | if ((unique, 0x31400, 1)) goto (ram, 0x412614, 1) |  | (ram, 0x412614, 1), (unique, 0x31400, 1) | inferred |
| 399 | 0x412724 | (unique, 0x1000062e, 8) = copy((register, 0x4040, 8)) | (unique, 0x1000062e, 8) | (register, 0x4040, 8) | inferred |
| 400 | 0x412724 | (unique, 0x1000063e, 8) = copy((register, 0x4048, 8)) | (unique, 0x1000063e, 8) | (register, 0x4048, 8) | inferred |
| 401 | 0x41272c | (unique, 0x23700, 8) = ptradd((register, 0x4020, 8), (const, 0x80, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4020, 8), (const, 0x80, 8), (const, 0x8, 8) | inferred |
| 402 | 0x412734 | (register, 0x5020, 4) = int2float((register, 0x4008, 4)) | (register, 0x5020, 4) | (register, 0x4008, 4) | inferred |
| 403 | 0x412738 | (unique, 0x2000, 1) = int_less((register, 0x4010, 8), (unique, 0x23700, 8)) | (unique, 0x2000, 1) | (register, 0x4010, 8), (unique, 0x23700, 8) | inferred |
| 404 | 0x412738 | if ((unique, 0x2000, 1)) goto (ram, 0x412784, 1) |  | (ram, 0x412784, 1), (unique, 0x2000, 1) | inferred |
| 405 | 0x41273c | (unique, 0x23700, 8) = ptradd((register, 0x4010, 8), (const, 0x80, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4010, 8), (const, 0x80, 8), (const, 0x8, 8) | inferred |
| 406 | 0x412744 | (unique, 0x2000, 1) = int_less((register, 0x4020, 8), (unique, 0x23700, 8)) | (unique, 0x2000, 1) | (register, 0x4020, 8), (unique, 0x23700, 8) | inferred |
| 407 | 0x412744 | if ((unique, 0x2000, 1)) goto (ram, 0x412784, 1) |  | (ram, 0x412784, 1), (unique, 0x2000, 1) | inferred |
| 408 | 0x412748 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 409 | 0x41274c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 410 | 0x41274c | (unique, 0x100004ae, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100004ae, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 411 | 0x41274c | (unique, 0x100006ae, 8) = (unique, 0x100006a6, 8) + (register, 0x4040, 8) | (unique, 0x100006ae, 8) | (unique, 0x100006a6, 8), (register, 0x4040, 8) | exact |
| 412 | 0x41274c | (unique, 0x100006a6, 8) = cast((unique, 0x100004ae, 8)) | (unique, 0x100006a6, 8) | (unique, 0x100004ae, 8) | inferred |
| 413 | 0x41274c | (unique, 0x24100, 8) = cast((unique, 0x100006ae, 8)) | (unique, 0x24100, 8) | (unique, 0x100006ae, 8) | inferred |
| 414 | 0x412750 | (unique, 0x100004be, 8) = ptrsub((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x100004be, 8) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 415 | 0x412750 | (unique, 0x100006be, 8) = (unique, 0x100006b6, 8) + (register, 0x4040, 8) | (unique, 0x100006be, 8) | (unique, 0x100006b6, 8), (register, 0x4040, 8) | exact |
| 416 | 0x412750 | (unique, 0x100006b6, 8) = cast((unique, 0x100004be, 8)) | (unique, 0x100006b6, 8) | (unique, 0x100004be, 8) | inferred |
| 417 | 0x412750 | (unique, 0x24100, 8) = cast((unique, 0x100006be, 8)) | (unique, 0x24100, 8) | (unique, 0x100006be, 8) | inferred |
| 418 | 0x412754 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 419 | 0x412754 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 420 | 0x412754 | (unique, 0x1a2300, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 421 | 0x412758 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 422 | 0x412758 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 423 | 0x412758 | (unique, 0x1a2300, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 424 | 0x41275c | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x8, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | exact |
| 425 | 0x412760 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x400, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x400, 8) | inferred |
| 426 | 0x412764 | *((unique, 0x100005d6, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100005d6, 8), (const, 0x0, 4) | exact |
| 427 | 0x412764 | (unique, 0x100005d6, 8) = ptradd((unique, 0x24100, 8), (const, 0x0, 8), (const, 0x4, 8)) | (unique, 0x100005d6, 8) | (unique, 0x24100, 8), (const, 0x0, 8), (const, 0x4, 8) | inferred |
| 428 | 0x412764 | (unique, 0x100005de, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x100005de, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 429 | 0x412764 | *((unique, 0x100005de, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100005de, 8), (const, 0x0, 4) | exact |
| 430 | 0x412768 | (unique, 0x190f00, 4) = float_mult((register, 0x5020, 4), (register, 0x5040, 4)) | (unique, 0x190f00, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 431 | 0x412768 | (register, 0x5040, 4) = float_sub((register, 0x5080, 4), (unique, 0x190f00, 4)) | (register, 0x5040, 4) | (register, 0x5080, 4), (unique, 0x190f00, 4) | inferred |
| 432 | 0x41276c | (unique, 0x190f00, 4) = float_mult((register, 0x5020, 4), (register, 0x50c0, 4)) | (unique, 0x190f00, 4) | (register, 0x5020, 4), (register, 0x50c0, 4) | inferred |
| 433 | 0x41276c | (register, 0x5080, 4) = float_sub((register, 0x50a0, 4), (unique, 0x190f00, 4)) | (register, 0x5080, 4) | (register, 0x50a0, 4), (unique, 0x190f00, 4) | inferred |
| 434 | 0x412770 | (unique, 0x19a400, 4) = float_mult((register, 0x5060, 4), (register, 0x5040, 4)) | (unique, 0x19a400, 4) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 435 | 0x412770 | (register, 0x5040, 4) = float_neg((unique, 0x19a400, 4)) | (register, 0x5040, 4) | (unique, 0x19a400, 4) | inferred |
| 436 | 0x412774 | (unique, 0x19a400, 4) = float_mult((register, 0x5060, 4), (register, 0x5080, 4)) | (unique, 0x19a400, 4) | (register, 0x5060, 4), (register, 0x5080, 4) | inferred |
| 437 | 0x412774 | (register, 0x5080, 4) = float_neg((unique, 0x19a400, 4)) | (register, 0x5080, 4) | (unique, 0x19a400, 4) | inferred |
| 438 | 0x412778 | *((unique, 0x24100, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x5040, 4) | exact |
| 439 | 0x412778 | *((unique, 0x282500, 8)) = (register, 0x5080, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5080, 4) | exact |
| 440 | 0x412778 | (unique, 0x282500, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 441 | 0x41277c | if ((register, 0x108, 1)) goto (ram, 0x41274c, 1) |  | (ram, 0x41274c, 1), (register, 0x108, 1) | inferred |
| 442 | 0x412784 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 443 | 0x412794 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 444 | 0x412794 | (unique, 0x100004e6, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100004e6, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 445 | 0x412794 | (unique, 0x1000068e, 8) = (unique, 0x10000686, 8) + (register, 0x4040, 8) | (unique, 0x1000068e, 8) | (unique, 0x10000686, 8), (register, 0x4040, 8) | exact |
| 446 | 0x412794 | (unique, 0x10000686, 8) = cast((unique, 0x100004e6, 8)) | (unique, 0x10000686, 8) | (unique, 0x100004e6, 8) | inferred |
| 447 | 0x412794 | (unique, 0x24100, 8) = cast((unique, 0x1000068e, 8)) | (unique, 0x24100, 8) | (unique, 0x1000068e, 8) | inferred |
| 448 | 0x412798 | (unique, 0x100004f6, 8) = ptrsub((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x100004f6, 8) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 449 | 0x412798 | (unique, 0x1000069e, 8) = (unique, 0x10000696, 8) + (register, 0x4040, 8) | (unique, 0x1000069e, 8) | (unique, 0x10000696, 8), (register, 0x4040, 8) | exact |
| 450 | 0x412798 | (unique, 0x10000696, 8) = cast((unique, 0x100004f6, 8)) | (unique, 0x10000696, 8) | (unique, 0x100004f6, 8) | inferred |
| 451 | 0x412798 | (unique, 0x24100, 8) = cast((unique, 0x1000069e, 8)) | (unique, 0x24100, 8) | (unique, 0x1000069e, 8) | inferred |
| 452 | 0x41279c | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 453 | 0x41279c | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 454 | 0x41279c | (register, 0x5084, 4) = *((const, 0x1b1, 4)) | (register, 0x5084, 4) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 455 | 0x41279c | (register, 0x50a4, 4) = *((const, 0x1b1, 4)) | (register, 0x50a4, 4) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 456 | 0x41279c | (register, 0x5088, 4) = *((const, 0x1b1, 4)) | (register, 0x5088, 4) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 457 | 0x41279c | (register, 0x50a8, 4) = *((const, 0x1b1, 4)) | (register, 0x50a8, 4) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 458 | 0x41279c | (register, 0x508c, 4) = *((const, 0x1b1, 4)) | (register, 0x508c, 4) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 459 | 0x41279c | (register, 0x50ac, 4) = *((const, 0x1b1, 4)) | (register, 0x50ac, 4) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 460 | 0x41279c | (register, 0x3104, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8)) | (register, 0x3104, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 461 | 0x41279c | (register, 0x3104, 8) = ptradd((unique, 0x24100, 8), (const, 0x2, 8), (const, 0x4, 8)) | (register, 0x3104, 8) | (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 462 | 0x41279c | (register, 0x3104, 8) = ptradd((unique, 0x24100, 8), (const, 0x3, 8), (const, 0x4, 8)) | (register, 0x3104, 8) | (unique, 0x24100, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 463 | 0x41279c | (register, 0x3104, 8) = ptradd((unique, 0x24100, 8), (const, 0x4, 8), (const, 0x4, 8)) | (register, 0x3104, 8) | (unique, 0x24100, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 464 | 0x41279c | (register, 0x3104, 8) = ptradd((unique, 0x24100, 8), (const, 0x5, 8), (const, 0x4, 8)) | (register, 0x3104, 8) | (unique, 0x24100, 8), (const, 0x5, 8), (const, 0x4, 8) | inferred |
| 465 | 0x41279c | (register, 0x3104, 8) = ptradd((unique, 0x24100, 8), (const, 0x6, 8), (const, 0x4, 8)) | (register, 0x3104, 8) | (unique, 0x24100, 8), (const, 0x6, 8), (const, 0x4, 8) | inferred |
| 466 | 0x41279c | (register, 0x3104, 8) = ptradd((unique, 0x24100, 8), (const, 0x7, 8), (const, 0x4, 8)) | (register, 0x3104, 8) | (unique, 0x24100, 8), (const, 0x7, 8), (const, 0x4, 8) | inferred |
| 467 | 0x4127a0 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 468 | 0x4127a0 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 469 | 0x4127a0 | (register, 0x50c4, 4) = *((const, 0x1b1, 4)) | (register, 0x50c4, 4) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 470 | 0x4127a0 | (register, 0x50e4, 4) = *((const, 0x1b1, 4)) | (register, 0x50e4, 4) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 471 | 0x4127a0 | (register, 0x50c8, 4) = *((const, 0x1b1, 4)) | (register, 0x50c8, 4) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 472 | 0x4127a0 | (register, 0x50e8, 4) = *((const, 0x1b1, 4)) | (register, 0x50e8, 4) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 473 | 0x4127a0 | (register, 0x50cc, 4) = *((const, 0x1b1, 4)) | (register, 0x50cc, 4) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 474 | 0x4127a0 | (register, 0x50ec, 4) = *((const, 0x1b1, 4)) | (register, 0x50ec, 4) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 475 | 0x4127a0 | (register, 0x3104, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8)) | (register, 0x3104, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 476 | 0x4127a0 | (register, 0x3104, 8) = ptradd((unique, 0x24100, 8), (const, 0x2, 8), (const, 0x4, 8)) | (register, 0x3104, 8) | (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 477 | 0x4127a0 | (register, 0x3104, 8) = ptradd((unique, 0x24100, 8), (const, 0x3, 8), (const, 0x4, 8)) | (register, 0x3104, 8) | (unique, 0x24100, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 478 | 0x4127a0 | (register, 0x3104, 8) = ptradd((unique, 0x24100, 8), (const, 0x4, 8), (const, 0x4, 8)) | (register, 0x3104, 8) | (unique, 0x24100, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 479 | 0x4127a0 | (register, 0x3104, 8) = ptradd((unique, 0x24100, 8), (const, 0x5, 8), (const, 0x4, 8)) | (register, 0x3104, 8) | (unique, 0x24100, 8), (const, 0x5, 8), (const, 0x4, 8) | inferred |
| 480 | 0x4127a0 | (register, 0x3104, 8) = ptradd((unique, 0x24100, 8), (const, 0x6, 8), (const, 0x4, 8)) | (register, 0x3104, 8) | (unique, 0x24100, 8), (const, 0x6, 8), (const, 0x4, 8) | inferred |
| 481 | 0x4127a0 | (register, 0x3104, 8) = ptradd((unique, 0x24100, 8), (const, 0x7, 8), (const, 0x4, 8)) | (register, 0x3104, 8) | (unique, 0x24100, 8), (const, 0x7, 8), (const, 0x4, 8) | inferred |
| 482 | 0x4127a4 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x20, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x20, 8) | exact |
| 483 | 0x4127a8 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x400, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x400, 8) | inferred |
| 484 | 0x4127ac | *((unique, 0x100005e6, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100005e6, 8), (const, 0x0, 4) | exact |
| 485 | 0x4127ac | *((unique, 0x100005f6, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100005f6, 8), (const, 0x0, 4) | exact |
| 486 | 0x4127ac | *((unique, 0x10000606, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000606, 8), (const, 0x0, 4) | exact |
| 487 | 0x4127ac | *((unique, 0x10000616, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000616, 8), (const, 0x0, 4) | exact |
| 488 | 0x4127ac | (unique, 0x100005e6, 8) = ptradd((unique, 0x24100, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x100005e6, 8) | (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 489 | 0x4127ac | (unique, 0x100005ee, 8) = ptradd((unique, 0x24100, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x100005ee, 8) | (unique, 0x24100, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 490 | 0x4127ac | *((unique, 0x100005ee, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100005ee, 8), (const, 0x0, 4) | exact |
| 491 | 0x4127ac | (unique, 0x100005f6, 8) = ptradd((unique, 0x24100, 8), (const, 0x0, 8), (const, 0x4, 8)) | (unique, 0x100005f6, 8) | (unique, 0x24100, 8), (const, 0x0, 8), (const, 0x4, 8) | inferred |
| 492 | 0x4127ac | (unique, 0x100005fe, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x100005fe, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 493 | 0x4127ac | *((unique, 0x100005fe, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100005fe, 8), (const, 0x0, 4) | exact |
| 494 | 0x4127ac | (unique, 0x10000606, 8) = ptradd((unique, 0x24100, 8), (const, 0x6, 8), (const, 0x4, 8)) | (unique, 0x10000606, 8) | (unique, 0x24100, 8), (const, 0x6, 8), (const, 0x4, 8) | inferred |
| 495 | 0x4127ac | (unique, 0x1000060e, 8) = ptradd((unique, 0x24100, 8), (const, 0x7, 8), (const, 0x4, 8)) | (unique, 0x1000060e, 8) | (unique, 0x24100, 8), (const, 0x7, 8), (const, 0x4, 8) | inferred |
| 496 | 0x4127ac | *((unique, 0x1000060e, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000060e, 8), (const, 0x0, 4) | exact |
| 497 | 0x4127ac | (unique, 0x10000616, 8) = ptradd((unique, 0x24100, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0x10000616, 8) | (unique, 0x24100, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 498 | 0x4127ac | (unique, 0x1000061e, 8) = ptradd((unique, 0x24100, 8), (const, 0x5, 8), (const, 0x4, 8)) | (unique, 0x1000061e, 8) | (unique, 0x24100, 8), (const, 0x5, 8), (const, 0x4, 8) | inferred |
| 499 | 0x4127ac | *((unique, 0x1000061e, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000061e, 8), (const, 0x0, 4) | exact |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 30 | **Edges:** 45

```mermaid
flowchart TD
    BB0["Block 0\n0x412384\n0x4123d0"]
    BB1["Block 1\n0x4123d0\n0x4123d0"]
    BB2["Block 2\n0x4123d0\n0x4123f0"]
    BB3["Block 3\n0x4123f0\n0x4123f0"]
    BB4["Block 4\n0x4123f0\n0x412408"]
    BB5["Block 5\n0x412408\n0x412408"]
    BB6["Block 6\n0x412408\n0x412410"]
    BB7["Block 7\n0x412410\n0x412410"]
    BB8["Block 8\n0x412410\n0x412418"]
    BB9["Block 9\n0x412418\n0x412418"]
    BB10["Block 10\n0x412418\n0x41242c"]
    BB11["Block 11\n0x41242c\n0x41242c"]
    BB12["Block 12\n0x41242c\n0x412434"]
    BB13["Block 13\n0x412434\n0x412434"]
    BB14["Block 14\n0x412434\n0x412440"]
    BB15["Block 15\n0x412440\n0x412440"]
    BB16["Block 16\n0x412440\n0x41244c"]
    BB17["Block 17\n0x41244c\n0x41244c"]
    BB18["Block 18\n0x41244c\n0x412544"]
    BB19["Block 19\n0x412544\n0x412544"]
    BB20["Block 20\n0x412548\n0x4125b0"]
    BB21["Block 21\n0x41272c\n0x412738"]
    BB22["Block 22\n0x41273c\n0x412744"]
    BB23["Block 23\n0x412784\n0x412790"]
    BB24["Block 24\n0x412794\n0x4127cc"]
    BB25["Block 25\n0x412748\n0x412748"]
    BB26["Block 26\n0x41274c\n0x41277c"]
    BB27["Block 27\n0x4125b4\n0x412610"]
    BB28["Block 28\n0x412614\n0x412724"]
    BB29["Block 29\n0x4127d0\n0x4127dc"]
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
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB27
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB25
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB29
    BB24 -->|"branch true"| BB24
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB29
    BB26 -->|"branch true"| BB26
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB28
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x412384 | 0x4123d0 | 0 | 2 |
| 1 | 0x4123d0 | 0x4123d0 | 1 | 1 |
| 2 | 0x4123d0 | 0x4123f0 | 2 | 2 |
| 3 | 0x4123f0 | 0x4123f0 | 1 | 1 |
| 4 | 0x4123f0 | 0x412408 | 2 | 2 |
| 5 | 0x412408 | 0x412408 | 1 | 1 |
| 6 | 0x412408 | 0x412410 | 2 | 2 |
| 7 | 0x412410 | 0x412410 | 1 | 1 |
| 8 | 0x412410 | 0x412418 | 2 | 2 |
| 9 | 0x412418 | 0x412418 | 1 | 1 |
| 10 | 0x412418 | 0x41242c | 2 | 2 |
| 11 | 0x41242c | 0x41242c | 1 | 1 |
| 12 | 0x41242c | 0x412434 | 2 | 2 |
| 13 | 0x412434 | 0x412434 | 1 | 1 |
| 14 | 0x412434 | 0x412440 | 2 | 2 |
| 15 | 0x412440 | 0x412440 | 1 | 1 |
| 16 | 0x412440 | 0x41244c | 2 | 2 |
| 17 | 0x41244c | 0x41244c | 1 | 1 |
| 18 | 0x41244c | 0x412544 | 2 | 2 |
| 19 | 0x412544 | 0x412544 | 1 | 1 |
| 20 | 0x412548 | 0x4125b0 | 2 | 2 |
| 21 | 0x41272c | 0x412738 | 1 | 2 |
| 22 | 0x41273c | 0x412744 | 1 | 2 |
| 23 | 0x412784 | 0x412790 | 2 | 1 |
| 24 | 0x412794 | 0x4127cc | 2 | 2 |
| 25 | 0x412748 | 0x412748 | 1 | 1 |
| 26 | 0x41274c | 0x41277c | 2 | 2 |
| 27 | 0x4125b4 | 0x412610 | 1 | 1 |
| 28 | 0x412614 | 0x412724 | 2 | 2 |
| 29 | 0x4127d0 | 0x4127dc | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x412384\n0x4125b3"]
    BB1["Block 1\n0x4125b4\n0x412613"]
    BB2["Block 2\n0x412614\n0x412727"]
    BB3["Block 3\n0x412728\n0x41272b"]
    BB4["Block 4\n0x41272c\n0x41273b"]
    BB5["Block 5\n0x41273c\n0x412747"]
    BB6["Block 6\n0x412748\n0x41274b"]
    BB7["Block 7\n0x41274c\n0x41277f"]
    BB8["Block 8\n0x412780\n0x412783"]
    BB9["Block 9\n0x412784\n0x412793"]
    BB10["Block 10\n0x412794\n0x4127cf"]
    BB11["Block 11\n0x4127d0\n0x4127df"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB11
    BB4 -->|"CONDITIONAL JUMP"| BB9
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB10
    BB10 -->|"FALL THROUGH"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x412384 | 0x4125b3 | 140 |
| 1 | 0x4125b4 | 0x412613 | 24 |
| 2 | 0x412614 | 0x412727 | 69 |
| 3 | 0x412728 | 0x41272b | 1 |
| 4 | 0x41272c | 0x41273b | 4 |
| 5 | 0x41273c | 0x412747 | 3 |
| 6 | 0x412748 | 0x41274b | 1 |
| 7 | 0x41274c | 0x41277f | 13 |
| 8 | 0x412780 | 0x412783 | 1 |
| 9 | 0x412784 | 0x412793 | 4 |
| 10 | 0x412794 | 0x4127cf | 15 |
| 11 | 0x4127d0 | 0x4127df | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 18 | 19 |
| 18 | 20 |
| 20 | 21 |
| 21 | 22 |
| 21 | 23 |
| 23 | 24 |
| 22 | 25 |
| 25 | 26 |
| 20 | 27 |
| 27 | 28 |
| 20 | 29 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Hrtf | Hrtf * |
| parameter | elevation | typedef ALfloat float |
| parameter | azimuth | typedef ALfloat float |
| parameter | gain | typedef ALfloat float |
| parameter | delta | typedef ALfloat float |
| parameter | counter | typedef ALint int |
| parameter | coeffs | ALfloat[2] * |
| parameter | delays | ALuint * |
| parameter | coeffStep | ALfloat[2] * |
| parameter | delayStep | ALint * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (const, 0x10a, 4) |
| global_write | addr: (register, 0x4018, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (const, 0x10a, 4) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (register, 0x4028, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000044e, 8) |
| global_write | addr: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x10000486, 8) |
| global_write | addr: (register, 0x4048, 8) |
| global_write | addr: (unique, 0x100005d6, 8) |
| global_write | addr: (unique, 0x100005de, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0x100005e6, 8) |
| global_write | addr: (unique, 0x100005f6, 8) |
| global_write | addr: (unique, 0x10000606, 8) |
| global_write | addr: (unique, 0x10000616, 8) |
| global_write | addr: (unique, 0x100005ee, 8) |
| global_write | addr: (unique, 0x100005fe, 8) |
| global_write | addr: (unique, 0x1000060e, 8) |
| global_write | addr: (unique, 0x1000061e, 8) |

## Call Graph

```mermaid
flowchart LR
    GetMovingHrtfCoeffs["GetMovingHrtfCoeffs"]
    CalcSourceParams_caller["CalcSourceParams"]
    CalcSourceParams_caller --> GetMovingHrtfCoeffs
    None_callee[""]
    GetMovingHrtfCoeffs -->|"call"| None_callee
    None_callee[""]
    GetMovingHrtfCoeffs -->|"call"| None_callee
    None_callee[""]
    GetMovingHrtfCoeffs -->|"call"| None_callee
    None_callee[""]
    GetMovingHrtfCoeffs -->|"call"| None_callee
    None_callee[""]
    GetMovingHrtfCoeffs -->|"call"| None_callee
    None_callee[""]
    GetMovingHrtfCoeffs -->|"call"| None_callee
    None_callee[""]
    GetMovingHrtfCoeffs -->|"call"| None_callee
    None_callee[""]
    GetMovingHrtfCoeffs -->|"call"| None_callee
    None_callee[""]
    GetMovingHrtfCoeffs -->|"call"| None_callee
    None_callee[""]
    GetMovingHrtfCoeffs -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CalcSourceParams` | `—` | `0x40e584` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x412474` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x4124d4` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x4124d8` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x4124ec` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x4124f8` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x412540` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x412548` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x412558` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x41255c` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x412598` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86c988` | — | — | INDIRECTION | No | Yes |
| `0x89f650` | — | — | DATA | No | Yes |
| `0x40f46c` | CalcSourceParams | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | GetMovingHrtfCoeffs | — | WRITE | Yes | Yes |
