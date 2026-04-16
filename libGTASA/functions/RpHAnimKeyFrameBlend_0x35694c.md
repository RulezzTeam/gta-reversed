# Function: `RpHAnimKeyFrameBlend`

| Property | Value |
| -------- | ----- |
| **Address** | `0x35694c` |
| **Signature** | `void RpHAnimKeyFrameBlend(void * pVoidOut, void * pVoidIn1, void * pVoidIn2, RwReal fAlpha)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 270 |
| **Body Range** | `0x35694c` .. `0x356d83` |

## Function Metadata

**Comment:**

stdkey_hanim.cpp:250
DWARF DIE: 71706
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x35694c
 * Signature: void RpHAnimKeyFrameBlend(void * pVoidOut, void * pVoidIn1, void * pVoidIn2, RwReal fAlpha)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rwSqrt @ 0x3286f0 | (global)
 * TYPE: float | float
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: undefined8 | undefined8
 * TYPE: void * | void
 */

/* stdkey_hanim.cpp:250
   DWARF DIE: 71706
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void RpHAnimKeyFrameBlend(void *pVoidOut,void *pVoidIn1,void *pVoidIn2,RwReal fAlpha)

{
  RwReal RVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  float fVar10;
  float fVar11;
  
                    /* Unresolved local var: RpHAnimInterpFrame * pOut@[???]
                       Unresolved local var: RpHAnimInterpFrame * pIn1@[???]
                       Unresolved local var: RpHAnimInterpFrame * pIn2@[???]
                       Unresolved local var: RwReal fCosTheta@[???]
                       Unresolved local var: RwReal fBeta@[???]
                       Unresolved local var: RwReal fTheta@[???]
                       Unresolved local var: RwBool bObtuseTheta@[???]
                       Unresolved local var: RwBool bNearlyZeroTheta@[???] */
  uVar6 = *(undefined8 *)((long)pVoidIn1 + 0x10);
  uVar7 = *(undefined8 *)((long)pVoidIn1 + 0x18);
  uVar8 = *(undefined8 *)((long)pVoidIn2 + 0x10);
  uVar9 = *(undefined8 *)((long)pVoidIn2 + 0x18);
  *(float *)((long)pVoidOut + 0x20) =
       *(float *)((long)pVoidIn1 + 0x20) +
       fAlpha * (*(float *)((long)pVoidIn2 + 0x20) - *(float *)((long)pVoidIn1 + 0x20));
  *(float *)((long)pVoidOut + 0x24) =
       *(float *)((long)pVoidIn1 + 0x24) +
       fAlpha * (*(float *)((long)pVoidIn2 + 0x24) - *(float *)((long)pVoidIn1 + 0x24));
  fVar3 = (float)uVar6 * (float)uVar8 +
          (float)((ulong)uVar6 >> 0x20) * (float)((ulong)uVar8 >> 0x20) +
          (float)uVar7 * (float)uVar9 +
          (float)((ulong)uVar7 >> 0x20) * (float)((ulong)uVar9 >> 0x20);
  *(float *)((long)pVoidOut + 0x28) =
       *(float *)((long)pVoidIn1 + 0x28) +
       fAlpha * (*(float *)((long)pVoidIn2 + 0x28) - *(float *)((long)pVoidIn1 + 0x28));
  if (fVar3 < 0.0) {
    fVar3 = -fVar3;
    *(ulong *)((long)pVoidIn2 + 0x18) =
         CONCAT44(-(float)((ulong)*(undefined8 *)((long)pVoidIn2 + 0x18) >> 0x20),
                  -(float)*(undefined8 *)((long)pVoidIn2 + 0x18));
    *(ulong *)((long)pVoidIn2 + 0x10) =
         CONCAT44(-(float)((ulong)*(undefined8 *)((long)pVoidIn2 + 0x10) >> 0x20),
                  -(float)*(undefined8 *)((long)pVoidIn2 + 0x10));
  }
  fVar10 = 1.0 - fAlpha;
  if (fVar3 < 0.999) {
                    /* Begin: lexical_block_0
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
    if (((uint)fVar3 >> 0x17 & 0xff) < 0x7f) {
      if ((uint)ABS(fVar3) >> 0x18 < 0x3f) {
        if ((uint)ABS(fVar3) < 0x23000001) {
          fVar2 = 1.5707964;
        }
        else {
          fVar2 = fVar3 * fVar3;
          fVar2 = 1.5707963 -
                  (fVar3 - (7.5497894e-08 -
                           ((fVar2 * (((((fVar2 * 3.479331e-05 + 0.000791535) * fVar2 + -0.040055536
                                        ) * fVar2 + 0.20121253) * fVar2 + -0.32556581) * fVar2 +
                                     0.16666667)) /
                           ((((fVar2 * 0.077038154 + -0.688284) * fVar2 + 2.0209458) * fVar2 +
                            -2.403395) * fVar2 + 1.0)) * fVar3));
        }
      }
      else {
                    /* Begin: lexical_block_0_0_1 - Disjoint
                       Unresolved local var: int idf@[???] */
        if ((int)fVar3 < 0) {
          fVar3 = fVar3 * 0.5 + 0.5;
          RVar1 = _rwSqrt(fVar3);
          fVar2 = (RVar1 + RVar1 * ((fVar3 * (((((fVar3 * 3.479331e-05 + 0.000791535) * fVar3 +
                                                -0.040055536) * fVar3 + 0.20121253) * fVar3 +
                                              -0.32556581) * fVar3 + 0.16666667)) /
                                   ((((fVar3 * 0.077038154 + -0.688284) * fVar3 + 2.0209458) * fVar3
                                    + -2.403395) * fVar3 + 1.0)) + -7.5497894e-08) * -2.0 +
                  3.1415925;
        }
        else {
          fVar2 = 0.5 - fVar3 * 0.5;
          RVar1 = _rwSqrt(fVar2);
                    /* Begin: lexical_block_0_0_1_0
                       Unresolved local var: _rwIEEEFloatShapeType gf_u@[???] */
                    /* Begin: lexical_block_0_0_1_1
                       Unresolved local var: _rwIEEEFloatShapeType sf_u@[???] */
          fVar3 = (float)((uint)RVar1 & 0xfffff000);
          fVar3 = (fVar2 - fVar3 * fVar3) / (RVar1 + fVar3) +
                  RVar1 * ((fVar2 * (((((fVar2 * 3.479331e-05 + 0.000791535) * fVar2 + -0.040055536)
                                       * fVar2 + 0.20121253) * fVar2 + -0.32556581) * fVar2 +
                                    0.16666667)) /
                          ((((fVar2 * 0.077038154 + -0.688284) * fVar2 + 2.0209458) * fVar2 +
                           -2.403395) * fVar2 + 1.0)) + fVar3;
          fVar2 = fVar3 + fVar3;
        }
      }
    }
    else {
      fVar2 = 0.0;
      if ((int)fVar3 < 1) {
        fVar2 = 3.1415927;
      }
    }
                    /* Begin: lexical_block_0_1 - Disjoint
                       Unresolved local var: float z@[???]
                       Unresolved local var: float r@[???]
                       Unresolved local var: float v@[???] */
    fVar3 = fVar2 * fVar2;
                    /* Begin: lexical_block_0_2 - Disjoint
                       Unresolved local var: float z@[???]
                       Unresolved local var: float v@[???]
                       Unresolved local var: float r@[???] */
    fVar10 = fVar10 * fVar2;
    fVar11 = fAlpha * fVar2;
    fVar4 = fVar10 * fVar10;
    fVar5 = fVar11 * fVar11;
                    /* Begin: lexical_block_0_3
                       Unresolved local var: float z@[???]
                       Unresolved local var: float v@[???]
                       Unresolved local var: float r@[???] */
    fVar3 = 1.0 / (fVar2 + (((((fVar3 * 1.589691e-10 + -2.505076e-08) * fVar3 + 2.7557314e-06) *
                              fVar3 + -0.0001984127) * fVar3 + 0.008333334) * fVar3 + -0.16666667) *
                           fVar2 * fVar3);
    fVar10 = (fVar10 + (((((fVar4 * 1.589691e-10 + -2.505076e-08) * fVar4 + 2.7557314e-06) * fVar4 +
                         -0.0001984127) * fVar4 + 0.008333334) * fVar4 + -0.16666667) *
                       fVar10 * fVar4) * fVar3;
    fAlpha = (fVar11 + (((((fVar5 * 1.589691e-10 + -2.505076e-08) * fVar5 + 2.7557314e-06) * fVar5 +
                         -0.0001984127) * fVar5 + 0.008333334) * fVar5 + -0.16666667) *
                       fVar11 * fVar5) * fVar3;
  }
  *(float *)((long)pVoidOut + 0x10) =
       *(float *)((long)pVoidIn2 + 0x10) * fAlpha + *(float *)((long)pVoidIn1 + 0x10) * fVar10;
  *(float *)((long)pVoidOut + 0x14) =
       *(float *)((long)pVoidIn2 + 0x14) * fAlpha + *(float *)((long)pVoidIn1 + 0x14) * fVar10;
  *(float *)((long)pVoidOut + 0x18) =
       *(float *)((long)pVoidIn2 + 0x18) * fAlpha + *(float *)((long)pVoidIn1 + 0x18) * fVar10;
  *(float *)((long)pVoidOut + 0x1c) =
       *(float *)((long)pVoidIn2 + 0x1c) * fAlpha + *(float *)((long)pVoidIn1 + 0x1c) * fVar10;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x356970` | **INT_ADD** | `(unique, 0x100000db, 8)` | `(unique, 0x100000d3, 8), (const, 0x20, 8)` | Integer addition |
