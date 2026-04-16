# Function: `RpHAnimKeyFrameInterpolate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x356500` |
| **Signature** | `void RpHAnimKeyFrameInterpolate(void * pVoidOut, void * pVoidIn1, void * pVoidIn2, RwReal time, void * customData)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 275 |
| **Body Range** | `0x356500` .. `0x35694b` |

## Function Metadata

**Comment:**

stdkey_hanim.cpp:143
DWARF DIE: 7146c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x356500
 * Signature: void RpHAnimKeyFrameInterpolate(void * pVoidOut, void * pVoidIn1, void * pVoidIn2, RwReal time, void * customData)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rwSqrt @ 0x3286f0 | (global)
 * TYPE: undefined8 | undefined8
 * TYPE: float | float
 * TYPE: void * | void
 * TYPE: typedef RwReal float | typedef RwReal float
 */

/* stdkey_hanim.cpp:143
   DWARF DIE: 7146c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void RpHAnimKeyFrameInterpolate
               (void *pVoidOut,void *pVoidIn1,void *pVoidIn2,RwReal time,void *customData)

{
  float fVar1;
  RwReal RVar2;
  undefined8 uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  float fVar11;
  
                    /* Unresolved local var: RpHAnimInterpFrame * pOut@[???]
                       Unresolved local var: RpHAnimKeyFrame * pIn1@[???]
                       Unresolved local var: RpHAnimKeyFrame * pIn2@[???]
                       Unresolved local var: RwReal fAlpha@[???]
                       Unresolved local var: RwReal fCosTheta@[???]
                       Unresolved local var: RwReal fBeta@[???]
                       Unresolved local var: RwBool bObtuseTheta@[???]
                       Unresolved local var: RwBool bNearlyZeroTheta@[???] */
  fVar4 = (time - *(float *)((long)pVoidIn1 + 8)) /
          (*(float *)((long)pVoidIn2 + 8) - *(float *)((long)pVoidIn1 + 8));
  uVar8 = *(undefined8 *)((long)pVoidIn1 + 0x10);
  uVar9 = *(undefined8 *)((long)pVoidIn1 + 0x18);
  uVar3 = *(undefined8 *)((long)pVoidIn2 + 0x10);
  uVar10 = *(undefined8 *)((long)pVoidIn2 + 0x18);
  *(float *)((long)pVoidOut + 0x20) =
       *(float *)((long)pVoidIn1 + 0x20) +
       (*(float *)((long)pVoidIn2 + 0x20) - *(float *)((long)pVoidIn1 + 0x20)) * fVar4;
  *(float *)((long)pVoidOut + 0x24) =
       *(float *)((long)pVoidIn1 + 0x24) +
       (*(float *)((long)pVoidIn2 + 0x24) - *(float *)((long)pVoidIn1 + 0x24)) * fVar4;
  fVar1 = (float)uVar8 * (float)uVar3 +
          (float)((ulong)uVar8 >> 0x20) * (float)((ulong)uVar3 >> 0x20) +
          (float)uVar9 * (float)uVar10 +
          (float)((ulong)uVar9 >> 0x20) * (float)((ulong)uVar10 >> 0x20);
  *(float *)((long)pVoidOut + 0x28) =
       *(float *)((long)pVoidIn1 + 0x28) +
       (*(float *)((long)pVoidIn2 + 0x28) - *(float *)((long)pVoidIn1 + 0x28)) * fVar4;
  if (fVar1 < 0.0) {
    fVar1 = -fVar1;
    *(ulong *)((long)pVoidIn2 + 0x18) =
         CONCAT44(-(float)((ulong)*(undefined8 *)((long)pVoidIn2 + 0x18) >> 0x20),
                  -(float)*(undefined8 *)((long)pVoidIn2 + 0x18));
    *(ulong *)((long)pVoidIn2 + 0x10) =
         CONCAT44(-(float)((ulong)*(undefined8 *)((long)pVoidIn2 + 0x10) >> 0x20),
                  -(float)*(undefined8 *)((long)pVoidIn2 + 0x10));
  }
  fVar11 = 1.0 - fVar4;
  if (fVar1 < 0.999) {
                    /* Begin: lexical_block_0
                       Unresolved local var: RwReal fTheta@[???]
                       Unresolved local var: RwReal fCosecTheta@[???]
                       Begin: lexical_block_0_0
                       Unresolved local var: int hx@[???]
                       Unresolved local var: int ix@[???]
                       Unresolved local var: float z@[???]
                       Unresolved local var: float df@[???]
                       Unresolved local var: float s@[???]
                       Unresolved local var: float c@[???]
                       Unresolved local var: float p@[???]
                       Unresolved local var: float q@[???]
                       Unresolved local var: float r@[???]
                       Unresolved local var: float w@[???]
                       Begin: lexical_block_0_0_0
                       Unresolved local var: _rwIEEEFloatShapeType gf_u@[???] */
    if (((uint)fVar1 >> 0x17 & 0xff) < 0x7f) {
      if ((uint)ABS(fVar1) >> 0x18 < 0x3f) {
        if ((uint)ABS(fVar1) < 0x23000001) {
          fVar5 = 1.5707964;
        }
        else {
          fVar5 = fVar1 * fVar1;
          fVar5 = 1.5707963 -
                  (fVar1 - (7.5497894e-08 -
                           ((fVar5 * (((((fVar5 * 3.479331e-05 + 0.000791535) * fVar5 + -0.040055536
                                        ) * fVar5 + 0.20121253) * fVar5 + -0.32556581) * fVar5 +
                                     0.16666667)) /
                           ((((fVar5 * 0.077038154 + -0.688284) * fVar5 + 2.0209458) * fVar5 +
                            -2.403395) * fVar5 + 1.0)) * fVar1));
        }
      }
      else {
                    /* Begin: lexical_block_0_0_1 - Disjoint
                       Unresolved local var: int idf@[???] */
        if ((int)fVar1 < 0) {
          fVar1 = fVar1 * 0.5 + 0.5;
          RVar2 = _rwSqrt(fVar1);
          fVar5 = (RVar2 + RVar2 * ((fVar1 * (((((fVar1 * 3.479331e-05 + 0.000791535) * fVar1 +
                                                -0.040055536) * fVar1 + 0.20121253) * fVar1 +
                                              -0.32556581) * fVar1 + 0.16666667)) /
                                   ((((fVar1 * 0.077038154 + -0.688284) * fVar1 + 2.0209458) * fVar1
                                    + -2.403395) * fVar1 + 1.0)) + -7.5497894e-08) * -2.0 +
                  3.1415925;
        }
        else {
          fVar5 = 0.5 - fVar1 * 0.5;
          RVar2 = _rwSqrt(fVar5);
                    /* Begin: lexical_block_0_0_1_0
                       Unresolved local var: _rwIEEEFloatShapeType gf_u@[???] */
                    /* Begin: lexical_block_0_0_1_1
                       Unresolved local var: _rwIEEEFloatShapeType sf_u@[???] */
          fVar1 = (float)((uint)RVar2 & 0xfffff000);
          fVar1 = (fVar5 - fVar1 * fVar1) / (RVar2 + fVar1) +
                  RVar2 * ((fVar5 * (((((fVar5 * 3.479331e-05 + 0.000791535) * fVar5 + -0.040055536)
                                       * fVar5 + 0.20121253) * fVar5 + -0.32556581) * fVar5 +
                                    0.16666667)) /
                          ((((fVar5 * 0.077038154 + -0.688284) * fVar5 + 2.0209458) * fVar5 +
                           -2.403395) * fVar5 + 1.0)) + fVar1;
          fVar5 = fVar1 + fVar1;
        }
      }
    }
    else {
      fVar5 = 0.0;
      if ((int)fVar1 < 1) {
        fVar5 = 3.1415927;
      }
    }
                    /* Begin: lexical_block_0_1 - Disjoint
                       Unresolved local var: float z@[???]
                       Unresolved local var: float r@[???]
                       Unresolved local var: float v@[???] */
    fVar1 = fVar5 * fVar5;
                    /* Begin: lexical_block_0_2 - Disjoint
                       Unresolved local var: float z@[???]
                       Unresolved local var: float v@[???]
                       Unresolved local var: float r@[???] */
    fVar11 = fVar11 * fVar5;
    fVar4 = fVar4 * fVar5;
    fVar6 = fVar11 * fVar11;
    fVar7 = fVar4 * fVar4;
                    /* Begin: lexical_block_0_3
                       Unresolved local var: float z@[???]
                       Unresolved local var: float v@[???]
                       Unresolved local var: float r@[???] */
    fVar1 = 1.0 / (fVar5 + (((((fVar1 * 1.589691e-10 + -2.505076e-08) * fVar1 + 2.7557314e-06) *
                              fVar1 + -0.0001984127) * fVar1 + 0.008333334) * fVar1 + -0.16666667) *
                           fVar5 * fVar1);
    fVar11 = (fVar11 + (((((fVar6 * 1.589691e-10 + -2.505076e-08) * fVar6 + 2.7557314e-06) * fVar6 +
                         -0.0001984127) * fVar6 + 0.008333334) * fVar6 + -0.16666667) *
                       fVar11 * fVar6) * fVar1;
    fVar4 = (fVar4 + (((((fVar7 * 1.589691e-10 + -2.505076e-08) * fVar7 + 2.7557314e-06) * fVar7 +
                       -0.0001984127) * fVar7 + 0.008333334) * fVar7 + -0.16666667) * fVar4 * fVar7)
            * fVar1;
  }
  *(float *)((long)pVoidOut + 0x10) =
       *(float *)((long)pVoidIn2 + 0x10) * fVar4 + *(float *)((long)pVoidIn1 + 0x10) * fVar11;
  *(float *)((long)pVoidOut + 0x14) =
       *(float *)((long)pVoidIn2 + 0x14) * fVar4 + *(float *)((long)pVoidIn1 + 0x14) * fVar11;
  *(float *)((long)pVoidOut + 0x18) =
       *(float *)((long)pVoidIn2 + 0x18) * fVar4 + *(float *)((long)pVoidIn1 + 0x18) * fVar11;
  *(float *)((long)pVoidOut + 0x1c) =
       *(float *)((long)pVoidIn2 + 0x1c) * fVar4 + *(float *)((long)pVoidIn1 + 0x1c) * fVar11;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x356524` | **INT_ADD** | `(unique, 0x100000cf, 8)` | `(unique, 0x100000c7, 8), (const, 0x8, 8)` | Integer addition |