| 1 | `0x356970` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2 | `0x356970` | **CAST** | `(unique, 0x100000d3, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 3 | `0x356970` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000db, 8)` | Type cast without changing bit representation |
| 4 | `0x356974` | **INT_ADD** | `(unique, 0x100000eb, 8)` | `(unique, 0x100000e3, 8), (const, 0x20, 8)` | Integer addition |
| 5 | `0x356974` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 6 | `0x356974` | **CAST** | `(unique, 0x100000e3, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 7 | `0x356974` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000eb, 8)` | Type cast without changing bit representation |
| 8 | `0x35697c` | **INT_ADD** | `(unique, 0x100000fb, 8)` | `(unique, 0x100000f3, 8), (const, 0x10, 8)` | Integer addition |
| 9 | `0x35697c` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 10 | `0x35697c` | **INT_ADD** | `(unique, 0x1000010b, 8)` | `(unique, 0x10000103, 8), (const, 0x18, 8)` | Integer addition |
| 11 | `0x35697c` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 12 | `0x35697c` | **CAST** | `(unique, 0x100000f3, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 13 | `0x35697c` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x100000fb, 8)` | Type cast without changing bit representation |
| 14 | `0x35697c` | **CAST** | `(unique, 0x10000103, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 15 | `0x35697c` | **CAST** | `(unique, 0x1a2700, 8)` | `(unique, 0x1000010b, 8)` | Type cast without changing bit representation |
| 16 | `0x356980` | **INT_ADD** | `(unique, 0x1000011b, 8)` | `(unique, 0x10000113, 8), (const, 0x10, 8)` | Integer addition |
| 17 | `0x356980` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 18 | `0x356980` | **INT_ADD** | `(unique, 0x1000012b, 8)` | `(unique, 0x10000123, 8), (const, 0x18, 8)` | Integer addition |
| 19 | `0x356980` | **LOAD** | `(register, 0x50c0, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 20 | `0x356980` | **CAST** | `(unique, 0x10000113, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 21 | `0x356980` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x1000011b, 8)` | Type cast without changing bit representation |
| 22 | `0x356980` | **CAST** | `(unique, 0x10000123, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 23 | `0x356980` | **CAST** | `(unique, 0x1a2700, 8)` | `(unique, 0x1000012b, 8)` | Type cast without changing bit representation |
| 24 | `0x356984` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 25 | `0x356988` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 26 | `0x356988` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 27 | `0x35698c` | **INT_ADD** | `(unique, 0x1000013b, 8)` | `(unique, 0x10000133, 8), (const, 0x20, 8)` | Integer addition |
| 28 | `0x35698c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 29 | `0x35698c` | **CAST** | `(unique, 0x10000133, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 30 | `0x35698c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000013b, 8)` | Type cast without changing bit representation |
| 31 | `0x356990` | **INT_ADD** | `(unique, 0x1000014b, 8)` | `(unique, 0x10000143, 8), (const, 0x24, 8)` | Integer addition |
| 32 | `0x356990` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 33 | `0x356990` | **CAST** | `(unique, 0x10000143, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 34 | `0x356990` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000014b, 8)` | Type cast without changing bit representation |
| 35 | `0x356994` | **INT_ADD** | `(unique, 0x1000015b, 8)` | `(unique, 0x10000153, 8), (const, 0x24, 8)` | Integer addition |
| 36 | `0x356994` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 37 | `0x356994` | **CAST** | `(unique, 0x10000153, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 38 | `0x356994` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000015b, 8)` | Type cast without changing bit representation |
| 39 | `0x356998` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 40 | `0x356998` | **FLOAT_MULT** | `(register, 0x5064, 4)` | `(register, 0x5064, 4), (register, 0x50a4, 4)` | Floating-point multiplication |
| 41 | `0x356998` | **SUBPIECE** | `(register, 0x5060, 4)` | `(register, 0x5060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 42 | `0x356998` | **SUBPIECE** | `(register, 0x5064, 4)` | `(unique, 0x1000008b, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 43 | `0x356998` | **SUBPIECE** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 44 | `0x356998` | **SUBPIECE** | `(register, 0x50a4, 4)` | `(unique, 0x10000093, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 45 | `0x356998` | **INT_RIGHT** | `(unique, 0x1000008b, 8)` | `(unique, 0x10000163, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 46 | `0x356998` | **INT_RIGHT** | `(unique, 0x10000093, 8)` | `(unique, 0x1000016b, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 47 | `0x356998` | **CAST** | `(unique, 0x10000163, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 48 | `0x356998` | **CAST** | `(unique, 0x1000016b, 8)` | `(register, 0x50a0, 8)` | Type cast without changing bit representation |
| 49 | `0x35699c` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 50 | `0x35699c` | **FLOAT_MULT** | `(register, 0x5084, 4)` | `(register, 0x5084, 4), (register, 0x50c4, 4)` | Floating-point multiplication |
| 51 | `0x35699c` | **SUBPIECE** | `(register, 0x5080, 4)` | `(register, 0x5080, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 52 | `0x35699c` | **SUBPIECE** | `(register, 0x5084, 4)` | `(unique, 0x1000009b, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 53 | `0x35699c` | **SUBPIECE** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 54 | `0x35699c` | **SUBPIECE** | `(register, 0x50c4, 4)` | `(unique, 0x100000a3, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 55 | `0x35699c` | **INT_RIGHT** | `(unique, 0x1000009b, 8)` | `(unique, 0x10000173, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 56 | `0x35699c` | **INT_RIGHT** | `(unique, 0x100000a3, 8)` | `(unique, 0x1000017b, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 57 | `0x35699c` | **CAST** | `(unique, 0x10000173, 8)` | `(register, 0x5080, 8)` | Type cast without changing bit representation |
| 58 | `0x35699c` | **CAST** | `(unique, 0x1000017b, 8)` | `(register, 0x50c0, 8)` | Type cast without changing bit representation |
| 59 | `0x3569a0` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5064, 4)` | Floating-point addition |
| 60 | `0x3569a4` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 61 | `0x3569a8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 62 | `0x3569a8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 63 | `0x3569ac` | **INT_ADD** | `(unique, 0x1000018b, 8)` | `(unique, 0x10000183, 8), (const, 0x24, 8)` | Integer addition |
| 64 | `0x3569ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 65 | `0x3569ac` | **CAST** | `(unique, 0x10000183, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 66 | `0x3569ac` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000018b, 8)` | Type cast without changing bit representation |
| 67 | `0x3569b0` | **INT_ADD** | `(unique, 0x1000019b, 8)` | `(unique, 0x10000193, 8), (const, 0x28, 8)` | Integer addition |
| 68 | `0x3569b0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 69 | `0x3569b0` | **CAST** | `(unique, 0x10000193, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 70 | `0x3569b0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000019b, 8)` | Type cast without changing bit representation |
| 71 | `0x3569b4` | **INT_ADD** | `(unique, 0x100001ab, 8)` | `(unique, 0x100001a3, 8), (const, 0x28, 8)` | Integer addition |
| 72 | `0x3569b4` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 73 | `0x3569b4` | **CAST** | `(unique, 0x100001a3, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 74 | `0x3569b4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100001ab, 8)` | Type cast without changing bit representation |
| 75 | `0x3569b8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point addition |
| 76 | `0x3569c0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5084, 4)` | Floating-point addition |
| 77 | `0x3569c4` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x50a0, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 78 | `0x3569c8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 79 | `0x3569c8` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 80 | `0x3569cc` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point less-than |
| 81 | `0x3569d0` | **INT_ADD** | `(unique, 0x100001bb, 8)` | `(unique, 0x100001b3, 8), (const, 0x28, 8)` | Integer addition |
| 82 | `0x3569d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 83 | `0x3569d0` | **CAST** | `(unique, 0x100001b3, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 84 | `0x3569d0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100001bb, 8)` | Type cast without changing bit representation |
| 85 | `0x3569d4` | **CBRANCH** | `` | `(ram, 0x3569e8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 86 | `0x3569d8` | **INT_ADD** | `(unique, 0x100001cb, 8)` | `(unique, 0x100001c3, 8), (const, 0x10, 8)` | Integer addition |
| 87 | `0x3569d8` | **LOAD** | `(register, 0x5048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000012, 8)` | Load value from memory address |
| 88 | `0x3569d8` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 89 | `0x3569d8` | **INT_ADD** | `(unique, 0x100001db, 8)` | `(unique, 0x100001d3, 8), (const, 0x18, 8)` | Integer addition |
| 90 | `0x3569d8` | **CAST** | `(unique, 0x100001c3, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 91 | `0x3569d8` | **CAST** | `(unique, 0xc400, 8)` | `(unique, 0x100001cb, 8)` | Type cast without changing bit representation |
| 92 | `0x3569d8` | **CAST** | `(unique, 0x100001d3, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 93 | `0x3569d8` | **CAST** | `(unique, 0x10000012, 8)` | `(unique, 0x100001db, 8)` | Type cast without changing bit representation |
| 94 | `0x3569dc` | **FLOAT_NEG** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point negation (unary minus) |
| 95 | `0x3569e0` | **FLOAT_NEG** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Floating-point negation (unary minus) |
| 96 | `0x3569e0` | **FLOAT_NEG** | `(register, 0x5044, 4)` | `(register, 0x5044, 4)` | Floating-point negation (unary minus) |
| 97 | `0x3569e0` | **FLOAT_NEG** | `(register, 0x5048, 4)` | `(register, 0x5048, 4)` | Floating-point negation (unary minus) |
| 98 | `0x3569e0` | **FLOAT_NEG** | `(register, 0x504c, 4)` | `(register, 0x504c, 4)` | Floating-point negation (unary minus) |
| 99 | `0x3569e0` | **SUBPIECE** | `(register, 0x5040, 4)` | `(register, 0x5040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 100 | `0x3569e0` | **SUBPIECE** | `(register, 0x5044, 4)` | `(unique, 0x100000ab, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 101 | `0x3569e0` | **PIECE** | `(register, 0x5040, 8)` | `(register, 0x5044, 4), (register, 0x5040, 4)` | Concatenate two values into a larger one |
| 102 | `0x3569e0` | **SUBPIECE** | `(register, 0x5048, 4)` | `(register, 0x5048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 103 | `0x3569e0` | **SUBPIECE** | `(register, 0x504c, 4)` | `(unique, 0x100000b3, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 104 | `0x3569e0` | **PIECE** | `(register, 0x5048, 8)` | `(register, 0x504c, 4), (register, 0x5048, 4)` | Concatenate two values into a larger one |
| 105 | `0x3569e0` | **INT_RIGHT** | `(unique, 0x100000ab, 8)` | `(unique, 0x100001e3, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 106 | `0x3569e0` | **INT_RIGHT** | `(unique, 0x100000b3, 8)` | `(unique, 0x100001eb, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 107 | `0x3569e0` | **CAST** | `(unique, 0x100001e3, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 108 | `0x3569e0` | **CAST** | `(unique, 0x100001eb, 8)` | `(register, 0x5048, 8)` | Type cast without changing bit representation |
| 109 | `0x3569e4` | **INT_ADD** | `(unique, 0x100001fb, 8)` | `(unique, 0x100001f3, 8), (const, 0x10, 8)` | Integer addition |
| 110 | `0x3569e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000001a, 8), (register, 0x5048, 8)` | Store value to memory address |
| 111 | `0x3569e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5040, 8)` | Store value to memory address |
| 112 | `0x3569e4` | **INT_ADD** | `(unique, 0x1000020b, 8)` | `(unique, 0x10000203, 8), (const, 0x18, 8)` | Integer addition |
| 113 | `0x3569e4` | **CAST** | `(unique, 0x100001f3, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 114 | `0x3569e4` | **CAST** | `(unique, 0xc400, 8)` | `(unique, 0x100001fb, 8)` | Type cast without changing bit representation |
| 115 | `0x3569e4` | **CAST** | `(unique, 0x10000203, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 116 | `0x3569e4` | **CAST** | `(unique, 0x1000001a, 8)` | `(unique, 0x1000020b, 8)` | Type cast without changing bit representation |
| 117 | `0x3569e8` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x3569f4` | **FLOAT_SUB** | `(register, 0x50e0, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 119 | `0x3569fc` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0x3f7fbe77, 4)` | Floating-point less-than |
| 120 | `0x356a00` | **CBRANCH** | `` | `(ram, 0x356d18, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 121 | `0x356a08` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x10000213, 4), (const, 0x17, 4)` | Unsigned (logical) right bit shift |
| 122 | `0x356a08` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0xff, 4)` | Bitwise AND |
| 123 | `0x356a08` | **CAST** | `(unique, 0x10000213, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 124 | `0x356a0c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x81f00, 4), (const, 0x7f, 4)` | Unsigned integer less-than (<) |
| 125 | `0x356a10` | **CBRANCH** | `` | `(ram, 0x356a2c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 126 | `0x356a18` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x40490fdb, 4)` | Direct copy/assignment of a value |
| 127 | `0x356a24` | **INT_SLESS** | `(unique, 0x4100, 1)` | `(unique, 0x1000022b, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 128 | `0x356a24` | **CBRANCH** | `` | `(ram, 0x356a28, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 129 | `0x356a24` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 130 | `0x356a24` | **COPY** | `(unique, 0x100000cb, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 131 | `0x356a24` | **COPY** | `(unique, 0x100000cf, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 132 | `0x356a24` | **CAST** | `(unique, 0x1000022b, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 133 | `0x356a2c` | **FLOAT_ABS** | `(unique, 0x24300, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 134 | `0x356a30` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10000217, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 135 | `0x356a30` | **CAST** | `(unique, 0x10000217, 4)` | `(unique, 0x24300, 4)` | Type cast without changing bit representation |
| 136 | `0x356a38` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x50c00, 4), (const, 0x3f, 4)` | Unsigned integer less-than (<) |
| 137 | `0x356a38` | **CBRANCH** | `` | `(ram, 0x356a58, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 138 | `0x356a44` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x10000227, 4), (const, 0x23000001, 4)` | Unsigned integer less-than (<) |
| 139 | `0x356a44` | **CAST** | `(unique, 0x10000227, 4)` | `(unique, 0x24300, 4)` | Type cast without changing bit representation |
| 140 | `0x356a48` | **CBRANCH** | `` | `(ram, 0x356b18, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 141 | `0x356a50` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3fc90fdb, 4)` | Direct copy/assignment of a value |
| 142 | `0x356a54` | **BRANCH** | `` | `(ram, 0x356c60, 1)` | Unconditional jump to target address |
| 143 | `0x356a54` | **COPY** | `(unique, 0x100000bb, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 144 | `0x356a60` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x1000021b, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 145 | `0x356a60` | **CBRANCH** | `` | `(ram, 0x356bb8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 146 | `0x356a60` | **CAST** | `(unique, 0x1000021b, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 147 | `0x356a64` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 148 | `0x356a64` | **FLOAT_SUB** | `(register, 0x5100, 4)` | `(const, 0x3f000000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 149 | `0x356a6c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x3286f0, 8), (register, 0x5100, 4)` | Direct function call |
| 150 | `0x356a74` | **INT_AND** | `(unique, 0x10000223, 4)` | `(unique, 0x1000021f, 4), (const, 0xfffff000, 4)` | Bitwise AND |
| 151 | `0x356a74` | **CAST** | `(unique, 0x1000021f, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 152 | `0x356a74` | **CAST** | `(unique, 0x24300, 4)` | `(unique, 0x10000223, 4)` | Type cast without changing bit representation |
| 153 | `0x356aa8` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(unique, 0x24300, 4), (unique, 0x24300, 4)` | Floating-point multiplication |
| 154 | `0x356aa8` | **FLOAT_SUB** | `(register, 0x50e0, 4)` | `(register, 0x5100, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 155 | `0x356aac` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(register, 0x5000, 4), (unique, 0x24300, 4)` | Floating-point addition |
| 156 | `0x356ab0` | **FLOAT_DIV** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (register, 0x5200, 4)` | Floating-point division |
| 157 | `0x356abc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5100, 4), (const, 0x3811ef08, 4)` | Floating-point multiplication |
| 158 | `0x356abc` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(unique, 0x176400, 4), (const, 0x3a4f7f04, 4)` | Floating-point addition |
| 159 | `0x356ac8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5100, 4), (const, 0x3d9dc62e, 4)` | Floating-point multiplication |
| 160 | `0x356ac8` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(unique, 0x176400, 4), (const, 0xbf303361, 4)` | Floating-point addition |
| 161 | `0x356ad4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 162 | `0x356ad4` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(unique, 0x176400, 4), (const, 0xbd241146, 4)` | Floating-point addition |
| 163 | `0x356ae0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 164 | `0x356ae0` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(unique, 0x176400, 4), (const, 0x4001572d, 4)` | Floating-point addition |
| 165 | `0x356ae8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 166 | `0x356ae8` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(unique, 0x176400, 4), (const, 0x3e4e0aa8, 4)` | Floating-point addition |
| 167 | `0x356aec` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 168 | `0x356aec` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(unique, 0x176400, 4), (const, 0xbea6b090, 4)` | Floating-point addition |
| 169 | `0x356af0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 170 | `0x356af0` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(unique, 0x176400, 4), (const, 0xc019d139, 4)` | Floating-point addition |
| 171 | `0x356af4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 172 | `0x356af4` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(unique, 0x176400, 4), (const, 0x3e2aaaab, 4)` | Floating-point addition |
| 173 | `0x356af8` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5100, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 174 | `0x356afc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 175 | `0x356afc` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(unique, 0x176400, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 176 | `0x356b00` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point division |
| 177 | `0x356b04` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 178 | `0x356b04` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 179 | `0x356b0c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x24300, 4)` | Floating-point addition |
| 180 | `0x356b10` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point addition |
| 181 | `0x356b14` | **BRANCH** | `` | `(ram, 0x356c60, 1)` | Unconditional jump to target address |
| 182 | `0x356b14` | **COPY** | `(unique, 0x100000c3, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 183 | `0x356b40` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 184 | `0x356b48` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3811ef08, 4)` | Floating-point multiplication |
| 185 | `0x356b48` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(unique, 0x176400, 4), (const, 0x3a4f7f04, 4)` | Floating-point addition |
| 186 | `0x356b54` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3d9dc62e, 4)` | Floating-point multiplication |
| 187 | `0x356b54` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(unique, 0x176400, 4), (const, 0xbf303361, 4)` | Floating-point addition |
| 188 | `0x356b60` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 189 | `0x356b60` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(unique, 0x176400, 4), (const, 0xbd241146, 4)` | Floating-point addition |
| 190 | `0x356b6c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 191 | `0x356b6c` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(unique, 0x176400, 4), (const, 0x4001572d, 4)` | Floating-point addition |
| 192 | `0x356b78` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 193 | `0x356b78` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(unique, 0x176400, 4), (const, 0x3e4e0aa8, 4)` | Floating-point addition |
| 194 | `0x356b80` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 195 | `0x356b80` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(unique, 0x176400, 4), (const, 0xbea6b090, 4)` | Floating-point addition |
| 196 | `0x356b88` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 197 | `0x356b88` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(unique, 0x176400, 4), (const, 0xc019d139, 4)` | Floating-point addition |
| 198 | `0x356b8c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 199 | `0x356b8c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(unique, 0x176400, 4), (const, 0x3e2aaaab, 4)` | Floating-point addition |
| 200 | `0x356b98` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 201 | `0x356b98` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(unique, 0x176400, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 202 | `0x356b9c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 203 | `0x356ba4` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point division |
| 204 | `0x356ba8` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 205 | `0x356ba8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(const, 0x33a22168, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 206 | `0x356bac` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 207 | `0x356bb0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(const, 0x3fc90fda, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 208 | `0x356bb4` | **BRANCH** | `` | `(ram, 0x356c60, 1)` | Unconditional jump to target address |
| 209 | `0x356bb4` | **COPY** | `(unique, 0x100000bf, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 210 | `0x356be4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 211 | `0x356be4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 212 | `0x356bf0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3811ef08, 4)` | Floating-point multiplication |
| 213 | `0x356bf0` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(unique, 0x176400, 4), (const, 0x3a4f7f04, 4)` | Floating-point addition |
| 214 | `0x356bfc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3d9dc62e, 4)` | Floating-point multiplication |
| 215 | `0x356bfc` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x176400, 4), (const, 0xbf303361, 4)` | Floating-point addition |
| 216 | `0x356c08` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 217 | `0x356c08` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(unique, 0x176400, 4), (const, 0xbd241146, 4)` | Floating-point addition |
| 218 | `0x356c14` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 219 | `0x356c14` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x176400, 4), (const, 0x4001572d, 4)` | Floating-point addition |
| 220 | `0x356c1c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 221 | `0x356c1c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(unique, 0x176400, 4), (const, 0x3e4e0aa8, 4)` | Floating-point addition |
| 222 | `0x356c20` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 223 | `0x356c20` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(unique, 0x176400, 4), (const, 0xbea6b090, 4)` | Floating-point addition |
| 224 | `0x356c24` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 225 | `0x356c24` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x176400, 4), (const, 0xc019d139, 4)` | Floating-point addition |
| 226 | `0x356c28` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 227 | `0x356c28` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(unique, 0x176400, 4), (const, 0x3e2aaaab, 4)` | Floating-point addition |
| 228 | `0x356c2c` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 229 | `0x356c30` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 230 | `0x356c30` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(unique, 0x176400, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 231 | `0x356c34` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x3286f0, 8), (register, 0x5000, 4)` | Direct function call |
| 232 | `0x356c4c` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5100, 4), (register, 0x5140, 4)` | Floating-point division |
| 233 | `0x356c50` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 234 | `0x356c50` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x176400, 4), (const, 0xb3a22168, 4)` | Floating-point addition |
| 235 | `0x356c54` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 236 | `0x356c5c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0xc0000000, 4)` | Floating-point multiplication |
| 237 | `0x356c5c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x40490fda, 4)` | Floating-point addition |
| 238 | `0x356c5c` | **COPY** | `(unique, 0x100000c7, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 239 | `0x356c60` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x100000bb, 4), (unique, 0x100000bf, 4), (unique, 0x100000c3...` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x356c80` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 241 | `0x356c88` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x2f2ec9d3, 4)` | Floating-point multiplication |
| 242 | `0x356c88` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(unique, 0x176400, 4), (const, 0xb2d72f34, 4)` | Floating-point addition |
| 243 | `0x356c8c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 244 | `0x356c8c` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(unique, 0x176400, 4), (const, 0x3638ef1b, 4)` | Floating-point addition |
| 245 | `0x356c98` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 246 | `0x356c98` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(unique, 0x176400, 4), (const, 0xb9500d01, 4)` | Floating-point addition |
| 247 | `0x356ca8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 248 | `0x356ca8` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(unique, 0x176400, 4), (const, 0x3c088889, 4)` | Floating-point addition |
| 249 | `0x356cac` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 250 | `0x356cac` | **FLOAT_MULT** | `(register, 0x50e4, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 251 | `0x356cb8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 252 | `0x356cb8` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(unique, 0x176400, 4), (const, 0xbe2aaaab, 4)` | Floating-point addition |
| 253 | `0x356cbc` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 254 | `0x356cc4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 255 | `0x356cc4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 256 | `0x356cc8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x50e0, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 257 | `0x356cc8` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x50e4, 4), (register, 0x50e4, 4)` | Floating-point multiplication |
| 258 | `0x356cd8` | **FLOAT_MULT** | `(unique, 0x17d600, 4)` | `(register, 0x5024, 4), (const, 0x2f2ec9d3, 4)` | Floating-point multiplication |
| 259 | `0x356cd8` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(unique, 0x17d600, 4), (const, 0xb2d72f34, 4)` | Floating-point addition |
| 260 | `0x356cdc` | **FLOAT_MULT** | `(unique, 0x17d600, 4)` | `(register, 0x5020, 4), (const, 0x2f2ec9d3, 4)` | Floating-point multiplication |
| 261 | `0x356cdc` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(unique, 0x17d600, 4), (const, 0xb2d72f34, 4)` | Floating-point addition |
| 262 | `0x356cf0` | **FLOAT_MULT** | `(register, 0x4800, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 263 | `0x356cf0` | **FLOAT_MULT** | `(register, 0x4804, 4)` | `(register, 0x5040, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 264 | `0x356cf0` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x4800, 4), (const, 0x3638ef1b, 4)` | Floating-point addition |
| 265 | `0x356cf0` | **FLOAT_ADD** | `(register, 0x50c4, 4)` | `(register, 0x4804, 4), (const, 0x3638ef1b, 4)` | Floating-point addition |
| 266 | `0x356cf8` | **FLOAT_MULT** | `(register, 0x4800, 4)` | `(register, 0x50c0, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 267 | `0x356cf8` | **FLOAT_MULT** | `(register, 0x4804, 4)` | `(register, 0x50c4, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 268 | `0x356cf8` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x4800, 4), (const, 0xb9500d01, 4)` | Floating-point addition |
| 269 | `0x356cf8` | **FLOAT_ADD** | `(register, 0x50a4, 4)` | `(register, 0x4804, 4), (const, 0xb9500d01, 4)` | Floating-point addition |
| 270 | `0x356d00` | **FLOAT_MULT** | `(register, 0x4800, 4)` | `(register, 0x50a0, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 271 | `0x356d00` | **FLOAT_MULT** | `(register, 0x4804, 4)` | `(register, 0x50a4, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 272 | `0x356d00` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x4800, 4), (const, 0x3c088889, 4)` | Floating-point addition |
| 273 | `0x356d00` | **FLOAT_ADD** | `(register, 0x5064, 4)` | `(register, 0x4804, 4), (const, 0x3c088889, 4)` | Floating-point addition |
| 274 | `0x356d04` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x50e0, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 275 | `0x356d04` | **FLOAT_MULT** | `(register, 0x5084, 4)` | `(register, 0x50e4, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 276 | `0x356d08` | **FLOAT_MULT** | `(register, 0x4800, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 277 | `0x356d08` | **FLOAT_MULT** | `(register, 0x4804, 4)` | `(register, 0x5064, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 278 | `0x356d08` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x4800, 4), (const, 0xbe2aaaab, 4)` | Floating-point addition |
| 279 | `0x356d08` | **FLOAT_ADD** | `(register, 0x5044, 4)` | `(register, 0x4804, 4), (const, 0xbe2aaaab, 4)` | Floating-point addition |
| 280 | `0x356d0c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point division |
| 281 | `0x356d10` | **FLOAT_MULT** | `(register, 0x4800, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 282 | `0x356d10` | **FLOAT_MULT** | `(register, 0x4804, 4)` | `(register, 0x5044, 4), (register, 0x5084, 4)` | Floating-point multiplication |
| 283 | `0x356d10` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (register, 0x4800, 4)` | Floating-point addition |
| 284 | `0x356d10` | **FLOAT_ADD** | `(register, 0x50e4, 4)` | `(register, 0x50e4, 4), (register, 0x4804, 4)` | Floating-point addition |
| 285 | `0x356d14` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 286 | `0x356d14` | **FLOAT_MULT** | `(register, 0x50e4, 4)` | `(register, 0x50e4, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 287 | `0x356d18` | **INT_ADD** | `(unique, 0x10000237, 8)` | `(unique, 0x1000022f, 8), (const, 0x10, 8)` | Integer addition |
| 288 | `0x356d18` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 289 | `0x356d18` | **MULTIEQUAL** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (register, 0x50e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 290 | `0x356d18` | **MULTIEQUAL** | `(register, 0x50e4, 4)` | `(register, 0x5000, 4), (register, 0x50e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 291 | `0x356d18` | **CAST** | `(unique, 0x1000022f, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 292 | `0x356d18` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000237, 8)` | Type cast without changing bit representation |
| 293 | `0x356d1c` | **INT_ADD** | `(unique, 0x10000247, 8)` | `(unique, 0x1000023f, 8), (const, 0x10, 8)` | Integer addition |
| 294 | `0x356d1c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 295 | `0x356d1c` | **CAST** | `(unique, 0x1000023f, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 296 | `0x356d1c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000247, 8)` | Type cast without changing bit representation |
| 297 | `0x356d20` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x50e4, 4)` | Floating-point multiplication |
| 298 | `0x356d24` | **FLOAT_MULT** | `(unique, 0x17d600, 4)` | `(register, 0x5020, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 299 | `0x356d24` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x17d600, 4)` | Floating-point addition |
| 300 | `0x356d28` | **INT_ADD** | `(unique, 0x10000257, 8)` | `(unique, 0x1000024f, 8), (const, 0x10, 8)` | Integer addition |
| 301 | `0x356d28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 302 | `0x356d28` | **CAST** | `(unique, 0x1000024f, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 303 | `0x356d28` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000257, 8)` | Type cast without changing bit representation |
| 304 | `0x356d2c` | **INT_ADD** | `(unique, 0x10000267, 8)` | `(unique, 0x1000025f, 8), (const, 0x14, 8)` | Integer addition |
| 305 | `0x356d2c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 306 | `0x356d2c` | **CAST** | `(unique, 0x1000025f, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 307 | `0x356d2c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000267, 8)` | Type cast without changing bit representation |
| 308 | `0x356d30` | **INT_ADD** | `(unique, 0x10000277, 8)` | `(unique, 0x1000026f, 8), (const, 0x14, 8)` | Integer addition |
| 309 | `0x356d30` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 310 | `0x356d30` | **CAST** | `(unique, 0x1000026f, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 311 | `0x356d30` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000277, 8)` | Type cast without changing bit representation |
| 312 | `0x356d34` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x50e4, 4)` | Floating-point multiplication |
| 313 | `0x356d38` | **FLOAT_MULT** | `(unique, 0x17d600, 4)` | `(register, 0x5020, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 314 | `0x356d38` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x17d600, 4)` | Floating-point addition |
| 315 | `0x356d3c` | **INT_ADD** | `(unique, 0x10000287, 8)` | `(unique, 0x1000027f, 8), (const, 0x14, 8)` | Integer addition |
| 316 | `0x356d3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 317 | `0x356d3c` | **CAST** | `(unique, 0x1000027f, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 318 | `0x356d3c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000287, 8)` | Type cast without changing bit representation |
| 319 | `0x356d40` | **INT_ADD** | `(unique, 0x10000297, 8)` | `(unique, 0x1000028f, 8), (const, 0x18, 8)` | Integer addition |
| 320 | `0x356d40` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 321 | `0x356d40` | **CAST** | `(unique, 0x1000028f, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 322 | `0x356d40` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000297, 8)` | Type cast without changing bit representation |
| 323 | `0x356d44` | **INT_ADD** | `(unique, 0x100002a7, 8)` | `(unique, 0x1000029f, 8), (const, 0x18, 8)` | Integer addition |
| 324 | `0x356d44` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 325 | `0x356d44` | **CAST** | `(unique, 0x1000029f, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 326 | `0x356d44` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100002a7, 8)` | Type cast without changing bit representation |
| 327 | `0x356d48` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x50e4, 4)` | Floating-point multiplication |
| 328 | `0x356d4c` | **FLOAT_MULT** | `(unique, 0x17d600, 4)` | `(register, 0x5020, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 329 | `0x356d4c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x17d600, 4)` | Floating-point addition |
| 330 | `0x356d50` | **INT_ADD** | `(unique, 0x100002b7, 8)` | `(unique, 0x100002af, 8), (const, 0x18, 8)` | Integer addition |
| 331 | `0x356d50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 332 | `0x356d50` | **CAST** | `(unique, 0x100002af, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 333 | `0x356d50` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100002b7, 8)` | Type cast without changing bit representation |
| 334 | `0x356d54` | **INT_ADD** | `(unique, 0x100002c7, 8)` | `(unique, 0x100002bf, 8), (const, 0x1c, 8)` | Integer addition |
| 335 | `0x356d54` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 336 | `0x356d54` | **CAST** | `(unique, 0x100002bf, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 337 | `0x356d54` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100002c7, 8)` | Type cast without changing bit representation |
| 338 | `0x356d58` | **INT_ADD** | `(unique, 0x100002d7, 8)` | `(unique, 0x100002cf, 8), (const, 0x1c, 8)` | Integer addition |
| 339 | `0x356d58` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 340 | `0x356d58` | **CAST** | `(unique, 0x100002cf, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 341 | `0x356d58` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100002d7, 8)` | Type cast without changing bit representation |
| 342 | `0x356d5c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x50e4, 4)` | Floating-point multiplication |
| 343 | `0x356d60` | **FLOAT_MULT** | `(unique, 0x17d600, 4)` | `(register, 0x5020, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 344 | `0x356d60` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x17d600, 4)` | Floating-point addition |
| 345 | `0x356d64` | **INT_ADD** | `(unique, 0x100002e7, 8)` | `(unique, 0x100002df, 8), (const, 0x1c, 8)` | Integer addition |
| 346 | `0x356d64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 347 | `0x356d64` | **CAST** | `(unique, 0x100002df, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 348 | `0x356d64` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100002e7, 8)` | Type cast without changing bit representation |
| 349 | `0x356d80` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| FLOAT_SUB | Floating-point subtraction |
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
| FLOAT_DIV | Floating-point division |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar2 | (unique, 0x100000bb, 4) | ? | — | 2186 | 2446 | 260 |
| fVar2 | (unique, 0x100000bf, 4) | ? | — | 2186 | 2447 | 261 |
| fVar2 | (unique, 0x100000c3, 4) | ? | — | 2186 | 2448 | 262 |
| fVar2 | (unique, 0x100000c7, 4) | ? | — | 2186 | 2449 | 263 |
| fVar2 | (unique, 0x100000cb, 4) | ? | — | 2186 | 2450 | 264 |
| fVar2 | (unique, 0x100000cf, 4) | ? | — | 2186 | 2451 | 265 |
| fVar2 | (register, 0x5000, 4) | ? | — | 299 | 2186 | 1887 |
| fVar2 | (register, 0x5000, 4) | ? | — | 663 | 729 | 66 |
| fVar2 | (register, 0x5100, 4) | ? | — | 771 | 889 | 118 |
| RVar1 | (register, 0x5000, 4) | ? | — | 1009 | 1035 | 26 |
| RVar1 | (register, 0x5000, 4) | ? | — | 776 | 2495 | 1719 |
| fVar4 | (register, 0x5020, 4) | ? | — | 354 | 426 | 72 |
| fVar3 | (unique, 0x24300, 4) | ? | — | 822 | 2496 | 1674 |
| fVar3 | (register, 0x5000, 4) | ? | — | 950 | 1009 | 59 |
| fVar3 | (register, 0x5000, 4) | ? | — | 902 | 907 | 5 |
| fVar3 | (register, 0x5000, 4) | ? | — | 433 | 447 | 14 |
| fVar3 | (register, 0x5020, 4) | ? | — | 589 | 2498 | 1909 |
| fVar3 | (register, 0x5020, 4) | ? | — | 130 | 2162 | 2032 |
| fVar3 | (register, 0x5020, 4) | ? | — | 163 | 1450 | 1287 |
| fVar3 | (register, 0x5020, 4) | ? | — | 299 | 344 | 45 |
| fVar10 | (register, 0x50e0, 4) | ? | — | 331 | 440 | 109 |
| fVar10 | (register, 0x50e0, 4) | ? | — | 468 | 2432 | 1964 |
| fVar10 | (register, 0x50e0, 4) | ? | — | 188 | 2432 | 2244 |
| fVar10 | (register, 0x50e0, 4) | ? | — | 446 | 2432 | 1986 |
| uVar9 | (register, 0x50c0, 8) | ? | — | 59 | 2473 | 2414 |
| fVar11 | (register, 0x50e4, 4) | ? | — | 332 | 441 | 109 |
| pVoidOut | (register, 0x4000, 8) | ? | — | 2464 | 2521 | 57 |
| uVar6 | (register, 0x5060, 8) | ? | — | 44 | 2470 | 2426 |
| fVar5 | (register, 0x5024, 4) | ? | — | 355 | 427 | 72 |
| pVoidIn1 | (register, 0x4008, 8) | ? | — | 2452 | 2519 | 67 |
| pVoidIn2 | (register, 0x4010, 8) | ? | — | 2454 | 2517 | 63 |
| uVar8 | (register, 0x50a0, 8) | ? | — | 54 | 2471 | 2417 |
| fAlpha | (register, 0x5000, 4) | ? | — | 68 | 2433 | 2365 |
| fAlpha | (register, 0x50e4, 4) | ? | — | 463 | 2433 | 1970 |
| fAlpha | (register, 0x50e4, 4) | ? | — | 447 | 2433 | 1986 |
| uVar7 | (register, 0x5080, 8) | ? | — | 49 | 2472 | 2423 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pVoidOut | void * | 1 |
| pVoidIn1 | void * | 1 |
| pVoidIn2 | void * | 1 |
| fAlpha | typedef RwReal float | 3 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar2 | (register, 0x5000, 4) | 0x356c60 | FLOAT_MULT@0x356c80, FLOAT_MULT@0x356c80, FLOAT_MULT@0x356cac, FLOAT_MULT@0x356cac, FLO... |
| fVar3 | (register, 0x5020, 4) | 0x3569e8 | FLOAT_LESS@0x3569fc, CAST@0x356a08, FLOAT_ABS@0x356a2c, CAST@0x356a60, FLOAT_MULT@0x356... |
| fVar10 | (register, 0x50e0, 4) | 0x356d18 | FLOAT_MULT@0x356d24, FLOAT_MULT@0x356d38, FLOAT_MULT@0x356d4c, FLOAT_MULT@0x356d60 |
| fAlpha | (register, 0x50e4, 4) | 0x356d18 | FLOAT_MULT@0x356d20, FLOAT_MULT@0x356d34, FLOAT_MULT@0x356d48, FLOAT_MULT@0x356d5c |

### SSA Def-Use Graph

Nodes: 36 | Edges: 186

## Decompiler AST

Nodes: 716 | Edges: 715

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x35694c | — |
| block_1 | BlockNode | B1 | 0x3569d8 | — |
| block_2 | BlockNode | B2 | 0x3569e8 | — |
| block_3 | BlockNode | B3 | 0x356a04 | — |
| block_4 | BlockNode | B4 | 0x356a2c | — |
| block_5 | BlockNode | B5 | 0x356a58 | — |
| block_6 | BlockNode | B6 | 0x356bb8 | — |
| block_7 | BlockNode | B7 | 0x356a64 | — |
| block_8 | BlockNode | B8 | 0x356a3c | — |
| block_9 | BlockNode | B9 | 0x356b18 | — |
| block_10 | BlockNode | B10 | 0x356a4c | — |
| block_11 | BlockNode | B11 | 0x356a14 | — |
| block_12 | BlockNode | B12 | 0x356a24 | — |
| block_13 | BlockNode | B13 | 0x356c60 | — |
| block_14 | BlockNode | B14 | 0x356d18 | — |
| stmt_0 | StmtNode | assignment | 0x356970 | 0 |
| expr_1 | ExprNode | (unique, 0x100000db, 8) (unique, 0x100000d3, 8), (const, 0x20, 8) | — | — |
| stmt_2 | StmtNode | load | 0x356970 | 1 |
| expr_3 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x356970 | 2 |
| expr_5 | ExprNode | (unique, 0x100000d3, 8) (register, 0x4008, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x356970 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000db, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x356974 | 4 |
| expr_9 | ExprNode | (unique, 0x100000eb, 8) (unique, 0x100000e3, 8), (const, 0x20, 8) | — | — |
| stmt_10 | StmtNode | load | 0x356974 | 5 |
| expr_11 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x356974 | 6 |
| expr_13 | ExprNode | (unique, 0x100000e3, 8) (register, 0x4010, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x356974 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000eb, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x35697c | 8 |
| expr_17 | ExprNode | (unique, 0x100000fb, 8) (unique, 0x100000f3, 8), (const, 0x10, 8) | — | — |
| stmt_18 | StmtNode | load | 0x35697c | 9 |
| expr_19 | ExprNode | (register, 0x5060, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x35697c | 10 |
| expr_21 | ExprNode | (unique, 0x1000010b, 8) (unique, 0x10000103, 8), (const, 0x18, 8) | — | — |
| stmt_22 | StmtNode | load | 0x35697c | 11 |
| expr_23 | ExprNode | (register, 0x5080, 8) (const, 0x1b1, 4), (unique, 0x1a2700, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x35697c | 12 |
| expr_25 | ExprNode | (unique, 0x100000f3, 8) (register, 0x4008, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x35697c | 13 |
| expr_27 | ExprNode | (unique, 0xef00, 8) (unique, 0x100000fb, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x35697c | 14 |
| expr_29 | ExprNode | (unique, 0x10000103, 8) (register, 0x4008, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x35697c | 15 |
| expr_31 | ExprNode | (unique, 0x1a2700, 8) (unique, 0x1000010b, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x356980 | 16 |
| expr_33 | ExprNode | (unique, 0x1000011b, 8) (unique, 0x10000113, 8), (const, 0x10, 8) | — | — |
| stmt_34 | StmtNode | load | 0x356980 | 17 |
| expr_35 | ExprNode | (register, 0x50a0, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x356980 | 18 |
| expr_37 | ExprNode | (unique, 0x1000012b, 8) (unique, 0x10000123, 8), (const, 0x18, 8) | — | — |
| stmt_38 | StmtNode | load | 0x356980 | 19 |
| expr_39 | ExprNode | (register, 0x50c0, 8) (const, 0x1b1, 4), (unique, 0x1a2700, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x356980 | 20 |
| expr_41 | ExprNode | (unique, 0x10000113, 8) (register, 0x4010, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x356980 | 21 |
| expr_43 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000011b, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x356980 | 22 |
| expr_45 | ExprNode | (unique, 0x10000123, 8) (register, 0x4010, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x356980 | 23 |
| expr_47 | ExprNode | (unique, 0x1a2700, 8) (unique, 0x1000012b, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x356984 | 24 |
| expr_49 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x356988 | 25 |
| expr_51 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x356988 | 26 |
| expr_53 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x35698c | 27 |
| expr_55 | ExprNode | (unique, 0x1000013b, 8) (unique, 0x10000133, 8), (const, 0x20, 8) | — | — |
| stmt_56 | StmtNode | store | 0x35698c | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x35698c | 29 |
| expr_59 | ExprNode | (unique, 0x10000133, 8) (register, 0x4000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x35698c | 30 |
| expr_61 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000013b, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x356990 | 31 |
| expr_63 | ExprNode | (unique, 0x1000014b, 8) (unique, 0x10000143, 8), (const, 0x24, 8) | — | — |
| stmt_64 | StmtNode | load | 0x356990 | 32 |
| expr_65 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x356990 | 33 |
| expr_67 | ExprNode | (unique, 0x10000143, 8) (register, 0x4008, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x356990 | 34 |
| expr_69 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000014b, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x356994 | 35 |
| expr_71 | ExprNode | (unique, 0x1000015b, 8) (unique, 0x10000153, 8), (const, 0x24, 8) | — | — |
| stmt_72 | StmtNode | load | 0x356994 | 36 |
| expr_73 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x356994 | 37 |
| expr_75 | ExprNode | (unique, 0x10000153, 8) (register, 0x4010, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x356994 | 38 |
| expr_77 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000015b, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x356998 | 39 |
| expr_79 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x50a0, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x356998 | 40 |
| expr_81 | ExprNode | (register, 0x5064, 4) (register, 0x5064, 4), (register, 0x50a4, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x356998 | 41 |
| expr_83 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 8), (const, 0x0, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x356998 | 42 |
| expr_85 | ExprNode | (register, 0x5064, 4) (unique, 0x1000008b, 8), (const, 0x0, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x356998 | 43 |
| expr_87 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 8), (const, 0x0, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x356998 | 44 |
| expr_89 | ExprNode | (register, 0x50a4, 4) (unique, 0x10000093, 8), (const, 0x0, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x356998 | 45 |
| expr_91 | ExprNode | (unique, 0x1000008b, 8) (unique, 0x10000163, 8), (const, 0x20, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x356998 | 46 |
| expr_93 | ExprNode | (unique, 0x10000093, 8) (unique, 0x1000016b, 8), (const, 0x20, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x356998 | 47 |
| expr_95 | ExprNode | (unique, 0x10000163, 8) (register, 0x5060, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x356998 | 48 |
| expr_97 | ExprNode | (unique, 0x1000016b, 8) (register, 0x50a0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x35699c | 49 |
| expr_99 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x50c0, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x35699c | 50 |
| expr_101 | ExprNode | (register, 0x5084, 4) (register, 0x5084, 4), (register, 0x50c4, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x35699c | 51 |
| expr_103 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 8), (const, 0x0, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x35699c | 52 |
| expr_105 | ExprNode | (register, 0x5084, 4) (unique, 0x1000009b, 8), (const, 0x0, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x35699c | 53 |
| expr_107 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 8), (const, 0x0, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x35699c | 54 |
| expr_109 | ExprNode | (register, 0x50c4, 4) (unique, 0x100000a3, 8), (const, 0x0, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x35699c | 55 |
| expr_111 | ExprNode | (unique, 0x1000009b, 8) (unique, 0x10000173, 8), (const, 0x20, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x35699c | 56 |
| expr_113 | ExprNode | (unique, 0x100000a3, 8) (unique, 0x1000017b, 8), (const, 0x20, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x35699c | 57 |
| expr_115 | ExprNode | (unique, 0x10000173, 8) (register, 0x5080, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x35699c | 58 |
| expr_117 | ExprNode | (unique, 0x1000017b, 8) (register, 0x50c0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x3569a0 | 59 |
| expr_119 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5064, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x3569a4 | 60 |
| expr_121 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x3569a8 | 61 |
| expr_123 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x3569a8 | 62 |
| expr_125 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x3569ac | 63 |
| expr_127 | ExprNode | (unique, 0x1000018b, 8) (unique, 0x10000183, 8), (const, 0x24, 8) | — | — |
| stmt_128 | StmtNode | store | 0x3569ac | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x3569ac | 65 |
| expr_131 | ExprNode | (unique, 0x10000183, 8) (register, 0x4000, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x3569ac | 66 |
| expr_133 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000018b, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x3569b0 | 67 |
| expr_135 | ExprNode | (unique, 0x1000019b, 8) (unique, 0x10000193, 8), (const, 0x28, 8) | — | — |
| stmt_136 | StmtNode | load | 0x3569b0 | 68 |
| expr_137 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x3569b0 | 69 |
| expr_139 | ExprNode | (unique, 0x10000193, 8) (register, 0x4008, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x3569b0 | 70 |
| expr_141 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000019b, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x3569b4 | 71 |
| expr_143 | ExprNode | (unique, 0x100001ab, 8) (unique, 0x100001a3, 8), (const, 0x28, 8) | — | — |
| stmt_144 | StmtNode | load | 0x3569b4 | 72 |
| expr_145 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x3569b4 | 73 |
| expr_147 | ExprNode | (unique, 0x100001a3, 8) (register, 0x4010, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x3569b4 | 74 |
| expr_149 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001ab, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x3569b8 | 75 |
| expr_151 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (register, 0x5080, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x3569c0 | 76 |
| expr_153 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5084, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x3569c4 | 77 |
| expr_155 | ExprNode | (register, 0x5060, 4) (register, 0x50a0, 4), (register, 0x5040, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x3569c8 | 78 |
| expr_157 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x3569c8 | 79 |
| expr_159 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x3569cc | 80 |
| expr_161 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (const, 0x0, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x3569d0 | 81 |
| expr_163 | ExprNode | (unique, 0x100001bb, 8) (unique, 0x100001b3, 8), (const, 0x28, 8) | — | — |
| stmt_164 | StmtNode | store | 0x3569d0 | 82 |
| expr_165 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x3569d0 | 83 |
| expr_167 | ExprNode | (unique, 0x100001b3, 8) (register, 0x4000, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x3569d0 | 84 |
| expr_169 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001bb, 8) | — | — |
| stmt_170 | StmtNode | branch | 0x3569d4 | 85 |
| expr_171 | ExprNode | None (ram, 0x3569e8, 1), (register, 0x100, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x3569d8 | 86 |
| expr_173 | ExprNode | (unique, 0x100001cb, 8) (unique, 0x100001c3, 8), (const, 0x10, 8) | — | — |
| stmt_174 | StmtNode | load | 0x3569d8 | 87 |
| expr_175 | ExprNode | (register, 0x5048, 8) (const, 0x1b1, 4), (unique, 0x10000012, 8) | — | — |
| stmt_176 | StmtNode | load | 0x3569d8 | 88 |
| expr_177 | ExprNode | (register, 0x5040, 8) (const, 0x1b1, 4), (unique, 0xc400, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x3569d8 | 89 |
| expr_179 | ExprNode | (unique, 0x100001db, 8) (unique, 0x100001d3, 8), (const, 0x18, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x3569d8 | 90 |
| expr_181 | ExprNode | (unique, 0x100001c3, 8) (register, 0x4010, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x3569d8 | 91 |
| expr_183 | ExprNode | (unique, 0xc400, 8) (unique, 0x100001cb, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x3569d8 | 92 |
| expr_185 | ExprNode | (unique, 0x100001d3, 8) (register, 0x4010, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x3569d8 | 93 |
| expr_187 | ExprNode | (unique, 0x10000012, 8) (unique, 0x100001db, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x3569dc | 94 |
| expr_189 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x3569e0 | 95 |
| expr_191 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x3569e0 | 96 |
| expr_193 | ExprNode | (register, 0x5044, 4) (register, 0x5044, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x3569e0 | 97 |
| expr_195 | ExprNode | (register, 0x5048, 4) (register, 0x5048, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x3569e0 | 98 |
| expr_197 | ExprNode | (register, 0x504c, 4) (register, 0x504c, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x3569e0 | 99 |
| expr_199 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 8), (const, 0x0, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x3569e0 | 100 |
| expr_201 | ExprNode | (register, 0x5044, 4) (unique, 0x100000ab, 8), (const, 0x0, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x3569e0 | 101 |
| expr_203 | ExprNode | (register, 0x5040, 8) (register, 0x5044, 4), (register, 0x5040, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x3569e0 | 102 |
| expr_205 | ExprNode | (register, 0x5048, 4) (register, 0x5048, 8), (const, 0x0, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x3569e0 | 103 |
| expr_207 | ExprNode | (register, 0x504c, 4) (unique, 0x100000b3, 8), (const, 0x0, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x3569e0 | 104 |
| expr_209 | ExprNode | (register, 0x5048, 8) (register, 0x504c, 4), (register, 0x5048, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x3569e0 | 105 |
| expr_211 | ExprNode | (unique, 0x100000ab, 8) (unique, 0x100001e3, 8), (const, 0x20, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x3569e0 | 106 |
| expr_213 | ExprNode | (unique, 0x100000b3, 8) (unique, 0x100001eb, 8), (const, 0x20, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x3569e0 | 107 |
| expr_215 | ExprNode | (unique, 0x100001e3, 8) (register, 0x5040, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x3569e0 | 108 |
| expr_217 | ExprNode | (unique, 0x100001eb, 8) (register, 0x5048, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x3569e4 | 109 |
| expr_219 | ExprNode | (unique, 0x100001fb, 8) (unique, 0x100001f3, 8), (const, 0x10, 8) | — | — |
| stmt_220 | StmtNode | store | 0x3569e4 | 110 |
| expr_221 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000001a, 8), (register, 0x5048, 8) | — | — |
| stmt_222 | StmtNode | store | 0x3569e4 | 111 |
| expr_223 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5040, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x3569e4 | 112 |
| expr_225 | ExprNode | (unique, 0x1000020b, 8) (unique, 0x10000203, 8), (const, 0x18, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x3569e4 | 113 |
| expr_227 | ExprNode | (unique, 0x100001f3, 8) (register, 0x4010, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x3569e4 | 114 |
| expr_229 | ExprNode | (unique, 0xc400, 8) (unique, 0x100001fb, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x3569e4 | 115 |
| expr_231 | ExprNode | (unique, 0x10000203, 8) (register, 0x4010, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x3569e4 | 116 |
| expr_233 | ExprNode | (unique, 0x1000001a, 8) (unique, 0x1000020b, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x3569e8 | 117 |
| expr_235 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x3569f4 | 118 |
| expr_237 | ExprNode | (register, 0x50e0, 4) (const, 0x3f800000, 4), (register, 0x5000, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x3569fc | 119 |
| expr_239 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (const, 0x3f7fbe77, 4) | — | — |
| stmt_240 | StmtNode | branch | 0x356a00 | 120 |
| expr_241 | ExprNode | None (ram, 0x356d18, 1), (register, 0x100, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x356a08 | 121 |
| expr_243 | ExprNode | (unique, 0x81900, 4) (unique, 0x10000213, 4), (const, 0x17, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x356a08 | 122 |
| expr_245 | ExprNode | (unique, 0x81f00, 4) (unique, 0x81900, 4), (const, 0xff, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x356a08 | 123 |
| expr_247 | ExprNode | (unique, 0x10000213, 4) (register, 0x5020, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x356a0c | 124 |
| expr_249 | ExprNode | (register, 0x105, 1) (unique, 0x81f00, 4), (const, 0x7f, 4) | — | — |
| stmt_250 | StmtNode | branch | 0x356a10 | 125 |
| expr_251 | ExprNode | None (ram, 0x356a2c, 1), (register, 0x105, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x356a18 | 126 |
| expr_253 | ExprNode | (register, 0x5000, 4) (const, 0x40490fdb, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x356a24 | 127 |
| expr_255 | ExprNode | (unique, 0x4100, 1) (unique, 0x1000022b, 4), (const, 0x1, 4) | — | — |
| stmt_256 | StmtNode | branch | 0x356a24 | 128 |
| expr_257 | ExprNode | None (ram, 0x356a28, 1), (unique, 0x4100, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x356a24 | 129 |
| expr_259 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x356a24 | 130 |
| expr_261 | ExprNode | (unique, 0x100000cb, 4) (register, 0x5000, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x356a24 | 131 |
| expr_263 | ExprNode | (unique, 0x100000cf, 4) (register, 0x5000, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x356a24 | 132 |
| expr_265 | ExprNode | (unique, 0x1000022b, 4) (register, 0x5020, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x356a2c | 133 |
| expr_267 | ExprNode | (unique, 0x24300, 4) (register, 0x5020, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x356a30 | 134 |
| expr_269 | ExprNode | (unique, 0x50c00, 4) (unique, 0x10000217, 4), (const, 0x18, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x356a30 | 135 |
| expr_271 | ExprNode | (unique, 0x10000217, 4) (unique, 0x24300, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x356a38 | 136 |
| expr_273 | ExprNode | (unique, 0x1d00, 1) (unique, 0x50c00, 4), (const, 0x3f, 4) | — | — |
| stmt_274 | StmtNode | branch | 0x356a38 | 137 |
| expr_275 | ExprNode | None (ram, 0x356a58, 1), (unique, 0x1d00, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x356a44 | 138 |
| expr_277 | ExprNode | (register, 0x105, 1) (unique, 0x10000227, 4), (const, 0x23000001, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x356a44 | 139 |
| expr_279 | ExprNode | (unique, 0x10000227, 4) (unique, 0x24300, 4) | — | — |
| stmt_280 | StmtNode | branch | 0x356a48 | 140 |
| expr_281 | ExprNode | None (ram, 0x356b18, 1), (register, 0x105, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x356a50 | 141 |
| expr_283 | ExprNode | (register, 0x5000, 4) (const, 0x3fc90fdb, 4) | — | — |
| stmt_284 | StmtNode | branch | 0x356a54 | 142 |
| expr_285 | ExprNode | None (ram, 0x356c60, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x356a54 | 143 |
| expr_287 | ExprNode | (unique, 0x100000bb, 4) (register, 0x5000, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x356a60 | 144 |
| expr_289 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000021b, 4), (const, 0x0, 4) | — | — |
| stmt_290 | StmtNode | branch | 0x356a60 | 145 |
| expr_291 | ExprNode | None (ram, 0x356bb8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_292 | StmtNode | assignment | 0x356a60 | 146 |
| expr_293 | ExprNode | (unique, 0x1000021b, 4) (register, 0x5020, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x356a64 | 147 |
| expr_295 | ExprNode | (unique, 0x190f00, 4) (register, 0x5020, 4), (const, 0x3f000000, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x356a64 | 148 |
| expr_297 | ExprNode | (register, 0x5100, 4) (const, 0x3f000000, 4), (unique, 0x190f00, 4) | — | — |
| stmt_298 | StmtNode | call | 0x356a6c | 149 |
| expr_299 | ExprNode | (register, 0x5000, 4) (ram, 0x3286f0, 8), (register, 0x5100, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x356a74 | 150 |
| expr_301 | ExprNode | (unique, 0x10000223, 4) (unique, 0x1000021f, 4), (const, 0xfffff000, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x356a74 | 151 |
| expr_303 | ExprNode | (unique, 0x1000021f, 4) (register, 0x5000, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x356a74 | 152 |
| expr_305 | ExprNode | (unique, 0x24300, 4) (unique, 0x10000223, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x356aa8 | 153 |
| expr_307 | ExprNode | (unique, 0x190f00, 4) (unique, 0x24300, 4), (unique, 0x24300, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x356aa8 | 154 |
| expr_309 | ExprNode | (register, 0x50e0, 4) (register, 0x5100, 4), (unique, 0x190f00, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x356aac | 155 |
| expr_311 | ExprNode | (register, 0x5200, 4) (register, 0x5000, 4), (unique, 0x24300, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x356ab0 | 156 |
| expr_313 | ExprNode | (register, 0x50e0, 4) (register, 0x50e0, 4), (register, 0x5200, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x356abc | 157 |
| expr_315 | ExprNode | (unique, 0x176400, 4) (register, 0x5100, 4), (const, 0x3811ef08, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x356abc | 158 |
| expr_317 | ExprNode | (register, 0x5040, 4) (unique, 0x176400, 4), (const, 0x3a4f7f04, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x356ac8 | 159 |
| expr_319 | ExprNode | (unique, 0x176400, 4) (register, 0x5100, 4), (const, 0x3d9dc62e, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x356ac8 | 160 |
| expr_321 | ExprNode | (register, 0x50c0, 4) (unique, 0x176400, 4), (const, 0xbf303361, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x356ad4 | 161 |
| expr_323 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5100, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x356ad4 | 162 |
| expr_325 | ExprNode | (register, 0x5040, 4) (unique, 0x176400, 4), (const, 0xbd241146, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x356ae0 | 163 |
| expr_327 | ExprNode | (unique, 0x176400, 4) (register, 0x50c0, 4), (register, 0x5100, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x356ae0 | 164 |
| expr_329 | ExprNode | (register, 0x50c0, 4) (unique, 0x176400, 4), (const, 0x4001572d, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x356ae8 | 165 |
| expr_331 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5100, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x356ae8 | 166 |
| expr_333 | ExprNode | (register, 0x5040, 4) (unique, 0x176400, 4), (const, 0x3e4e0aa8, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x356aec | 167 |
| expr_335 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5100, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x356aec | 168 |
| expr_337 | ExprNode | (register, 0x5040, 4) (unique, 0x176400, 4), (const, 0xbea6b090, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x356af0 | 169 |
| expr_339 | ExprNode | (unique, 0x176400, 4) (register, 0x50c0, 4), (register, 0x5100, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x356af0 | 170 |
| expr_341 | ExprNode | (register, 0x5080, 4) (unique, 0x176400, 4), (const, 0xc019d139, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x356af4 | 171 |
| expr_343 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5100, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x356af4 | 172 |
| expr_345 | ExprNode | (register, 0x5040, 4) (unique, 0x176400, 4), (const, 0x3e2aaaab, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x356af8 | 173 |
| expr_347 | ExprNode | (register, 0x5040, 4) (register, 0x5100, 4), (register, 0x5040, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x356afc | 174 |
| expr_349 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (register, 0x5100, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x356afc | 175 |
| expr_351 | ExprNode | (register, 0x5060, 4) (unique, 0x176400, 4), (const, 0x3f800000, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x356b00 | 176 |
| expr_353 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x356b04 | 177 |
| expr_355 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x356b04 | 178 |
| expr_357 | ExprNode | (register, 0x5000, 4) (register, 0x50e0, 4), (unique, 0x176400, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x356b0c | 179 |
| expr_359 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x24300, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x356b10 | 180 |
| expr_361 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_362 | StmtNode | branch | 0x356b14 | 181 |
| expr_363 | ExprNode | None (ram, 0x356c60, 1) | — | — |
| stmt_364 | StmtNode | assignment | 0x356b14 | 182 |
| expr_365 | ExprNode | (unique, 0x100000c3, 4) (register, 0x5000, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x356b40 | 183 |
| expr_367 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x356b48 | 184 |
| expr_369 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x3811ef08, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x356b48 | 185 |
| expr_371 | ExprNode | (register, 0x5040, 4) (unique, 0x176400, 4), (const, 0x3a4f7f04, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x356b54 | 186 |
| expr_373 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x3d9dc62e, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x356b54 | 187 |
| expr_375 | ExprNode | (register, 0x50a0, 4) (unique, 0x176400, 4), (const, 0xbf303361, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x356b60 | 188 |
| expr_377 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x356b60 | 189 |
| expr_379 | ExprNode | (register, 0x5040, 4) (unique, 0x176400, 4), (const, 0xbd241146, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x356b6c | 190 |
| expr_381 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (register, 0x5000, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x356b6c | 191 |
| expr_383 | ExprNode | (register, 0x50a0, 4) (unique, 0x176400, 4), (const, 0x4001572d, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x356b78 | 192 |
| expr_385 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x356b78 | 193 |
| expr_387 | ExprNode | (register, 0x5040, 4) (unique, 0x176400, 4), (const, 0x3e4e0aa8, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x356b80 | 194 |
| expr_389 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x356b80 | 195 |
| expr_391 | ExprNode | (register, 0x5040, 4) (unique, 0x176400, 4), (const, 0xbea6b090, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x356b88 | 196 |
| expr_393 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (register, 0x5000, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x356b88 | 197 |
| expr_395 | ExprNode | (register, 0x50a0, 4) (unique, 0x176400, 4), (const, 0xc019d139, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x356b8c | 198 |
| expr_397 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x356b8c | 199 |
| expr_399 | ExprNode | (register, 0x5040, 4) (unique, 0x176400, 4), (const, 0x3e2aaaab, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x356b98 | 200 |
| expr_401 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (register, 0x5000, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x356b98 | 201 |
| expr_403 | ExprNode | (register, 0x5080, 4) (unique, 0x176400, 4), (const, 0x3f800000, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x356b9c | 202 |
| expr_405 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x356ba4 | 203 |
| expr_407 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5080, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x356ba8 | 204 |
| expr_409 | ExprNode | (unique, 0x190f00, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x356ba8 | 205 |
| expr_411 | ExprNode | (register, 0x5000, 4) (const, 0x33a22168, 4), (unique, 0x190f00, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x356bac | 206 |
| expr_413 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x356bb0 | 207 |
| expr_415 | ExprNode | (register, 0x5000, 4) (const, 0x3fc90fda, 4), (register, 0x5000, 4) | — | — |
| stmt_416 | StmtNode | branch | 0x356bb4 | 208 |
| expr_417 | ExprNode | None (ram, 0x356c60, 1) | — | — |
| stmt_418 | StmtNode | assignment | 0x356bb4 | 209 |
| expr_419 | ExprNode | (unique, 0x100000bf, 4) (register, 0x5000, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x356be4 | 210 |
| expr_421 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (const, 0x3f000000, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x356be4 | 211 |
| expr_423 | ExprNode | (register, 0x5000, 4) (unique, 0x176400, 4), (const, 0x3f000000, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x356bf0 | 212 |
| expr_425 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x3811ef08, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x356bf0 | 213 |
| expr_427 | ExprNode | (register, 0x5040, 4) (unique, 0x176400, 4), (const, 0x3a4f7f04, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x356bfc | 214 |
| expr_429 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x3d9dc62e, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x356bfc | 215 |
| expr_431 | ExprNode | (register, 0x5020, 4) (unique, 0x176400, 4), (const, 0xbf303361, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x356c08 | 216 |
| expr_433 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x356c08 | 217 |
| expr_435 | ExprNode | (register, 0x5040, 4) (unique, 0x176400, 4), (const, 0xbd241146, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x356c14 | 218 |
| expr_437 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x356c14 | 219 |
| expr_439 | ExprNode | (register, 0x5020, 4) (unique, 0x176400, 4), (const, 0x4001572d, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x356c1c | 220 |
| expr_441 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x356c1c | 221 |
| expr_443 | ExprNode | (register, 0x5040, 4) (unique, 0x176400, 4), (const, 0x3e4e0aa8, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x356c20 | 222 |
| expr_445 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x356c20 | 223 |
| expr_447 | ExprNode | (register, 0x5040, 4) (unique, 0x176400, 4), (const, 0xbea6b090, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x356c24 | 224 |
| expr_449 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x356c24 | 225 |
| expr_451 | ExprNode | (register, 0x5020, 4) (unique, 0x176400, 4), (const, 0xc019d139, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x356c28 | 226 |
| expr_453 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x356c28 | 227 |
| expr_455 | ExprNode | (register, 0x5040, 4) (unique, 0x176400, 4), (const, 0x3e2aaaab, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x356c2c | 228 |
| expr_457 | ExprNode | (register, 0x5100, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x356c30 | 229 |
| expr_459 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x356c30 | 230 |
| expr_461 | ExprNode | (register, 0x5140, 4) (unique, 0x176400, 4), (const, 0x3f800000, 4) | — | — |
| stmt_462 | StmtNode | call | 0x356c34 | 231 |
| expr_463 | ExprNode | (register, 0x5000, 4) (ram, 0x3286f0, 8), (register, 0x5000, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x356c4c | 232 |
| expr_465 | ExprNode | (register, 0x5040, 4) (register, 0x5100, 4), (register, 0x5140, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x356c50 | 233 |
| expr_467 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x356c50 | 234 |
| expr_469 | ExprNode | (register, 0x5020, 4) (unique, 0x176400, 4), (const, 0xb3a22168, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x356c54 | 235 |
| expr_471 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x356c5c | 236 |
| expr_473 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0xc0000000, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x356c5c | 237 |
| expr_475 | ExprNode | (register, 0x5000, 4) (unique, 0x176400, 4), (const, 0x40490fda, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x356c5c | 238 |
| expr_477 | ExprNode | (unique, 0x100000c7, 4) (register, 0x5000, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x356c60 | 239 |
| expr_479 | ExprNode | (register, 0x5000, 4) (unique, 0x100000bb, 4), (unique, 0x100000bf, 4), (uniq... | — | — |
| stmt_480 | StmtNode | assignment | 0x356c80 | 240 |
| expr_481 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_482 | StmtNode | assignment | 0x356c88 | 241 |
| expr_483 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (const, 0x2f2ec9d3, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x356970 | (unique, 0x100000db, 8) = (unique, 0x100000d3, 8) + (const, 0x20, 8) | (unique, 0x100000db, 8) | (unique, 0x100000d3, 8), (const, 0x20, 8) | exact |
| 1 | 0x356970 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 2 | 0x356970 | (unique, 0x100000d3, 8) = cast((register, 0x4008, 8)) | (unique, 0x100000d3, 8) | (register, 0x4008, 8) | inferred |
| 3 | 0x356970 | (unique, 0xc000, 8) = cast((unique, 0x100000db, 8)) | (unique, 0xc000, 8) | (unique, 0x100000db, 8) | inferred |
| 4 | 0x356974 | (unique, 0x100000eb, 8) = (unique, 0x100000e3, 8) + (const, 0x20, 8) | (unique, 0x100000eb, 8) | (unique, 0x100000e3, 8), (const, 0x20, 8) | exact |
| 5 | 0x356974 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 6 | 0x356974 | (unique, 0x100000e3, 8) = cast((register, 0x4010, 8)) | (unique, 0x100000e3, 8) | (register, 0x4010, 8) | inferred |
| 7 | 0x356974 | (unique, 0xc000, 8) = cast((unique, 0x100000eb, 8)) | (unique, 0xc000, 8) | (unique, 0x100000eb, 8) | inferred |
| 8 | 0x35697c | (unique, 0x100000fb, 8) = (unique, 0x100000f3, 8) + (const, 0x10, 8) | (unique, 0x100000fb, 8) | (unique, 0x100000f3, 8), (const, 0x10, 8) | exact |
| 9 | 0x35697c | (register, 0x5060, 8) = *((const, 0x1b1, 4)) | (register, 0x5060, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 10 | 0x35697c | (unique, 0x1000010b, 8) = (unique, 0x10000103, 8) + (const, 0x18, 8) | (unique, 0x1000010b, 8) | (unique, 0x10000103, 8), (const, 0x18, 8) | exact |
| 11 | 0x35697c | (register, 0x5080, 8) = *((const, 0x1b1, 4)) | (register, 0x5080, 8) | (const, 0x1b1, 4), (unique, 0x1a2700, 8) | exact |
| 12 | 0x35697c | (unique, 0x100000f3, 8) = cast((register, 0x4008, 8)) | (unique, 0x100000f3, 8) | (register, 0x4008, 8) | inferred |
| 13 | 0x35697c | (unique, 0xef00, 8) = cast((unique, 0x100000fb, 8)) | (unique, 0xef00, 8) | (unique, 0x100000fb, 8) | inferred |
| 14 | 0x35697c | (unique, 0x10000103, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000103, 8) | (register, 0x4008, 8) | inferred |
| 15 | 0x35697c | (unique, 0x1a2700, 8) = cast((unique, 0x1000010b, 8)) | (unique, 0x1a2700, 8) | (unique, 0x1000010b, 8) | inferred |
| 16 | 0x356980 | (unique, 0x1000011b, 8) = (unique, 0x10000113, 8) + (const, 0x10, 8) | (unique, 0x1000011b, 8) | (unique, 0x10000113, 8), (const, 0x10, 8) | exact |
| 17 | 0x356980 | (register, 0x50a0, 8) = *((const, 0x1b1, 4)) | (register, 0x50a0, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 18 | 0x356980 | (unique, 0x1000012b, 8) = (unique, 0x10000123, 8) + (const, 0x18, 8) | (unique, 0x1000012b, 8) | (unique, 0x10000123, 8), (const, 0x18, 8) | exact |
| 19 | 0x356980 | (register, 0x50c0, 8) = *((const, 0x1b1, 4)) | (register, 0x50c0, 8) | (const, 0x1b1, 4), (unique, 0x1a2700, 8) | exact |
| 20 | 0x356980 | (unique, 0x10000113, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000113, 8) | (register, 0x4010, 8) | inferred |
| 21 | 0x356980 | (unique, 0xef00, 8) = cast((unique, 0x1000011b, 8)) | (unique, 0xef00, 8) | (unique, 0x1000011b, 8) | inferred |
| 22 | 0x356980 | (unique, 0x10000123, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000123, 8) | (register, 0x4010, 8) | inferred |
| 23 | 0x356980 | (unique, 0x1a2700, 8) = cast((unique, 0x1000012b, 8)) | (unique, 0x1a2700, 8) | (unique, 0x1000012b, 8) | inferred |
| 24 | 0x356984 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 25 | 0x356988 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 26 | 0x356988 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 27 | 0x35698c | (unique, 0x1000013b, 8) = (unique, 0x10000133, 8) + (const, 0x20, 8) | (unique, 0x1000013b, 8) | (unique, 0x10000133, 8), (const, 0x20, 8) | exact |
| 28 | 0x35698c | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 29 | 0x35698c | (unique, 0x10000133, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000133, 8) | (register, 0x4000, 8) | inferred |
| 30 | 0x35698c | (unique, 0xc000, 8) = cast((unique, 0x1000013b, 8)) | (unique, 0xc000, 8) | (unique, 0x1000013b, 8) | inferred |
| 31 | 0x356990 | (unique, 0x1000014b, 8) = (unique, 0x10000143, 8) + (const, 0x24, 8) | (unique, 0x1000014b, 8) | (unique, 0x10000143, 8), (const, 0x24, 8) | exact |
| 32 | 0x356990 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 33 | 0x356990 | (unique, 0x10000143, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000143, 8) | (register, 0x4008, 8) | inferred |
| 34 | 0x356990 | (unique, 0xc000, 8) = cast((unique, 0x1000014b, 8)) | (unique, 0xc000, 8) | (unique, 0x1000014b, 8) | inferred |
| 35 | 0x356994 | (unique, 0x1000015b, 8) = (unique, 0x10000153, 8) + (const, 0x24, 8) | (unique, 0x1000015b, 8) | (unique, 0x10000153, 8), (const, 0x24, 8) | exact |
| 36 | 0x356994 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 37 | 0x356994 | (unique, 0x10000153, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000153, 8) | (register, 0x4010, 8) | inferred |
| 38 | 0x356994 | (unique, 0xc000, 8) = cast((unique, 0x1000015b, 8)) | (unique, 0xc000, 8) | (unique, 0x1000015b, 8) | inferred |
| 39 | 0x356998 | (register, 0x5060, 4) = float_mult((register, 0x5060, 4), (register, 0x50a0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x50a0, 4) | inferred |
| 40 | 0x356998 | (register, 0x5064, 4) = float_mult((register, 0x5064, 4), (register, 0x50a4, 4)) | (register, 0x5064, 4) | (register, 0x5064, 4), (register, 0x50a4, 4) | inferred |
| 41 | 0x356998 | (register, 0x5060, 4) = subpiece((register, 0x5060, 8), (const, 0x0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 8), (const, 0x0, 4) | inferred |
| 42 | 0x356998 | (register, 0x5064, 4) = subpiece((unique, 0x1000008b, 8), (const, 0x0, 4)) | (register, 0x5064, 4) | (unique, 0x1000008b, 8), (const, 0x0, 4) | inferred |
| 43 | 0x356998 | (register, 0x50a0, 4) = subpiece((register, 0x50a0, 8), (const, 0x0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 8), (const, 0x0, 4) | inferred |
| 44 | 0x356998 | (register, 0x50a4, 4) = subpiece((unique, 0x10000093, 8), (const, 0x0, 4)) | (register, 0x50a4, 4) | (unique, 0x10000093, 8), (const, 0x0, 4) | inferred |
| 45 | 0x356998 | (unique, 0x1000008b, 8) = int_right((unique, 0x10000163, 8), (const, 0x20, 4)) | (unique, 0x1000008b, 8) | (unique, 0x10000163, 8), (const, 0x20, 4) | inferred |
| 46 | 0x356998 | (unique, 0x10000093, 8) = int_right((unique, 0x1000016b, 8), (const, 0x20, 4)) | (unique, 0x10000093, 8) | (unique, 0x1000016b, 8), (const, 0x20, 4) | inferred |
| 47 | 0x356998 | (unique, 0x10000163, 8) = cast((register, 0x5060, 8)) | (unique, 0x10000163, 8) | (register, 0x5060, 8) | inferred |
| 48 | 0x356998 | (unique, 0x1000016b, 8) = cast((register, 0x50a0, 8)) | (unique, 0x1000016b, 8) | (register, 0x50a0, 8) | inferred |
| 49 | 0x35699c | (register, 0x5080, 4) = float_mult((register, 0x5080, 4), (register, 0x50c0, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x50c0, 4) | inferred |
| 50 | 0x35699c | (register, 0x5084, 4) = float_mult((register, 0x5084, 4), (register, 0x50c4, 4)) | (register, 0x5084, 4) | (register, 0x5084, 4), (register, 0x50c4, 4) | inferred |
| 51 | 0x35699c | (register, 0x5080, 4) = subpiece((register, 0x5080, 8), (const, 0x0, 4)) | (register, 0x5080, 4) | (register, 0x5080, 8), (const, 0x0, 4) | inferred |
| 52 | 0x35699c | (register, 0x5084, 4) = subpiece((unique, 0x1000009b, 8), (const, 0x0, 4)) | (register, 0x5084, 4) | (unique, 0x1000009b, 8), (const, 0x0, 4) | inferred |
| 53 | 0x35699c | (register, 0x50c0, 4) = subpiece((register, 0x50c0, 8), (const, 0x0, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 8), (const, 0x0, 4) | inferred |
| 54 | 0x35699c | (register, 0x50c4, 4) = subpiece((unique, 0x100000a3, 8), (const, 0x0, 4)) | (register, 0x50c4, 4) | (unique, 0x100000a3, 8), (const, 0x0, 4) | inferred |
| 55 | 0x35699c | (unique, 0x1000009b, 8) = int_right((unique, 0x10000173, 8), (const, 0x20, 4)) | (unique, 0x1000009b, 8) | (unique, 0x10000173, 8), (const, 0x20, 4) | inferred |
| 56 | 0x35699c | (unique, 0x100000a3, 8) = int_right((unique, 0x1000017b, 8), (const, 0x20, 4)) | (unique, 0x100000a3, 8) | (unique, 0x1000017b, 8), (const, 0x20, 4) | inferred |
| 57 | 0x35699c | (unique, 0x10000173, 8) = cast((register, 0x5080, 8)) | (unique, 0x10000173, 8) | (register, 0x5080, 8) | inferred |
| 58 | 0x35699c | (unique, 0x1000017b, 8) = cast((register, 0x50c0, 8)) | (unique, 0x1000017b, 8) | (register, 0x50c0, 8) | inferred |
| 59 | 0x3569a0 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (register, 0x5064, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5064, 4) | inferred |
| 60 | 0x3569a4 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 61 | 0x3569a8 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 62 | 0x3569a8 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 63 | 0x3569ac | (unique, 0x1000018b, 8) = (unique, 0x10000183, 8) + (const, 0x24, 8) | (unique, 0x1000018b, 8) | (unique, 0x10000183, 8), (const, 0x24, 8) | exact |
| 64 | 0x3569ac | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 65 | 0x3569ac | (unique, 0x10000183, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000183, 8) | (register, 0x4000, 8) | inferred |
| 66 | 0x3569ac | (unique, 0xc000, 8) = cast((unique, 0x1000018b, 8)) | (unique, 0xc000, 8) | (unique, 0x1000018b, 8) | inferred |
| 67 | 0x3569b0 | (unique, 0x1000019b, 8) = (unique, 0x10000193, 8) + (const, 0x28, 8) | (unique, 0x1000019b, 8) | (unique, 0x10000193, 8), (const, 0x28, 8) | exact |
| 68 | 0x3569b0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 69 | 0x3569b0 | (unique, 0x10000193, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000193, 8) | (register, 0x4008, 8) | inferred |
| 70 | 0x3569b0 | (unique, 0xc000, 8) = cast((unique, 0x1000019b, 8)) | (unique, 0xc000, 8) | (unique, 0x1000019b, 8) | inferred |
| 71 | 0x3569b4 | (unique, 0x100001ab, 8) = (unique, 0x100001a3, 8) + (const, 0x28, 8) | (unique, 0x100001ab, 8) | (unique, 0x100001a3, 8), (const, 0x28, 8) | exact |
| 72 | 0x3569b4 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 73 | 0x3569b4 | (unique, 0x100001a3, 8) = cast((register, 0x4010, 8)) | (unique, 0x100001a3, 8) | (register, 0x4010, 8) | inferred |
| 74 | 0x3569b4 | (unique, 0xc000, 8) = cast((unique, 0x100001ab, 8)) | (unique, 0xc000, 8) | (unique, 0x100001ab, 8) | inferred |
| 75 | 0x3569b8 | (register, 0x5020, 4) = float_add((register, 0x5060, 4), (register, 0x5080, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (register, 0x5080, 4) | inferred |
| 76 | 0x3569c0 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5084, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5084, 4) | inferred |
| 77 | 0x3569c4 | (register, 0x5060, 4) = float_sub((register, 0x50a0, 4), (register, 0x5040, 4)) | (register, 0x5060, 4) | (register, 0x50a0, 4), (register, 0x5040, 4) | inferred |
| 78 | 0x3569c8 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 79 | 0x3569c8 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 80 | 0x3569cc | (register, 0x100, 1) = float_less((register, 0x5020, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (const, 0x0, 4) | inferred |
| 81 | 0x3569d0 | (unique, 0x100001bb, 8) = (unique, 0x100001b3, 8) + (const, 0x28, 8) | (unique, 0x100001bb, 8) | (unique, 0x100001b3, 8), (const, 0x28, 8) | exact |
| 82 | 0x3569d0 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 83 | 0x3569d0 | (unique, 0x100001b3, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001b3, 8) | (register, 0x4000, 8) | inferred |
| 84 | 0x3569d0 | (unique, 0xc000, 8) = cast((unique, 0x100001bb, 8)) | (unique, 0xc000, 8) | (unique, 0x100001bb, 8) | inferred |
| 85 | 0x3569d4 | if ((register, 0x100, 1)) goto (ram, 0x3569e8, 1) |  | (ram, 0x3569e8, 1), (register, 0x100, 1) | inferred |
| 86 | 0x3569d8 | (unique, 0x100001cb, 8) = (unique, 0x100001c3, 8) + (const, 0x10, 8) | (unique, 0x100001cb, 8) | (unique, 0x100001c3, 8), (const, 0x10, 8) | exact |
| 87 | 0x3569d8 | (register, 0x5048, 8) = *((const, 0x1b1, 4)) | (register, 0x5048, 8) | (const, 0x1b1, 4), (unique, 0x10000012, 8) | exact |
| 88 | 0x3569d8 | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (unique, 0xc400, 8) | exact |
| 89 | 0x3569d8 | (unique, 0x100001db, 8) = (unique, 0x100001d3, 8) + (const, 0x18, 8) | (unique, 0x100001db, 8) | (unique, 0x100001d3, 8), (const, 0x18, 8) | exact |
| 90 | 0x3569d8 | (unique, 0x100001c3, 8) = cast((register, 0x4010, 8)) | (unique, 0x100001c3, 8) | (register, 0x4010, 8) | inferred |
| 91 | 0x3569d8 | (unique, 0xc400, 8) = cast((unique, 0x100001cb, 8)) | (unique, 0xc400, 8) | (unique, 0x100001cb, 8) | inferred |
| 92 | 0x3569d8 | (unique, 0x100001d3, 8) = cast((register, 0x4010, 8)) | (unique, 0x100001d3, 8) | (register, 0x4010, 8) | inferred |
| 93 | 0x3569d8 | (unique, 0x10000012, 8) = cast((unique, 0x100001db, 8)) | (unique, 0x10000012, 8) | (unique, 0x100001db, 8) | inferred |
| 94 | 0x3569dc | (register, 0x5020, 4) = float_neg((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 95 | 0x3569e0 | (register, 0x5040, 4) = float_neg((register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4) | inferred |
| 96 | 0x3569e0 | (register, 0x5044, 4) = float_neg((register, 0x5044, 4)) | (register, 0x5044, 4) | (register, 0x5044, 4) | inferred |
| 97 | 0x3569e0 | (register, 0x5048, 4) = float_neg((register, 0x5048, 4)) | (register, 0x5048, 4) | (register, 0x5048, 4) | inferred |
| 98 | 0x3569e0 | (register, 0x504c, 4) = float_neg((register, 0x504c, 4)) | (register, 0x504c, 4) | (register, 0x504c, 4) | inferred |
| 99 | 0x3569e0 | (register, 0x5040, 4) = subpiece((register, 0x5040, 8), (const, 0x0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 8), (const, 0x0, 4) | inferred |
| 100 | 0x3569e0 | (register, 0x5044, 4) = subpiece((unique, 0x100000ab, 8), (const, 0x0, 4)) | (register, 0x5044, 4) | (unique, 0x100000ab, 8), (const, 0x0, 4) | inferred |
| 101 | 0x3569e0 | (register, 0x5040, 8) = piece((register, 0x5044, 4), (register, 0x5040, 4)) | (register, 0x5040, 8) | (register, 0x5044, 4), (register, 0x5040, 4) | inferred |
| 102 | 0x3569e0 | (register, 0x5048, 4) = subpiece((register, 0x5048, 8), (const, 0x0, 4)) | (register, 0x5048, 4) | (register, 0x5048, 8), (const, 0x0, 4) | inferred |
| 103 | 0x3569e0 | (register, 0x504c, 4) = subpiece((unique, 0x100000b3, 8), (const, 0x0, 4)) | (register, 0x504c, 4) | (unique, 0x100000b3, 8), (const, 0x0, 4) | inferred |
| 104 | 0x3569e0 | (register, 0x5048, 8) = piece((register, 0x504c, 4), (register, 0x5048, 4)) | (register, 0x5048, 8) | (register, 0x504c, 4), (register, 0x5048, 4) | inferred |
| 105 | 0x3569e0 | (unique, 0x100000ab, 8) = int_right((unique, 0x100001e3, 8), (const, 0x20, 4)) | (unique, 0x100000ab, 8) | (unique, 0x100001e3, 8), (const, 0x20, 4) | inferred |
| 106 | 0x3569e0 | (unique, 0x100000b3, 8) = int_right((unique, 0x100001eb, 8), (const, 0x20, 4)) | (unique, 0x100000b3, 8) | (unique, 0x100001eb, 8), (const, 0x20, 4) | inferred |
| 107 | 0x3569e0 | (unique, 0x100001e3, 8) = cast((register, 0x5040, 8)) | (unique, 0x100001e3, 8) | (register, 0x5040, 8) | inferred |
| 108 | 0x3569e0 | (unique, 0x100001eb, 8) = cast((register, 0x5048, 8)) | (unique, 0x100001eb, 8) | (register, 0x5048, 8) | inferred |
| 109 | 0x3569e4 | (unique, 0x100001fb, 8) = (unique, 0x100001f3, 8) + (const, 0x10, 8) | (unique, 0x100001fb, 8) | (unique, 0x100001f3, 8), (const, 0x10, 8) | exact |
| 110 | 0x3569e4 | *((unique, 0x1000001a, 8)) = (register, 0x5048, 8) |  | (const, 0x1b1, 4), (unique, 0x1000001a, 8), (register, 0x5048, 8) | exact |
| 111 | 0x3569e4 | *((unique, 0xc400, 8)) = (register, 0x5040, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5040, 8) | exact |
| 112 | 0x3569e4 | (unique, 0x1000020b, 8) = (unique, 0x10000203, 8) + (const, 0x18, 8) | (unique, 0x1000020b, 8) | (unique, 0x10000203, 8), (const, 0x18, 8) | exact |
| 113 | 0x3569e4 | (unique, 0x100001f3, 8) = cast((register, 0x4010, 8)) | (unique, 0x100001f3, 8) | (register, 0x4010, 8) | inferred |
| 114 | 0x3569e4 | (unique, 0xc400, 8) = cast((unique, 0x100001fb, 8)) | (unique, 0xc400, 8) | (unique, 0x100001fb, 8) | inferred |
| 115 | 0x3569e4 | (unique, 0x10000203, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000203, 8) | (register, 0x4010, 8) | inferred |
| 116 | 0x3569e4 | (unique, 0x1000001a, 8) = cast((unique, 0x1000020b, 8)) | (unique, 0x1000001a, 8) | (unique, 0x1000020b, 8) | inferred |
| 117 | 0x3569e8 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 118 | 0x3569f4 | (register, 0x50e0, 4) = float_sub((const, 0x3f800000, 4), (register, 0x5000, 4)) | (register, 0x50e0, 4) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 119 | 0x3569fc | (register, 0x100, 1) = float_less((register, 0x5020, 4), (const, 0x3f7fbe77, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (const, 0x3f7fbe77, 4) | inferred |
| 120 | 0x356a00 | if ((register, 0x100, 1)) goto (ram, 0x356d18, 1) |  | (ram, 0x356d18, 1), (register, 0x100, 1) | inferred |
| 121 | 0x356a08 | (unique, 0x81900, 4) = int_right((unique, 0x10000213, 4), (const, 0x17, 4)) | (unique, 0x81900, 4) | (unique, 0x10000213, 4), (const, 0x17, 4) | inferred |
| 122 | 0x356a08 | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0xff, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0xff, 4) | inferred |
| 123 | 0x356a08 | (unique, 0x10000213, 4) = cast((register, 0x5020, 4)) | (unique, 0x10000213, 4) | (register, 0x5020, 4) | inferred |
| 124 | 0x356a0c | (register, 0x105, 1) = int_less((unique, 0x81f00, 4), (const, 0x7f, 4)) | (register, 0x105, 1) | (unique, 0x81f00, 4), (const, 0x7f, 4) | inferred |
| 125 | 0x356a10 | if ((register, 0x105, 1)) goto (ram, 0x356a2c, 1) |  | (ram, 0x356a2c, 1), (register, 0x105, 1) | inferred |
| 126 | 0x356a18 | (register, 0x5000, 4) = copy((const, 0x40490fdb, 4)) | (register, 0x5000, 4) | (const, 0x40490fdb, 4) | inferred |
| 127 | 0x356a24 | (unique, 0x4100, 1) = int_sless((unique, 0x1000022b, 4), (const, 0x1, 4)) | (unique, 0x4100, 1) | (unique, 0x1000022b, 4), (const, 0x1, 4) | inferred |
| 128 | 0x356a24 | if ((unique, 0x4100, 1)) goto (ram, 0x356a28, 1) |  | (ram, 0x356a28, 1), (unique, 0x4100, 1) | inferred |
| 129 | 0x356a24 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 130 | 0x356a24 | (unique, 0x100000cb, 4) = copy((register, 0x5000, 4)) | (unique, 0x100000cb, 4) | (register, 0x5000, 4) | inferred |
| 131 | 0x356a24 | (unique, 0x100000cf, 4) = copy((register, 0x5000, 4)) | (unique, 0x100000cf, 4) | (register, 0x5000, 4) | inferred |
| 132 | 0x356a24 | (unique, 0x1000022b, 4) = cast((register, 0x5020, 4)) | (unique, 0x1000022b, 4) | (register, 0x5020, 4) | inferred |
| 133 | 0x356a2c | (unique, 0x24300, 4) = float_abs((register, 0x5020, 4)) | (unique, 0x24300, 4) | (register, 0x5020, 4) | inferred |
| 134 | 0x356a30 | (unique, 0x50c00, 4) = int_right((unique, 0x10000217, 4), (const, 0x18, 4)) | (unique, 0x50c00, 4) | (unique, 0x10000217, 4), (const, 0x18, 4) | inferred |
| 135 | 0x356a30 | (unique, 0x10000217, 4) = cast((unique, 0x24300, 4)) | (unique, 0x10000217, 4) | (unique, 0x24300, 4) | inferred |
| 136 | 0x356a38 | (unique, 0x1d00, 1) = int_less((unique, 0x50c00, 4), (const, 0x3f, 4)) | (unique, 0x1d00, 1) | (unique, 0x50c00, 4), (const, 0x3f, 4) | inferred |
| 137 | 0x356a38 | if ((unique, 0x1d00, 1)) goto (ram, 0x356a58, 1) |  | (ram, 0x356a58, 1), (unique, 0x1d00, 1) | inferred |
| 138 | 0x356a44 | (register, 0x105, 1) = int_less((unique, 0x10000227, 4), (const, 0x23000001, 4)) | (register, 0x105, 1) | (unique, 0x10000227, 4), (const, 0x23000001, 4) | inferred |
| 139 | 0x356a44 | (unique, 0x10000227, 4) = cast((unique, 0x24300, 4)) | (unique, 0x10000227, 4) | (unique, 0x24300, 4) | inferred |
| 140 | 0x356a48 | if ((register, 0x105, 1)) goto (ram, 0x356b18, 1) |  | (ram, 0x356b18, 1), (register, 0x105, 1) | inferred |
| 141 | 0x356a50 | (register, 0x5000, 4) = copy((const, 0x3fc90fdb, 4)) | (register, 0x5000, 4) | (const, 0x3fc90fdb, 4) | inferred |
| 142 | 0x356a54 | branch((ram, 0x356c60, 1)) |  | (ram, 0x356c60, 1) | inferred |
| 143 | 0x356a54 | (unique, 0x100000bb, 4) = copy((register, 0x5000, 4)) | (unique, 0x100000bb, 4) | (register, 0x5000, 4) | inferred |
| 144 | 0x356a60 | (unique, 0x30c00, 1) = int_sless((unique, 0x1000021b, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x1000021b, 4), (const, 0x0, 4) | inferred |
| 145 | 0x356a60 | if ((unique, 0x30c00, 1)) goto (ram, 0x356bb8, 1) |  | (ram, 0x356bb8, 1), (unique, 0x30c00, 1) | inferred |
| 146 | 0x356a60 | (unique, 0x1000021b, 4) = cast((register, 0x5020, 4)) | (unique, 0x1000021b, 4) | (register, 0x5020, 4) | inferred |
| 147 | 0x356a64 | (unique, 0x190f00, 4) = float_mult((register, 0x5020, 4), (const, 0x3f000000, 4)) | (unique, 0x190f00, 4) | (register, 0x5020, 4), (const, 0x3f000000, 4) | inferred |
| 148 | 0x356a64 | (register, 0x5100, 4) = float_sub((const, 0x3f000000, 4), (unique, 0x190f00, 4)) | (register, 0x5100, 4) | (const, 0x3f000000, 4), (unique, 0x190f00, 4) | inferred |
| 149 | 0x356a6c | (register, 0x5000, 4) = (ram, 0x3286f0, 8)((register, 0x5100, 4)) | (register, 0x5000, 4) | (ram, 0x3286f0, 8), (register, 0x5100, 4) | inferred |
| 150 | 0x356a74 | (unique, 0x10000223, 4) = int_and((unique, 0x1000021f, 4), (const, 0xfffff000, 4)) | (unique, 0x10000223, 4) | (unique, 0x1000021f, 4), (const, 0xfffff000, 4) | inferred |
| 151 | 0x356a74 | (unique, 0x1000021f, 4) = cast((register, 0x5000, 4)) | (unique, 0x1000021f, 4) | (register, 0x5000, 4) | inferred |
| 152 | 0x356a74 | (unique, 0x24300, 4) = cast((unique, 0x10000223, 4)) | (unique, 0x24300, 4) | (unique, 0x10000223, 4) | inferred |
| 153 | 0x356aa8 | (unique, 0x190f00, 4) = float_mult((unique, 0x24300, 4), (unique, 0x24300, 4)) | (unique, 0x190f00, 4) | (unique, 0x24300, 4), (unique, 0x24300, 4) | inferred |
| 154 | 0x356aa8 | (register, 0x50e0, 4) = float_sub((register, 0x5100, 4), (unique, 0x190f00, 4)) | (register, 0x50e0, 4) | (register, 0x5100, 4), (unique, 0x190f00, 4) | inferred |
| 155 | 0x356aac | (register, 0x5200, 4) = float_add((register, 0x5000, 4), (unique, 0x24300, 4)) | (register, 0x5200, 4) | (register, 0x5000, 4), (unique, 0x24300, 4) | inferred |
| 156 | 0x356ab0 | (register, 0x50e0, 4) = float_div((register, 0x50e0, 4), (register, 0x5200, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4), (register, 0x5200, 4) | inferred |
| 157 | 0x356abc | (unique, 0x176400, 4) = float_mult((register, 0x5100, 4), (const, 0x3811ef08, 4)) | (unique, 0x176400, 4) | (register, 0x5100, 4), (const, 0x3811ef08, 4) | inferred |
| 158 | 0x356abc | (register, 0x5040, 4) = float_add((unique, 0x176400, 4), (const, 0x3a4f7f04, 4)) | (register, 0x5040, 4) | (unique, 0x176400, 4), (const, 0x3a4f7f04, 4) | inferred |
| 159 | 0x356ac8 | (unique, 0x176400, 4) = float_mult((register, 0x5100, 4), (const, 0x3d9dc62e, 4)) | (unique, 0x176400, 4) | (register, 0x5100, 4), (const, 0x3d9dc62e, 4) | inferred |
| 160 | 0x356ac8 | (register, 0x50c0, 4) = float_add((unique, 0x176400, 4), (const, 0xbf303361, 4)) | (register, 0x50c0, 4) | (unique, 0x176400, 4), (const, 0xbf303361, 4) | inferred |
| 161 | 0x356ad4 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5100, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5100, 4) | inferred |
| 162 | 0x356ad4 | (register, 0x5040, 4) = float_add((unique, 0x176400, 4), (const, 0xbd241146, 4)) | (register, 0x5040, 4) | (unique, 0x176400, 4), (const, 0xbd241146, 4) | inferred |
| 163 | 0x356ae0 | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (register, 0x5100, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (register, 0x5100, 4) | inferred |
| 164 | 0x356ae0 | (register, 0x50c0, 4) = float_add((unique, 0x176400, 4), (const, 0x4001572d, 4)) | (register, 0x50c0, 4) | (unique, 0x176400, 4), (const, 0x4001572d, 4) | inferred |
| 165 | 0x356ae8 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5100, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5100, 4) | inferred |
| 166 | 0x356ae8 | (register, 0x5040, 4) = float_add((unique, 0x176400, 4), (const, 0x3e4e0aa8, 4)) | (register, 0x5040, 4) | (unique, 0x176400, 4), (const, 0x3e4e0aa8, 4) | inferred |
| 167 | 0x356aec | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5100, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5100, 4) | inferred |
| 168 | 0x356aec | (register, 0x5040, 4) = float_add((unique, 0x176400, 4), (const, 0xbea6b090, 4)) | (register, 0x5040, 4) | (unique, 0x176400, 4), (const, 0xbea6b090, 4) | inferred |
| 169 | 0x356af0 | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (register, 0x5100, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (register, 0x5100, 4) | inferred |
| 170 | 0x356af0 | (register, 0x5080, 4) = float_add((unique, 0x176400, 4), (const, 0xc019d139, 4)) | (register, 0x5080, 4) | (unique, 0x176400, 4), (const, 0xc019d139, 4) | inferred |
| 171 | 0x356af4 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5100, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5100, 4) | inferred |
| 172 | 0x356af4 | (register, 0x5040, 4) = float_add((unique, 0x176400, 4), (const, 0x3e2aaaab, 4)) | (register, 0x5040, 4) | (unique, 0x176400, 4), (const, 0x3e2aaaab, 4) | inferred |
| 173 | 0x356af8 | (register, 0x5040, 4) = float_mult((register, 0x5100, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5100, 4), (register, 0x5040, 4) | inferred |
| 174 | 0x356afc | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5100, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5100, 4) | inferred |
| 175 | 0x356afc | (register, 0x5060, 4) = float_add((unique, 0x176400, 4), (const, 0x3f800000, 4)) | (register, 0x5060, 4) | (unique, 0x176400, 4), (const, 0x3f800000, 4) | inferred |
| 176 | 0x356b00 | (register, 0x5040, 4) = float_div((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 177 | 0x356b04 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 178 | 0x356b04 | (register, 0x5000, 4) = float_add((register, 0x50e0, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x50e0, 4), (unique, 0x176400, 4) | inferred |
| 179 | 0x356b0c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x24300, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x24300, 4) | inferred |
| 180 | 0x356b10 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 181 | 0x356b14 | branch((ram, 0x356c60, 1)) |  | (ram, 0x356c60, 1) | inferred |
| 182 | 0x356b14 | (unique, 0x100000c3, 4) = copy((register, 0x5000, 4)) | (unique, 0x100000c3, 4) | (register, 0x5000, 4) | inferred |
| 183 | 0x356b40 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 184 | 0x356b48 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3811ef08, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3811ef08, 4) | inferred |
| 185 | 0x356b48 | (register, 0x5040, 4) = float_add((unique, 0x176400, 4), (const, 0x3a4f7f04, 4)) | (register, 0x5040, 4) | (unique, 0x176400, 4), (const, 0x3a4f7f04, 4) | inferred |
| 186 | 0x356b54 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3d9dc62e, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3d9dc62e, 4) | inferred |
| 187 | 0x356b54 | (register, 0x50a0, 4) = float_add((unique, 0x176400, 4), (const, 0xbf303361, 4)) | (register, 0x50a0, 4) | (unique, 0x176400, 4), (const, 0xbf303361, 4) | inferred |
| 188 | 0x356b60 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 189 | 0x356b60 | (register, 0x5040, 4) = float_add((unique, 0x176400, 4), (const, 0xbd241146, 4)) | (register, 0x5040, 4) | (unique, 0x176400, 4), (const, 0xbd241146, 4) | inferred |
| 190 | 0x356b6c | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x5000, 4) | inferred |
| 191 | 0x356b6c | (register, 0x50a0, 4) = float_add((unique, 0x176400, 4), (const, 0x4001572d, 4)) | (register, 0x50a0, 4) | (unique, 0x176400, 4), (const, 0x4001572d, 4) | inferred |
| 192 | 0x356b78 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 193 | 0x356b78 | (register, 0x5040, 4) = float_add((unique, 0x176400, 4), (const, 0x3e4e0aa8, 4)) | (register, 0x5040, 4) | (unique, 0x176400, 4), (const, 0x3e4e0aa8, 4) | inferred |
| 194 | 0x356b80 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 195 | 0x356b80 | (register, 0x5040, 4) = float_add((unique, 0x176400, 4), (const, 0xbea6b090, 4)) | (register, 0x5040, 4) | (unique, 0x176400, 4), (const, 0xbea6b090, 4) | inferred |
| 196 | 0x356b88 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x5000, 4) | inferred |
| 197 | 0x356b88 | (register, 0x50a0, 4) = float_add((unique, 0x176400, 4), (const, 0xc019d139, 4)) | (register, 0x50a0, 4) | (unique, 0x176400, 4), (const, 0xc019d139, 4) | inferred |
| 198 | 0x356b8c | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 199 | 0x356b8c | (register, 0x5040, 4) = float_add((unique, 0x176400, 4), (const, 0x3e2aaaab, 4)) | (register, 0x5040, 4) | (unique, 0x176400, 4), (const, 0x3e2aaaab, 4) | inferred |
| 200 | 0x356b98 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x5000, 4) | inferred |
| 201 | 0x356b98 | (register, 0x5080, 4) = float_add((unique, 0x176400, 4), (const, 0x3f800000, 4)) | (register, 0x5080, 4) | (unique, 0x176400, 4), (const, 0x3f800000, 4) | inferred |
| 202 | 0x356b9c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 203 | 0x356ba4 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (register, 0x5080, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5080, 4) | inferred |
| 204 | 0x356ba8 | (unique, 0x190f00, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x190f00, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 205 | 0x356ba8 | (register, 0x5000, 4) = float_sub((const, 0x33a22168, 4), (unique, 0x190f00, 4)) | (register, 0x5000, 4) | (const, 0x33a22168, 4), (unique, 0x190f00, 4) | inferred |
| 206 | 0x356bac | (register, 0x5000, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 207 | 0x356bb0 | (register, 0x5000, 4) = float_sub((const, 0x3fc90fda, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (const, 0x3fc90fda, 4), (register, 0x5000, 4) | inferred |
| 208 | 0x356bb4 | branch((ram, 0x356c60, 1)) |  | (ram, 0x356c60, 1) | inferred |
| 209 | 0x356bb4 | (unique, 0x100000bf, 4) = copy((register, 0x5000, 4)) | (unique, 0x100000bf, 4) | (register, 0x5000, 4) | inferred |
| 210 | 0x356be4 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x3f000000, 4) | inferred |
| 211 | 0x356be4 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x3f000000, 4) | inferred |
| 212 | 0x356bf0 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3811ef08, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3811ef08, 4) | inferred |
| 213 | 0x356bf0 | (register, 0x5040, 4) = float_add((unique, 0x176400, 4), (const, 0x3a4f7f04, 4)) | (register, 0x5040, 4) | (unique, 0x176400, 4), (const, 0x3a4f7f04, 4) | inferred |
| 214 | 0x356bfc | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3d9dc62e, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3d9dc62e, 4) | inferred |
| 215 | 0x356bfc | (register, 0x5020, 4) = float_add((unique, 0x176400, 4), (const, 0xbf303361, 4)) | (register, 0x5020, 4) | (unique, 0x176400, 4), (const, 0xbf303361, 4) | inferred |
| 216 | 0x356c08 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 217 | 0x356c08 | (register, 0x5040, 4) = float_add((unique, 0x176400, 4), (const, 0xbd241146, 4)) | (register, 0x5040, 4) | (unique, 0x176400, 4), (const, 0xbd241146, 4) | inferred |
| 218 | 0x356c14 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 219 | 0x356c14 | (register, 0x5020, 4) = float_add((unique, 0x176400, 4), (const, 0x4001572d, 4)) | (register, 0x5020, 4) | (unique, 0x176400, 4), (const, 0x4001572d, 4) | inferred |
| 220 | 0x356c1c | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 221 | 0x356c1c | (register, 0x5040, 4) = float_add((unique, 0x176400, 4), (const, 0x3e4e0aa8, 4)) | (register, 0x5040, 4) | (unique, 0x176400, 4), (const, 0x3e4e0aa8, 4) | inferred |
| 222 | 0x356c20 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 223 | 0x356c20 | (register, 0x5040, 4) = float_add((unique, 0x176400, 4), (const, 0xbea6b090, 4)) | (register, 0x5040, 4) | (unique, 0x176400, 4), (const, 0xbea6b090, 4) | inferred |
| 224 | 0x356c24 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 225 | 0x356c24 | (register, 0x5020, 4) = float_add((unique, 0x176400, 4), (const, 0xc019d139, 4)) | (register, 0x5020, 4) | (unique, 0x176400, 4), (const, 0xc019d139, 4) | inferred |
| 226 | 0x356c28 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 227 | 0x356c28 | (register, 0x5040, 4) = float_add((unique, 0x176400, 4), (const, 0x3e2aaaab, 4)) | (register, 0x5040, 4) | (unique, 0x176400, 4), (const, 0x3e2aaaab, 4) | inferred |
| 228 | 0x356c2c | (register, 0x5100, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 229 | 0x356c30 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 230 | 0x356c30 | (register, 0x5140, 4) = float_add((unique, 0x176400, 4), (const, 0x3f800000, 4)) | (register, 0x5140, 4) | (unique, 0x176400, 4), (const, 0x3f800000, 4) | inferred |
| 231 | 0x356c34 | (register, 0x5000, 4) = (ram, 0x3286f0, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x3286f0, 8), (register, 0x5000, 4) | inferred |
| 232 | 0x356c4c | (register, 0x5040, 4) = float_div((register, 0x5100, 4), (register, 0x5140, 4)) | (register, 0x5040, 4) | (register, 0x5100, 4), (register, 0x5140, 4) | inferred |
| 233 | 0x356c50 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 234 | 0x356c50 | (register, 0x5020, 4) = float_add((unique, 0x176400, 4), (const, 0xb3a22168, 4)) | (register, 0x5020, 4) | (unique, 0x176400, 4), (const, 0xb3a22168, 4) | inferred |
| 235 | 0x356c54 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 236 | 0x356c5c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0xc0000000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0xc0000000, 4) | inferred |
| 237 | 0x356c5c | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x40490fda, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x40490fda, 4) | inferred |
| 238 | 0x356c5c | (unique, 0x100000c7, 4) = copy((register, 0x5000, 4)) | (unique, 0x100000c7, 4) | (register, 0x5000, 4) | inferred |
| 239 | 0x356c60 | (register, 0x5000, 4) = phi((unique, 0x100000bb, 4), (unique, 0x100000bf, 4), (unique, 0x100000c3, 4), (unique, 0x100000c7, 4), (unique, 0x100000cb, 4), (unique, 0x100000cf, 4)) | (register, 0x5000, 4) | (unique, 0x100000bb, 4), (unique, 0x100000bf, 4), (unique, 0x100000... | inferred |
| 240 | 0x356c80 | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 241 | 0x356c88 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x2f2ec9d3, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x2f2ec9d3, 4) | inferred |
| 242 | 0x356c88 | (register, 0x50c0, 4) = float_add((unique, 0x176400, 4), (const, 0xb2d72f34, 4)) | (register, 0x50c0, 4) | (unique, 0x176400, 4), (const, 0xb2d72f34, 4) | inferred |
| 243 | 0x356c8c | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (register, 0x5020, 4) | inferred |
| 244 | 0x356c8c | (register, 0x5080, 4) = float_add((unique, 0x176400, 4), (const, 0x3638ef1b, 4)) | (register, 0x5080, 4) | (unique, 0x176400, 4), (const, 0x3638ef1b, 4) | inferred |
| 245 | 0x356c98 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5020, 4) | inferred |
| 246 | 0x356c98 | (register, 0x5080, 4) = float_add((unique, 0x176400, 4), (const, 0xb9500d01, 4)) | (register, 0x5080, 4) | (unique, 0x176400, 4), (const, 0xb9500d01, 4) | inferred |
| 247 | 0x356ca8 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5020, 4) | inferred |
| 248 | 0x356ca8 | (register, 0x5080, 4) = float_add((unique, 0x176400, 4), (const, 0x3c088889, 4)) | (register, 0x5080, 4) | (unique, 0x176400, 4), (const, 0x3c088889, 4) | inferred |
| 249 | 0x356cac | (register, 0x50e0, 4) = float_mult((register, 0x50e0, 4), (register, 0x5000, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4), (register, 0x5000, 4) | inferred |
| 250 | 0x356cac | (register, 0x50e4, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x50e4, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 251 | 0x356cb8 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5020, 4) | inferred |
| 252 | 0x356cb8 | (register, 0x5080, 4) = float_add((unique, 0x176400, 4), (const, 0xbe2aaaab, 4)) | (register, 0x5080, 4) | (unique, 0x176400, 4), (const, 0xbe2aaaab, 4) | inferred |
| 253 | 0x356cbc | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 254 | 0x356cc4 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5020, 4) | inferred |
| 255 | 0x356cc4 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 256 | 0x356cc8 | (register, 0x5020, 4) = float_mult((register, 0x50e0, 4), (register, 0x50e0, 4)) | (register, 0x5020, 4) | (register, 0x50e0, 4), (register, 0x50e0, 4) | inferred |
| 257 | 0x356cc8 | (register, 0x5024, 4) = float_mult((register, 0x50e4, 4), (register, 0x50e4, 4)) | (register, 0x5024, 4) | (register, 0x50e4, 4), (register, 0x50e4, 4) | inferred |
| 258 | 0x356cd8 | (unique, 0x17d600, 4) = float_mult((register, 0x5024, 4), (const, 0x2f2ec9d3, 4)) | (unique, 0x17d600, 4) | (register, 0x5024, 4), (const, 0x2f2ec9d3, 4) | inferred |
| 259 | 0x356cd8 | (register, 0x5040, 4) = float_add((unique, 0x17d600, 4), (const, 0xb2d72f34, 4)) | (register, 0x5040, 4) | (unique, 0x17d600, 4), (const, 0xb2d72f34, 4) | inferred |
| 260 | 0x356cdc | (unique, 0x17d600, 4) = float_mult((register, 0x5020, 4), (const, 0x2f2ec9d3, 4)) | (unique, 0x17d600, 4) | (register, 0x5020, 4), (const, 0x2f2ec9d3, 4) | inferred |
| 261 | 0x356cdc | (register, 0x5080, 4) = float_add((unique, 0x17d600, 4), (const, 0xb2d72f34, 4)) | (register, 0x5080, 4) | (unique, 0x17d600, 4), (const, 0xb2d72f34, 4) | inferred |
| 262 | 0x356cf0 | (register, 0x4800, 4) = float_mult((register, 0x5080, 4), (register, 0x5020, 4)) | (register, 0x4800, 4) | (register, 0x5080, 4), (register, 0x5020, 4) | inferred |
| 263 | 0x356cf0 | (register, 0x4804, 4) = float_mult((register, 0x5040, 4), (register, 0x5024, 4)) | (register, 0x4804, 4) | (register, 0x5040, 4), (register, 0x5024, 4) | inferred |
| 264 | 0x356cf0 | (register, 0x50c0, 4) = float_add((register, 0x4800, 4), (const, 0x3638ef1b, 4)) | (register, 0x50c0, 4) | (register, 0x4800, 4), (const, 0x3638ef1b, 4) | inferred |
| 265 | 0x356cf0 | (register, 0x50c4, 4) = float_add((register, 0x4804, 4), (const, 0x3638ef1b, 4)) | (register, 0x50c4, 4) | (register, 0x4804, 4), (const, 0x3638ef1b, 4) | inferred |
| 266 | 0x356cf8 | (register, 0x4800, 4) = float_mult((register, 0x50c0, 4), (register, 0x5020, 4)) | (register, 0x4800, 4) | (register, 0x50c0, 4), (register, 0x5020, 4) | inferred |
| 267 | 0x356cf8 | (register, 0x4804, 4) = float_mult((register, 0x50c4, 4), (register, 0x5024, 4)) | (register, 0x4804, 4) | (register, 0x50c4, 4), (register, 0x5024, 4) | inferred |
| 268 | 0x356cf8 | (register, 0x50a0, 4) = float_add((register, 0x4800, 4), (const, 0xb9500d01, 4)) | (register, 0x50a0, 4) | (register, 0x4800, 4), (const, 0xb9500d01, 4) | inferred |
| 269 | 0x356cf8 | (register, 0x50a4, 4) = float_add((register, 0x4804, 4), (const, 0xb9500d01, 4)) | (register, 0x50a4, 4) | (register, 0x4804, 4), (const, 0xb9500d01, 4) | inferred |
| 270 | 0x356d00 | (register, 0x4800, 4) = float_mult((register, 0x50a0, 4), (register, 0x5020, 4)) | (register, 0x4800, 4) | (register, 0x50a0, 4), (register, 0x5020, 4) | inferred |
| 271 | 0x356d00 | (register, 0x4804, 4) = float_mult((register, 0x50a4, 4), (register, 0x5024, 4)) | (register, 0x4804, 4) | (register, 0x50a4, 4), (register, 0x5024, 4) | inferred |
| 272 | 0x356d00 | (register, 0x5060, 4) = float_add((register, 0x4800, 4), (const, 0x3c088889, 4)) | (register, 0x5060, 4) | (register, 0x4800, 4), (const, 0x3c088889, 4) | inferred |
| 273 | 0x356d00 | (register, 0x5064, 4) = float_add((register, 0x4804, 4), (const, 0x3c088889, 4)) | (register, 0x5064, 4) | (register, 0x4804, 4), (const, 0x3c088889, 4) | inferred |
| 274 | 0x356d04 | (register, 0x5080, 4) = float_mult((register, 0x50e0, 4), (register, 0x5020, 4)) | (register, 0x5080, 4) | (register, 0x50e0, 4), (register, 0x5020, 4) | inferred |
| 275 | 0x356d04 | (register, 0x5084, 4) = float_mult((register, 0x50e4, 4), (register, 0x5024, 4)) | (register, 0x5084, 4) | (register, 0x50e4, 4), (register, 0x5024, 4) | inferred |
| 276 | 0x356d08 | (register, 0x4800, 4) = float_mult((register, 0x5060, 4), (register, 0x5020, 4)) | (register, 0x4800, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 277 | 0x356d08 | (register, 0x4804, 4) = float_mult((register, 0x5064, 4), (register, 0x5024, 4)) | (register, 0x4804, 4) | (register, 0x5064, 4), (register, 0x5024, 4) | inferred |
| 278 | 0x356d08 | (register, 0x5040, 4) = float_add((register, 0x4800, 4), (const, 0xbe2aaaab, 4)) | (register, 0x5040, 4) | (register, 0x4800, 4), (const, 0xbe2aaaab, 4) | inferred |
| 279 | 0x356d08 | (register, 0x5044, 4) = float_add((register, 0x4804, 4), (const, 0xbe2aaaab, 4)) | (register, 0x5044, 4) | (register, 0x4804, 4), (const, 0xbe2aaaab, 4) | inferred |
| 280 | 0x356d0c | (register, 0x5000, 4) = float_div((const, 0x3f800000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 281 | 0x356d10 | (register, 0x4800, 4) = float_mult((register, 0x5040, 4), (register, 0x5080, 4)) | (register, 0x4800, 4) | (register, 0x5040, 4), (register, 0x5080, 4) | inferred |
| 282 | 0x356d10 | (register, 0x4804, 4) = float_mult((register, 0x5044, 4), (register, 0x5084, 4)) | (register, 0x4804, 4) | (register, 0x5044, 4), (register, 0x5084, 4) | inferred |
| 283 | 0x356d10 | (register, 0x50e0, 4) = float_add((register, 0x50e0, 4), (register, 0x4800, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4), (register, 0x4800, 4) | inferred |
| 284 | 0x356d10 | (register, 0x50e4, 4) = float_add((register, 0x50e4, 4), (register, 0x4804, 4)) | (register, 0x50e4, 4) | (register, 0x50e4, 4), (register, 0x4804, 4) | inferred |
| 285 | 0x356d14 | (register, 0x50e0, 4) = float_mult((register, 0x50e0, 4), (register, 0x5000, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4), (register, 0x5000, 4) | inferred |
| 286 | 0x356d14 | (register, 0x50e4, 4) = float_mult((register, 0x50e4, 4), (register, 0x5000, 4)) | (register, 0x50e4, 4) | (register, 0x50e4, 4), (register, 0x5000, 4) | inferred |
| 287 | 0x356d18 | (unique, 0x10000237, 8) = (unique, 0x1000022f, 8) + (const, 0x10, 8) | (unique, 0x10000237, 8) | (unique, 0x1000022f, 8), (const, 0x10, 8) | exact |
| 288 | 0x356d18 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 289 | 0x356d18 | (register, 0x50e0, 4) = phi((register, 0x50e0, 4), (register, 0x50e0, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4), (register, 0x50e0, 4) | inferred |
| 290 | 0x356d18 | (register, 0x50e4, 4) = phi((register, 0x5000, 4), (register, 0x50e4, 4)) | (register, 0x50e4, 4) | (register, 0x5000, 4), (register, 0x50e4, 4) | inferred |
| 291 | 0x356d18 | (unique, 0x1000022f, 8) = cast((register, 0x4010, 8)) | (unique, 0x1000022f, 8) | (register, 0x4010, 8) | inferred |
| 292 | 0x356d18 | (unique, 0xc000, 8) = cast((unique, 0x10000237, 8)) | (unique, 0xc000, 8) | (unique, 0x10000237, 8) | inferred |
| 293 | 0x356d1c | (unique, 0x10000247, 8) = (unique, 0x1000023f, 8) + (const, 0x10, 8) | (unique, 0x10000247, 8) | (unique, 0x1000023f, 8), (const, 0x10, 8) | exact |
| 294 | 0x356d1c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 295 | 0x356d1c | (unique, 0x1000023f, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000023f, 8) | (register, 0x4008, 8) | inferred |
| 296 | 0x356d1c | (unique, 0xc000, 8) = cast((unique, 0x10000247, 8)) | (unique, 0xc000, 8) | (unique, 0x10000247, 8) | inferred |
| 297 | 0x356d20 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x50e4, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x50e4, 4) | inferred |
| 298 | 0x356d24 | (unique, 0x17d600, 4) = float_mult((register, 0x5020, 4), (register, 0x50e0, 4)) | (unique, 0x17d600, 4) | (register, 0x5020, 4), (register, 0x50e0, 4) | inferred |
| 299 | 0x356d24 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x17d600, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x17d600, 4) | inferred |
| 300 | 0x356d28 | (unique, 0x10000257, 8) = (unique, 0x1000024f, 8) + (const, 0x10, 8) | (unique, 0x10000257, 8) | (unique, 0x1000024f, 8), (const, 0x10, 8) | exact |
| 301 | 0x356d28 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 302 | 0x356d28 | (unique, 0x1000024f, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000024f, 8) | (register, 0x4000, 8) | inferred |
| 303 | 0x356d28 | (unique, 0xc000, 8) = cast((unique, 0x10000257, 8)) | (unique, 0xc000, 8) | (unique, 0x10000257, 8) | inferred |
| 304 | 0x356d2c | (unique, 0x10000267, 8) = (unique, 0x1000025f, 8) + (const, 0x14, 8) | (unique, 0x10000267, 8) | (unique, 0x1000025f, 8), (const, 0x14, 8) | exact |
| 305 | 0x356d2c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 306 | 0x356d2c | (unique, 0x1000025f, 8) = cast((register, 0x4010, 8)) | (unique, 0x1000025f, 8) | (register, 0x4010, 8) | inferred |
| 307 | 0x356d2c | (unique, 0xc000, 8) = cast((unique, 0x10000267, 8)) | (unique, 0xc000, 8) | (unique, 0x10000267, 8) | inferred |
| 308 | 0x356d30 | (unique, 0x10000277, 8) = (unique, 0x1000026f, 8) + (const, 0x14, 8) | (unique, 0x10000277, 8) | (unique, 0x1000026f, 8), (const, 0x14, 8) | exact |
| 309 | 0x356d30 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 310 | 0x356d30 | (unique, 0x1000026f, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000026f, 8) | (register, 0x4008, 8) | inferred |
| 311 | 0x356d30 | (unique, 0xc000, 8) = cast((unique, 0x10000277, 8)) | (unique, 0xc000, 8) | (unique, 0x10000277, 8) | inferred |
| 312 | 0x356d34 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x50e4, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x50e4, 4) | inferred |
| 313 | 0x356d38 | (unique, 0x17d600, 4) = float_mult((register, 0x5020, 4), (register, 0x50e0, 4)) | (unique, 0x17d600, 4) | (register, 0x5020, 4), (register, 0x50e0, 4) | inferred |
| 314 | 0x356d38 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x17d600, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x17d600, 4) | inferred |
| 315 | 0x356d3c | (unique, 0x10000287, 8) = (unique, 0x1000027f, 8) + (const, 0x14, 8) | (unique, 0x10000287, 8) | (unique, 0x1000027f, 8), (const, 0x14, 8) | exact |
| 316 | 0x356d3c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 317 | 0x356d3c | (unique, 0x1000027f, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000027f, 8) | (register, 0x4000, 8) | inferred |
| 318 | 0x356d3c | (unique, 0xc000, 8) = cast((unique, 0x10000287, 8)) | (unique, 0xc000, 8) | (unique, 0x10000287, 8) | inferred |
| 319 | 0x356d40 | (unique, 0x10000297, 8) = (unique, 0x1000028f, 8) + (const, 0x18, 8) | (unique, 0x10000297, 8) | (unique, 0x1000028f, 8), (const, 0x18, 8) | exact |
| 320 | 0x356d40 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 321 | 0x356d40 | (unique, 0x1000028f, 8) = cast((register, 0x4010, 8)) | (unique, 0x1000028f, 8) | (register, 0x4010, 8) | inferred |
| 322 | 0x356d40 | (unique, 0xc000, 8) = cast((unique, 0x10000297, 8)) | (unique, 0xc000, 8) | (unique, 0x10000297, 8) | inferred |
| 323 | 0x356d44 | (unique, 0x100002a7, 8) = (unique, 0x1000029f, 8) + (const, 0x18, 8) | (unique, 0x100002a7, 8) | (unique, 0x1000029f, 8), (const, 0x18, 8) | exact |
| 324 | 0x356d44 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 325 | 0x356d44 | (unique, 0x1000029f, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000029f, 8) | (register, 0x4008, 8) | inferred |
| 326 | 0x356d44 | (unique, 0xc000, 8) = cast((unique, 0x100002a7, 8)) | (unique, 0xc000, 8) | (unique, 0x100002a7, 8) | inferred |
| 327 | 0x356d48 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x50e4, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x50e4, 4) | inferred |
| 328 | 0x356d4c | (unique, 0x17d600, 4) = float_mult((register, 0x5020, 4), (register, 0x50e0, 4)) | (unique, 0x17d600, 4) | (register, 0x5020, 4), (register, 0x50e0, 4) | inferred |
| 329 | 0x356d4c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x17d600, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x17d600, 4) | inferred |
| 330 | 0x356d50 | (unique, 0x100002b7, 8) = (unique, 0x100002af, 8) + (const, 0x18, 8) | (unique, 0x100002b7, 8) | (unique, 0x100002af, 8), (const, 0x18, 8) | exact |
| 331 | 0x356d50 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 332 | 0x356d50 | (unique, 0x100002af, 8) = cast((register, 0x4000, 8)) | (unique, 0x100002af, 8) | (register, 0x4000, 8) | inferred |
| 333 | 0x356d50 | (unique, 0xc000, 8) = cast((unique, 0x100002b7, 8)) | (unique, 0xc000, 8) | (unique, 0x100002b7, 8) | inferred |
| 334 | 0x356d54 | (unique, 0x100002c7, 8) = (unique, 0x100002bf, 8) + (const, 0x1c, 8) | (unique, 0x100002c7, 8) | (unique, 0x100002bf, 8), (const, 0x1c, 8) | exact |
| 335 | 0x356d54 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 336 | 0x356d54 | (unique, 0x100002bf, 8) = cast((register, 0x4010, 8)) | (unique, 0x100002bf, 8) | (register, 0x4010, 8) | inferred |
| 337 | 0x356d54 | (unique, 0xc000, 8) = cast((unique, 0x100002c7, 8)) | (unique, 0xc000, 8) | (unique, 0x100002c7, 8) | inferred |
| 338 | 0x356d58 | (unique, 0x100002d7, 8) = (unique, 0x100002cf, 8) + (const, 0x1c, 8) | (unique, 0x100002d7, 8) | (unique, 0x100002cf, 8), (const, 0x1c, 8) | exact |
| 339 | 0x356d58 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 340 | 0x356d58 | (unique, 0x100002cf, 8) = cast((register, 0x4008, 8)) | (unique, 0x100002cf, 8) | (register, 0x4008, 8) | inferred |
| 341 | 0x356d58 | (unique, 0xc000, 8) = cast((unique, 0x100002d7, 8)) | (unique, 0xc000, 8) | (unique, 0x100002d7, 8) | inferred |
| 342 | 0x356d5c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x50e4, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x50e4, 4) | inferred |
| 343 | 0x356d60 | (unique, 0x17d600, 4) = float_mult((register, 0x5020, 4), (register, 0x50e0, 4)) | (unique, 0x17d600, 4) | (register, 0x5020, 4), (register, 0x50e0, 4) | inferred |
| 344 | 0x356d60 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x17d600, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x17d600, 4) | inferred |
| 345 | 0x356d64 | (unique, 0x100002e7, 8) = (unique, 0x100002df, 8) + (const, 0x1c, 8) | (unique, 0x100002e7, 8) | (unique, 0x100002df, 8), (const, 0x1c, 8) | exact |
| 346 | 0x356d64 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 347 | 0x356d64 | (unique, 0x100002df, 8) = cast((register, 0x4000, 8)) | (unique, 0x100002df, 8) | (register, 0x4000, 8) | inferred |
| 348 | 0x356d64 | (unique, 0xc000, 8) = cast((unique, 0x100002e7, 8)) | (unique, 0xc000, 8) | (unique, 0x100002e7, 8) | inferred |
| 349 | 0x356d80 | return  |  | (const, 0x0, 8) | inferred |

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
    BB0["Block 0\n0x35694c\n0x3569d4"]
    BB1["Block 1\n0x3569d8\n0x3569e4"]
    BB2["Block 2\n0x3569e8\n0x356a00"]
    BB3["Block 3\n0x356a04\n0x356a10"]
    BB4["Block 4\n0x356a2c\n0x356a38"]
    BB5["Block 5\n0x356a58\n0x356a60"]
    BB6["Block 6\n0x356bb8\n0x356c5c"]
    BB7["Block 7\n0x356a64\n0x356b14"]
    BB8["Block 8\n0x356a3c\n0x356a48"]
    BB9["Block 9\n0x356b18\n0x356bb4"]
    BB10["Block 10\n0x356a4c\n0x356a54"]
    BB11["Block 11\n0x356a14\n0x356a24"]
    BB12["Block 12\n0x356a24\n0x356a24"]
    BB13["Block 13\n0x356c60\n0x356d14"]
    BB14["Block 14\n0x356d18\n0x356d80"]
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
| 0 | 0x35694c | 0x3569d4 | 0 | 2 |
| 1 | 0x3569d8 | 0x3569e4 | 1 | 1 |
| 2 | 0x3569e8 | 0x356a00 | 2 | 2 |
| 3 | 0x356a04 | 0x356a10 | 1 | 2 |
| 4 | 0x356a2c | 0x356a38 | 1 | 2 |
| 5 | 0x356a58 | 0x356a60 | 1 | 2 |
| 6 | 0x356bb8 | 0x356c5c | 1 | 1 |
| 7 | 0x356a64 | 0x356b14 | 1 | 1 |
| 8 | 0x356a3c | 0x356a48 | 1 | 2 |
| 9 | 0x356b18 | 0x356bb4 | 1 | 1 |
| 10 | 0x356a4c | 0x356a54 | 1 | 1 |
| 11 | 0x356a14 | 0x356a24 | 1 | 2 |
| 12 | 0x356a24 | 0x356a24 | 1 | 1 |
| 13 | 0x356c60 | 0x356d14 | 6 | 1 |
| 14 | 0x356d18 | 0x356d80 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x35694c\n0x3569d7"]
    BB1["Block 1\n0x3569d8\n0x3569e7"]
    BB2["Block 2\n0x3569e8\n0x356a03"]
    BB3["Block 3\n0x356a04\n0x356a13"]
    BB4["Block 4\n0x356a14\n0x356a2b"]
    BB5["Block 5\n0x356a2c\n0x356a3b"]
    BB6["Block 6\n0x356a3c\n0x356a4b"]
    BB7["Block 7\n0x356a4c\n0x356a57"]
    BB8["Block 8\n0x356a58\n0x356a63"]
    BB9["Block 9\n0x356a64\n0x356b17"]
    BB10["Block 10\n0x356b18\n0x356bb7"]
    BB11["Block 11\n0x356bb8\n0x356c5f"]
    BB12["Block 12\n0x356c60\n0x356d17"]
    BB13["Block 13\n0x356d18\n0x356d83"]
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
| 0 | 0x35694c | 0x3569d7 | 35 |
| 1 | 0x3569d8 | 0x3569e7 | 4 |
| 2 | 0x3569e8 | 0x356a03 | 7 |
| 3 | 0x356a04 | 0x356a13 | 4 |
| 4 | 0x356a14 | 0x356a2b | 6 |
| 5 | 0x356a2c | 0x356a3b | 4 |
| 6 | 0x356a3c | 0x356a4b | 4 |
| 7 | 0x356a4c | 0x356a57 | 3 |
| 8 | 0x356a58 | 0x356a63 | 3 |
| 9 | 0x356a64 | 0x356b17 | 45 |
| 10 | 0x356b18 | 0x356bb7 | 40 |
| 11 | 0x356bb8 | 0x356c5f | 42 |
| 12 | 0x356c60 | 0x356d17 | 46 |
| 13 | 0x356d18 | 0x356d83 | 27 |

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
| parameter | fAlpha | typedef RwReal float |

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
    RpHAnimKeyFrameBlend["RpHAnimKeyFrameBlend"]
    _rwSqrt_callee["_rwSqrt"]
    RpHAnimKeyFrameBlend -->|"call"| _rwSqrt_callee
    _rwSqrt_callee["_rwSqrt"]
    RpHAnimKeyFrameBlend -->|"call"| _rwSqrt_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rwSqrt` | `—` | `0x3286f0` | `0x356a6c` | No | Yes | _rwSqrt |
| `_rwSqrt` | `—` | `0x3286f0` | `0x356c34` | No | Yes | _rwSqrt |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94df28` | — | — | DATA | No | Yes |
| `0x867ae0` | — | — | INDIRECTION | No | Yes |
| `0x88b720` | — | — | DATA | No | Yes |
| `0x56a384` | RpAnimBlendPluginAttach | — | DATA | No | Yes |
| `0x354c48` | HAnimOpen | — | DATA | No | Yes |