| 1 | `0x356524` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2 | `0x356524` | **CAST** | `(unique, 0x100000c7, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 3 | `0x356524` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000cf, 8)` | Type cast without changing bit representation |
| 4 | `0x356528` | **INT_ADD** | `(unique, 0x100000df, 8)` | `(unique, 0x100000d7, 8), (const, 0x8, 8)` | Integer addition |
| 5 | `0x356528` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 6 | `0x356528` | **CAST** | `(unique, 0x100000d7, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 7 | `0x356528` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000df, 8)` | Type cast without changing bit representation |
| 8 | `0x35652c` | **INT_ADD** | `(unique, 0x100000ef, 8)` | `(unique, 0x100000e7, 8), (const, 0x20, 8)` | Integer addition |
| 9 | `0x35652c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 10 | `0x35652c` | **CAST** | `(unique, 0x100000e7, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 11 | `0x35652c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000ef, 8)` | Type cast without changing bit representation |
| 12 | `0x356530` | **INT_ADD** | `(unique, 0x100000ff, 8)` | `(unique, 0x100000f7, 8), (const, 0x20, 8)` | Integer addition |
| 13 | `0x356530` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 14 | `0x356530` | **CAST** | `(unique, 0x100000f7, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 15 | `0x356530` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000ff, 8)` | Type cast without changing bit representation |
| 16 | `0x356534` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 17 | `0x356538` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 18 | `0x35653c` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point division |
| 19 | `0x356540` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 20 | `0x356548` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 21 | `0x356548` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 22 | `0x35654c` | **INT_ADD** | `(unique, 0x1000010f, 8)` | `(unique, 0x10000107, 8), (const, 0x10, 8)` | Integer addition |
| 23 | `0x35654c` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 24 | `0x35654c` | **INT_ADD** | `(unique, 0x1000011f, 8)` | `(unique, 0x10000117, 8), (const, 0x18, 8)` | Integer addition |
| 25 | `0x35654c` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 26 | `0x35654c` | **CAST** | `(unique, 0x10000107, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 27 | `0x35654c` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x1000010f, 8)` | Type cast without changing bit representation |
| 28 | `0x35654c` | **CAST** | `(unique, 0x10000117, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 29 | `0x35654c` | **CAST** | `(unique, 0x1a2700, 8)` | `(unique, 0x1000011f, 8)` | Type cast without changing bit representation |
| 30 | `0x356550` | **INT_ADD** | `(unique, 0x1000012f, 8)` | `(unique, 0x10000127, 8), (const, 0x10, 8)` | Integer addition |
| 31 | `0x356550` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 32 | `0x356550` | **INT_ADD** | `(unique, 0x1000013f, 8)` | `(unique, 0x10000137, 8), (const, 0x18, 8)` | Integer addition |
| 33 | `0x356550` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 34 | `0x356550` | **CAST** | `(unique, 0x10000127, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 35 | `0x356550` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x1000012f, 8)` | Type cast without changing bit representation |
| 36 | `0x356550` | **CAST** | `(unique, 0x10000137, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 37 | `0x356550` | **CAST** | `(unique, 0x1a2700, 8)` | `(unique, 0x1000013f, 8)` | Type cast without changing bit representation |
| 38 | `0x356554` | **INT_ADD** | `(unique, 0x1000014f, 8)` | `(unique, 0x10000147, 8), (const, 0x20, 8)` | Integer addition |
| 39 | `0x356554` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50a0, 4)` | Store value to memory address |
| 40 | `0x356554` | **CAST** | `(unique, 0x10000147, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 41 | `0x356554` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000014f, 8)` | Type cast without changing bit representation |
| 42 | `0x356558` | **INT_ADD** | `(unique, 0x1000015f, 8)` | `(unique, 0x10000157, 8), (const, 0x24, 8)` | Integer addition |
| 43 | `0x356558` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 44 | `0x356558` | **CAST** | `(unique, 0x10000157, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 45 | `0x356558` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000015f, 8)` | Type cast without changing bit representation |
| 46 | `0x35655c` | **INT_ADD** | `(unique, 0x1000016f, 8)` | `(unique, 0x10000167, 8), (const, 0x24, 8)` | Integer addition |
| 47 | `0x35655c` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 48 | `0x35655c` | **CAST** | `(unique, 0x10000167, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 49 | `0x35655c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000016f, 8)` | Type cast without changing bit representation |
| 50 | `0x356560` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 51 | `0x356560` | **FLOAT_MULT** | `(register, 0x5004, 4)` | `(register, 0x5044, 4), (register, 0x5004, 4)` | Floating-point multiplication |
| 52 | `0x356560` | **SUBPIECE** | `(register, 0x5000, 4)` | `(register, 0x5000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 53 | `0x356560` | **SUBPIECE** | `(register, 0x5004, 4)` | `(unique, 0x1000007f, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 54 | `0x356560` | **SUBPIECE** | `(register, 0x5040, 4)` | `(register, 0x5040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 55 | `0x356560` | **SUBPIECE** | `(register, 0x5044, 4)` | `(unique, 0x10000087, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 56 | `0x356560` | **INT_RIGHT** | `(unique, 0x1000007f, 8)` | `(unique, 0x10000177, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 57 | `0x356560` | **INT_RIGHT** | `(unique, 0x10000087, 8)` | `(unique, 0x1000017f, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 58 | `0x356560` | **CAST** | `(unique, 0x10000177, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 59 | `0x356560` | **CAST** | `(unique, 0x1000017f, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 60 | `0x356564` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 61 | `0x356564` | **FLOAT_MULT** | `(register, 0x5044, 4)` | `(register, 0x5064, 4), (register, 0x5084, 4)` | Floating-point multiplication |
| 62 | `0x356564` | **SUBPIECE** | `(register, 0x5060, 4)` | `(register, 0x5060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 63 | `0x356564` | **SUBPIECE** | `(register, 0x5064, 4)` | `(unique, 0x1000008f, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 64 | `0x356564` | **SUBPIECE** | `(register, 0x5080, 4)` | `(register, 0x5080, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 65 | `0x356564` | **SUBPIECE** | `(register, 0x5084, 4)` | `(unique, 0x10000097, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 66 | `0x356564` | **INT_RIGHT** | `(unique, 0x1000008f, 8)` | `(unique, 0x10000187, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 67 | `0x356564` | **INT_RIGHT** | `(unique, 0x10000097, 8)` | `(unique, 0x1000018f, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 68 | `0x356564` | **CAST** | `(unique, 0x10000187, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 69 | `0x356564` | **CAST** | `(unique, 0x1000018f, 8)` | `(register, 0x5080, 8)` | Type cast without changing bit representation |
| 70 | `0x356568` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5004, 4)` | Floating-point addition |
| 71 | `0x35656c` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x50c0, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 72 | `0x356570` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 73 | `0x356570` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 74 | `0x356574` | **INT_ADD** | `(unique, 0x1000019f, 8)` | `(unique, 0x10000197, 8), (const, 0x24, 8)` | Integer addition |
| 75 | `0x356574` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4)` | Store value to memory address |
| 76 | `0x356574` | **CAST** | `(unique, 0x10000197, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 77 | `0x356574` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000019f, 8)` | Type cast without changing bit representation |
| 78 | `0x356578` | **INT_ADD** | `(unique, 0x100001af, 8)` | `(unique, 0x100001a7, 8), (const, 0x28, 8)` | Integer addition |
| 79 | `0x356578` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 80 | `0x356578` | **CAST** | `(unique, 0x100001a7, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 81 | `0x356578` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100001af, 8)` | Type cast without changing bit representation |
| 82 | `0x35657c` | **INT_ADD** | `(unique, 0x100001bf, 8)` | `(unique, 0x100001b7, 8), (const, 0x28, 8)` | Integer addition |
| 83 | `0x35657c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 84 | `0x35657c` | **CAST** | `(unique, 0x100001b7, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 85 | `0x35657c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100001bf, 8)` | Type cast without changing bit representation |
| 86 | `0x356580` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point addition |
| 87 | `0x356588` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5044, 4)` | Floating-point addition |
| 88 | `0x35658c` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 89 | `0x356590` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 90 | `0x356590` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 91 | `0x356594` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than |
| 92 | `0x356598` | **INT_ADD** | `(unique, 0x100001cf, 8)` | `(unique, 0x100001c7, 8), (const, 0x28, 8)` | Integer addition |
| 93 | `0x356598` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 94 | `0x356598` | **CAST** | `(unique, 0x100001c7, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 95 | `0x356598` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100001cf, 8)` | Type cast without changing bit representation |
| 96 | `0x35659c` | **CBRANCH** | `` | `(ram, 0x3565b0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 97 | `0x3565a0` | **INT_ADD** | `(unique, 0x100001df, 8)` | `(unique, 0x100001d7, 8), (const, 0x10, 8)` | Integer addition |
| 98 | `0x3565a0` | **LOAD** | `(register, 0x5048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000012, 8)` | Load value from memory address |
| 99 | `0x3565a0` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 100 | `0x3565a0` | **INT_ADD** | `(unique, 0x100001ef, 8)` | `(unique, 0x100001e7, 8), (const, 0x18, 8)` | Integer addition |
| 101 | `0x3565a0` | **CAST** | `(unique, 0x100001d7, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 102 | `0x3565a0` | **CAST** | `(unique, 0xc400, 8)` | `(unique, 0x100001df, 8)` | Type cast without changing bit representation |
| 103 | `0x3565a0` | **CAST** | `(unique, 0x100001e7, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 104 | `0x3565a0` | **CAST** | `(unique, 0x10000012, 8)` | `(unique, 0x100001ef, 8)` | Type cast without changing bit representation |
| 105 | `0x3565a4` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 106 | `0x3565a8` | **FLOAT_NEG** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Floating-point negation (unary minus) |
| 107 | `0x3565a8` | **FLOAT_NEG** | `(register, 0x5044, 4)` | `(register, 0x5044, 4)` | Floating-point negation (unary minus) |
| 108 | `0x3565a8` | **FLOAT_NEG** | `(register, 0x5048, 4)` | `(register, 0x5048, 4)` | Floating-point negation (unary minus) |
| 109 | `0x3565a8` | **FLOAT_NEG** | `(register, 0x504c, 4)` | `(register, 0x504c, 4)` | Floating-point negation (unary minus) |
| 110 | `0x3565a8` | **SUBPIECE** | `(register, 0x5040, 4)` | `(register, 0x5040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 111 | `0x3565a8` | **SUBPIECE** | `(register, 0x5044, 4)` | `(unique, 0x1000009f, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 112 | `0x3565a8` | **PIECE** | `(register, 0x5040, 8)` | `(register, 0x5044, 4), (register, 0x5040, 4)` | Concatenate two values into a larger one |
| 113 | `0x3565a8` | **SUBPIECE** | `(register, 0x5048, 4)` | `(register, 0x5048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 114 | `0x3565a8` | **SUBPIECE** | `(register, 0x504c, 4)` | `(unique, 0x100000a7, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 115 | `0x3565a8` | **PIECE** | `(register, 0x5048, 8)` | `(register, 0x504c, 4), (register, 0x5048, 4)` | Concatenate two values into a larger one |
| 116 | `0x3565a8` | **INT_RIGHT** | `(unique, 0x1000009f, 8)` | `(unique, 0x100001f7, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 117 | `0x3565a8` | **INT_RIGHT** | `(unique, 0x100000a7, 8)` | `(unique, 0x100001ff, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 118 | `0x3565a8` | **CAST** | `(unique, 0x100001f7, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 119 | `0x3565a8` | **CAST** | `(unique, 0x100001ff, 8)` | `(register, 0x5048, 8)` | Type cast without changing bit representation |
| 120 | `0x3565ac` | **INT_ADD** | `(unique, 0x1000020f, 8)` | `(unique, 0x10000207, 8), (const, 0x10, 8)` | Integer addition |
| 121 | `0x3565ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000001a, 8), (register, 0x5048, 8)` | Store value to memory address |
| 122 | `0x3565ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5040, 8)` | Store value to memory address |
| 123 | `0x3565ac` | **INT_ADD** | `(unique, 0x1000021f, 8)` | `(unique, 0x10000217, 8), (const, 0x18, 8)` | Integer addition |
| 124 | `0x3565ac` | **CAST** | `(unique, 0x10000207, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 125 | `0x3565ac` | **CAST** | `(unique, 0xc400, 8)` | `(unique, 0x1000020f, 8)` | Type cast without changing bit representation |
| 126 | `0x3565ac` | **CAST** | `(unique, 0x10000217, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 127 | `0x3565ac` | **CAST** | `(unique, 0x1000001a, 8)` | `(unique, 0x1000021f, 8)` | Type cast without changing bit representation |
| 128 | `0x3565b0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x3565bc` | **FLOAT_SUB** | `(register, 0x50e0, 4)` | `(const, 0x3f800000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 130 | `0x3565c4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3f7fbe77, 4)` | Floating-point less-than |
| 131 | `0x3565c8` | **CBRANCH** | `` | `(ram, 0x3568e0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 132 | `0x3565d0` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x10000227, 4), (const, 0x17, 4)` | Unsigned (logical) right bit shift |
| 133 | `0x3565d0` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0xff, 4)` | Bitwise AND |
| 134 | `0x3565d0` | **CAST** | `(unique, 0x10000227, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 135 | `0x3565d4` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x81f00, 4), (const, 0x7f, 4)` | Unsigned integer less-than (<) |
| 136 | `0x3565d8` | **CBRANCH** | `` | `(ram, 0x3565f4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 137 | `0x3565e0` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x40490fdb, 4)` | Direct copy/assignment of a value |
| 138 | `0x3565ec` | **INT_SLESS** | `(unique, 0x4100, 1)` | `(unique, 0x1000023f, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 139 | `0x3565ec` | **CBRANCH** | `` | `(ram, 0x3565f0, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 140 | `0x3565ec` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 141 | `0x3565ec` | **COPY** | `(unique, 0x100000bf, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 142 | `0x3565ec` | **COPY** | `(unique, 0x100000c3, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 143 | `0x3565ec` | **CAST** | `(unique, 0x1000023f, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 144 | `0x3565f4` | **FLOAT_ABS** | `(unique, 0x24300, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 145 | `0x3565f8` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x1000022b, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 146 | `0x3565f8` | **CAST** | `(unique, 0x1000022b, 4)` | `(unique, 0x24300, 4)` | Type cast without changing bit representation |
| 147 | `0x356600` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x50c00, 4), (const, 0x3f, 4)` | Unsigned integer less-than (<) |
| 148 | `0x356600` | **CBRANCH** | `` | `(ram, 0x356620, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 149 | `0x35660c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x1000023b, 4), (const, 0x23000001, 4)` | Unsigned integer less-than (<) |
| 150 | `0x35660c` | **CAST** | `(unique, 0x1000023b, 4)` | `(unique, 0x24300, 4)` | Type cast without changing bit representation |
| 151 | `0x356610` | **CBRANCH** | `` | `(ram, 0x3566e0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 152 | `0x356618` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3fc90fdb, 4)` | Direct copy/assignment of a value |
| 153 | `0x35661c` | **BRANCH** | `` | `(ram, 0x356828, 1)` | Unconditional jump to target address |
| 154 | `0x35661c` | **COPY** | `(unique, 0x100000af, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 155 | `0x356628` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x1000022f, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 156 | `0x356628` | **CBRANCH** | `` | `(ram, 0x356780, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 157 | `0x356628` | **CAST** | `(unique, 0x1000022f, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 158 | `0x35662c` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 159 | `0x35662c` | **FLOAT_SUB** | `(register, 0x5100, 4)` | `(const, 0x3f000000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 160 | `0x356634` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x3286f0, 8), (register, 0x5100, 4)` | Direct function call |
| 161 | `0x35663c` | **INT_AND** | `(unique, 0x10000237, 4)` | `(unique, 0x10000233, 4), (const, 0xfffff000, 4)` | Bitwise AND |
| 162 | `0x35663c` | **CAST** | `(unique, 0x10000233, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 163 | `0x35663c` | **CAST** | `(unique, 0x24300, 4)` | `(unique, 0x10000237, 4)` | Type cast without changing bit representation |
| 164 | `0x356670` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(unique, 0x24300, 4), (unique, 0x24300, 4)` | Floating-point multiplication |
| 165 | `0x356670` | **FLOAT_SUB** | `(register, 0x50e0, 4)` | `(register, 0x5100, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 166 | `0x356674` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(register, 0x5000, 4), (unique, 0x24300, 4)` | Floating-point addition |
| 167 | `0x356678` | **FLOAT_DIV** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (register, 0x5200, 4)` | Floating-point division |
| 168 | `0x356684` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5100, 4), (const, 0x3811ef08, 4)` | Floating-point multiplication |
| 169 | `0x356684` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(unique, 0x176400, 4), (const, 0x3a4f7f04, 4)` | Floating-point addition |
| 170 | `0x356690` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5100, 4), (const, 0x3d9dc62e, 4)` | Floating-point multiplication |
| 171 | `0x356690` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(unique, 0x176400, 4), (const, 0xbf303361, 4)` | Floating-point addition |
| 172 | `0x35669c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 173 | `0x35669c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(unique, 0x176400, 4), (const, 0xbd241146, 4)` | Floating-point addition |
| 174 | `0x3566a8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 175 | `0x3566a8` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(unique, 0x176400, 4), (const, 0x4001572d, 4)` | Floating-point addition |
| 176 | `0x3566b0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 177 | `0x3566b0` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(unique, 0x176400, 4), (const, 0x3e4e0aa8, 4)` | Floating-point addition |
| 178 | `0x3566b4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 179 | `0x3566b4` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(unique, 0x176400, 4), (const, 0xbea6b090, 4)` | Floating-point addition |
| 180 | `0x3566b8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 181 | `0x3566b8` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(unique, 0x176400, 4), (const, 0xc019d139, 4)` | Floating-point addition |
| 182 | `0x3566bc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 183 | `0x3566bc` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(unique, 0x176400, 4), (const, 0x3e2aaaab, 4)` | Floating-point addition |
| 184 | `0x3566c0` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5100, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 185 | `0x3566c4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 186 | `0x3566c4` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(unique, 0x176400, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 187 | `0x3566c8` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point division |
| 188 | `0x3566cc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 189 | `0x3566cc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 190 | `0x3566d4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x24300, 4)` | Floating-point addition |
| 191 | `0x3566d8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point addition |
| 192 | `0x3566dc` | **BRANCH** | `` | `(ram, 0x356828, 1)` | Unconditional jump to target address |
| 193 | `0x3566dc` | **COPY** | `(unique, 0x100000b7, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 194 | `0x356708` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 195 | `0x356710` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3811ef08, 4)` | Floating-point multiplication |
| 196 | `0x356710` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(unique, 0x176400, 4), (const, 0x3a4f7f04, 4)` | Floating-point addition |
| 197 | `0x35671c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3d9dc62e, 4)` | Floating-point multiplication |
| 198 | `0x35671c` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(unique, 0x176400, 4), (const, 0xbf303361, 4)` | Floating-point addition |
| 199 | `0x356728` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 200 | `0x356728` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(unique, 0x176400, 4), (const, 0xbd241146, 4)` | Floating-point addition |
| 201 | `0x356734` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 202 | `0x356734` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(unique, 0x176400, 4), (const, 0x4001572d, 4)` | Floating-point addition |
| 203 | `0x356740` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 204 | `0x356740` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(unique, 0x176400, 4), (const, 0x3e4e0aa8, 4)` | Floating-point addition |
| 205 | `0x356748` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 206 | `0x356748` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(unique, 0x176400, 4), (const, 0xbea6b090, 4)` | Floating-point addition |
| 207 | `0x356750` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 208 | `0x356750` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(unique, 0x176400, 4), (const, 0xc019d139, 4)` | Floating-point addition |
| 209 | `0x356754` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 210 | `0x356754` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(unique, 0x176400, 4), (const, 0x3e2aaaab, 4)` | Floating-point addition |
| 211 | `0x356760` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 212 | `0x356760` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(unique, 0x176400, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 213 | `0x356764` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 214 | `0x35676c` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point division |
| 215 | `0x356770` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 216 | `0x356770` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(const, 0x33a22168, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 217 | `0x356774` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 218 | `0x356778` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(const, 0x3fc90fda, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 219 | `0x35677c` | **BRANCH** | `` | `(ram, 0x356828, 1)` | Unconditional jump to target address |
| 220 | `0x35677c` | **COPY** | `(unique, 0x100000b3, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 221 | `0x3567ac` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 222 | `0x3567ac` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 223 | `0x3567b8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3811ef08, 4)` | Floating-point multiplication |
| 224 | `0x3567b8` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(unique, 0x176400, 4), (const, 0x3a4f7f04, 4)` | Floating-point addition |
| 225 | `0x3567c4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3d9dc62e, 4)` | Floating-point multiplication |
| 226 | `0x3567c4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x176400, 4), (const, 0xbf303361, 4)` | Floating-point addition |
| 227 | `0x3567d0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 228 | `0x3567d0` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(unique, 0x176400, 4), (const, 0xbd241146, 4)` | Floating-point addition |
| 229 | `0x3567dc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 230 | `0x3567dc` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x176400, 4), (const, 0x4001572d, 4)` | Floating-point addition |
| 231 | `0x3567e4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 232 | `0x3567e4` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(unique, 0x176400, 4), (const, 0x3e4e0aa8, 4)` | Floating-point addition |
| 233 | `0x3567e8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 234 | `0x3567e8` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(unique, 0x176400, 4), (const, 0xbea6b090, 4)` | Floating-point addition |
| 235 | `0x3567ec` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 236 | `0x3567ec` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x176400, 4), (const, 0xc019d139, 4)` | Floating-point addition |
| 237 | `0x3567f0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 238 | `0x3567f0` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(unique, 0x176400, 4), (const, 0x3e2aaaab, 4)` | Floating-point addition |
| 239 | `0x3567f4` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 240 | `0x3567f8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 241 | `0x3567f8` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(unique, 0x176400, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 242 | `0x3567fc` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x3286f0, 8), (register, 0x5000, 4)` | Direct function call |
| 243 | `0x356814` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5100, 4), (register, 0x5140, 4)` | Floating-point division |
| 244 | `0x356818` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 245 | `0x356818` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x176400, 4), (const, 0xb3a22168, 4)` | Floating-point addition |
| 246 | `0x35681c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 247 | `0x356824` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0xc0000000, 4)` | Floating-point multiplication |
| 248 | `0x356824` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x40490fda, 4)` | Floating-point addition |
| 249 | `0x356824` | **COPY** | `(unique, 0x100000bb, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 250 | `0x356828` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x100000af, 4), (unique, 0x100000b3, 4), (unique, 0x100000b7...` | SSA phi-node: merge values from multiple control-flow paths |
| 251 | `0x356848` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 252 | `0x356850` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x2f2ec9d3, 4)` | Floating-point multiplication |
| 253 | `0x356850` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(unique, 0x176400, 4), (const, 0xb2d72f34, 4)` | Floating-point addition |
| 254 | `0x356854` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 255 | `0x356854` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(unique, 0x176400, 4), (const, 0x3638ef1b, 4)` | Floating-point addition |
| 256 | `0x356860` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 257 | `0x356860` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(unique, 0x176400, 4), (const, 0xb9500d01, 4)` | Floating-point addition |
| 258 | `0x356870` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 259 | `0x356870` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(unique, 0x176400, 4), (const, 0x3c088889, 4)` | Floating-point addition |
| 260 | `0x356874` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 261 | `0x356874` | **FLOAT_MULT** | `(register, 0x50e4, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 262 | `0x356880` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 263 | `0x356880` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(unique, 0x176400, 4), (const, 0xbe2aaaab, 4)` | Floating-point addition |
| 264 | `0x356884` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 265 | `0x35688c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 266 | `0x35688c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 267 | `0x356890` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x50e0, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 268 | `0x356890` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x50e4, 4), (register, 0x50e4, 4)` | Floating-point multiplication |
| 269 | `0x3568a0` | **FLOAT_MULT** | `(unique, 0x17d600, 4)` | `(register, 0x5024, 4), (const, 0x2f2ec9d3, 4)` | Floating-point multiplication |
| 270 | `0x3568a0` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(unique, 0x17d600, 4), (const, 0xb2d72f34, 4)` | Floating-point addition |
| 271 | `0x3568a4` | **FLOAT_MULT** | `(unique, 0x17d600, 4)` | `(register, 0x5020, 4), (const, 0x2f2ec9d3, 4)` | Floating-point multiplication |
| 272 | `0x3568a4` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(unique, 0x17d600, 4), (const, 0xb2d72f34, 4)` | Floating-point addition |
| 273 | `0x3568b8` | **FLOAT_MULT** | `(register, 0x4800, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 274 | `0x3568b8` | **FLOAT_MULT** | `(register, 0x4804, 4)` | `(register, 0x5040, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 275 | `0x3568b8` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x4800, 4), (const, 0x3638ef1b, 4)` | Floating-point addition |
| 276 | `0x3568b8` | **FLOAT_ADD** | `(register, 0x50c4, 4)` | `(register, 0x4804, 4), (const, 0x3638ef1b, 4)` | Floating-point addition |
| 277 | `0x3568c0` | **FLOAT_MULT** | `(register, 0x4800, 4)` | `(register, 0x50c0, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 278 | `0x3568c0` | **FLOAT_MULT** | `(register, 0x4804, 4)` | `(register, 0x50c4, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 279 | `0x3568c0` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x4800, 4), (const, 0xb9500d01, 4)` | Floating-point addition |
| 280 | `0x3568c0` | **FLOAT_ADD** | `(register, 0x50a4, 4)` | `(register, 0x4804, 4), (const, 0xb9500d01, 4)` | Floating-point addition |
| 281 | `0x3568c8` | **FLOAT_MULT** | `(register, 0x4800, 4)` | `(register, 0x50a0, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 282 | `0x3568c8` | **FLOAT_MULT** | `(register, 0x4804, 4)` | `(register, 0x50a4, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 283 | `0x3568c8` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x4800, 4), (const, 0x3c088889, 4)` | Floating-point addition |
| 284 | `0x3568c8` | **FLOAT_ADD** | `(register, 0x5064, 4)` | `(register, 0x4804, 4), (const, 0x3c088889, 4)` | Floating-point addition |
| 285 | `0x3568cc` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x50e0, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 286 | `0x3568cc` | **FLOAT_MULT** | `(register, 0x5084, 4)` | `(register, 0x50e4, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 287 | `0x3568d0` | **FLOAT_MULT** | `(register, 0x4800, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 288 | `0x3568d0` | **FLOAT_MULT** | `(register, 0x4804, 4)` | `(register, 0x5064, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 289 | `0x3568d0` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x4800, 4), (const, 0xbe2aaaab, 4)` | Floating-point addition |
| 290 | `0x3568d0` | **FLOAT_ADD** | `(register, 0x5044, 4)` | `(register, 0x4804, 4), (const, 0xbe2aaaab, 4)` | Floating-point addition |
| 291 | `0x3568d4` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point division |
| 292 | `0x3568d8` | **FLOAT_MULT** | `(register, 0x4800, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 293 | `0x3568d8` | **FLOAT_MULT** | `(register, 0x4804, 4)` | `(register, 0x5044, 4), (register, 0x5084, 4)` | Floating-point multiplication |
| 294 | `0x3568d8` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (register, 0x4800, 4)` | Floating-point addition |
| 295 | `0x3568d8` | **FLOAT_ADD** | `(register, 0x50e4, 4)` | `(register, 0x50e4, 4), (register, 0x4804, 4)` | Floating-point addition |
| 296 | `0x3568dc` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 297 | `0x3568dc` | **FLOAT_MULT** | `(register, 0x50e4, 4)` | `(register, 0x50e4, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 298 | `0x3568e0` | **INT_ADD** | `(unique, 0x1000024b, 8)` | `(unique, 0x10000243, 8), (const, 0x10, 8)` | Integer addition |
| 299 | `0x3568e0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 300 | `0x3568e0` | **MULTIEQUAL** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (register, 0x50e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 301 | `0x3568e0` | **MULTIEQUAL** | `(register, 0x50e4, 4)` | `(register, 0x5020, 4), (register, 0x50e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 302 | `0x3568e0` | **CAST** | `(unique, 0x10000243, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 303 | `0x3568e0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000024b, 8)` | Type cast without changing bit representation |
| 304 | `0x3568e4` | **INT_ADD** | `(unique, 0x1000025b, 8)` | `(unique, 0x10000253, 8), (const, 0x10, 8)` | Integer addition |
| 305 | `0x3568e4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 306 | `0x3568e4` | **CAST** | `(unique, 0x10000253, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 307 | `0x3568e4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000025b, 8)` | Type cast without changing bit representation |
| 308 | `0x3568e8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x50e4, 4)` | Floating-point multiplication |
| 309 | `0x3568ec` | **FLOAT_MULT** | `(unique, 0x17d600, 4)` | `(register, 0x5020, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 310 | `0x3568ec` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x17d600, 4)` | Floating-point addition |
| 311 | `0x3568f0` | **INT_ADD** | `(unique, 0x1000026b, 8)` | `(unique, 0x10000263, 8), (const, 0x10, 8)` | Integer addition |
| 312 | `0x3568f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 313 | `0x3568f0` | **CAST** | `(unique, 0x10000263, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 314 | `0x3568f0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000026b, 8)` | Type cast without changing bit representation |
| 315 | `0x3568f4` | **INT_ADD** | `(unique, 0x1000027b, 8)` | `(unique, 0x10000273, 8), (const, 0x14, 8)` | Integer addition |
| 316 | `0x3568f4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 317 | `0x3568f4` | **CAST** | `(unique, 0x10000273, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 318 | `0x3568f4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000027b, 8)` | Type cast without changing bit representation |
| 319 | `0x3568f8` | **INT_ADD** | `(unique, 0x1000028b, 8)` | `(unique, 0x10000283, 8), (const, 0x14, 8)` | Integer addition |
| 320 | `0x3568f8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 321 | `0x3568f8` | **CAST** | `(unique, 0x10000283, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 322 | `0x3568f8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000028b, 8)` | Type cast without changing bit representation |
| 323 | `0x3568fc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x50e4, 4)` | Floating-point multiplication |
| 324 | `0x356900` | **FLOAT_MULT** | `(unique, 0x17d600, 4)` | `(register, 0x5020, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 325 | `0x356900` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x17d600, 4)` | Floating-point addition |
| 326 | `0x356904` | **INT_ADD** | `(unique, 0x1000029b, 8)` | `(unique, 0x10000293, 8), (const, 0x14, 8)` | Integer addition |
| 327 | `0x356904` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 328 | `0x356904` | **CAST** | `(unique, 0x10000293, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 329 | `0x356904` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000029b, 8)` | Type cast without changing bit representation |
| 330 | `0x356908` | **INT_ADD** | `(unique, 0x100002ab, 8)` | `(unique, 0x100002a3, 8), (const, 0x18, 8)` | Integer addition |
| 331 | `0x356908` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 332 | `0x356908` | **CAST** | `(unique, 0x100002a3, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 333 | `0x356908` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100002ab, 8)` | Type cast without changing bit representation |
| 334 | `0x35690c` | **INT_ADD** | `(unique, 0x100002bb, 8)` | `(unique, 0x100002b3, 8), (const, 0x18, 8)` | Integer addition |
| 335 | `0x35690c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 336 | `0x35690c` | **CAST** | `(unique, 0x100002b3, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 337 | `0x35690c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100002bb, 8)` | Type cast without changing bit representation |
| 338 | `0x356910` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x50e4, 4)` | Floating-point multiplication |
| 339 | `0x356914` | **FLOAT_MULT** | `(unique, 0x17d600, 4)` | `(register, 0x5020, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 340 | `0x356914` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x17d600, 4)` | Floating-point addition |
| 341 | `0x356918` | **INT_ADD** | `(unique, 0x100002cb, 8)` | `(unique, 0x100002c3, 8), (const, 0x18, 8)` | Integer addition |
| 342 | `0x356918` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 343 | `0x356918` | **CAST** | `(unique, 0x100002c3, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 344 | `0x356918` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100002cb, 8)` | Type cast without changing bit representation |
| 345 | `0x35691c` | **INT_ADD** | `(unique, 0x100002db, 8)` | `(unique, 0x100002d3, 8), (const, 0x1c, 8)` | Integer addition |
| 346 | `0x35691c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 347 | `0x35691c` | **CAST** | `(unique, 0x100002d3, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 348 | `0x35691c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100002db, 8)` | Type cast without changing bit representation |
| 349 | `0x356920` | **INT_ADD** | `(unique, 0x100002eb, 8)` | `(unique, 0x100002e3, 8), (const, 0x1c, 8)` | Integer addition |
| 350 | `0x356920` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 351 | `0x356920` | **CAST** | `(unique, 0x100002e3, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 352 | `0x356920` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100002eb, 8)` | Type cast without changing bit representation |
| 353 | `0x356924` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x50e4, 4)` | Floating-point multiplication |
| 354 | `0x356928` | **FLOAT_MULT** | `(unique, 0x17d600, 4)` | `(register, 0x5020, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 355 | `0x356928` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x17d600, 4)` | Floating-point addition |
| 356 | `0x35692c` | **INT_ADD** | `(unique, 0x100002fb, 8)` | `(unique, 0x100002f3, 8), (const, 0x1c, 8)` | Integer addition |
| 357 | `0x35692c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 358 | `0x35692c` | **CAST** | `(unique, 0x100002f3, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 359 | `0x35692c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100002fb, 8)` | Type cast without changing bit representation |
| 360 | `0x356948` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_DIV | Floating-point division |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| FLOAT_LESS | Floating-point less-than |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_NEG | Floating-point negation (unary minus) |
| PIECE | Concatenate two values into a larger one |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_AND | Bitwise AND |
| INT_LESS | Unsigned integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| INT_SLESS | Signed integer less-than (<) |
| FLOAT_ABS | Floating-point absolute value |
| BRANCH | Unconditional jump to target address |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar9 | (register, 0x5060, 8) | ? | — | 83 | 2362 | 2279 |
| uVar10 | (register, 0x5080, 8) | ? | — | 93 | 2363 | 2270 |
| fVar11 | (register, 0x50e0, 4) | ? | — | 358 | 467 | 109 |
| fVar11 | (register, 0x50e0, 4) | ? | — | 495 | 2318 | 1823 |
| fVar11 | (register, 0x50e0, 4) | ? | — | 215 | 2318 | 2103 |
| fVar11 | (register, 0x50e0, 4) | ? | — | 473 | 2318 | 1845 |
| fVar5 | (unique, 0x100000af, 4) | ? | — | 2112 | 2332 | 220 |
| fVar5 | (unique, 0x100000b3, 4) | ? | — | 2112 | 2333 | 221 |
| fVar5 | (unique, 0x100000b7, 4) | ? | — | 2112 | 2334 | 222 |
| fVar5 | (unique, 0x100000bb, 4) | ? | — | 2112 | 2335 | 223 |
| fVar5 | (unique, 0x100000bf, 4) | ? | — | 2112 | 2336 | 224 |
| fVar5 | (unique, 0x100000c3, 4) | ? | — | 2112 | 2337 | 225 |
| fVar5 | (register, 0x5000, 4) | ? | — | 326 | 2112 | 1786 |
| fVar5 | (register, 0x5020, 4) | ? | — | 690 | 756 | 66 |
| fVar5 | (register, 0x5100, 4) | ? | — | 798 | 916 | 118 |
| fVar6 | (register, 0x5020, 4) | ? | — | 381 | 453 | 72 |
| fVar7 | (register, 0x5024, 4) | ? | — | 382 | 454 | 72 |
| uVar8 | (register, 0x5040, 8) | ? | — | 78 | 2361 | 2283 |
| pVoidOut | (register, 0x4000, 8) | ? | — | 2354 | 2411 | 57 |
| pVoidIn1 | (register, 0x4008, 8) | ? | — | 2338 | 2409 | 71 |
| pVoidIn2 | (register, 0x4010, 8) | ? | — | 2340 | 2407 | 67 |
| fVar1 | (unique, 0x24300, 4) | ? | — | 849 | 2386 | 1537 |
| fVar1 | (register, 0x5000, 4) | ? | — | 616 | 2388 | 1772 |
| fVar1 | (register, 0x5000, 4) | ? | — | 157 | 2087 | 1930 |
| fVar1 | (register, 0x5000, 4) | ? | — | 190 | 2081 | 1891 |
| fVar1 | (register, 0x5000, 4) | ? | — | 977 | 1036 | 59 |
| fVar1 | (register, 0x5000, 4) | ? | — | 929 | 934 | 5 |
| fVar1 | (register, 0x5000, 4) | ? | — | 460 | 474 | 14 |
| fVar1 | (register, 0x5020, 4) | ? | — | 326 | 371 | 45 |
| time | (register, 0x5000, 4) | ? | — | 54 | 54 | 0 |
| RVar2 | (register, 0x5000, 4) | ? | — | 1036 | 1062 | 26 |
| RVar2 | (register, 0x5000, 4) | ? | — | 803 | 2385 | 1582 |
| customData | (register, 0x4018, 8) | ? | — | — | — | — |
| uVar3 | (register, 0x5000, 8) | ? | — | 88 | 2360 | 2272 |
| fVar4 | (register, 0x5020, 4) | ? | — | 64 | 2319 | 2255 |
| fVar4 | (register, 0x50e4, 4) | ? | — | 359 | 468 | 109 |
| fVar4 | (register, 0x50e4, 4) | ? | — | 490 | 2319 | 1829 |
| fVar4 | (register, 0x50e4, 4) | ? | — | 474 | 2319 | 1845 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pVoidOut | void * | 1 |
| pVoidIn1 | void * | 1 |
| pVoidIn2 | void * | 1 |
| time | typedef RwReal float | 1 |
| customData | void * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar11 | (register, 0x50e0, 4) | 0x3568e0 | FLOAT_MULT@0x3568ec, FLOAT_MULT@0x356900, FLOAT_MULT@0x356914, FLOAT_MULT@0x356928 |
| fVar5 | (register, 0x5000, 4) | 0x356828 | FLOAT_MULT@0x356848, FLOAT_MULT@0x356848, FLOAT_MULT@0x356874, FLOAT_MULT@0x356874, FLO... |
| fVar1 | (register, 0x5000, 4) | 0x3565b0 | FLOAT_LESS@0x3565c4, CAST@0x3565d0, FLOAT_ABS@0x3565f4, CAST@0x356628, FLOAT_MULT@0x356... |
| fVar4 | (register, 0x50e4, 4) | 0x3568e0 | FLOAT_MULT@0x3568e8, FLOAT_MULT@0x3568fc, FLOAT_MULT@0x356910, FLOAT_MULT@0x356924 |

### SSA Def-Use Graph

Nodes: 38 | Edges: 190

## Decompiler AST

Nodes: 738 | Edges: 737

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x356500 | — |
| block_1 | BlockNode | B1 | 0x3565a0 | — |
| block_2 | BlockNode | B2 | 0x3565b0 | — |
| block_3 | BlockNode | B3 | 0x3565cc | — |
| block_4 | BlockNode | B4 | 0x3565f4 | — |
| block_5 | BlockNode | B5 | 0x356620 | — |
| block_6 | BlockNode | B6 | 0x356780 | — |
| block_7 | BlockNode | B7 | 0x35662c | — |
| block_8 | BlockNode | B8 | 0x356604 | — |
| block_9 | BlockNode | B9 | 0x3566e0 | — |
| block_10 | BlockNode | B10 | 0x356614 | — |
| block_11 | BlockNode | B11 | 0x3565dc | — |
| block_12 | BlockNode | B12 | 0x3565ec | — |
| block_13 | BlockNode | B13 | 0x356828 | — |
| block_14 | BlockNode | B14 | 0x3568e0 | — |
| stmt_0 | StmtNode | assignment | 0x356524 | 0 |
| expr_1 | ExprNode | (unique, 0x100000cf, 8) (unique, 0x100000c7, 8), (const, 0x8, 8) | — | — |
| stmt_2 | StmtNode | load | 0x356524 | 1 |
| expr_3 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x356524 | 2 |
| expr_5 | ExprNode | (unique, 0x100000c7, 8) (register, 0x4008, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x356524 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000cf, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x356528 | 4 |
| expr_9 | ExprNode | (unique, 0x100000df, 8) (unique, 0x100000d7, 8), (const, 0x8, 8) | — | — |
| stmt_10 | StmtNode | load | 0x356528 | 5 |
| expr_11 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x356528 | 6 |
| expr_13 | ExprNode | (unique, 0x100000d7, 8) (register, 0x4010, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x356528 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000df, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x35652c | 8 |
| expr_17 | ExprNode | (unique, 0x100000ef, 8) (unique, 0x100000e7, 8), (const, 0x20, 8) | — | — |
| stmt_18 | StmtNode | load | 0x35652c | 9 |
| expr_19 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x35652c | 10 |
| expr_21 | ExprNode | (unique, 0x100000e7, 8) (register, 0x4008, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x35652c | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000ef, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x356530 | 12 |
| expr_25 | ExprNode | (unique, 0x100000ff, 8) (unique, 0x100000f7, 8), (const, 0x20, 8) | — | — |
| stmt_26 | StmtNode | load | 0x356530 | 13 |
| expr_27 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x356530 | 14 |
| expr_29 | ExprNode | (unique, 0x100000f7, 8) (register, 0x4010, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x356530 | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000ff, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x356534 | 16 |
| expr_33 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x356538 | 17 |
| expr_35 | ExprNode | (register, 0x5020, 4) (register, 0x5080, 4), (register, 0x5020, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x35653c | 18 |
| expr_37 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x356540 | 19 |
| expr_39 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (register, 0x50a0, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x356548 | 20 |
| expr_41 | ExprNode | (unique, 0x176400, 4) (register, 0x50c0, 4), (register, 0x5020, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x356548 | 21 |
| expr_43 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x35654c | 22 |
| expr_45 | ExprNode | (unique, 0x1000010f, 8) (unique, 0x10000107, 8), (const, 0x10, 8) | — | — |
| stmt_46 | StmtNode | load | 0x35654c | 23 |
| expr_47 | ExprNode | (register, 0x5040, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x35654c | 24 |
| expr_49 | ExprNode | (unique, 0x1000011f, 8) (unique, 0x10000117, 8), (const, 0x18, 8) | — | — |
| stmt_50 | StmtNode | load | 0x35654c | 25 |
| expr_51 | ExprNode | (register, 0x5060, 8) (const, 0x1b1, 4), (unique, 0x1a2700, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x35654c | 26 |
| expr_53 | ExprNode | (unique, 0x10000107, 8) (register, 0x4008, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x35654c | 27 |
| expr_55 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000010f, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x35654c | 28 |
| expr_57 | ExprNode | (unique, 0x10000117, 8) (register, 0x4008, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x35654c | 29 |
| expr_59 | ExprNode | (unique, 0x1a2700, 8) (unique, 0x1000011f, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x356550 | 30 |
| expr_61 | ExprNode | (unique, 0x1000012f, 8) (unique, 0x10000127, 8), (const, 0x10, 8) | — | — |
| stmt_62 | StmtNode | load | 0x356550 | 31 |
| expr_63 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x356550 | 32 |
| expr_65 | ExprNode | (unique, 0x1000013f, 8) (unique, 0x10000137, 8), (const, 0x18, 8) | — | — |
| stmt_66 | StmtNode | load | 0x356550 | 33 |
| expr_67 | ExprNode | (register, 0x5080, 8) (const, 0x1b1, 4), (unique, 0x1a2700, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x356550 | 34 |
| expr_69 | ExprNode | (unique, 0x10000127, 8) (register, 0x4010, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x356550 | 35 |
| expr_71 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000012f, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x356550 | 36 |
| expr_73 | ExprNode | (unique, 0x10000137, 8) (register, 0x4010, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x356550 | 37 |
| expr_75 | ExprNode | (unique, 0x1a2700, 8) (unique, 0x1000013f, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x356554 | 38 |
| expr_77 | ExprNode | (unique, 0x1000014f, 8) (unique, 0x10000147, 8), (const, 0x20, 8) | — | — |
| stmt_78 | StmtNode | store | 0x356554 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50a0, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x356554 | 40 |
| expr_81 | ExprNode | (unique, 0x10000147, 8) (register, 0x4000, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x356554 | 41 |
| expr_83 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000014f, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x356558 | 42 |
| expr_85 | ExprNode | (unique, 0x1000015f, 8) (unique, 0x10000157, 8), (const, 0x24, 8) | — | — |
| stmt_86 | StmtNode | load | 0x356558 | 43 |
| expr_87 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x356558 | 44 |
| expr_89 | ExprNode | (unique, 0x10000157, 8) (register, 0x4008, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x356558 | 45 |
| expr_91 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000015f, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x35655c | 46 |
| expr_93 | ExprNode | (unique, 0x1000016f, 8) (unique, 0x10000167, 8), (const, 0x24, 8) | — | — |
| stmt_94 | StmtNode | load | 0x35655c | 47 |
| expr_95 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x35655c | 48 |
| expr_97 | ExprNode | (unique, 0x10000167, 8) (register, 0x4010, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x35655c | 49 |
| expr_99 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000016f, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x356560 | 50 |
| expr_101 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x356560 | 51 |
| expr_103 | ExprNode | (register, 0x5004, 4) (register, 0x5044, 4), (register, 0x5004, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x356560 | 52 |
| expr_105 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 8), (const, 0x0, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x356560 | 53 |
| expr_107 | ExprNode | (register, 0x5004, 4) (unique, 0x1000007f, 8), (const, 0x0, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x356560 | 54 |
| expr_109 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 8), (const, 0x0, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x356560 | 55 |
| expr_111 | ExprNode | (register, 0x5044, 4) (unique, 0x10000087, 8), (const, 0x0, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x356560 | 56 |
| expr_113 | ExprNode | (unique, 0x1000007f, 8) (unique, 0x10000177, 8), (const, 0x20, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x356560 | 57 |
| expr_115 | ExprNode | (unique, 0x10000087, 8) (unique, 0x1000017f, 8), (const, 0x20, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x356560 | 58 |
| expr_117 | ExprNode | (unique, 0x10000177, 8) (register, 0x5000, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x356560 | 59 |
| expr_119 | ExprNode | (unique, 0x1000017f, 8) (register, 0x5040, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x356564 | 60 |
| expr_121 | ExprNode | (register, 0x5040, 4) (register, 0x5060, 4), (register, 0x5080, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x356564 | 61 |
| expr_123 | ExprNode | (register, 0x5044, 4) (register, 0x5064, 4), (register, 0x5084, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x356564 | 62 |
| expr_125 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 8), (const, 0x0, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x356564 | 63 |
| expr_127 | ExprNode | (register, 0x5064, 4) (unique, 0x1000008f, 8), (const, 0x0, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x356564 | 64 |
| expr_129 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 8), (const, 0x0, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x356564 | 65 |
| expr_131 | ExprNode | (register, 0x5084, 4) (unique, 0x10000097, 8), (const, 0x0, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x356564 | 66 |
| expr_133 | ExprNode | (unique, 0x1000008f, 8) (unique, 0x10000187, 8), (const, 0x20, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x356564 | 67 |
| expr_135 | ExprNode | (unique, 0x10000097, 8) (unique, 0x1000018f, 8), (const, 0x20, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x356564 | 68 |
| expr_137 | ExprNode | (unique, 0x10000187, 8) (register, 0x5060, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x356564 | 69 |
| expr_139 | ExprNode | (unique, 0x1000018f, 8) (register, 0x5080, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x356568 | 70 |
| expr_141 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5004, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x35656c | 71 |
| expr_143 | ExprNode | (register, 0x5060, 4) (register, 0x50c0, 4), (register, 0x50a0, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x356570 | 72 |
| expr_145 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5020, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x356570 | 73 |
| expr_147 | ExprNode | (register, 0x5060, 4) (register, 0x50a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x356574 | 74 |
| expr_149 | ExprNode | (unique, 0x1000019f, 8) (unique, 0x10000197, 8), (const, 0x24, 8) | — | — |
| stmt_150 | StmtNode | store | 0x356574 | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x356574 | 76 |
| expr_153 | ExprNode | (unique, 0x10000197, 8) (register, 0x4000, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x356574 | 77 |
| expr_155 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000019f, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x356578 | 78 |
| expr_157 | ExprNode | (unique, 0x100001af, 8) (unique, 0x100001a7, 8), (const, 0x28, 8) | — | — |
| stmt_158 | StmtNode | load | 0x356578 | 79 |
| expr_159 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x356578 | 80 |
| expr_161 | ExprNode | (unique, 0x100001a7, 8) (register, 0x4008, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x356578 | 81 |
| expr_163 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001af, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x35657c | 82 |
| expr_165 | ExprNode | (unique, 0x100001bf, 8) (unique, 0x100001b7, 8), (const, 0x28, 8) | — | — |
| stmt_166 | StmtNode | load | 0x35657c | 83 |
| expr_167 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x35657c | 84 |
| expr_169 | ExprNode | (unique, 0x100001b7, 8) (register, 0x4010, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x35657c | 85 |
| expr_171 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001bf, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x356580 | 86 |
| expr_173 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x356588 | 87 |
| expr_175 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5044, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x35658c | 88 |
| expr_177 | ExprNode | (register, 0x5040, 4) (register, 0x5080, 4), (register, 0x5060, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x356590 | 89 |
| expr_179 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x356590 | 90 |
| expr_181 | ExprNode | (register, 0x5040, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x356594 | 91 |
| expr_183 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x356598 | 92 |
| expr_185 | ExprNode | (unique, 0x100001cf, 8) (unique, 0x100001c7, 8), (const, 0x28, 8) | — | — |
| stmt_186 | StmtNode | store | 0x356598 | 93 |
| expr_187 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x356598 | 94 |
| expr_189 | ExprNode | (unique, 0x100001c7, 8) (register, 0x4000, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x356598 | 95 |
| expr_191 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001cf, 8) | — | — |
| stmt_192 | StmtNode | branch | 0x35659c | 96 |
| expr_193 | ExprNode | None (ram, 0x3565b0, 1), (register, 0x100, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x3565a0 | 97 |
| expr_195 | ExprNode | (unique, 0x100001df, 8) (unique, 0x100001d7, 8), (const, 0x10, 8) | — | — |
| stmt_196 | StmtNode | load | 0x3565a0 | 98 |
| expr_197 | ExprNode | (register, 0x5048, 8) (const, 0x1b1, 4), (unique, 0x10000012, 8) | — | — |
| stmt_198 | StmtNode | load | 0x3565a0 | 99 |
| expr_199 | ExprNode | (register, 0x5040, 8) (const, 0x1b1, 4), (unique, 0xc400, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x3565a0 | 100 |
| expr_201 | ExprNode | (unique, 0x100001ef, 8) (unique, 0x100001e7, 8), (const, 0x18, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x3565a0 | 101 |
| expr_203 | ExprNode | (unique, 0x100001d7, 8) (register, 0x4010, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x3565a0 | 102 |
| expr_205 | ExprNode | (unique, 0xc400, 8) (unique, 0x100001df, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x3565a0 | 103 |
| expr_207 | ExprNode | (unique, 0x100001e7, 8) (register, 0x4010, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x3565a0 | 104 |
| expr_209 | ExprNode | (unique, 0x10000012, 8) (unique, 0x100001ef, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x3565a4 | 105 |
| expr_211 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x3565a8 | 106 |
| expr_213 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x3565a8 | 107 |
| expr_215 | ExprNode | (register, 0x5044, 4) (register, 0x5044, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x3565a8 | 108 |
| expr_217 | ExprNode | (register, 0x5048, 4) (register, 0x5048, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x3565a8 | 109 |
| expr_219 | ExprNode | (register, 0x504c, 4) (register, 0x504c, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x3565a8 | 110 |
| expr_221 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 8), (const, 0x0, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x3565a8 | 111 |
| expr_223 | ExprNode | (register, 0x5044, 4) (unique, 0x1000009f, 8), (const, 0x0, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x3565a8 | 112 |
| expr_225 | ExprNode | (register, 0x5040, 8) (register, 0x5044, 4), (register, 0x5040, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x3565a8 | 113 |
| expr_227 | ExprNode | (register, 0x5048, 4) (register, 0x5048, 8), (const, 0x0, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x3565a8 | 114 |
| expr_229 | ExprNode | (register, 0x504c, 4) (unique, 0x100000a7, 8), (const, 0x0, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x3565a8 | 115 |
| expr_231 | ExprNode | (register, 0x5048, 8) (register, 0x504c, 4), (register, 0x5048, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x3565a8 | 116 |
| expr_233 | ExprNode | (unique, 0x1000009f, 8) (unique, 0x100001f7, 8), (const, 0x20, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x3565a8 | 117 |
| expr_235 | ExprNode | (unique, 0x100000a7, 8) (unique, 0x100001ff, 8), (const, 0x20, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x3565a8 | 118 |
| expr_237 | ExprNode | (unique, 0x100001f7, 8) (register, 0x5040, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x3565a8 | 119 |
| expr_239 | ExprNode | (unique, 0x100001ff, 8) (register, 0x5048, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x3565ac | 120 |
| expr_241 | ExprNode | (unique, 0x1000020f, 8) (unique, 0x10000207, 8), (const, 0x10, 8) | — | — |
| stmt_242 | StmtNode | store | 0x3565ac | 121 |
| expr_243 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000001a, 8), (register, 0x5048, 8) | — | — |
| stmt_244 | StmtNode | store | 0x3565ac | 122 |
| expr_245 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5040, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x3565ac | 123 |
| expr_247 | ExprNode | (unique, 0x1000021f, 8) (unique, 0x10000217, 8), (const, 0x18, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x3565ac | 124 |
| expr_249 | ExprNode | (unique, 0x10000207, 8) (register, 0x4010, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x3565ac | 125 |
| expr_251 | ExprNode | (unique, 0xc400, 8) (unique, 0x1000020f, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x3565ac | 126 |
| expr_253 | ExprNode | (unique, 0x10000217, 8) (register, 0x4010, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x3565ac | 127 |
| expr_255 | ExprNode | (unique, 0x1000001a, 8) (unique, 0x1000021f, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x3565b0 | 128 |
| expr_257 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x3565bc | 129 |
| expr_259 | ExprNode | (register, 0x50e0, 4) (const, 0x3f800000, 4), (register, 0x5020, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x3565c4 | 130 |
| expr_261 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x3f7fbe77, 4) | — | — |
| stmt_262 | StmtNode | branch | 0x3565c8 | 131 |
| expr_263 | ExprNode | None (ram, 0x3568e0, 1), (register, 0x100, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x3565d0 | 132 |
| expr_265 | ExprNode | (unique, 0x81900, 4) (unique, 0x10000227, 4), (const, 0x17, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x3565d0 | 133 |
| expr_267 | ExprNode | (unique, 0x81f00, 4) (unique, 0x81900, 4), (const, 0xff, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x3565d0 | 134 |
| expr_269 | ExprNode | (unique, 0x10000227, 4) (register, 0x5000, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x3565d4 | 135 |
| expr_271 | ExprNode | (register, 0x105, 1) (unique, 0x81f00, 4), (const, 0x7f, 4) | — | — |
| stmt_272 | StmtNode | branch | 0x3565d8 | 136 |
| expr_273 | ExprNode | None (ram, 0x3565f4, 1), (register, 0x105, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x3565e0 | 137 |
| expr_275 | ExprNode | (register, 0x5000, 4) (const, 0x40490fdb, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x3565ec | 138 |
| expr_277 | ExprNode | (unique, 0x4100, 1) (unique, 0x1000023f, 4), (const, 0x1, 4) | — | — |
| stmt_278 | StmtNode | branch | 0x3565ec | 139 |
| expr_279 | ExprNode | None (ram, 0x3565f0, 1), (unique, 0x4100, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x3565ec | 140 |
| expr_281 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x3565ec | 141 |
| expr_283 | ExprNode | (unique, 0x100000bf, 4) (register, 0x5000, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x3565ec | 142 |
| expr_285 | ExprNode | (unique, 0x100000c3, 4) (register, 0x5000, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x3565ec | 143 |
| expr_287 | ExprNode | (unique, 0x1000023f, 4) (register, 0x5000, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x3565f4 | 144 |
| expr_289 | ExprNode | (unique, 0x24300, 4) (register, 0x5000, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x3565f8 | 145 |
| expr_291 | ExprNode | (unique, 0x50c00, 4) (unique, 0x1000022b, 4), (const, 0x18, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x3565f8 | 146 |
| expr_293 | ExprNode | (unique, 0x1000022b, 4) (unique, 0x24300, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x356600 | 147 |
| expr_295 | ExprNode | (unique, 0x1d00, 1) (unique, 0x50c00, 4), (const, 0x3f, 4) | — | — |
| stmt_296 | StmtNode | branch | 0x356600 | 148 |
| expr_297 | ExprNode | None (ram, 0x356620, 1), (unique, 0x1d00, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x35660c | 149 |
| expr_299 | ExprNode | (register, 0x105, 1) (unique, 0x1000023b, 4), (const, 0x23000001, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x35660c | 150 |
| expr_301 | ExprNode | (unique, 0x1000023b, 4) (unique, 0x24300, 4) | — | — |
| stmt_302 | StmtNode | branch | 0x356610 | 151 |
| expr_303 | ExprNode | None (ram, 0x3566e0, 1), (register, 0x105, 1) | — | — |
| stmt_304 | StmtNode | assignment | 0x356618 | 152 |
| expr_305 | ExprNode | (register, 0x5000, 4) (const, 0x3fc90fdb, 4) | — | — |
| stmt_306 | StmtNode | branch | 0x35661c | 153 |
| expr_307 | ExprNode | None (ram, 0x356828, 1) | — | — |
| stmt_308 | StmtNode | assignment | 0x35661c | 154 |
| expr_309 | ExprNode | (unique, 0x100000af, 4) (register, 0x5000, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x356628 | 155 |
| expr_311 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000022f, 4), (const, 0x0, 4) | — | — |
| stmt_312 | StmtNode | branch | 0x356628 | 156 |
| expr_313 | ExprNode | None (ram, 0x356780, 1), (unique, 0x30c00, 1) | — | — |
| stmt_314 | StmtNode | assignment | 0x356628 | 157 |
| expr_315 | ExprNode | (unique, 0x1000022f, 4) (register, 0x5000, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x35662c | 158 |
| expr_317 | ExprNode | (unique, 0x190f00, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x35662c | 159 |
| expr_319 | ExprNode | (register, 0x5100, 4) (const, 0x3f000000, 4), (unique, 0x190f00, 4) | — | — |
| stmt_320 | StmtNode | call | 0x356634 | 160 |
| expr_321 | ExprNode | (register, 0x5000, 4) (ram, 0x3286f0, 8), (register, 0x5100, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x35663c | 161 |
| expr_323 | ExprNode | (unique, 0x10000237, 4) (unique, 0x10000233, 4), (const, 0xfffff000, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x35663c | 162 |
| expr_325 | ExprNode | (unique, 0x10000233, 4) (register, 0x5000, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x35663c | 163 |
| expr_327 | ExprNode | (unique, 0x24300, 4) (unique, 0x10000237, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x356670 | 164 |
| expr_329 | ExprNode | (unique, 0x190f00, 4) (unique, 0x24300, 4), (unique, 0x24300, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x356670 | 165 |
| expr_331 | ExprNode | (register, 0x50e0, 4) (register, 0x5100, 4), (unique, 0x190f00, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x356674 | 166 |
| expr_333 | ExprNode | (register, 0x5200, 4) (register, 0x5000, 4), (unique, 0x24300, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x356678 | 167 |
| expr_335 | ExprNode | (register, 0x50e0, 4) (register, 0x50e0, 4), (register, 0x5200, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x356684 | 168 |
| expr_337 | ExprNode | (unique, 0x176400, 4) (register, 0x5100, 4), (const, 0x3811ef08, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x356684 | 169 |
| expr_339 | ExprNode | (register, 0x5040, 4) (unique, 0x176400, 4), (const, 0x3a4f7f04, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x356690 | 170 |
| expr_341 | ExprNode | (unique, 0x176400, 4) (register, 0x5100, 4), (const, 0x3d9dc62e, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x356690 | 171 |
| expr_343 | ExprNode | (register, 0x50c0, 4) (unique, 0x176400, 4), (const, 0xbf303361, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x35669c | 172 |
| expr_345 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5100, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x35669c | 173 |
| expr_347 | ExprNode | (register, 0x5040, 4) (unique, 0x176400, 4), (const, 0xbd241146, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x3566a8 | 174 |
| expr_349 | ExprNode | (unique, 0x176400, 4) (register, 0x50c0, 4), (register, 0x5100, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x3566a8 | 175 |
| expr_351 | ExprNode | (register, 0x50c0, 4) (unique, 0x176400, 4), (const, 0x4001572d, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x3566b0 | 176 |
| expr_353 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5100, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x3566b0 | 177 |
| expr_355 | ExprNode | (register, 0x5040, 4) (unique, 0x176400, 4), (const, 0x3e4e0aa8, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x3566b4 | 178 |
| expr_357 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5100, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x3566b4 | 179 |
| expr_359 | ExprNode | (register, 0x5040, 4) (unique, 0x176400, 4), (const, 0xbea6b090, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x3566b8 | 180 |
| expr_361 | ExprNode | (unique, 0x176400, 4) (register, 0x50c0, 4), (register, 0x5100, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x3566b8 | 181 |
| expr_363 | ExprNode | (register, 0x5080, 4) (unique, 0x176400, 4), (const, 0xc019d139, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x3566bc | 182 |
| expr_365 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5100, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x3566bc | 183 |
| expr_367 | ExprNode | (register, 0x5040, 4) (unique, 0x176400, 4), (const, 0x3e2aaaab, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x3566c0 | 184 |
| expr_369 | ExprNode | (register, 0x5040, 4) (register, 0x5100, 4), (register, 0x5040, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x3566c4 | 185 |
| expr_371 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (register, 0x5100, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x3566c4 | 186 |
| expr_373 | ExprNode | (register, 0x5060, 4) (unique, 0x176400, 4), (const, 0x3f800000, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x3566c8 | 187 |
| expr_375 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x3566cc | 188 |
| expr_377 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x3566cc | 189 |
| expr_379 | ExprNode | (register, 0x5000, 4) (register, 0x50e0, 4), (unique, 0x176400, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x3566d4 | 190 |
| expr_381 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x24300, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x3566d8 | 191 |
| expr_383 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_384 | StmtNode | branch | 0x3566dc | 192 |
| expr_385 | ExprNode | None (ram, 0x356828, 1) | — | — |
| stmt_386 | StmtNode | assignment | 0x3566dc | 193 |
| expr_387 | ExprNode | (unique, 0x100000b7, 4) (register, 0x5000, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x356708 | 194 |
| expr_389 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x356710 | 195 |
| expr_391 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (const, 0x3811ef08, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x356710 | 196 |
| expr_393 | ExprNode | (register, 0x5040, 4) (unique, 0x176400, 4), (const, 0x3a4f7f04, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x35671c | 197 |
| expr_395 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (const, 0x3d9dc62e, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x35671c | 198 |
| expr_397 | ExprNode | (register, 0x50a0, 4) (unique, 0x176400, 4), (const, 0xbf303361, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x356728 | 199 |
| expr_399 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x356728 | 200 |
| expr_401 | ExprNode | (register, 0x5040, 4) (unique, 0x176400, 4), (const, 0xbd241146, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x356734 | 201 |
| expr_403 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (register, 0x5020, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x356734 | 202 |
| expr_405 | ExprNode | (register, 0x50a0, 4) (unique, 0x176400, 4), (const, 0x4001572d, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x356740 | 203 |
| expr_407 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x356740 | 204 |
| expr_409 | ExprNode | (register, 0x5040, 4) (unique, 0x176400, 4), (const, 0x3e4e0aa8, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x356748 | 205 |
| expr_411 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x356748 | 206 |
| expr_413 | ExprNode | (register, 0x5040, 4) (unique, 0x176400, 4), (const, 0xbea6b090, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x356750 | 207 |
| expr_415 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (register, 0x5020, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x356750 | 208 |
| expr_417 | ExprNode | (register, 0x50a0, 4) (unique, 0x176400, 4), (const, 0xc019d139, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x356754 | 209 |
| expr_419 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x356754 | 210 |
| expr_421 | ExprNode | (register, 0x5040, 4) (unique, 0x176400, 4), (const, 0x3e2aaaab, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x356760 | 211 |
| expr_423 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (register, 0x5020, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x356760 | 212 |
| expr_425 | ExprNode | (register, 0x5080, 4) (unique, 0x176400, 4), (const, 0x3f800000, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x356764 | 213 |
| expr_427 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x35676c | 214 |
| expr_429 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5080, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x356770 | 215 |
| expr_431 | ExprNode | (unique, 0x190f00, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x356770 | 216 |
| expr_433 | ExprNode | (register, 0x5020, 4) (const, 0x33a22168, 4), (unique, 0x190f00, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x356774 | 217 |
| expr_435 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x356778 | 218 |
| expr_437 | ExprNode | (register, 0x5000, 4) (const, 0x3fc90fda, 4), (register, 0x5000, 4) | — | — |
| stmt_438 | StmtNode | branch | 0x35677c | 219 |
| expr_439 | ExprNode | None (ram, 0x356828, 1) | — | — |
| stmt_440 | StmtNode | assignment | 0x35677c | 220 |
| expr_441 | ExprNode | (unique, 0x100000b3, 4) (register, 0x5000, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x3567ac | 221 |
| expr_443 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x3567ac | 222 |
| expr_445 | ExprNode | (register, 0x5000, 4) (unique, 0x176400, 4), (const, 0x3f000000, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x3567b8 | 223 |
| expr_447 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x3811ef08, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x3567b8 | 224 |
| expr_449 | ExprNode | (register, 0x5040, 4) (unique, 0x176400, 4), (const, 0x3a4f7f04, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x3567c4 | 225 |
| expr_451 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x3d9dc62e, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x3567c4 | 226 |
| expr_453 | ExprNode | (register, 0x5020, 4) (unique, 0x176400, 4), (const, 0xbf303361, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x3567d0 | 227 |
| expr_455 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x3567d0 | 228 |
| expr_457 | ExprNode | (register, 0x5040, 4) (unique, 0x176400, 4), (const, 0xbd241146, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x3567dc | 229 |
| expr_459 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x3567dc | 230 |
| expr_461 | ExprNode | (register, 0x5020, 4) (unique, 0x176400, 4), (const, 0x4001572d, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x3567e4 | 231 |
| expr_463 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x3567e4 | 232 |
| expr_465 | ExprNode | (register, 0x5040, 4) (unique, 0x176400, 4), (const, 0x3e4e0aa8, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x3567e8 | 233 |
| expr_467 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x3567e8 | 234 |
| expr_469 | ExprNode | (register, 0x5040, 4) (unique, 0x176400, 4), (const, 0xbea6b090, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x3567ec | 235 |
| expr_471 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x3567ec | 236 |
| expr_473 | ExprNode | (register, 0x5020, 4) (unique, 0x176400, 4), (const, 0xc019d139, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x3567f0 | 237 |
| expr_475 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x3567f0 | 238 |
| expr_477 | ExprNode | (register, 0x5040, 4) (unique, 0x176400, 4), (const, 0x3e2aaaab, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x3567f4 | 239 |
| expr_479 | ExprNode | (register, 0x5100, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_480 | StmtNode | assignment | 0x3567f8 | 240 |
| expr_481 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_482 | StmtNode | assignment | 0x3567f8 | 241 |
| expr_483 | ExprNode | (register, 0x5140, 4) (unique, 0x176400, 4), (const, 0x3f800000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x356524 | (unique, 0x100000cf, 8) = (unique, 0x100000c7, 8) + (const, 0x8, 8) | (unique, 0x100000cf, 8) | (unique, 0x100000c7, 8), (const, 0x8, 8) | exact |
| 1 | 0x356524 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 2 | 0x356524 | (unique, 0x100000c7, 8) = cast((register, 0x4008, 8)) | (unique, 0x100000c7, 8) | (register, 0x4008, 8) | inferred |
| 3 | 0x356524 | (unique, 0xc000, 8) = cast((unique, 0x100000cf, 8)) | (unique, 0xc000, 8) | (unique, 0x100000cf, 8) | inferred |
| 4 | 0x356528 | (unique, 0x100000df, 8) = (unique, 0x100000d7, 8) + (const, 0x8, 8) | (unique, 0x100000df, 8) | (unique, 0x100000d7, 8), (const, 0x8, 8) | exact |
| 5 | 0x356528 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 6 | 0x356528 | (unique, 0x100000d7, 8) = cast((register, 0x4010, 8)) | (unique, 0x100000d7, 8) | (register, 0x4010, 8) | inferred |
| 7 | 0x356528 | (unique, 0xc000, 8) = cast((unique, 0x100000df, 8)) | (unique, 0xc000, 8) | (unique, 0x100000df, 8) | inferred |
| 8 | 0x35652c | (unique, 0x100000ef, 8) = (unique, 0x100000e7, 8) + (const, 0x20, 8) | (unique, 0x100000ef, 8) | (unique, 0x100000e7, 8), (const, 0x20, 8) | exact |
| 9 | 0x35652c | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 10 | 0x35652c | (unique, 0x100000e7, 8) = cast((register, 0x4008, 8)) | (unique, 0x100000e7, 8) | (register, 0x4008, 8) | inferred |
| 11 | 0x35652c | (unique, 0xc000, 8) = cast((unique, 0x100000ef, 8)) | (unique, 0xc000, 8) | (unique, 0x100000ef, 8) | inferred |
| 12 | 0x356530 | (unique, 0x100000ff, 8) = (unique, 0x100000f7, 8) + (const, 0x20, 8) | (unique, 0x100000ff, 8) | (unique, 0x100000f7, 8), (const, 0x20, 8) | exact |
| 13 | 0x356530 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 14 | 0x356530 | (unique, 0x100000f7, 8) = cast((register, 0x4010, 8)) | (unique, 0x100000f7, 8) | (register, 0x4010, 8) | inferred |
| 15 | 0x356530 | (unique, 0xc000, 8) = cast((unique, 0x100000ff, 8)) | (unique, 0xc000, 8) | (unique, 0x100000ff, 8) | inferred |
| 16 | 0x356534 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 17 | 0x356538 | (register, 0x5020, 4) = float_sub((register, 0x5080, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5080, 4), (register, 0x5020, 4) | inferred |
| 18 | 0x35653c | (register, 0x5020, 4) = float_div((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 19 | 0x356540 | (register, 0x50c0, 4) = float_sub((register, 0x50c0, 4), (register, 0x50a0, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (register, 0x50a0, 4) | inferred |
| 20 | 0x356548 | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (register, 0x5020, 4) | inferred |
| 21 | 0x356548 | (register, 0x50a0, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 22 | 0x35654c | (unique, 0x1000010f, 8) = (unique, 0x10000107, 8) + (const, 0x10, 8) | (unique, 0x1000010f, 8) | (unique, 0x10000107, 8), (const, 0x10, 8) | exact |
| 23 | 0x35654c | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 24 | 0x35654c | (unique, 0x1000011f, 8) = (unique, 0x10000117, 8) + (const, 0x18, 8) | (unique, 0x1000011f, 8) | (unique, 0x10000117, 8), (const, 0x18, 8) | exact |
| 25 | 0x35654c | (register, 0x5060, 8) = *((const, 0x1b1, 4)) | (register, 0x5060, 8) | (const, 0x1b1, 4), (unique, 0x1a2700, 8) | exact |
| 26 | 0x35654c | (unique, 0x10000107, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000107, 8) | (register, 0x4008, 8) | inferred |
| 27 | 0x35654c | (unique, 0xef00, 8) = cast((unique, 0x1000010f, 8)) | (unique, 0xef00, 8) | (unique, 0x1000010f, 8) | inferred |
| 28 | 0x35654c | (unique, 0x10000117, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000117, 8) | (register, 0x4008, 8) | inferred |
| 29 | 0x35654c | (unique, 0x1a2700, 8) = cast((unique, 0x1000011f, 8)) | (unique, 0x1a2700, 8) | (unique, 0x1000011f, 8) | inferred |
| 30 | 0x356550 | (unique, 0x1000012f, 8) = (unique, 0x10000127, 8) + (const, 0x10, 8) | (unique, 0x1000012f, 8) | (unique, 0x10000127, 8), (const, 0x10, 8) | exact |
| 31 | 0x356550 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 32 | 0x356550 | (unique, 0x1000013f, 8) = (unique, 0x10000137, 8) + (const, 0x18, 8) | (unique, 0x1000013f, 8) | (unique, 0x10000137, 8), (const, 0x18, 8) | exact |
| 33 | 0x356550 | (register, 0x5080, 8) = *((const, 0x1b1, 4)) | (register, 0x5080, 8) | (const, 0x1b1, 4), (unique, 0x1a2700, 8) | exact |
| 34 | 0x356550 | (unique, 0x10000127, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000127, 8) | (register, 0x4010, 8) | inferred |
| 35 | 0x356550 | (unique, 0xef00, 8) = cast((unique, 0x1000012f, 8)) | (unique, 0xef00, 8) | (unique, 0x1000012f, 8) | inferred |
| 36 | 0x356550 | (unique, 0x10000137, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000137, 8) | (register, 0x4010, 8) | inferred |
| 37 | 0x356550 | (unique, 0x1a2700, 8) = cast((unique, 0x1000013f, 8)) | (unique, 0x1a2700, 8) | (unique, 0x1000013f, 8) | inferred |
| 38 | 0x356554 | (unique, 0x1000014f, 8) = (unique, 0x10000147, 8) + (const, 0x20, 8) | (unique, 0x1000014f, 8) | (unique, 0x10000147, 8), (const, 0x20, 8) | exact |
| 39 | 0x356554 | *((unique, 0xc000, 8)) = (register, 0x50a0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50a0, 4) | exact |
| 40 | 0x356554 | (unique, 0x10000147, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000147, 8) | (register, 0x4000, 8) | inferred |
| 41 | 0x356554 | (unique, 0xc000, 8) = cast((unique, 0x1000014f, 8)) | (unique, 0xc000, 8) | (unique, 0x1000014f, 8) | inferred |
| 42 | 0x356558 | (unique, 0x1000015f, 8) = (unique, 0x10000157, 8) + (const, 0x24, 8) | (unique, 0x1000015f, 8) | (unique, 0x10000157, 8), (const, 0x24, 8) | exact |
| 43 | 0x356558 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 44 | 0x356558 | (unique, 0x10000157, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000157, 8) | (register, 0x4008, 8) | inferred |
| 45 | 0x356558 | (unique, 0xc000, 8) = cast((unique, 0x1000015f, 8)) | (unique, 0xc000, 8) | (unique, 0x1000015f, 8) | inferred |
| 46 | 0x35655c | (unique, 0x1000016f, 8) = (unique, 0x10000167, 8) + (const, 0x24, 8) | (unique, 0x1000016f, 8) | (unique, 0x10000167, 8), (const, 0x24, 8) | exact |
| 47 | 0x35655c | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 48 | 0x35655c | (unique, 0x10000167, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000167, 8) | (register, 0x4010, 8) | inferred |
| 49 | 0x35655c | (unique, 0xc000, 8) = cast((unique, 0x1000016f, 8)) | (unique, 0xc000, 8) | (unique, 0x1000016f, 8) | inferred |
| 50 | 0x356560 | (register, 0x5000, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 51 | 0x356560 | (register, 0x5004, 4) = float_mult((register, 0x5044, 4), (register, 0x5004, 4)) | (register, 0x5004, 4) | (register, 0x5044, 4), (register, 0x5004, 4) | inferred |
| 52 | 0x356560 | (register, 0x5000, 4) = subpiece((register, 0x5000, 8), (const, 0x0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 8), (const, 0x0, 4) | inferred |
| 53 | 0x356560 | (register, 0x5004, 4) = subpiece((unique, 0x1000007f, 8), (const, 0x0, 4)) | (register, 0x5004, 4) | (unique, 0x1000007f, 8), (const, 0x0, 4) | inferred |
| 54 | 0x356560 | (register, 0x5040, 4) = subpiece((register, 0x5040, 8), (const, 0x0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 8), (const, 0x0, 4) | inferred |
| 55 | 0x356560 | (register, 0x5044, 4) = subpiece((unique, 0x10000087, 8), (const, 0x0, 4)) | (register, 0x5044, 4) | (unique, 0x10000087, 8), (const, 0x0, 4) | inferred |
| 56 | 0x356560 | (unique, 0x1000007f, 8) = int_right((unique, 0x10000177, 8), (const, 0x20, 4)) | (unique, 0x1000007f, 8) | (unique, 0x10000177, 8), (const, 0x20, 4) | inferred |
| 57 | 0x356560 | (unique, 0x10000087, 8) = int_right((unique, 0x1000017f, 8), (const, 0x20, 4)) | (unique, 0x10000087, 8) | (unique, 0x1000017f, 8), (const, 0x20, 4) | inferred |
| 58 | 0x356560 | (unique, 0x10000177, 8) = cast((register, 0x5000, 8)) | (unique, 0x10000177, 8) | (register, 0x5000, 8) | inferred |
| 59 | 0x356560 | (unique, 0x1000017f, 8) = cast((register, 0x5040, 8)) | (unique, 0x1000017f, 8) | (register, 0x5040, 8) | inferred |
| 60 | 0x356564 | (register, 0x5040, 4) = float_mult((register, 0x5060, 4), (register, 0x5080, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (register, 0x5080, 4) | inferred |
| 61 | 0x356564 | (register, 0x5044, 4) = float_mult((register, 0x5064, 4), (register, 0x5084, 4)) | (register, 0x5044, 4) | (register, 0x5064, 4), (register, 0x5084, 4) | inferred |
| 62 | 0x356564 | (register, 0x5060, 4) = subpiece((register, 0x5060, 8), (const, 0x0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 8), (const, 0x0, 4) | inferred |
| 63 | 0x356564 | (register, 0x5064, 4) = subpiece((unique, 0x1000008f, 8), (const, 0x0, 4)) | (register, 0x5064, 4) | (unique, 0x1000008f, 8), (const, 0x0, 4) | inferred |
| 64 | 0x356564 | (register, 0x5080, 4) = subpiece((register, 0x5080, 8), (const, 0x0, 4)) | (register, 0x5080, 4) | (register, 0x5080, 8), (const, 0x0, 4) | inferred |
| 65 | 0x356564 | (register, 0x5084, 4) = subpiece((unique, 0x10000097, 8), (const, 0x0, 4)) | (register, 0x5084, 4) | (unique, 0x10000097, 8), (const, 0x0, 4) | inferred |
| 66 | 0x356564 | (unique, 0x1000008f, 8) = int_right((unique, 0x10000187, 8), (const, 0x20, 4)) | (unique, 0x1000008f, 8) | (unique, 0x10000187, 8), (const, 0x20, 4) | inferred |
| 67 | 0x356564 | (unique, 0x10000097, 8) = int_right((unique, 0x1000018f, 8), (const, 0x20, 4)) | (unique, 0x10000097, 8) | (unique, 0x1000018f, 8), (const, 0x20, 4) | inferred |
| 68 | 0x356564 | (unique, 0x10000187, 8) = cast((register, 0x5060, 8)) | (unique, 0x10000187, 8) | (register, 0x5060, 8) | inferred |
| 69 | 0x356564 | (unique, 0x1000018f, 8) = cast((register, 0x5080, 8)) | (unique, 0x1000018f, 8) | (register, 0x5080, 8) | inferred |
| 70 | 0x356568 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5004, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5004, 4) | inferred |
| 71 | 0x35656c | (register, 0x5060, 4) = float_sub((register, 0x50c0, 4), (register, 0x50a0, 4)) | (register, 0x5060, 4) | (register, 0x50c0, 4), (register, 0x50a0, 4) | inferred |
| 72 | 0x356570 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 73 | 0x356570 | (register, 0x5060, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 74 | 0x356574 | (unique, 0x1000019f, 8) = (unique, 0x10000197, 8) + (const, 0x24, 8) | (unique, 0x1000019f, 8) | (unique, 0x10000197, 8), (const, 0x24, 8) | exact |
| 75 | 0x356574 | *((unique, 0xc000, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4) | exact |
| 76 | 0x356574 | (unique, 0x10000197, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000197, 8) | (register, 0x4000, 8) | inferred |
| 77 | 0x356574 | (unique, 0xc000, 8) = cast((unique, 0x1000019f, 8)) | (unique, 0xc000, 8) | (unique, 0x1000019f, 8) | inferred |
| 78 | 0x356578 | (unique, 0x100001af, 8) = (unique, 0x100001a7, 8) + (const, 0x28, 8) | (unique, 0x100001af, 8) | (unique, 0x100001a7, 8), (const, 0x28, 8) | exact |
| 79 | 0x356578 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 80 | 0x356578 | (unique, 0x100001a7, 8) = cast((register, 0x4008, 8)) | (unique, 0x100001a7, 8) | (register, 0x4008, 8) | inferred |
| 81 | 0x356578 | (unique, 0xc000, 8) = cast((unique, 0x100001af, 8)) | (unique, 0xc000, 8) | (unique, 0x100001af, 8) | inferred |
| 82 | 0x35657c | (unique, 0x100001bf, 8) = (unique, 0x100001b7, 8) + (const, 0x28, 8) | (unique, 0x100001bf, 8) | (unique, 0x100001b7, 8), (const, 0x28, 8) | exact |
| 83 | 0x35657c | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 84 | 0x35657c | (unique, 0x100001b7, 8) = cast((register, 0x4010, 8)) | (unique, 0x100001b7, 8) | (register, 0x4010, 8) | inferred |
| 85 | 0x35657c | (unique, 0xc000, 8) = cast((unique, 0x100001bf, 8)) | (unique, 0xc000, 8) | (unique, 0x100001bf, 8) | inferred |
| 86 | 0x356580 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 87 | 0x356588 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5044, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5044, 4) | inferred |
| 88 | 0x35658c | (register, 0x5040, 4) = float_sub((register, 0x5080, 4), (register, 0x5060, 4)) | (register, 0x5040, 4) | (register, 0x5080, 4), (register, 0x5060, 4) | inferred |
| 89 | 0x356590 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 90 | 0x356590 | (register, 0x5040, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 91 | 0x356594 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 92 | 0x356598 | (unique, 0x100001cf, 8) = (unique, 0x100001c7, 8) + (const, 0x28, 8) | (unique, 0x100001cf, 8) | (unique, 0x100001c7, 8), (const, 0x28, 8) | exact |
| 93 | 0x356598 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 94 | 0x356598 | (unique, 0x100001c7, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001c7, 8) | (register, 0x4000, 8) | inferred |
| 95 | 0x356598 | (unique, 0xc000, 8) = cast((unique, 0x100001cf, 8)) | (unique, 0xc000, 8) | (unique, 0x100001cf, 8) | inferred |
| 96 | 0x35659c | if ((register, 0x100, 1)) goto (ram, 0x3565b0, 1) |  | (ram, 0x3565b0, 1), (register, 0x100, 1) | inferred |
| 97 | 0x3565a0 | (unique, 0x100001df, 8) = (unique, 0x100001d7, 8) + (const, 0x10, 8) | (unique, 0x100001df, 8) | (unique, 0x100001d7, 8), (const, 0x10, 8) | exact |
| 98 | 0x3565a0 | (register, 0x5048, 8) = *((const, 0x1b1, 4)) | (register, 0x5048, 8) | (const, 0x1b1, 4), (unique, 0x10000012, 8) | exact |
| 99 | 0x3565a0 | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (unique, 0xc400, 8) | exact |
| 100 | 0x3565a0 | (unique, 0x100001ef, 8) = (unique, 0x100001e7, 8) + (const, 0x18, 8) | (unique, 0x100001ef, 8) | (unique, 0x100001e7, 8), (const, 0x18, 8) | exact |
| 101 | 0x3565a0 | (unique, 0x100001d7, 8) = cast((register, 0x4010, 8)) | (unique, 0x100001d7, 8) | (register, 0x4010, 8) | inferred |
| 102 | 0x3565a0 | (unique, 0xc400, 8) = cast((unique, 0x100001df, 8)) | (unique, 0xc400, 8) | (unique, 0x100001df, 8) | inferred |
| 103 | 0x3565a0 | (unique, 0x100001e7, 8) = cast((register, 0x4010, 8)) | (unique, 0x100001e7, 8) | (register, 0x4010, 8) | inferred |
| 104 | 0x3565a0 | (unique, 0x10000012, 8) = cast((unique, 0x100001ef, 8)) | (unique, 0x10000012, 8) | (unique, 0x100001ef, 8) | inferred |
| 105 | 0x3565a4 | (register, 0x5000, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 106 | 0x3565a8 | (register, 0x5040, 4) = float_neg((register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4) | inferred |
| 107 | 0x3565a8 | (register, 0x5044, 4) = float_neg((register, 0x5044, 4)) | (register, 0x5044, 4) | (register, 0x5044, 4) | inferred |
| 108 | 0x3565a8 | (register, 0x5048, 4) = float_neg((register, 0x5048, 4)) | (register, 0x5048, 4) | (register, 0x5048, 4) | inferred |
| 109 | 0x3565a8 | (register, 0x504c, 4) = float_neg((register, 0x504c, 4)) | (register, 0x504c, 4) | (register, 0x504c, 4) | inferred |
| 110 | 0x3565a8 | (register, 0x5040, 4) = subpiece((register, 0x5040, 8), (const, 0x0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 8), (const, 0x0, 4) | inferred |
| 111 | 0x3565a8 | (register, 0x5044, 4) = subpiece((unique, 0x1000009f, 8), (const, 0x0, 4)) | (register, 0x5044, 4) | (unique, 0x1000009f, 8), (const, 0x0, 4) | inferred |
| 112 | 0x3565a8 | (register, 0x5040, 8) = piece((register, 0x5044, 4), (register, 0x5040, 4)) | (register, 0x5040, 8) | (register, 0x5044, 4), (register, 0x5040, 4) | inferred |
| 113 | 0x3565a8 | (register, 0x5048, 4) = subpiece((register, 0x5048, 8), (const, 0x0, 4)) | (register, 0x5048, 4) | (register, 0x5048, 8), (const, 0x0, 4) | inferred |
| 114 | 0x3565a8 | (register, 0x504c, 4) = subpiece((unique, 0x100000a7, 8), (const, 0x0, 4)) | (register, 0x504c, 4) | (unique, 0x100000a7, 8), (const, 0x0, 4) | inferred |
| 115 | 0x3565a8 | (register, 0x5048, 8) = piece((register, 0x504c, 4), (register, 0x5048, 4)) | (register, 0x5048, 8) | (register, 0x504c, 4), (register, 0x5048, 4) | inferred |
| 116 | 0x3565a8 | (unique, 0x1000009f, 8) = int_right((unique, 0x100001f7, 8), (const, 0x20, 4)) | (unique, 0x1000009f, 8) | (unique, 0x100001f7, 8), (const, 0x20, 4) | inferred |
| 117 | 0x3565a8 | (unique, 0x100000a7, 8) = int_right((unique, 0x100001ff, 8), (const, 0x20, 4)) | (unique, 0x100000a7, 8) | (unique, 0x100001ff, 8), (const, 0x20, 4) | inferred |
| 118 | 0x3565a8 | (unique, 0x100001f7, 8) = cast((register, 0x5040, 8)) | (unique, 0x100001f7, 8) | (register, 0x5040, 8) | inferred |
| 119 | 0x3565a8 | (unique, 0x100001ff, 8) = cast((register, 0x5048, 8)) | (unique, 0x100001ff, 8) | (register, 0x5048, 8) | inferred |
| 120 | 0x3565ac | (unique, 0x1000020f, 8) = (unique, 0x10000207, 8) + (const, 0x10, 8) | (unique, 0x1000020f, 8) | (unique, 0x10000207, 8), (const, 0x10, 8) | exact |
| 121 | 0x3565ac | *((unique, 0x1000001a, 8)) = (register, 0x5048, 8) |  | (const, 0x1b1, 4), (unique, 0x1000001a, 8), (register, 0x5048, 8) | exact |
| 122 | 0x3565ac | *((unique, 0xc400, 8)) = (register, 0x5040, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5040, 8) | exact |
| 123 | 0x3565ac | (unique, 0x1000021f, 8) = (unique, 0x10000217, 8) + (const, 0x18, 8) | (unique, 0x1000021f, 8) | (unique, 0x10000217, 8), (const, 0x18, 8) | exact |
| 124 | 0x3565ac | (unique, 0x10000207, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000207, 8) | (register, 0x4010, 8) | inferred |
| 125 | 0x3565ac | (unique, 0xc400, 8) = cast((unique, 0x1000020f, 8)) | (unique, 0xc400, 8) | (unique, 0x1000020f, 8) | inferred |
| 126 | 0x3565ac | (unique, 0x10000217, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000217, 8) | (register, 0x4010, 8) | inferred |
| 127 | 0x3565ac | (unique, 0x1000001a, 8) = cast((unique, 0x1000021f, 8)) | (unique, 0x1000001a, 8) | (unique, 0x1000021f, 8) | inferred |
| 128 | 0x3565b0 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 129 | 0x3565bc | (register, 0x50e0, 4) = float_sub((const, 0x3f800000, 4), (register, 0x5020, 4)) | (register, 0x50e0, 4) | (const, 0x3f800000, 4), (register, 0x5020, 4) | inferred |
| 130 | 0x3565c4 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x3f7fbe77, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x3f7fbe77, 4) | inferred |
| 131 | 0x3565c8 | if ((register, 0x100, 1)) goto (ram, 0x3568e0, 1) |  | (ram, 0x3568e0, 1), (register, 0x100, 1) | inferred |
| 132 | 0x3565d0 | (unique, 0x81900, 4) = int_right((unique, 0x10000227, 4), (const, 0x17, 4)) | (unique, 0x81900, 4) | (unique, 0x10000227, 4), (const, 0x17, 4) | inferred |
| 133 | 0x3565d0 | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0xff, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0xff, 4) | inferred |
| 134 | 0x3565d0 | (unique, 0x10000227, 4) = cast((register, 0x5000, 4)) | (unique, 0x10000227, 4) | (register, 0x5000, 4) | inferred |
| 135 | 0x3565d4 | (register, 0x105, 1) = int_less((unique, 0x81f00, 4), (const, 0x7f, 4)) | (register, 0x105, 1) | (unique, 0x81f00, 4), (const, 0x7f, 4) | inferred |
| 136 | 0x3565d8 | if ((register, 0x105, 1)) goto (ram, 0x3565f4, 1) |  | (ram, 0x3565f4, 1), (register, 0x105, 1) | inferred |
| 137 | 0x3565e0 | (register, 0x5000, 4) = copy((const, 0x40490fdb, 4)) | (register, 0x5000, 4) | (const, 0x40490fdb, 4) | inferred |
| 138 | 0x3565ec | (unique, 0x4100, 1) = int_sless((unique, 0x1000023f, 4), (const, 0x1, 4)) | (unique, 0x4100, 1) | (unique, 0x1000023f, 4), (const, 0x1, 4) | inferred |
| 139 | 0x3565ec | if ((unique, 0x4100, 1)) goto (ram, 0x3565f0, 1) |  | (ram, 0x3565f0, 1), (unique, 0x4100, 1) | inferred |
| 140 | 0x3565ec | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 141 | 0x3565ec | (unique, 0x100000bf, 4) = copy((register, 0x5000, 4)) | (unique, 0x100000bf, 4) | (register, 0x5000, 4) | inferred |
| 142 | 0x3565ec | (unique, 0x100000c3, 4) = copy((register, 0x5000, 4)) | (unique, 0x100000c3, 4) | (register, 0x5000, 4) | inferred |
| 143 | 0x3565ec | (unique, 0x1000023f, 4) = cast((register, 0x5000, 4)) | (unique, 0x1000023f, 4) | (register, 0x5000, 4) | inferred |
| 144 | 0x3565f4 | (unique, 0x24300, 4) = float_abs((register, 0x5000, 4)) | (unique, 0x24300, 4) | (register, 0x5000, 4) | inferred |
| 145 | 0x3565f8 | (unique, 0x50c00, 4) = int_right((unique, 0x1000022b, 4), (const, 0x18, 4)) | (unique, 0x50c00, 4) | (unique, 0x1000022b, 4), (const, 0x18, 4) | inferred |
| 146 | 0x3565f8 | (unique, 0x1000022b, 4) = cast((unique, 0x24300, 4)) | (unique, 0x1000022b, 4) | (unique, 0x24300, 4) | inferred |
| 147 | 0x356600 | (unique, 0x1d00, 1) = int_less((unique, 0x50c00, 4), (const, 0x3f, 4)) | (unique, 0x1d00, 1) | (unique, 0x50c00, 4), (const, 0x3f, 4) | inferred |
| 148 | 0x356600 | if ((unique, 0x1d00, 1)) goto (ram, 0x356620, 1) |  | (ram, 0x356620, 1), (unique, 0x1d00, 1) | inferred |
| 149 | 0x35660c | (register, 0x105, 1) = int_less((unique, 0x1000023b, 4), (const, 0x23000001, 4)) | (register, 0x105, 1) | (unique, 0x1000023b, 4), (const, 0x23000001, 4) | inferred |
| 150 | 0x35660c | (unique, 0x1000023b, 4) = cast((unique, 0x24300, 4)) | (unique, 0x1000023b, 4) | (unique, 0x24300, 4) | inferred |
| 151 | 0x356610 | if ((register, 0x105, 1)) goto (ram, 0x3566e0, 1) |  | (ram, 0x3566e0, 1), (register, 0x105, 1) | inferred |
| 152 | 0x356618 | (register, 0x5000, 4) = copy((const, 0x3fc90fdb, 4)) | (register, 0x5000, 4) | (const, 0x3fc90fdb, 4) | inferred |
| 153 | 0x35661c | branch((ram, 0x356828, 1)) |  | (ram, 0x356828, 1) | inferred |
| 154 | 0x35661c | (unique, 0x100000af, 4) = copy((register, 0x5000, 4)) | (unique, 0x100000af, 4) | (register, 0x5000, 4) | inferred |
| 155 | 0x356628 | (unique, 0x30c00, 1) = int_sless((unique, 0x1000022f, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x1000022f, 4), (const, 0x0, 4) | inferred |
| 156 | 0x356628 | if ((unique, 0x30c00, 1)) goto (ram, 0x356780, 1) |  | (ram, 0x356780, 1), (unique, 0x30c00, 1) | inferred |
| 157 | 0x356628 | (unique, 0x1000022f, 4) = cast((register, 0x5000, 4)) | (unique, 0x1000022f, 4) | (register, 0x5000, 4) | inferred |
| 158 | 0x35662c | (unique, 0x190f00, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (unique, 0x190f00, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 159 | 0x35662c | (register, 0x5100, 4) = float_sub((const, 0x3f000000, 4), (unique, 0x190f00, 4)) | (register, 0x5100, 4) | (const, 0x3f000000, 4), (unique, 0x190f00, 4) | inferred |
| 160 | 0x356634 | (register, 0x5000, 4) = (ram, 0x3286f0, 8)((register, 0x5100, 4)) | (register, 0x5000, 4) | (ram, 0x3286f0, 8), (register, 0x5100, 4) | inferred |
| 161 | 0x35663c | (unique, 0x10000237, 4) = int_and((unique, 0x10000233, 4), (const, 0xfffff000, 4)) | (unique, 0x10000237, 4) | (unique, 0x10000233, 4), (const, 0xfffff000, 4) | inferred |
| 162 | 0x35663c | (unique, 0x10000233, 4) = cast((register, 0x5000, 4)) | (unique, 0x10000233, 4) | (register, 0x5000, 4) | inferred |
| 163 | 0x35663c | (unique, 0x24300, 4) = cast((unique, 0x10000237, 4)) | (unique, 0x24300, 4) | (unique, 0x10000237, 4) | inferred |
| 164 | 0x356670 | (unique, 0x190f00, 4) = float_mult((unique, 0x24300, 4), (unique, 0x24300, 4)) | (unique, 0x190f00, 4) | (unique, 0x24300, 4), (unique, 0x24300, 4) | inferred |
| 165 | 0x356670 | (register, 0x50e0, 4) = float_sub((register, 0x5100, 4), (unique, 0x190f00, 4)) | (register, 0x50e0, 4) | (register, 0x5100, 4), (unique, 0x190f00, 4) | inferred |
| 166 | 0x356674 | (register, 0x5200, 4) = float_add((register, 0x5000, 4), (unique, 0x24300, 4)) | (register, 0x5200, 4) | (register, 0x5000, 4), (unique, 0x24300, 4) | inferred |
| 167 | 0x356678 | (register, 0x50e0, 4) = float_div((register, 0x50e0, 4), (register, 0x5200, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4), (register, 0x5200, 4) | inferred |
| 168 | 0x356684 | (unique, 0x176400, 4) = float_mult((register, 0x5100, 4), (const, 0x3811ef08, 4)) | (unique, 0x176400, 4) | (register, 0x5100, 4), (const, 0x3811ef08, 4) | inferred |
| 169 | 0x356684 | (register, 0x5040, 4) = float_add((unique, 0x176400, 4), (const, 0x3a4f7f04, 4)) | (register, 0x5040, 4) | (unique, 0x176400, 4), (const, 0x3a4f7f04, 4) | inferred |
| 170 | 0x356690 | (unique, 0x176400, 4) = float_mult((register, 0x5100, 4), (const, 0x3d9dc62e, 4)) | (unique, 0x176400, 4) | (register, 0x5100, 4), (const, 0x3d9dc62e, 4) | inferred |
| 171 | 0x356690 | (register, 0x50c0, 4) = float_add((unique, 0x176400, 4), (const, 0xbf303361, 4)) | (register, 0x50c0, 4) | (unique, 0x176400, 4), (const, 0xbf303361, 4) | inferred |
| 172 | 0x35669c | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5100, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5100, 4) | inferred |
| 173 | 0x35669c | (register, 0x5040, 4) = float_add((unique, 0x176400, 4), (const, 0xbd241146, 4)) | (register, 0x5040, 4) | (unique, 0x176400, 4), (const, 0xbd241146, 4) | inferred |
| 174 | 0x3566a8 | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (register, 0x5100, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (register, 0x5100, 4) | inferred |
| 175 | 0x3566a8 | (register, 0x50c0, 4) = float_add((unique, 0x176400, 4), (const, 0x4001572d, 4)) | (register, 0x50c0, 4) | (unique, 0x176400, 4), (const, 0x4001572d, 4) | inferred |
| 176 | 0x3566b0 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5100, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5100, 4) | inferred |
| 177 | 0x3566b0 | (register, 0x5040, 4) = float_add((unique, 0x176400, 4), (const, 0x3e4e0aa8, 4)) | (register, 0x5040, 4) | (unique, 0x176400, 4), (const, 0x3e4e0aa8, 4) | inferred |
| 178 | 0x3566b4 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5100, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5100, 4) | inferred |
| 179 | 0x3566b4 | (register, 0x5040, 4) = float_add((unique, 0x176400, 4), (const, 0xbea6b090, 4)) | (register, 0x5040, 4) | (unique, 0x176400, 4), (const, 0xbea6b090, 4) | inferred |
| 180 | 0x3566b8 | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (register, 0x5100, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (register, 0x5100, 4) | inferred |
| 181 | 0x3566b8 | (register, 0x5080, 4) = float_add((unique, 0x176400, 4), (const, 0xc019d139, 4)) | (register, 0x5080, 4) | (unique, 0x176400, 4), (const, 0xc019d139, 4) | inferred |
| 182 | 0x3566bc | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5100, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5100, 4) | inferred |
| 183 | 0x3566bc | (register, 0x5040, 4) = float_add((unique, 0x176400, 4), (const, 0x3e2aaaab, 4)) | (register, 0x5040, 4) | (unique, 0x176400, 4), (const, 0x3e2aaaab, 4) | inferred |
| 184 | 0x3566c0 | (register, 0x5040, 4) = float_mult((register, 0x5100, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5100, 4), (register, 0x5040, 4) | inferred |
| 185 | 0x3566c4 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5100, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5100, 4) | inferred |
| 186 | 0x3566c4 | (register, 0x5060, 4) = float_add((unique, 0x176400, 4), (const, 0x3f800000, 4)) | (register, 0x5060, 4) | (unique, 0x176400, 4), (const, 0x3f800000, 4) | inferred |
| 187 | 0x3566c8 | (register, 0x5040, 4) = float_div((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 188 | 0x3566cc | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 189 | 0x3566cc | (register, 0x5000, 4) = float_add((register, 0x50e0, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x50e0, 4), (unique, 0x176400, 4) | inferred |
| 190 | 0x3566d4 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x24300, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x24300, 4) | inferred |
| 191 | 0x3566d8 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 192 | 0x3566dc | branch((ram, 0x356828, 1)) |  | (ram, 0x356828, 1) | inferred |
| 193 | 0x3566dc | (unique, 0x100000b7, 4) = copy((register, 0x5000, 4)) | (unique, 0x100000b7, 4) | (register, 0x5000, 4) | inferred |
| 194 | 0x356708 | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 195 | 0x356710 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x3811ef08, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x3811ef08, 4) | inferred |
| 196 | 0x356710 | (register, 0x5040, 4) = float_add((unique, 0x176400, 4), (const, 0x3a4f7f04, 4)) | (register, 0x5040, 4) | (unique, 0x176400, 4), (const, 0x3a4f7f04, 4) | inferred |
| 197 | 0x35671c | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x3d9dc62e, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x3d9dc62e, 4) | inferred |
| 198 | 0x35671c | (register, 0x50a0, 4) = float_add((unique, 0x176400, 4), (const, 0xbf303361, 4)) | (register, 0x50a0, 4) | (unique, 0x176400, 4), (const, 0xbf303361, 4) | inferred |
| 199 | 0x356728 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 200 | 0x356728 | (register, 0x5040, 4) = float_add((unique, 0x176400, 4), (const, 0xbd241146, 4)) | (register, 0x5040, 4) | (unique, 0x176400, 4), (const, 0xbd241146, 4) | inferred |
| 201 | 0x356734 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x5020, 4) | inferred |
| 202 | 0x356734 | (register, 0x50a0, 4) = float_add((unique, 0x176400, 4), (const, 0x4001572d, 4)) | (register, 0x50a0, 4) | (unique, 0x176400, 4), (const, 0x4001572d, 4) | inferred |
| 203 | 0x356740 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 204 | 0x356740 | (register, 0x5040, 4) = float_add((unique, 0x176400, 4), (const, 0x3e4e0aa8, 4)) | (register, 0x5040, 4) | (unique, 0x176400, 4), (const, 0x3e4e0aa8, 4) | inferred |
| 205 | 0x356748 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 206 | 0x356748 | (register, 0x5040, 4) = float_add((unique, 0x176400, 4), (const, 0xbea6b090, 4)) | (register, 0x5040, 4) | (unique, 0x176400, 4), (const, 0xbea6b090, 4) | inferred |
| 207 | 0x356750 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x5020, 4) | inferred |
| 208 | 0x356750 | (register, 0x50a0, 4) = float_add((unique, 0x176400, 4), (const, 0xc019d139, 4)) | (register, 0x50a0, 4) | (unique, 0x176400, 4), (const, 0xc019d139, 4) | inferred |
| 209 | 0x356754 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 210 | 0x356754 | (register, 0x5040, 4) = float_add((unique, 0x176400, 4), (const, 0x3e2aaaab, 4)) | (register, 0x5040, 4) | (unique, 0x176400, 4), (const, 0x3e2aaaab, 4) | inferred |
| 211 | 0x356760 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x5020, 4) | inferred |
| 212 | 0x356760 | (register, 0x5080, 4) = float_add((unique, 0x176400, 4), (const, 0x3f800000, 4)) | (register, 0x5080, 4) | (unique, 0x176400, 4), (const, 0x3f800000, 4) | inferred |
| 213 | 0x356764 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 214 | 0x35676c | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (register, 0x5080, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 215 | 0x356770 | (unique, 0x190f00, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x190f00, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 216 | 0x356770 | (register, 0x5020, 4) = float_sub((const, 0x33a22168, 4), (unique, 0x190f00, 4)) | (register, 0x5020, 4) | (const, 0x33a22168, 4), (unique, 0x190f00, 4) | inferred |
| 217 | 0x356774 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 218 | 0x356778 | (register, 0x5000, 4) = float_sub((const, 0x3fc90fda, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (const, 0x3fc90fda, 4), (register, 0x5000, 4) | inferred |
| 219 | 0x35677c | branch((ram, 0x356828, 1)) |  | (ram, 0x356828, 1) | inferred |
| 220 | 0x35677c | (unique, 0x100000b3, 4) = copy((register, 0x5000, 4)) | (unique, 0x100000b3, 4) | (register, 0x5000, 4) | inferred |
| 221 | 0x3567ac | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 222 | 0x3567ac | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x3f000000, 4) | inferred |
| 223 | 0x3567b8 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3811ef08, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3811ef08, 4) | inferred |
| 224 | 0x3567b8 | (register, 0x5040, 4) = float_add((unique, 0x176400, 4), (const, 0x3a4f7f04, 4)) | (register, 0x5040, 4) | (unique, 0x176400, 4), (const, 0x3a4f7f04, 4) | inferred |
| 225 | 0x3567c4 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3d9dc62e, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3d9dc62e, 4) | inferred |
| 226 | 0x3567c4 | (register, 0x5020, 4) = float_add((unique, 0x176400, 4), (const, 0xbf303361, 4)) | (register, 0x5020, 4) | (unique, 0x176400, 4), (const, 0xbf303361, 4) | inferred |
| 227 | 0x3567d0 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 228 | 0x3567d0 | (register, 0x5040, 4) = float_add((unique, 0x176400, 4), (const, 0xbd241146, 4)) | (register, 0x5040, 4) | (unique, 0x176400, 4), (const, 0xbd241146, 4) | inferred |
| 229 | 0x3567dc | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 230 | 0x3567dc | (register, 0x5020, 4) = float_add((unique, 0x176400, 4), (const, 0x4001572d, 4)) | (register, 0x5020, 4) | (unique, 0x176400, 4), (const, 0x4001572d, 4) | inferred |
| 231 | 0x3567e4 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 232 | 0x3567e4 | (register, 0x5040, 4) = float_add((unique, 0x176400, 4), (const, 0x3e4e0aa8, 4)) | (register, 0x5040, 4) | (unique, 0x176400, 4), (const, 0x3e4e0aa8, 4) | inferred |
| 233 | 0x3567e8 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 234 | 0x3567e8 | (register, 0x5040, 4) = float_add((unique, 0x176400, 4), (const, 0xbea6b090, 4)) | (register, 0x5040, 4) | (unique, 0x176400, 4), (const, 0xbea6b090, 4) | inferred |
| 235 | 0x3567ec | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 236 | 0x3567ec | (register, 0x5020, 4) = float_add((unique, 0x176400, 4), (const, 0xc019d139, 4)) | (register, 0x5020, 4) | (unique, 0x176400, 4), (const, 0xc019d139, 4) | inferred |
| 237 | 0x3567f0 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 238 | 0x3567f0 | (register, 0x5040, 4) = float_add((unique, 0x176400, 4), (const, 0x3e2aaaab, 4)) | (register, 0x5040, 4) | (unique, 0x176400, 4), (const, 0x3e2aaaab, 4) | inferred |
| 239 | 0x3567f4 | (register, 0x5100, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 240 | 0x3567f8 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 241 | 0x3567f8 | (register, 0x5140, 4) = float_add((unique, 0x176400, 4), (const, 0x3f800000, 4)) | (register, 0x5140, 4) | (unique, 0x176400, 4), (const, 0x3f800000, 4) | inferred |
| 242 | 0x3567fc | (register, 0x5000, 4) = (ram, 0x3286f0, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x3286f0, 8), (register, 0x5000, 4) | inferred |
| 243 | 0x356814 | (register, 0x5040, 4) = float_div((register, 0x5100, 4), (register, 0x5140, 4)) | (register, 0x5040, 4) | (register, 0x5100, 4), (register, 0x5140, 4) | inferred |
| 244 | 0x356818 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 245 | 0x356818 | (register, 0x5020, 4) = float_add((unique, 0x176400, 4), (const, 0xb3a22168, 4)) | (register, 0x5020, 4) | (unique, 0x176400, 4), (const, 0xb3a22168, 4) | inferred |
| 246 | 0x35681c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 247 | 0x356824 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0xc0000000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0xc0000000, 4) | inferred |
| 248 | 0x356824 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x40490fda, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x40490fda, 4) | inferred |
| 249 | 0x356824 | (unique, 0x100000bb, 4) = copy((register, 0x5000, 4)) | (unique, 0x100000bb, 4) | (register, 0x5000, 4) | inferred |
| 250 | 0x356828 | (register, 0x5000, 4) = phi((unique, 0x100000af, 4), (unique, 0x100000b3, 4), (unique, 0x100000b7, 4), (unique, 0x100000bb, 4), (unique, 0x100000bf, 4), (unique, 0x100000c3, 4)) | (register, 0x5000, 4) | (unique, 0x100000af, 4), (unique, 0x100000b3, 4), (unique, 0x100000... | inferred |
| 251 | 0x356848 | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 252 | 0x356850 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x2f2ec9d3, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x2f2ec9d3, 4) | inferred |
| 253 | 0x356850 | (register, 0x50c0, 4) = float_add((unique, 0x176400, 4), (const, 0xb2d72f34, 4)) | (register, 0x50c0, 4) | (unique, 0x176400, 4), (const, 0xb2d72f34, 4) | inferred |
| 254 | 0x356854 | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (register, 0x5020, 4) | inferred |
| 255 | 0x356854 | (register, 0x5080, 4) = float_add((unique, 0x176400, 4), (const, 0x3638ef1b, 4)) | (register, 0x5080, 4) | (unique, 0x176400, 4), (const, 0x3638ef1b, 4) | inferred |
| 256 | 0x356860 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5020, 4) | inferred |
| 257 | 0x356860 | (register, 0x5080, 4) = float_add((unique, 0x176400, 4), (const, 0xb9500d01, 4)) | (register, 0x5080, 4) | (unique, 0x176400, 4), (const, 0xb9500d01, 4) | inferred |
| 258 | 0x356870 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5020, 4) | inferred |
| 259 | 0x356870 | (register, 0x5080, 4) = float_add((unique, 0x176400, 4), (const, 0x3c088889, 4)) | (register, 0x5080, 4) | (unique, 0x176400, 4), (const, 0x3c088889, 4) | inferred |
| 260 | 0x356874 | (register, 0x50e0, 4) = float_mult((register, 0x50e0, 4), (register, 0x5000, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4), (register, 0x5000, 4) | inferred |
| 261 | 0x356874 | (register, 0x50e4, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x50e4, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 262 | 0x356880 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5020, 4) | inferred |
| 263 | 0x356880 | (register, 0x5080, 4) = float_add((unique, 0x176400, 4), (const, 0xbe2aaaab, 4)) | (register, 0x5080, 4) | (unique, 0x176400, 4), (const, 0xbe2aaaab, 4) | inferred |
| 264 | 0x356884 | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 265 | 0x35688c | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5020, 4) | inferred |
| 266 | 0x35688c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 267 | 0x356890 | (register, 0x5020, 4) = float_mult((register, 0x50e0, 4), (register, 0x50e0, 4)) | (register, 0x5020, 4) | (register, 0x50e0, 4), (register, 0x50e0, 4) | inferred |
| 268 | 0x356890 | (register, 0x5024, 4) = float_mult((register, 0x50e4, 4), (register, 0x50e4, 4)) | (register, 0x5024, 4) | (register, 0x50e4, 4), (register, 0x50e4, 4) | inferred |
| 269 | 0x3568a0 | (unique, 0x17d600, 4) = float_mult((register, 0x5024, 4), (const, 0x2f2ec9d3, 4)) | (unique, 0x17d600, 4) | (register, 0x5024, 4), (const, 0x2f2ec9d3, 4) | inferred |
| 270 | 0x3568a0 | (register, 0x5040, 4) = float_add((unique, 0x17d600, 4), (const, 0xb2d72f34, 4)) | (register, 0x5040, 4) | (unique, 0x17d600, 4), (const, 0xb2d72f34, 4) | inferred |
| 271 | 0x3568a4 | (unique, 0x17d600, 4) = float_mult((register, 0x5020, 4), (const, 0x2f2ec9d3, 4)) | (unique, 0x17d600, 4) | (register, 0x5020, 4), (const, 0x2f2ec9d3, 4) | inferred |
| 272 | 0x3568a4 | (register, 0x5080, 4) = float_add((unique, 0x17d600, 4), (const, 0xb2d72f34, 4)) | (register, 0x5080, 4) | (unique, 0x17d600, 4), (const, 0xb2d72f34, 4) | inferred |
| 273 | 0x3568b8 | (register, 0x4800, 4) = float_mult((register, 0x5080, 4), (register, 0x5020, 4)) | (register, 0x4800, 4) | (register, 0x5080, 4), (register, 0x5020, 4) | inferred |
| 274 | 0x3568b8 | (register, 0x4804, 4) = float_mult((register, 0x5040, 4), (register, 0x5024, 4)) | (register, 0x4804, 4) | (register, 0x5040, 4), (register, 0x5024, 4) | inferred |
| 275 | 0x3568b8 | (register, 0x50c0, 4) = float_add((register, 0x4800, 4), (const, 0x3638ef1b, 4)) | (register, 0x50c0, 4) | (register, 0x4800, 4), (const, 0x3638ef1b, 4) | inferred |
| 276 | 0x3568b8 | (register, 0x50c4, 4) = float_add((register, 0x4804, 4), (const, 0x3638ef1b, 4)) | (register, 0x50c4, 4) | (register, 0x4804, 4), (const, 0x3638ef1b, 4) | inferred |
| 277 | 0x3568c0 | (register, 0x4800, 4) = float_mult((register, 0x50c0, 4), (register, 0x5020, 4)) | (register, 0x4800, 4) | (register, 0x50c0, 4), (register, 0x5020, 4) | inferred |
| 278 | 0x3568c0 | (register, 0x4804, 4) = float_mult((register, 0x50c4, 4), (register, 0x5024, 4)) | (register, 0x4804, 4) | (register, 0x50c4, 4), (register, 0x5024, 4) | inferred |
| 279 | 0x3568c0 | (register, 0x50a0, 4) = float_add((register, 0x4800, 4), (const, 0xb9500d01, 4)) | (register, 0x50a0, 4) | (register, 0x4800, 4), (const, 0xb9500d01, 4) | inferred |
| 280 | 0x3568c0 | (register, 0x50a4, 4) = float_add((register, 0x4804, 4), (const, 0xb9500d01, 4)) | (register, 0x50a4, 4) | (register, 0x4804, 4), (const, 0xb9500d01, 4) | inferred |
| 281 | 0x3568c8 | (register, 0x4800, 4) = float_mult((register, 0x50a0, 4), (register, 0x5020, 4)) | (register, 0x4800, 4) | (register, 0x50a0, 4), (register, 0x5020, 4) | inferred |
| 282 | 0x3568c8 | (register, 0x4804, 4) = float_mult((register, 0x50a4, 4), (register, 0x5024, 4)) | (register, 0x4804, 4) | (register, 0x50a4, 4), (register, 0x5024, 4) | inferred |
| 283 | 0x3568c8 | (register, 0x5060, 4) = float_add((register, 0x4800, 4), (const, 0x3c088889, 4)) | (register, 0x5060, 4) | (register, 0x4800, 4), (const, 0x3c088889, 4) | inferred |
| 284 | 0x3568c8 | (register, 0x5064, 4) = float_add((register, 0x4804, 4), (const, 0x3c088889, 4)) | (register, 0x5064, 4) | (register, 0x4804, 4), (const, 0x3c088889, 4) | inferred |
| 285 | 0x3568cc | (register, 0x5080, 4) = float_mult((register, 0x50e0, 4), (register, 0x5020, 4)) | (register, 0x5080, 4) | (register, 0x50e0, 4), (register, 0x5020, 4) | inferred |
| 286 | 0x3568cc | (register, 0x5084, 4) = float_mult((register, 0x50e4, 4), (register, 0x5024, 4)) | (register, 0x5084, 4) | (register, 0x50e4, 4), (register, 0x5024, 4) | inferred |
| 287 | 0x3568d0 | (register, 0x4800, 4) = float_mult((register, 0x5060, 4), (register, 0x5020, 4)) | (register, 0x4800, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 288 | 0x3568d0 | (register, 0x4804, 4) = float_mult((register, 0x5064, 4), (register, 0x5024, 4)) | (register, 0x4804, 4) | (register, 0x5064, 4), (register, 0x5024, 4) | inferred |
| 289 | 0x3568d0 | (register, 0x5040, 4) = float_add((register, 0x4800, 4), (const, 0xbe2aaaab, 4)) | (register, 0x5040, 4) | (register, 0x4800, 4), (const, 0xbe2aaaab, 4) | inferred |
| 290 | 0x3568d0 | (register, 0x5044, 4) = float_add((register, 0x4804, 4), (const, 0xbe2aaaab, 4)) | (register, 0x5044, 4) | (register, 0x4804, 4), (const, 0xbe2aaaab, 4) | inferred |
| 291 | 0x3568d4 | (register, 0x5000, 4) = float_div((const, 0x3f800000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 292 | 0x3568d8 | (register, 0x4800, 4) = float_mult((register, 0x5040, 4), (register, 0x5080, 4)) | (register, 0x4800, 4) | (register, 0x5040, 4), (register, 0x5080, 4) | inferred |
| 293 | 0x3568d8 | (register, 0x4804, 4) = float_mult((register, 0x5044, 4), (register, 0x5084, 4)) | (register, 0x4804, 4) | (register, 0x5044, 4), (register, 0x5084, 4) | inferred |
| 294 | 0x3568d8 | (register, 0x50e0, 4) = float_add((register, 0x50e0, 4), (register, 0x4800, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4), (register, 0x4800, 4) | inferred |
| 295 | 0x3568d8 | (register, 0x50e4, 4) = float_add((register, 0x50e4, 4), (register, 0x4804, 4)) | (register, 0x50e4, 4) | (register, 0x50e4, 4), (register, 0x4804, 4) | inferred |
| 296 | 0x3568dc | (register, 0x50e0, 4) = float_mult((register, 0x50e0, 4), (register, 0x5000, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4), (register, 0x5000, 4) | inferred |
| 297 | 0x3568dc | (register, 0x50e4, 4) = float_mult((register, 0x50e4, 4), (register, 0x5000, 4)) | (register, 0x50e4, 4) | (register, 0x50e4, 4), (register, 0x5000, 4) | inferred |
| 298 | 0x3568e0 | (unique, 0x1000024b, 8) = (unique, 0x10000243, 8) + (const, 0x10, 8) | (unique, 0x1000024b, 8) | (unique, 0x10000243, 8), (const, 0x10, 8) | exact |
| 299 | 0x3568e0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 300 | 0x3568e0 | (register, 0x50e0, 4) = phi((register, 0x50e0, 4), (register, 0x50e0, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4), (register, 0x50e0, 4) | inferred |
| 301 | 0x3568e0 | (register, 0x50e4, 4) = phi((register, 0x5020, 4), (register, 0x50e4, 4)) | (register, 0x50e4, 4) | (register, 0x5020, 4), (register, 0x50e4, 4) | inferred |
| 302 | 0x3568e0 | (unique, 0x10000243, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000243, 8) | (register, 0x4010, 8) | inferred |
| 303 | 0x3568e0 | (unique, 0xc000, 8) = cast((unique, 0x1000024b, 8)) | (unique, 0xc000, 8) | (unique, 0x1000024b, 8) | inferred |
| 304 | 0x3568e4 | (unique, 0x1000025b, 8) = (unique, 0x10000253, 8) + (const, 0x10, 8) | (unique, 0x1000025b, 8) | (unique, 0x10000253, 8), (const, 0x10, 8) | exact |
| 305 | 0x3568e4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 306 | 0x3568e4 | (unique, 0x10000253, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000253, 8) | (register, 0x4008, 8) | inferred |
| 307 | 0x3568e4 | (unique, 0xc000, 8) = cast((unique, 0x1000025b, 8)) | (unique, 0xc000, 8) | (unique, 0x1000025b, 8) | inferred |
| 308 | 0x3568e8 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x50e4, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x50e4, 4) | inferred |
| 309 | 0x3568ec | (unique, 0x17d600, 4) = float_mult((register, 0x5020, 4), (register, 0x50e0, 4)) | (unique, 0x17d600, 4) | (register, 0x5020, 4), (register, 0x50e0, 4) | inferred |
| 310 | 0x3568ec | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x17d600, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x17d600, 4) | inferred |
| 311 | 0x3568f0 | (unique, 0x1000026b, 8) = (unique, 0x10000263, 8) + (const, 0x10, 8) | (unique, 0x1000026b, 8) | (unique, 0x10000263, 8), (const, 0x10, 8) | exact |
| 312 | 0x3568f0 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 313 | 0x3568f0 | (unique, 0x10000263, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000263, 8) | (register, 0x4000, 8) | inferred |
| 314 | 0x3568f0 | (unique, 0xc000, 8) = cast((unique, 0x1000026b, 8)) | (unique, 0xc000, 8) | (unique, 0x1000026b, 8) | inferred |
| 315 | 0x3568f4 | (unique, 0x1000027b, 8) = (unique, 0x10000273, 8) + (const, 0x14, 8) | (unique, 0x1000027b, 8) | (unique, 0x10000273, 8), (const, 0x14, 8) | exact |
| 316 | 0x3568f4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 317 | 0x3568f4 | (unique, 0x10000273, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000273, 8) | (register, 0x4010, 8) | inferred |
| 318 | 0x3568f4 | (unique, 0xc000, 8) = cast((unique, 0x1000027b, 8)) | (unique, 0xc000, 8) | (unique, 0x1000027b, 8) | inferred |
| 319 | 0x3568f8 | (unique, 0x1000028b, 8) = (unique, 0x10000283, 8) + (const, 0x14, 8) | (unique, 0x1000028b, 8) | (unique, 0x10000283, 8), (const, 0x14, 8) | exact |
| 320 | 0x3568f8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 321 | 0x3568f8 | (unique, 0x10000283, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000283, 8) | (register, 0x4008, 8) | inferred |
| 322 | 0x3568f8 | (unique, 0xc000, 8) = cast((unique, 0x1000028b, 8)) | (unique, 0xc000, 8) | (unique, 0x1000028b, 8) | inferred |
| 323 | 0x3568fc | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x50e4, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x50e4, 4) | inferred |
| 324 | 0x356900 | (unique, 0x17d600, 4) = float_mult((register, 0x5020, 4), (register, 0x50e0, 4)) | (unique, 0x17d600, 4) | (register, 0x5020, 4), (register, 0x50e0, 4) | inferred |
| 325 | 0x356900 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x17d600, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x17d600, 4) | inferred |
| 326 | 0x356904 | (unique, 0x1000029b, 8) = (unique, 0x10000293, 8) + (const, 0x14, 8) | (unique, 0x1000029b, 8) | (unique, 0x10000293, 8), (const, 0x14, 8) | exact |
| 327 | 0x356904 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 328 | 0x356904 | (unique, 0x10000293, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000293, 8) | (register, 0x4000, 8) | inferred |
| 329 | 0x356904 | (unique, 0xc000, 8) = cast((unique, 0x1000029b, 8)) | (unique, 0xc000, 8) | (unique, 0x1000029b, 8) | inferred |
| 330 | 0x356908 | (unique, 0x100002ab, 8) = (unique, 0x100002a3, 8) + (const, 0x18, 8) | (unique, 0x100002ab, 8) | (unique, 0x100002a3, 8), (const, 0x18, 8) | exact |
| 331 | 0x356908 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 332 | 0x356908 | (unique, 0x100002a3, 8) = cast((register, 0x4010, 8)) | (unique, 0x100002a3, 8) | (register, 0x4010, 8) | inferred |
| 333 | 0x356908 | (unique, 0xc000, 8) = cast((unique, 0x100002ab, 8)) | (unique, 0xc000, 8) | (unique, 0x100002ab, 8) | inferred |
| 334 | 0x35690c | (unique, 0x100002bb, 8) = (unique, 0x100002b3, 8) + (const, 0x18, 8) | (unique, 0x100002bb, 8) | (unique, 0x100002b3, 8), (const, 0x18, 8) | exact |
| 335 | 0x35690c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 336 | 0x35690c | (unique, 0x100002b3, 8) = cast((register, 0x4008, 8)) | (unique, 0x100002b3, 8) | (register, 0x4008, 8) | inferred |
| 337 | 0x35690c | (unique, 0xc000, 8) = cast((unique, 0x100002bb, 8)) | (unique, 0xc000, 8) | (unique, 0x100002bb, 8) | inferred |
| 338 | 0x356910 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x50e4, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x50e4, 4) | inferred |
| 339 | 0x356914 | (unique, 0x17d600, 4) = float_mult((register, 0x5020, 4), (register, 0x50e0, 4)) | (unique, 0x17d600, 4) | (register, 0x5020, 4), (register, 0x50e0, 4) | inferred |
| 340 | 0x356914 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x17d600, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x17d600, 4) | inferred |
| 341 | 0x356918 | (unique, 0x100002cb, 8) = (unique, 0x100002c3, 8) + (const, 0x18, 8) | (unique, 0x100002cb, 8) | (unique, 0x100002c3, 8), (const, 0x18, 8) | exact |
| 342 | 0x356918 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 343 | 0x356918 | (unique, 0x100002c3, 8) = cast((register, 0x4000, 8)) | (unique, 0x100002c3, 8) | (register, 0x4000, 8) | inferred |
| 344 | 0x356918 | (unique, 0xc000, 8) = cast((unique, 0x100002cb, 8)) | (unique, 0xc000, 8) | (unique, 0x100002cb, 8) | inferred |
| 345 | 0x35691c | (unique, 0x100002db, 8) = (unique, 0x100002d3, 8) + (const, 0x1c, 8) | (unique, 0x100002db, 8) | (unique, 0x100002d3, 8), (const, 0x1c, 8) | exact |
| 346 | 0x35691c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 347 | 0x35691c | (unique, 0x100002d3, 8) = cast((register, 0x4010, 8)) | (unique, 0x100002d3, 8) | (register, 0x4010, 8) | inferred |
| 348 | 0x35691c | (unique, 0xc000, 8) = cast((unique, 0x100002db, 8)) | (unique, 0xc000, 8) | (unique, 0x100002db, 8) | inferred |
| 349 | 0x356920 | (unique, 0x100002eb, 8) = (unique, 0x100002e3, 8) + (const, 0x1c, 8) | (unique, 0x100002eb, 8) | (unique, 0x100002e3, 8), (const, 0x1c, 8) | exact |
| 350 | 0x356920 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 351 | 0x356920 | (unique, 0x100002e3, 8) = cast((register, 0x4008, 8)) | (unique, 0x100002e3, 8) | (register, 0x4008, 8) | inferred |
| 352 | 0x356920 | (unique, 0xc000, 8) = cast((unique, 0x100002eb, 8)) | (unique, 0xc000, 8) | (unique, 0x100002eb, 8) | inferred |
| 353 | 0x356924 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x50e4, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x50e4, 4) | inferred |
| 354 | 0x356928 | (unique, 0x17d600, 4) = float_mult((register, 0x5020, 4), (register, 0x50e0, 4)) | (unique, 0x17d600, 4) | (register, 0x5020, 4), (register, 0x50e0, 4) | inferred |
| 355 | 0x356928 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x17d600, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x17d600, 4) | inferred |
| 356 | 0x35692c | (unique, 0x100002fb, 8) = (unique, 0x100002f3, 8) + (const, 0x1c, 8) | (unique, 0x100002fb, 8) | (unique, 0x100002f3, 8), (const, 0x1c, 8) | exact |
| 357 | 0x35692c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 358 | 0x35692c | (unique, 0x100002f3, 8) = cast((register, 0x4000, 8)) | (unique, 0x100002f3, 8) | (register, 0x4000, 8) | inferred |
| 359 | 0x35692c | (unique, 0xc000, 8) = cast((unique, 0x100002fb, 8)) | (unique, 0xc000, 8) | (unique, 0x100002fb, 8) | inferred |
| 360 | 0x356948 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined1[16] | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x356500\n0x35659c"]
    BB1["Block 1\n0x3565a0\n0x3565ac"]
    BB2["Block 2\n0x3565b0\n0x3565c8"]
    BB3["Block 3\n0x3565cc\n0x3565d8"]
    BB4["Block 4\n0x3565f4\n0x356600"]
    BB5["Block 5\n0x356620\n0x356628"]
    BB6["Block 6\n0x356780\n0x356824"]
    BB7["Block 7\n0x35662c\n0x3566dc"]
    BB8["Block 8\n0x356604\n0x356610"]
    BB9["Block 9\n0x3566e0\n0x35677c"]
    BB10["Block 10\n0x356614\n0x35661c"]
    BB11["Block 11\n0x3565dc\n0x3565ec"]
    BB12["Block 12\n0x3565ec\n0x3565ec"]
    BB13["Block 13\n0x356828\n0x3568dc"]
    BB14["Block 14\n0x3568e0\n0x356948"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB14
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB11
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB8
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB13
    BB7 -->|"fallthrough"| BB13
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB13
    BB10 -->|"fallthrough"| BB13
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x356500 | 0x35659c | 0 | 2 |
| 1 | 0x3565a0 | 0x3565ac | 1 | 1 |
| 2 | 0x3565b0 | 0x3565c8 | 2 | 2 |
| 3 | 0x3565cc | 0x3565d8 | 1 | 2 |
| 4 | 0x3565f4 | 0x356600 | 1 | 2 |
| 5 | 0x356620 | 0x356628 | 1 | 2 |
| 6 | 0x356780 | 0x356824 | 1 | 1 |
| 7 | 0x35662c | 0x3566dc | 1 | 1 |
| 8 | 0x356604 | 0x356610 | 1 | 2 |
| 9 | 0x3566e0 | 0x35677c | 1 | 1 |
| 10 | 0x356614 | 0x35661c | 1 | 1 |
| 11 | 0x3565dc | 0x3565ec | 1 | 2 |
| 12 | 0x3565ec | 0x3565ec | 1 | 1 |
| 13 | 0x356828 | 0x3568dc | 6 | 1 |
| 14 | 0x3568e0 | 0x356948 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x356500\n0x35659f"]
    BB1["Block 1\n0x3565a0\n0x3565af"]
    BB2["Block 2\n0x3565b0\n0x3565cb"]
    BB3["Block 3\n0x3565cc\n0x3565db"]
    BB4["Block 4\n0x3565dc\n0x3565f3"]
    BB5["Block 5\n0x3565f4\n0x356603"]
    BB6["Block 6\n0x356604\n0x356613"]
    BB7["Block 7\n0x356614\n0x35661f"]
    BB8["Block 8\n0x356620\n0x35662b"]
    BB9["Block 9\n0x35662c\n0x3566df"]
    BB10["Block 10\n0x3566e0\n0x35677f"]
    BB11["Block 11\n0x356780\n0x356827"]
    BB12["Block 12\n0x356828\n0x3568df"]
    BB13["Block 13\n0x3568e0\n0x35694b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB13
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB12
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB12
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB12
    BB10 -->|"UNCONDITIONAL JUMP"| BB12
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x356500 | 0x35659f | 40 |
| 1 | 0x3565a0 | 0x3565af | 4 |
| 2 | 0x3565b0 | 0x3565cb | 7 |
| 3 | 0x3565cc | 0x3565db | 4 |
| 4 | 0x3565dc | 0x3565f3 | 6 |
| 5 | 0x3565f4 | 0x356603 | 4 |
| 6 | 0x356604 | 0x356613 | 4 |
| 7 | 0x356614 | 0x35661f | 3 |
| 8 | 0x356620 | 0x35662b | 3 |
| 9 | 0x35662c | 0x3566df | 45 |
| 10 | 0x3566e0 | 0x35677f | 40 |
| 11 | 0x356780 | 0x356827 | 42 |
| 12 | 0x356828 | 0x3568df | 46 |
| 13 | 0x3568e0 | 0x35694b | 27 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 4 | 8 |
| 8 | 9 |
| 8 | 10 |
| 3 | 11 |
| 11 | 12 |
| 3 | 13 |
| 2 | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pVoidOut | void * |
| parameter | pVoidIn1 | void * |
| parameter | pVoidIn2 | void * |
| parameter | time | typedef RwReal float |
| parameter | customData | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000001a, 8) |
| global_write | addr: (unique, 0xc400, 8) |
| call_arg | callee: (ram, 0x3286f0, 8) |
| call_arg | callee: (ram, 0x3286f0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RpHAnimKeyFrameInterpolate["RpHAnimKeyFrameInterpolate"]
    _rwSqrt_callee["_rwSqrt"]
    RpHAnimKeyFrameInterpolate -->|"call"| _rwSqrt_callee
    _rwSqrt_callee["_rwSqrt"]
    RpHAnimKeyFrameInterpolate -->|"call"| _rwSqrt_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rwSqrt` | `—` | `0x3286f0` | `0x356634` | No | Yes | _rwSqrt |
| `_rwSqrt` | `—` | `0x3286f0` | `0x3567fc` | No | Yes | _rwSqrt |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94add0` | — | — | DATA | No | Yes |
| `0x867ad8` | — | — | INDIRECTION | No | Yes |
| `0x88b6f8` | — | — | DATA | No | Yes |
| `0x354c54` | HAnimOpen | — | DATA | No | Yes |
