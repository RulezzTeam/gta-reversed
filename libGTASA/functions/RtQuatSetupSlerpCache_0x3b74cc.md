# Function: `RtQuatSetupSlerpCache`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3b74cc` |
| **Signature** | `void RtQuatSetupSlerpCache(RtQuat * qpFrom, RtQuat * qpTo, RtQuatSlerpCache * sCache)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 232 |
| **Body Range** | `0x3b74cc` .. `0x3b786b` |

## Function Metadata

**Comment:**

rtslerp.cpp:437
DWARF DIE: 19f99b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3b74cc
 * Signature: void RtQuatSetupSlerpCache(RtQuat * qpFrom, RtQuat * qpTo, RtQuatSlerpCache * sCache)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: _rwSqrt @ 0x3286f0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 * TYPE: RtQuat * | RtQuat
 * TYPE: RtQuatSlerpCache * | RtQuatSlerpCache
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: undefined8 | undefined8
 */

/* rtslerp.cpp:437
   DWARF DIE: 19f99b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void RtQuatSetupSlerpCache(RtQuat *qpFrom,RtQuat *qpTo,RtQuatSlerpCache *sCache)

{
  RwReal RVar1;
  undefined4 uVar2;
  float fVar3;
  RwReal RVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  float fVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined8 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined8 uVar14;
  float num;
  
                    /* Unresolved local var: RwReal cosOm@[???]
                       Unresolved local var: RwBool obtuseOm@[???] */
  RVar4 = (qpFrom->imag).x;
  RVar1 = (qpFrom->imag).y;
  *(undefined8 *)&(sCache->raFrom).imag.z = *(undefined8 *)&(qpFrom->imag).z;
  (sCache->raFrom).imag.x = RVar4;
  (sCache->raFrom).imag.y = RVar1;
  uVar2 = (qpFrom->imag).y;
  uVar5 = (qpFrom->imag).z;
  uVar6 = (qpTo->imag).y;
  uVar8 = (qpTo->imag).z;
  fVar3 = (float)uVar2 * (float)uVar6 + (qpTo->imag).x * (qpFrom->imag).x +
          (float)uVar5 * (float)uVar8 + qpTo->real * qpFrom->real;
  if (0.0 <= fVar3) {
    RVar4 = (qpTo->imag).x;
    RVar1 = (qpTo->imag).y;
    fVar7 = (float)NEON_fminnm(fVar3,0x3f800000);
    *(undefined8 *)&(sCache->raTo).imag.z = *(undefined8 *)&(qpTo->imag).z;
    (sCache->raTo).imag.x = RVar4;
    (sCache->raTo).imag.y = RVar1;
  }
  else {
    (sCache->raTo).real = -qpTo->real;
    (sCache->raTo).imag.x = -(qpTo->imag).x;
    fVar7 = 1.0;
    if (-1.0 <= fVar3) {
      fVar7 = -fVar3;
    }
    (sCache->raTo).imag.y = -(qpTo->imag).y;
    (sCache->raTo).imag.z = -(qpTo->imag).z;
  }
                    /* Begin: lexical_block_0 - Disjoint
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
                       Begin: lexical_block_0_0
                       Unresolved local var: _rwIEEEFloatShapeType gf_u@[???] */
  if (((uint)fVar7 >> 0x17 & 0xff) < 0x7f) {
    if ((uint)ABS(fVar7) >> 0x18 < 0x3f) {
      if ((uint)ABS(fVar7) < 0x23000001) {
        fVar3 = 1.5707964;
      }
      else {
        fVar3 = fVar7 * fVar7;
        fVar3 = 1.5707963 -
                (fVar7 - (7.5497894e-08 -
                         ((fVar3 * (((((fVar3 * 3.479331e-05 + 0.000791535) * fVar3 + -0.040055536)
                                      * fVar3 + 0.20121253) * fVar3 + -0.32556581) * fVar3 +
                                   0.16666667)) /
                         ((((fVar3 * 0.077038154 + -0.688284) * fVar3 + 2.0209458) * fVar3 +
                          -2.403395) * fVar3 + 1.0)) * fVar7));
      }
    }
    else if ((int)fVar7 < 0) {
      fVar3 = fVar7 * 0.5 + 0.5;
      RVar4 = _rwSqrt(fVar3);
      fVar3 = (RVar4 + RVar4 * ((fVar3 * (((((fVar3 * 3.479331e-05 + 0.000791535) * fVar3 +
                                            -0.040055536) * fVar3 + 0.20121253) * fVar3 +
                                          -0.32556581) * fVar3 + 0.16666667)) /
                               ((((fVar3 * 0.077038154 + -0.688284) * fVar3 + 2.0209458) * fVar3 +
                                -2.403395) * fVar3 + 1.0)) + -7.5497894e-08) * -2.0 + 3.1415925;
    }
    else {
                    /* Begin: lexical_block_0_1 - Disjoint
                       Unresolved local var: int idf@[???] */
      num = 0.5 - fVar7 * 0.5;
      RVar4 = _rwSqrt(num);
                    /* Begin: lexical_block_0_1_0
                       Unresolved local var: _rwIEEEFloatShapeType gf_u@[???] */
                    /* Begin: lexical_block_0_1_1
                       Unresolved local var: _rwIEEEFloatShapeType sf_u@[???] */
      fVar3 = (float)((uint)RVar4 & 0xfffff000);
      fVar3 = (num - fVar3 * fVar3) / (RVar4 + fVar3) +
              RVar4 * ((num * (((((num * 3.479331e-05 + 0.000791535) * num + -0.040055536) * num +
                                0.20121253) * num + -0.32556581) * num + 0.16666667)) /
                      ((((num * 0.077038154 + -0.688284) * num + 2.0209458) * num + -2.403395) * num
                      + 1.0)) + fVar3;
      fVar3 = fVar3 + fVar3;
    }
  }
  else {
    fVar3 = 0.0;
    if ((int)fVar7 < 1) {
      fVar3 = 3.1415927;
    }
  }
  sCache->omega = fVar3;
  sCache->nearlyZeroOm = (uint)(0.99999 <= fVar7);
  if (0.99999 > fVar7) {
                    /* Begin: lexical_block_1
                       Unresolved local var: RwReal omega@[???]
                       Unresolved local var: RwReal cosecOm@[???]
                       Begin: lexical_block_1_0 - Disjoint
                       Unresolved local var: float z@[???]
                       Unresolved local var: float r@[???]
                       Unresolved local var: float v@[???] */
    fVar7 = fVar3 * fVar3;
    uVar11 = *(undefined8 *)&(sCache->raFrom).imag.z;
    uVar9 = (sCache->raFrom).imag.x;
    uVar10 = (sCache->raFrom).imag.y;
    uVar14 = *(undefined8 *)&(sCache->raTo).imag.z;
    uVar12 = (sCache->raTo).imag.x;
    uVar13 = (sCache->raTo).imag.y;
    fVar3 = 1.0 / (fVar3 + (((((fVar7 * 1.589691e-10 + -2.505076e-08) * fVar7 + 2.7557314e-06) *
                              fVar7 + -0.0001984127) * fVar7 + 0.008333334) * fVar7 + -0.16666667) *
                           fVar3 * fVar7);
    *(ulong *)&(sCache->raFrom).imag.z =
         CONCAT44((float)((ulong)uVar11 >> 0x20) * fVar3,(float)uVar11 * fVar3);
    (sCache->raFrom).imag.x = (float)uVar9 * fVar3;
    (sCache->raFrom).imag.y = (float)uVar10 * fVar3;
    *(ulong *)&(sCache->raTo).imag.z =
         CONCAT44((float)((ulong)uVar14 >> 0x20) * fVar3,(float)uVar14 * fVar3);
    (sCache->raTo).imag.x = (float)uVar12 * fVar3;
    (sCache->raTo).imag.y = (float)uVar13 * fVar3;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3b74e0` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000052b, 8)` | Load value from memory address |
| 1 | `0x3b74e0` | **PTRSUB** | `(unique, 0x10000093, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3b74e0` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(unique, 0x10000093, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3b74e0` | **PTRSUB** | `(unique, 0x1000034b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3b74e0` | **PTRSUB** | `(unique, 0x10000353, 8)` | `(unique, 0x1000034b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x3b74e0` | **PTRSUB** | `(unique, 0x1000035b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x3b74e0` | **PTRSUB** | `(unique, 0x10000363, 8)` | `(unique, 0x1000035b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x3b74e0` | **LOAD** | `(unique, 0x1000036b, 4)` | `(const, 0x1b1, 4), (unique, 0x10000353, 8)` | Load value from memory address |
| 8 | `0x3b74e0` | **LOAD** | `(unique, 0x1000036f, 4)` | `(const, 0x1b1, 4), (unique, 0x10000363, 8)` | Load value from memory address |
| 9 | `0x3b74e0` | **CAST** | `(unique, 0x1000052b, 8)` | `(unique, 0x10000012, 8)` | Type cast without changing bit representation |
| 10 | `0x3b74e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000533, 8), (register, 0x5008, 8)` | Store value to memory address |
| 11 | `0x3b74e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000383, 8), (unique, 0x1000036b, 4)` | Store value to memory address |
| 12 | `0x3b74e8` | **PTRSUB** | `(unique, 0x100000ab, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x3b74e8` | **PTRSUB** | `(unique, 0x1000022b, 8)` | `(unique, 0x100000ab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x3b74e8` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(unique, 0x1000022b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x3b74e8` | **PTRSUB** | `(unique, 0x10000373, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x3b74e8` | **PTRSUB** | `(unique, 0x1000037b, 8)` | `(unique, 0x10000373, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x3b74e8` | **PTRSUB** | `(unique, 0x10000383, 8)` | `(unique, 0x1000037b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x3b74e8` | **PTRSUB** | `(unique, 0x1000038b, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x3b74e8` | **PTRSUB** | `(unique, 0x10000393, 8)` | `(unique, 0x1000038b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x3b74e8` | **PTRSUB** | `(unique, 0x1000039b, 8)` | `(unique, 0x10000393, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x3b74e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000039b, 8), (unique, 0x1000036f, 4)` | Store value to memory address |
| 22 | `0x3b74e8` | **CAST** | `(unique, 0x10000533, 8)` | `(unique, 0x1000001a, 8)` | Type cast without changing bit representation |
| 23 | `0x3b74ec` | **PTRSUB** | `(unique, 0x100003a3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x3b74ec` | **PTRSUB** | `(unique, 0x100003ab, 8)` | `(unique, 0x100003a3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x3b74ec` | **PTRSUB** | `(unique, 0x100003b3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x3b74ec` | **PTRSUB** | `(unique, 0x100003bb, 8)` | `(unique, 0x100003b3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x3b74ec` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100003ab, 8)` | Load value from memory address |
| 28 | `0x3b74ec` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x100003bb, 8)` | Load value from memory address |
| 29 | `0x3b74f0` | **PTRSUB** | `(unique, 0x100003c3, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x3b74f0` | **PTRSUB** | `(unique, 0x100003cb, 8)` | `(unique, 0x100003c3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x3b74f0` | **PTRSUB** | `(unique, 0x100003d3, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x3b74f0` | **PTRSUB** | `(unique, 0x100003db, 8)` | `(unique, 0x100003d3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x3b74f0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100003cb, 8)` | Load value from memory address |
| 34 | `0x3b74f0` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x100003db, 8)` | Load value from memory address |
| 35 | `0x3b74f4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000024b, 8)` | Load value from memory address |
| 36 | `0x3b74f4` | **PTRSUB** | `(unique, 0x100000db, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x3b74f4` | **PTRSUB** | `(unique, 0x1000024b, 8)` | `(unique, 0x100000db, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x3b74f8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000253, 8)` | Load value from memory address |
| 39 | `0x3b74f8` | **PTRSUB** | `(unique, 0x100000e3, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x3b74f8` | **PTRSUB** | `(unique, 0x10000253, 8)` | `(unique, 0x100000e3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x3b74fc` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 42 | `0x3b74fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x3b7500` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(unique, 0x1000053b, 4), (unique, 0x1000053f, 4)` | Floating-point multiplication |
| 44 | `0x3b7500` | **FLOAT_MULT** | `(register, 0x5004, 4)` | `(unique, 0x10000543, 4), (unique, 0x10000547, 4)` | Floating-point multiplication |
| 45 | `0x3b7500` | **CAST** | `(unique, 0x1000053b, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 46 | `0x3b7500` | **CAST** | `(unique, 0x1000053f, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 47 | `0x3b7500` | **CAST** | `(unique, 0x10000543, 4)` | `(register, 0x5004, 4)` | Type cast without changing bit representation |
| 48 | `0x3b7500` | **CAST** | `(unique, 0x10000547, 4)` | `(register, 0x5024, 4)` | Type cast without changing bit representation |
| 49 | `0x3b7504` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 50 | `0x3b7504` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x3b7508` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 52 | `0x3b7508` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 53 | `0x3b7510` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5004, 4)` | Floating-point addition |
| 54 | `0x3b7514` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 55 | `0x3b7514` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 56 | `0x3b7518` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 57 | `0x3b751c` | **CBRANCH** | `` | `(ram, 0x3b7564, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 58 | `0x3b7520` | **FLOAT_NEG** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point negation (unary minus) |
| 59 | `0x3b7524` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 60 | `0x3b7524` | **PTRSUB** | `(unique, 0x100000fb, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x3b7524` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000fb, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x3b7528` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000263, 8)` | Load value from memory address |
| 63 | `0x3b7528` | **PTRSUB** | `(unique, 0x1000010b, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x3b7528` | **PTRSUB** | `(unique, 0x10000263, 8)` | `(unique, 0x1000010b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x3b7530` | **FLOAT_NEG** | `(register, 0x5040, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 66 | `0x3b7534` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0xbf800000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 67 | `0x3b7538` | **FLOAT_NEG** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point negation (unary minus) |
| 68 | `0x3b753c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000026b, 8), (register, 0x5020, 4)` | Store value to memory address |
| 69 | `0x3b753c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x3b753c` | **PTRSUB** | `(unique, 0x1000011b, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x3b753c` | **PTRSUB** | `(unique, 0x1000026b, 8)` | `(unique, 0x1000011b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x3b7540` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 73 | `0x3b7540` | **PTRSUB** | `(unique, 0x10000123, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x3b7540` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000123, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x3b7544` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 76 | `0x3b7548` | **CBRANCH** | `` | `(ram, 0x3b754c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 77 | `0x3b7548` | **COPY** | `(unique, 0x1000050b, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 78 | `0x3b7548` | **COPY** | `(unique, 0x1000050f, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 79 | `0x3b754c` | **FLOAT_NEG** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point negation (unary minus) |
| 80 | `0x3b754c` | **MULTIEQUAL** | `(unique, 0x10000058, 4)` | `(unique, 0x1000050b, 4), (unique, 0x1000050f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x3b7550` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 82 | `0x3b7550` | **PTRSUB** | `(unique, 0x10000133, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x3b7550` | **PTRSUB** | `(unique, 0x1000027b, 8)` | `(unique, 0x10000133, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x3b7550` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000027b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x3b7554` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 86 | `0x3b7554` | **PTRSUB** | `(unique, 0x10000143, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x3b7554` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000143, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x3b7558` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5020, 4)` | Floating-point negation (unary minus) |
| 89 | `0x3b755c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 90 | `0x3b755c` | **PTRSUB** | `(unique, 0x10000153, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x3b755c` | **PTRSUB** | `(unique, 0x10000293, 8)` | `(unique, 0x10000153, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x3b755c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000293, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x3b7560` | **BRANCH** | `` | `(ram, 0x3b7574, 1)` | Unconditional jump to target address |
| 94 | `0x3b7564` | **LOAD** | `(register, 0x5028, 8)` | `(const, 0x1b1, 4), (unique, 0x1000054b, 8)` | Load value from memory address |
| 95 | `0x3b7564` | **PTRSUB** | `(unique, 0x1000016b, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x3b7564` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(unique, 0x1000016b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x3b7564` | **PTRSUB** | `(unique, 0x100003e3, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x3b7564` | **PTRSUB** | `(unique, 0x100003eb, 8)` | `(unique, 0x100003e3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x3b7564` | **PTRSUB** | `(unique, 0x100003f3, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x3b7564` | **PTRSUB** | `(unique, 0x100003fb, 8)` | `(unique, 0x100003f3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x3b7564` | **LOAD** | `(unique, 0x10000403, 4)` | `(const, 0x1b1, 4), (unique, 0x100003eb, 8)` | Load value from memory address |
| 102 | `0x3b7564` | **LOAD** | `(unique, 0x10000407, 4)` | `(const, 0x1b1, 4), (unique, 0x100003fb, 8)` | Load value from memory address |
| 103 | `0x3b7564` | **CAST** | `(unique, 0x1000054b, 8)` | `(unique, 0x1000002a, 8)` | Type cast without changing bit representation |
| 104 | `0x3b756c` | **CALLOTHER** | `(unique, 0x10000553, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 105 | `0x3b756c` | **CAST** | `(register, 0x5120, 4)` | `(unique, 0x10000553, 4)` | Type cast without changing bit representation |
| 106 | `0x3b7570` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000557, 8), (register, 0x5028, 8)` | Store value to memory address |
| 107 | `0x3b7570` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000041b, 8), (unique, 0x10000403, 4)` | Store value to memory address |
| 108 | `0x3b7570` | **PTRSUB** | `(unique, 0x1000018b, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x3b7570` | **PTRSUB** | `(unique, 0x100002ab, 8)` | `(unique, 0x1000018b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x3b7570` | **PTRSUB** | `(unique, 0x1000003a, 8)` | `(unique, 0x100002ab, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x3b7570` | **PTRSUB** | `(unique, 0x1000040b, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x3b7570` | **PTRSUB** | `(unique, 0x10000413, 8)` | `(unique, 0x1000040b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x3b7570` | **PTRSUB** | `(unique, 0x1000041b, 8)` | `(unique, 0x10000413, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x3b7570` | **PTRSUB** | `(unique, 0x10000423, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x3b7570` | **PTRSUB** | `(unique, 0x1000042b, 8)` | `(unique, 0x10000423, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x3b7570` | **PTRSUB** | `(unique, 0x10000433, 8)` | `(unique, 0x1000042b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x3b7570` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000433, 8), (unique, 0x10000407, 4)` | Store value to memory address |
| 118 | `0x3b7570` | **CAST** | `(unique, 0x10000557, 8)` | `(unique, 0x1000003a, 8)` | Type cast without changing bit representation |
| 119 | `0x3b7574` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(unique, 0x10000058, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x3b7578` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x1000055f, 4), (const, 0x17, 4)` | Unsigned (logical) right bit shift |
| 121 | `0x3b7578` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0xff, 4)` | Bitwise AND |
| 122 | `0x3b7578` | **CAST** | `(unique, 0x1000055f, 4)` | `(register, 0x5120, 4)` | Type cast without changing bit representation |
| 123 | `0x3b757c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x81f00, 4), (const, 0x7f, 4)` | Unsigned integer less-than (<) |
| 124 | `0x3b7580` | **CBRANCH** | `` | `(ram, 0x3b759c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 125 | `0x3b7588` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x40490fdb, 4)` | Direct copy/assignment of a value |
| 126 | `0x3b7590` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 127 | `0x3b7594` | **INT_SLESS** | `(unique, 0x4100, 1)` | `(unique, 0x10000577, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 128 | `0x3b7594` | **CBRANCH** | `` | `(ram, 0x3b7598, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 129 | `0x3b7594` | **COPY** | `(unique, 0x10000523, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 130 | `0x3b7594` | **COPY** | `(unique, 0x10000527, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 131 | `0x3b7594` | **CAST** | `(unique, 0x10000577, 4)` | `(register, 0x5120, 4)` | Type cast without changing bit representation |
| 132 | `0x3b759c` | **FLOAT_ABS** | `(unique, 0x24300, 4)` | `(register, 0x5120, 4)` | Floating-point absolute value |
| 133 | `0x3b75a0` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10000563, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 134 | `0x3b75a0` | **CAST** | `(unique, 0x10000563, 4)` | `(unique, 0x24300, 4)` | Type cast without changing bit representation |
| 135 | `0x3b75a8` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x50c00, 4), (const, 0x3f, 4)` | Unsigned integer less-than (<) |
| 136 | `0x3b75a8` | **CBRANCH** | `` | `(ram, 0x3b75c8, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 137 | `0x3b75b4` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x10000573, 4), (const, 0x23000001, 4)` | Unsigned integer less-than (<) |
| 138 | `0x3b75b4` | **CAST** | `(unique, 0x10000573, 4)` | `(unique, 0x24300, 4)` | Type cast without changing bit representation |
| 139 | `0x3b75b8` | **CBRANCH** | `` | `(ram, 0x3b7684, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 140 | `0x3b75c0` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3fc90fdb, 4)` | Direct copy/assignment of a value |
| 141 | `0x3b75c4` | **BRANCH** | `` | `(ram, 0x3b77d4, 1)` | Unconditional jump to target address |
| 142 | `0x3b75c4` | **COPY** | `(unique, 0x10000513, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 143 | `0x3b75c8` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x10000567, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 144 | `0x3b75c8` | **CBRANCH** | `` | `(ram, 0x3b7728, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 145 | `0x3b75c8` | **CAST** | `(unique, 0x10000567, 4)` | `(register, 0x5120, 4)` | Type cast without changing bit representation |
| 146 | `0x3b75d0` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5120, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 147 | `0x3b75d0` | **FLOAT_SUB** | `(register, 0x5100, 4)` | `(const, 0x3f000000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 148 | `0x3b75d8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x3286f0, 8), (register, 0x5100, 4)` | Direct function call |
| 149 | `0x3b75e0` | **INT_AND** | `(unique, 0x1000056f, 4)` | `(unique, 0x1000056b, 4), (const, 0xfffff000, 4)` | Bitwise AND |
| 150 | `0x3b75e0` | **CAST** | `(unique, 0x1000056b, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 151 | `0x3b75e0` | **CAST** | `(unique, 0x24300, 4)` | `(unique, 0x1000056f, 4)` | Type cast without changing bit representation |
| 152 | `0x3b7614` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(unique, 0x24300, 4), (unique, 0x24300, 4)` | Floating-point multiplication |
| 153 | `0x3b7614` | **FLOAT_SUB** | `(register, 0x50e0, 4)` | `(register, 0x5100, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 154 | `0x3b7618` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(register, 0x5000, 4), (unique, 0x24300, 4)` | Floating-point addition |
| 155 | `0x3b761c` | **FLOAT_DIV** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (register, 0x5200, 4)` | Floating-point division |
| 156 | `0x3b7628` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5100, 4), (const, 0x3811ef08, 4)` | Floating-point multiplication |
| 157 | `0x3b7628` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(unique, 0x176400, 4), (const, 0x3a4f7f04, 4)` | Floating-point addition |
| 158 | `0x3b7634` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5100, 4), (const, 0x3d9dc62e, 4)` | Floating-point multiplication |
| 159 | `0x3b7634` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(unique, 0x176400, 4), (const, 0xbf303361, 4)` | Floating-point addition |
| 160 | `0x3b7640` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 161 | `0x3b7640` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(unique, 0x176400, 4), (const, 0xbd241146, 4)` | Floating-point addition |
| 162 | `0x3b764c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 163 | `0x3b764c` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(unique, 0x176400, 4), (const, 0x4001572d, 4)` | Floating-point addition |
| 164 | `0x3b7654` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 165 | `0x3b7654` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(unique, 0x176400, 4), (const, 0x3e4e0aa8, 4)` | Floating-point addition |
| 166 | `0x3b7658` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 167 | `0x3b7658` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(unique, 0x176400, 4), (const, 0xbea6b090, 4)` | Floating-point addition |
| 168 | `0x3b765c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 169 | `0x3b765c` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(unique, 0x176400, 4), (const, 0xc019d139, 4)` | Floating-point addition |
| 170 | `0x3b7660` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 171 | `0x3b7660` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(unique, 0x176400, 4), (const, 0x3e2aaaab, 4)` | Floating-point addition |
| 172 | `0x3b7668` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5100, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 173 | `0x3b766c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 174 | `0x3b766c` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(unique, 0x176400, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 175 | `0x3b7670` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point division |
| 176 | `0x3b7674` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 177 | `0x3b7674` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 178 | `0x3b7678` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x24300, 4)` | Floating-point addition |
| 179 | `0x3b767c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point addition |
| 180 | `0x3b7680` | **BRANCH** | `` | `(ram, 0x3b77d4, 1)` | Unconditional jump to target address |
| 181 | `0x3b7680` | **COPY** | `(unique, 0x1000051b, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 182 | `0x3b76a4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 183 | `0x3b76ac` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3811ef08, 4)` | Floating-point multiplication |
| 184 | `0x3b76ac` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x176400, 4), (const, 0x3a4f7f04, 4)` | Floating-point addition |
| 185 | `0x3b76b8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3d9dc62e, 4)` | Floating-point multiplication |
| 186 | `0x3b76b8` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(unique, 0x176400, 4), (const, 0xbf303361, 4)` | Floating-point addition |
| 187 | `0x3b76c4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 188 | `0x3b76c4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x176400, 4), (const, 0xbd241146, 4)` | Floating-point addition |
| 189 | `0x3b76d0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 190 | `0x3b76d0` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(unique, 0x176400, 4), (const, 0x4001572d, 4)` | Floating-point addition |
| 191 | `0x3b76dc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 192 | `0x3b76dc` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x176400, 4), (const, 0x3e4e0aa8, 4)` | Floating-point addition |
| 193 | `0x3b76e8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 194 | `0x3b76e8` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(unique, 0x176400, 4), (const, 0xc019d139, 4)` | Floating-point addition |
| 195 | `0x3b76f0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 196 | `0x3b76f0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x176400, 4), (const, 0xbea6b090, 4)` | Floating-point addition |
| 197 | `0x3b76fc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 198 | `0x3b76fc` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(unique, 0x176400, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 199 | `0x3b7704` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 200 | `0x3b7704` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x176400, 4), (const, 0x3e2aaaab, 4)` | Floating-point addition |
| 201 | `0x3b770c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 202 | `0x3b7714` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point division |
| 203 | `0x3b7718` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5000, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 204 | `0x3b7718` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(const, 0x33a22168, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 205 | `0x3b771c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 206 | `0x3b7720` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(const, 0x3fc90fda, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 207 | `0x3b7724` | **BRANCH** | `` | `(ram, 0x3b77d4, 1)` | Unconditional jump to target address |
| 208 | `0x3b7724` | **COPY** | `(unique, 0x10000517, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 209 | `0x3b7760` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5120, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 210 | `0x3b7760` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 211 | `0x3b7764` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3811ef08, 4)` | Floating-point multiplication |
| 212 | `0x3b7764` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x176400, 4), (const, 0x3a4f7f04, 4)` | Floating-point addition |
| 213 | `0x3b7770` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3d9dc62e, 4)` | Floating-point multiplication |
| 214 | `0x3b7770` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(unique, 0x176400, 4), (const, 0xbf303361, 4)` | Floating-point addition |
| 215 | `0x3b777c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 216 | `0x3b777c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x176400, 4), (const, 0xbd241146, 4)` | Floating-point addition |
| 217 | `0x3b7788` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 218 | `0x3b7788` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(unique, 0x176400, 4), (const, 0x4001572d, 4)` | Floating-point addition |
| 219 | `0x3b7790` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 220 | `0x3b7790` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x176400, 4), (const, 0x3e4e0aa8, 4)` | Floating-point addition |
| 221 | `0x3b7794` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 222 | `0x3b7794` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x176400, 4), (const, 0xbea6b090, 4)` | Floating-point addition |
| 223 | `0x3b7798` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 224 | `0x3b7798` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(unique, 0x176400, 4), (const, 0xc019d139, 4)` | Floating-point addition |
| 225 | `0x3b779c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 226 | `0x3b779c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x176400, 4), (const, 0x3e2aaaab, 4)` | Floating-point addition |
| 227 | `0x3b77a4` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 228 | `0x3b77a8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 229 | `0x3b77a8` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(unique, 0x176400, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 230 | `0x3b77ac` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x3286f0, 8), (register, 0x5000, 4)` | Direct function call |
| 231 | `0x3b77c0` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5100, 4), (register, 0x5140, 4)` | Floating-point division |
| 232 | `0x3b77c4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 233 | `0x3b77c4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x176400, 4), (const, 0xb3a22168, 4)` | Floating-point addition |
| 234 | `0x3b77c8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 235 | `0x3b77d0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0xc0000000, 4)` | Floating-point multiplication |
| 236 | `0x3b77d0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x40490fda, 4)` | Floating-point addition |
| 237 | `0x3b77d0` | **COPY** | `(unique, 0x1000051f, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 238 | `0x3b77d4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000513, 4), (unique, 0x10000517, 4), (unique, 0x1000051b...` | SSA phi-node: merge values from multiple control-flow paths |
| 239 | `0x3b77dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 240 | `0x3b77dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x3b77e0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3f7fff58, 4), (register, 0x5120, 4)` | Floating-point less-than-or-equal |
| 242 | `0x3b77e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4)` | Store value to memory address |
| 243 | `0x3b77e8` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(register, 0x100, 1)` | Zero-extend integer to a larger bit-width |
| 244 | `0x3b77e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x3b77ec` | **CBRANCH** | `` | `(ram, 0x3b7858, 1), (unique, 0x1000008a, 1)` | Conditional branch based on boolean condition |
| 246 | `0x3b77ec` | **BOOL_NEGATE** | `(unique, 0x1000008a, 1)` | `(register, 0x100, 1)` | Boolean NOT (logical negation) |
| 247 | `0x3b7814` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 248 | `0x3b7820` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x2f2ec9d3, 4)` | Floating-point multiplication |
| 249 | `0x3b7820` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(unique, 0x176400, 4), (const, 0xb2d72f34, 4)` | Floating-point addition |
| 250 | `0x3b7828` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 251 | `0x3b7828` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(unique, 0x176400, 4), (const, 0x3638ef1b, 4)` | Floating-point addition |
| 252 | `0x3b782c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 253 | `0x3b782c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(unique, 0x176400, 4), (const, 0xb9500d01, 4)` | Floating-point addition |
| 254 | `0x3b7830` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 255 | `0x3b7830` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(unique, 0x176400, 4), (const, 0x3c088889, 4)` | Floating-point addition |
| 256 | `0x3b7834` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 257 | `0x3b7834` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(unique, 0x176400, 4), (const, 0xbe2aaaab, 4)` | Floating-point addition |
| 258 | `0x3b7838` | **LOAD** | `(register, 0x5068, 8)` | `(const, 0x1b1, 4), (unique, 0x1000057b, 8)` | Load value from memory address |
| 259 | `0x3b7838` | **LOAD** | `(register, 0x5088, 8)` | `(const, 0x1b1, 4), (unique, 0x10000583, 8)` | Load value from memory address |
| 260 | `0x3b7838` | **PTRSUB** | `(unique, 0x100001bb, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x3b7838` | **PTRSUB** | `(unique, 0x100001d3, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x3b7838` | **PTRSUB** | `(unique, 0x100002c3, 8)` | `(unique, 0x100001bb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x3b7838` | **PTRSUB** | `(unique, 0x100002d3, 8)` | `(unique, 0x100001d3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x3b7838` | **PTRSUB** | `(unique, 0x10000042, 8)` | `(unique, 0x100002c3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x3b7838` | **PTRSUB** | `(unique, 0x1000004a, 8)` | `(unique, 0x100002d3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x3b7838` | **PTRSUB** | `(unique, 0x1000043b, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x3b7838` | **PTRSUB** | `(unique, 0x10000443, 8)` | `(unique, 0x1000043b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x3b7838` | **PTRSUB** | `(unique, 0x1000044b, 8)` | `(unique, 0x10000443, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x3b7838` | **PTRSUB** | `(unique, 0x10000453, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x3b7838` | **PTRSUB** | `(unique, 0x1000045b, 8)` | `(unique, 0x10000453, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x3b7838` | **PTRSUB** | `(unique, 0x10000463, 8)` | `(unique, 0x1000045b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x3b7838` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1000044b, 8)` | Load value from memory address |
| 273 | `0x3b7838` | **LOAD** | `(register, 0x5064, 4)` | `(const, 0x1b1, 4), (unique, 0x10000463, 8)` | Load value from memory address |
| 274 | `0x3b7838` | **PTRSUB** | `(unique, 0x1000046b, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x3b7838` | **PTRSUB** | `(unique, 0x10000473, 8)` | `(unique, 0x1000046b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x3b7838` | **PTRSUB** | `(unique, 0x1000047b, 8)` | `(unique, 0x10000473, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x3b7838` | **PTRSUB** | `(unique, 0x10000483, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x3b7838` | **PTRSUB** | `(unique, 0x1000048b, 8)` | `(unique, 0x10000483, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x3b7838` | **PTRSUB** | `(unique, 0x10000493, 8)` | `(unique, 0x1000048b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x3b7838` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1000047b, 8)` | Load value from memory address |
| 281 | `0x3b7838` | **LOAD** | `(register, 0x5084, 4)` | `(const, 0x1b1, 4), (unique, 0x10000493, 8)` | Load value from memory address |
| 282 | `0x3b7838` | **CAST** | `(unique, 0x1000057b, 8)` | `(unique, 0x10000042, 8)` | Type cast without changing bit representation |
| 283 | `0x3b7838` | **CAST** | `(unique, 0x10000583, 8)` | `(unique, 0x1000004a, 8)` | Type cast without changing bit representation |
| 284 | `0x3b783c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 285 | `0x3b7840` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 286 | `0x3b7840` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 287 | `0x3b7848` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point division |
| 288 | `0x3b784c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(unique, 0x1000058b, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 289 | `0x3b784c` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(unique, 0x1000058f, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 290 | `0x3b784c` | **FLOAT_MULT** | `(register, 0x5028, 4)` | `(register, 0x5068, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 291 | `0x3b784c` | **FLOAT_MULT** | `(register, 0x502c, 4)` | `(register, 0x506c, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 292 | `0x3b784c` | **PIECE** | `(register, 0x5028, 8)` | `(register, 0x502c, 4), (register, 0x5028, 4)` | Concatenate two values into a larger one |
| 293 | `0x3b784c` | **SUBPIECE** | `(register, 0x5068, 4)` | `(register, 0x5068, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 294 | `0x3b784c` | **SUBPIECE** | `(register, 0x506c, 4)` | `(unique, 0x1000049b, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 295 | `0x3b784c` | **INT_RIGHT** | `(unique, 0x1000049b, 8)` | `(unique, 0x10000593, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 296 | `0x3b784c` | **CAST** | `(unique, 0x1000058b, 4)` | `(register, 0x5060, 4)` | Type cast without changing bit representation |
| 297 | `0x3b784c` | **CAST** | `(unique, 0x1000058f, 4)` | `(register, 0x5064, 4)` | Type cast without changing bit representation |
| 298 | `0x3b784c` | **CAST** | `(unique, 0x10000593, 8)` | `(register, 0x5068, 8)` | Type cast without changing bit representation |
| 299 | `0x3b7850` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(unique, 0x1000059b, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 300 | `0x3b7850` | **FLOAT_MULT** | `(register, 0x5004, 4)` | `(unique, 0x1000059f, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 301 | `0x3b7850` | **FLOAT_MULT** | `(register, 0x5008, 4)` | `(register, 0x5088, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 302 | `0x3b7850` | **FLOAT_MULT** | `(register, 0x500c, 4)` | `(register, 0x508c, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 303 | `0x3b7850` | **PIECE** | `(register, 0x5008, 8)` | `(register, 0x500c, 4), (register, 0x5008, 4)` | Concatenate two values into a larger one |
| 304 | `0x3b7850` | **SUBPIECE** | `(register, 0x5088, 4)` | `(register, 0x5088, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 305 | `0x3b7850` | **SUBPIECE** | `(register, 0x508c, 4)` | `(unique, 0x100004a3, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 306 | `0x3b7850` | **INT_RIGHT** | `(unique, 0x100004a3, 8)` | `(unique, 0x100005a3, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 307 | `0x3b7850` | **CAST** | `(unique, 0x1000059b, 4)` | `(register, 0x5080, 4)` | Type cast without changing bit representation |
| 308 | `0x3b7850` | **CAST** | `(unique, 0x1000059f, 4)` | `(register, 0x5084, 4)` | Type cast without changing bit representation |
| 309 | `0x3b7850` | **CAST** | `(unique, 0x100005a3, 8)` | `(register, 0x5088, 8)` | Type cast without changing bit representation |
| 310 | `0x3b7854` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005b3, 8), (register, 0x5008, 8)` | Store value to memory address |
| 311 | `0x3b7854` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004bb, 8), (register, 0x5000, 4)` | Store value to memory address |
| 312 | `0x3b7854` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005ab, 8), (register, 0x5028, 8)` | Store value to memory address |
| 313 | `0x3b7854` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004eb, 8), (register, 0x5020, 4)` | Store value to memory address |
| 314 | `0x3b7854` | **PTRSUB** | `(unique, 0x100001f3, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x3b7854` | **PTRSUB** | `(unique, 0x1000020b, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x3b7854` | **PTRSUB** | `(unique, 0x100002eb, 8)` | `(unique, 0x100001f3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 317 | `0x3b7854` | **PTRSUB** | `(unique, 0x100002fb, 8)` | `(unique, 0x1000020b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x3b7854` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(unique, 0x100002eb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x3b7854` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(unique, 0x100002fb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x3b7854` | **PTRSUB** | `(unique, 0x100004ab, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x3b7854` | **PTRSUB** | `(unique, 0x100004b3, 8)` | `(unique, 0x100004ab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 322 | `0x3b7854` | **PTRSUB** | `(unique, 0x100004bb, 8)` | `(unique, 0x100004b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x3b7854` | **PTRSUB** | `(unique, 0x100004c3, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 324 | `0x3b7854` | **PTRSUB** | `(unique, 0x100004cb, 8)` | `(unique, 0x100004c3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 325 | `0x3b7854` | **PTRSUB** | `(unique, 0x100004d3, 8)` | `(unique, 0x100004cb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x3b7854` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004d3, 8), (register, 0x5004, 4)` | Store value to memory address |
| 327 | `0x3b7854` | **PTRSUB** | `(unique, 0x100004db, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 328 | `0x3b7854` | **PTRSUB** | `(unique, 0x100004e3, 8)` | `(unique, 0x100004db, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 329 | `0x3b7854` | **PTRSUB** | `(unique, 0x100004eb, 8)` | `(unique, 0x100004e3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 330 | `0x3b7854` | **PTRSUB** | `(unique, 0x100004f3, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 331 | `0x3b7854` | **PTRSUB** | `(unique, 0x100004fb, 8)` | `(unique, 0x100004f3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 332 | `0x3b7854` | **PTRSUB** | `(unique, 0x10000503, 8)` | `(unique, 0x100004fb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 333 | `0x3b7854` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000503, 8), (register, 0x5024, 4)` | Store value to memory address |
| 334 | `0x3b7854` | **CAST** | `(unique, 0x100005ab, 8)` | `(unique, 0x10000032, 8)` | Type cast without changing bit representation |
| 335 | `0x3b7854` | **CAST** | `(unique, 0x100005b3, 8)` | `(unique, 0x10000022, 8)` | Type cast without changing bit representation |
| 336 | `0x3b7868` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_NEG | Floating-point negation (unary minus) |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BRANCH | Unconditional jump to target address |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_LESS | Unsigned integer less-than (<) |
| INT_SLESS | Signed integer less-than (<) |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_SUB | Floating-point subtraction |
| CALL | Direct function call |
| FLOAT_DIV | Floating-point division |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| PIECE | Concatenate two values into a larger one |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar9 | (register, 0x5060, 4) | ? | — | 2085 | 2142 | 57 |
| uVar10 | (register, 0x5064, 4) | ? | — | 2086 | 2143 | 57 |
| fVar7 | (unique, 0x10000058, 4) | ? | — | 1773 | 1778 | 5 |
| fVar7 | (unique, 0x1000050b, 4) | ? | — | 1778 | 2116 | 338 |
| fVar7 | (unique, 0x1000050f, 4) | ? | — | 1778 | 2117 | 339 |
| fVar7 | (register, 0x5020, 4) | ? | — | 300 | 336 | 36 |
| fVar7 | (register, 0x5120, 4) | ? | — | 397 | 2139 | 1742 |
| fVar7 | (register, 0x5120, 4) | ? | — | 1773 | 2131 | 358 |
| qpFrom | (register, 0x4000, 8) | ? | — | 1951 | 2053 | 102 |
| qpTo | (register, 0x4008, 8) | ? | — | 1961 | 2067 | 106 |
| uVar8 | (register, 0x5024, 4) | ? | — | 2064 | 2129 | 65 |
| sCache | (register, 0x4010, 8) | ? | — | 1954 | 2112 | 158 |
| uVar5 | (register, 0x5004, 4) | ? | — | 2057 | 2128 | 71 |
| uVar6 | (register, 0x5020, 4) | ? | — | 2063 | 2127 | 64 |
| fVar3 | (unique, 0x24300, 4) | ? | — | 633 | 2137 | 1504 |
| fVar3 | (unique, 0x10000513, 4) | ? | — | 1796 | 2118 | 322 |
| fVar3 | (unique, 0x10000517, 4) | ? | — | 1796 | 2119 | 323 |
| fVar3 | (unique, 0x1000051b, 4) | ? | — | 1796 | 2120 | 324 |
| fVar3 | (unique, 0x1000051f, 4) | ? | — | 1796 | 2121 | 325 |
| fVar3 | (unique, 0x10000523, 4) | ? | — | 1796 | 2122 | 326 |
| fVar3 | (unique, 0x10000527, 4) | ? | — | 1796 | 2123 | 327 |
| fVar3 | (register, 0x5000, 4) | ? | — | 80 | 1761 | 1681 |
| fVar3 | (register, 0x5000, 4) | ? | — | 252 | 1796 | 1544 |
| fVar3 | (register, 0x5000, 4) | ? | — | 774 | 831 | 57 |
| fVar3 | (register, 0x5000, 4) | ? | — | 714 | 719 | 5 |
| fVar3 | (register, 0x5000, 4) | ? | — | 464 | 542 | 78 |
| fVar3 | (register, 0x5000, 4) | ? | — | 348 | 364 | 16 |
| RVar4 | (unique, 0x1000036b, 4) | ? | — | 887 | 2042 | 1155 |
| RVar4 | (unique, 0x10000403, 4) | ? | — | 899 | 2069 | 1170 |
| RVar4 | (register, 0x5000, 4) | ? | — | 831 | 853 | 22 |
| RVar4 | (register, 0x5000, 4) | ? | — | 587 | 2136 | 1549 |
| RVar1 | (unique, 0x1000036f, 4) | ? | — | 2043 | 2050 | 7 |
| RVar1 | (unique, 0x10000407, 4) | ? | — | 2070 | 2077 | 7 |
| uVar2 | (register, 0x5000, 4) | ? | — | 2056 | 2126 | 70 |
| num | (register, 0x5100, 4) | ? | — | 582 | 705 | 123 |
| uVar13 | (register, 0x5084, 4) | ? | — | 2095 | 2146 | 51 |
| uVar14 | (register, 0x5088, 8) | ? | — | 904 | 2147 | 1243 |
| uVar11 | (register, 0x5068, 8) | ? | — | 901 | 2144 | 1243 |
| uVar12 | (register, 0x5080, 4) | ? | — | 2094 | 2145 | 51 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| qpFrom | RtQuat * | 1 |
| qpTo | RtQuat * | 1 |
| sCache | RtQuatSlerpCache * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar7 | (unique, 0x10000058, 4) | 0x3b754c | MULTIEQUAL@0x3b7574 |
| fVar7 | (register, 0x5120, 4) | 0x3b7574 | CAST@0x3b7578, FLOAT_ABS@0x3b759c, CAST@0x3b75c8, FLOAT_MULT@0x3b7760, FLOAT_MULT@0x3b7... |
| fVar3 | (register, 0x5000, 4) | 0x3b77d4 | STORE@0x3b77dc, FLOAT_MULT@0x3b7814, FLOAT_MULT@0x3b7814, FLOAT_MULT@0x3b783c, FLOAT_AD... |

### SSA Def-Use Graph

Nodes: 39 | Edges: 181

## Decompiler AST

Nodes: 693 | Edges: 692

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3b74cc | — |
| block_1 | BlockNode | B1 | 0x3b7564 | — |
| block_2 | BlockNode | B2 | 0x3b7520 | — |
| block_3 | BlockNode | B3 | 0x3b7548 | — |
| block_4 | BlockNode | B4 | 0x3b754c | — |
| block_5 | BlockNode | B5 | 0x3b7574 | — |
| block_6 | BlockNode | B6 | 0x3b759c | — |
| block_7 | BlockNode | B7 | 0x3b75c8 | — |
| block_8 | BlockNode | B8 | 0x3b7728 | — |
| block_9 | BlockNode | B9 | 0x3b75cc | — |
| block_10 | BlockNode | B10 | 0x3b75ac | — |
| block_11 | BlockNode | B11 | 0x3b7684 | — |
| block_12 | BlockNode | B12 | 0x3b75bc | — |
| block_13 | BlockNode | B13 | 0x3b7584 | — |
| block_14 | BlockNode | B14 | 0x3b7594 | — |
| block_15 | BlockNode | B15 | 0x3b77d4 | — |
| block_16 | BlockNode | B16 | 0x3b77f0 | — |
| block_17 | BlockNode | B17 | 0x3b7858 | — |
| stmt_0 | StmtNode | load | 0x3b74e0 | 0 |
| expr_1 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x1000052b, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3b74e0 | 1 |
| expr_3 | ExprNode | (unique, 0x10000093, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3b74e0 | 2 |
| expr_5 | ExprNode | (unique, 0x10000012, 8) (unique, 0x10000093, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3b74e0 | 3 |
| expr_7 | ExprNode | (unique, 0x1000034b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3b74e0 | 4 |
| expr_9 | ExprNode | (unique, 0x10000353, 8) (unique, 0x1000034b, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3b74e0 | 5 |
| expr_11 | ExprNode | (unique, 0x1000035b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3b74e0 | 6 |
| expr_13 | ExprNode | (unique, 0x10000363, 8) (unique, 0x1000035b, 8), (const, 0x4, 8) | — | — |
| stmt_14 | StmtNode | load | 0x3b74e0 | 7 |
| expr_15 | ExprNode | (unique, 0x1000036b, 4) (const, 0x1b1, 4), (unique, 0x10000353, 8) | — | — |
| stmt_16 | StmtNode | load | 0x3b74e0 | 8 |
| expr_17 | ExprNode | (unique, 0x1000036f, 4) (const, 0x1b1, 4), (unique, 0x10000363, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3b74e0 | 9 |
| expr_19 | ExprNode | (unique, 0x1000052b, 8) (unique, 0x10000012, 8) | — | — |
| stmt_20 | StmtNode | store | 0x3b74e8 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000533, 8), (register, 0x5008, 8) | — | — |
| stmt_22 | StmtNode | store | 0x3b74e8 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000383, 8), (unique, 0x1000036b, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x3b74e8 | 12 |
| expr_25 | ExprNode | (unique, 0x100000ab, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3b74e8 | 13 |
| expr_27 | ExprNode | (unique, 0x1000022b, 8) (unique, 0x100000ab, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3b74e8 | 14 |
| expr_29 | ExprNode | (unique, 0x1000001a, 8) (unique, 0x1000022b, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3b74e8 | 15 |
| expr_31 | ExprNode | (unique, 0x10000373, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3b74e8 | 16 |
| expr_33 | ExprNode | (unique, 0x1000037b, 8) (unique, 0x10000373, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3b74e8 | 17 |
| expr_35 | ExprNode | (unique, 0x10000383, 8) (unique, 0x1000037b, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3b74e8 | 18 |
| expr_37 | ExprNode | (unique, 0x1000038b, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3b74e8 | 19 |
| expr_39 | ExprNode | (unique, 0x10000393, 8) (unique, 0x1000038b, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3b74e8 | 20 |
| expr_41 | ExprNode | (unique, 0x1000039b, 8) (unique, 0x10000393, 8), (const, 0x4, 8) | — | — |
| stmt_42 | StmtNode | store | 0x3b74e8 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000039b, 8), (unique, 0x1000036f, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x3b74e8 | 22 |
| expr_45 | ExprNode | (unique, 0x10000533, 8) (unique, 0x1000001a, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3b74ec | 23 |
| expr_47 | ExprNode | (unique, 0x100003a3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3b74ec | 24 |
| expr_49 | ExprNode | (unique, 0x100003ab, 8) (unique, 0x100003a3, 8), (const, 0x4, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3b74ec | 25 |
| expr_51 | ExprNode | (unique, 0x100003b3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3b74ec | 26 |
| expr_53 | ExprNode | (unique, 0x100003bb, 8) (unique, 0x100003b3, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | load | 0x3b74ec | 27 |
| expr_55 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100003ab, 8) | — | — |
| stmt_56 | StmtNode | load | 0x3b74ec | 28 |
| expr_57 | ExprNode | (register, 0x5004, 4) (const, 0x1b1, 4), (unique, 0x100003bb, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3b74f0 | 29 |
| expr_59 | ExprNode | (unique, 0x100003c3, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3b74f0 | 30 |
| expr_61 | ExprNode | (unique, 0x100003cb, 8) (unique, 0x100003c3, 8), (const, 0x4, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x3b74f0 | 31 |
| expr_63 | ExprNode | (unique, 0x100003d3, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3b74f0 | 32 |
| expr_65 | ExprNode | (unique, 0x100003db, 8) (unique, 0x100003d3, 8), (const, 0x8, 8) | — | — |
| stmt_66 | StmtNode | load | 0x3b74f0 | 33 |
| expr_67 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100003cb, 8) | — | — |
| stmt_68 | StmtNode | load | 0x3b74f0 | 34 |
| expr_69 | ExprNode | (register, 0x5024, 4) (const, 0x1b1, 4), (unique, 0x100003db, 8) | — | — |
| stmt_70 | StmtNode | load | 0x3b74f4 | 35 |
| expr_71 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1000024b, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x3b74f4 | 36 |
| expr_73 | ExprNode | (unique, 0x100000db, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x3b74f4 | 37 |
| expr_75 | ExprNode | (unique, 0x1000024b, 8) (unique, 0x100000db, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | load | 0x3b74f8 | 38 |
| expr_77 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000253, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x3b74f8 | 39 |
| expr_79 | ExprNode | (unique, 0x100000e3, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x3b74f8 | 40 |
| expr_81 | ExprNode | (unique, 0x10000253, 8) (unique, 0x100000e3, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | load | 0x3b74fc | 41 |
| expr_83 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x3b74fc | 42 |
| expr_85 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x3b7500 | 43 |
| expr_87 | ExprNode | (register, 0x5000, 4) (unique, 0x1000053b, 4), (unique, 0x1000053f, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x3b7500 | 44 |
| expr_89 | ExprNode | (register, 0x5004, 4) (unique, 0x10000543, 4), (unique, 0x10000547, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x3b7500 | 45 |
| expr_91 | ExprNode | (unique, 0x1000053b, 4) (register, 0x5000, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x3b7500 | 46 |
| expr_93 | ExprNode | (unique, 0x1000053f, 4) (register, 0x5020, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x3b7500 | 47 |
| expr_95 | ExprNode | (unique, 0x10000543, 4) (register, 0x5004, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x3b7500 | 48 |
| expr_97 | ExprNode | (unique, 0x10000547, 4) (register, 0x5024, 4) | — | — |
| stmt_98 | StmtNode | load | 0x3b7504 | 49 |
| expr_99 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x3b7504 | 50 |
| expr_101 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0xc, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x3b7508 | 51 |
| expr_103 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5040, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x3b7508 | 52 |
| expr_105 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x3b7510 | 53 |
| expr_107 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (register, 0x5004, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x3b7514 | 54 |
| expr_109 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5080, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x3b7514 | 55 |
| expr_111 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x3b7518 | 56 |
| expr_113 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_114 | StmtNode | branch | 0x3b751c | 57 |
| expr_115 | ExprNode | None (ram, 0x3b7564, 1), (register, 0x100, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x3b7520 | 58 |
| expr_117 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_118 | StmtNode | store | 0x3b7524 | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x3b7524 | 60 |
| expr_121 | ExprNode | (unique, 0x100000fb, 8) (register, 0x4010, 8), (const, 0x10, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x3b7524 | 61 |
| expr_123 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000fb, 8), (const, 0xc, 8) | — | — |
| stmt_124 | StmtNode | load | 0x3b7528 | 62 |
| expr_125 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000263, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x3b7528 | 63 |
| expr_127 | ExprNode | (unique, 0x1000010b, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x3b7528 | 64 |
| expr_129 | ExprNode | (unique, 0x10000263, 8) (unique, 0x1000010b, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x3b7530 | 65 |
| expr_131 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x3b7534 | 66 |
| expr_133 | ExprNode | (register, 0x100, 1) (const, 0xbf800000, 4), (register, 0x5000, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x3b7538 | 67 |
| expr_135 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_136 | StmtNode | store | 0x3b753c | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000026b, 8), (register, 0x5020, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x3b753c | 69 |
| expr_139 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0x10, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x3b753c | 70 |
| expr_141 | ExprNode | (unique, 0x1000011b, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x3b753c | 71 |
| expr_143 | ExprNode | (unique, 0x1000026b, 8) (unique, 0x1000011b, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | load | 0x3b7540 | 72 |
| expr_145 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x3b7540 | 73 |
| expr_147 | ExprNode | (unique, 0x10000123, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x3b7540 | 74 |
| expr_149 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000123, 8), (const, 0x4, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x3b7544 | 75 |
| expr_151 | ExprNode | (register, 0x5000, 4) (const, 0x3f800000, 4) | — | — |
| stmt_152 | StmtNode | branch | 0x3b7548 | 76 |
| expr_153 | ExprNode | None (ram, 0x3b754c, 1), (register, 0x100, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x3b7548 | 77 |
| expr_155 | ExprNode | (unique, 0x1000050b, 4) (register, 0x5000, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x3b7548 | 78 |
| expr_157 | ExprNode | (unique, 0x1000050f, 4) (register, 0x5040, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x3b754c | 79 |
| expr_159 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x3b754c | 80 |
| expr_161 | ExprNode | (unique, 0x10000058, 4) (unique, 0x1000050b, 4), (unique, 0x1000050f, 4) | — | — |
| stmt_162 | StmtNode | store | 0x3b7550 | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x3b7550 | 82 |
| expr_165 | ExprNode | (unique, 0x10000133, 8) (register, 0x4010, 8), (const, 0x10, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x3b7550 | 83 |
| expr_167 | ExprNode | (unique, 0x1000027b, 8) (unique, 0x10000133, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x3b7550 | 84 |
| expr_169 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000027b, 8), (const, 0x4, 8) | — | — |
| stmt_170 | StmtNode | load | 0x3b7554 | 85 |
| expr_171 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x3b7554 | 86 |
| expr_173 | ExprNode | (unique, 0x10000143, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x3b7554 | 87 |
| expr_175 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000143, 8), (const, 0x8, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x3b7558 | 88 |
| expr_177 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4) | — | — |
| stmt_178 | StmtNode | store | 0x3b755c | 89 |
| expr_179 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x3b755c | 90 |
| expr_181 | ExprNode | (unique, 0x10000153, 8) (register, 0x4010, 8), (const, 0x10, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x3b755c | 91 |
| expr_183 | ExprNode | (unique, 0x10000293, 8) (unique, 0x10000153, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x3b755c | 92 |
| expr_185 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000293, 8), (const, 0x8, 8) | — | — |
| stmt_186 | StmtNode | branch | 0x3b7560 | 93 |
| expr_187 | ExprNode | None (ram, 0x3b7574, 1) | — | — |
| stmt_188 | StmtNode | load | 0x3b7564 | 94 |
| expr_189 | ExprNode | (register, 0x5028, 8) (const, 0x1b1, 4), (unique, 0x1000054b, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x3b7564 | 95 |
| expr_191 | ExprNode | (unique, 0x1000016b, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x3b7564 | 96 |
| expr_193 | ExprNode | (unique, 0x1000002a, 8) (unique, 0x1000016b, 8), (const, 0x8, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x3b7564 | 97 |
| expr_195 | ExprNode | (unique, 0x100003e3, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x3b7564 | 98 |
| expr_197 | ExprNode | (unique, 0x100003eb, 8) (unique, 0x100003e3, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x3b7564 | 99 |
| expr_199 | ExprNode | (unique, 0x100003f3, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x3b7564 | 100 |
| expr_201 | ExprNode | (unique, 0x100003fb, 8) (unique, 0x100003f3, 8), (const, 0x4, 8) | — | — |
| stmt_202 | StmtNode | load | 0x3b7564 | 101 |
| expr_203 | ExprNode | (unique, 0x10000403, 4) (const, 0x1b1, 4), (unique, 0x100003eb, 8) | — | — |
| stmt_204 | StmtNode | load | 0x3b7564 | 102 |
| expr_205 | ExprNode | (unique, 0x10000407, 4) (const, 0x1b1, 4), (unique, 0x100003fb, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x3b7564 | 103 |
| expr_207 | ExprNode | (unique, 0x1000054b, 8) (unique, 0x1000002a, 8) | — | — |
| stmt_208 | StmtNode | call | 0x3b756c | 104 |
| expr_209 | ExprNode | (unique, 0x10000553, 4) (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f... | — | — |
| stmt_210 | StmtNode | assignment | 0x3b756c | 105 |
| expr_211 | ExprNode | (register, 0x5120, 4) (unique, 0x10000553, 4) | — | — |
| stmt_212 | StmtNode | store | 0x3b7570 | 106 |
| expr_213 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000557, 8), (register, 0x5028, 8) | — | — |
| stmt_214 | StmtNode | store | 0x3b7570 | 107 |
| expr_215 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000041b, 8), (unique, 0x10000403, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x3b7570 | 108 |
| expr_217 | ExprNode | (unique, 0x1000018b, 8) (register, 0x4010, 8), (const, 0x10, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x3b7570 | 109 |
| expr_219 | ExprNode | (unique, 0x100002ab, 8) (unique, 0x1000018b, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x3b7570 | 110 |
| expr_221 | ExprNode | (unique, 0x1000003a, 8) (unique, 0x100002ab, 8), (const, 0x8, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x3b7570 | 111 |
| expr_223 | ExprNode | (unique, 0x1000040b, 8) (register, 0x4010, 8), (const, 0x10, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x3b7570 | 112 |
| expr_225 | ExprNode | (unique, 0x10000413, 8) (unique, 0x1000040b, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x3b7570 | 113 |
| expr_227 | ExprNode | (unique, 0x1000041b, 8) (unique, 0x10000413, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x3b7570 | 114 |
| expr_229 | ExprNode | (unique, 0x10000423, 8) (register, 0x4010, 8), (const, 0x10, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x3b7570 | 115 |
| expr_231 | ExprNode | (unique, 0x1000042b, 8) (unique, 0x10000423, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x3b7570 | 116 |
| expr_233 | ExprNode | (unique, 0x10000433, 8) (unique, 0x1000042b, 8), (const, 0x4, 8) | — | — |
| stmt_234 | StmtNode | store | 0x3b7570 | 117 |
| expr_235 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000433, 8), (unique, 0x10000407, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x3b7570 | 118 |
| expr_237 | ExprNode | (unique, 0x10000557, 8) (unique, 0x1000003a, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x3b7574 | 119 |
| expr_239 | ExprNode | (register, 0x5120, 4) (unique, 0x10000058, 4), (register, 0x5120, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x3b7578 | 120 |
| expr_241 | ExprNode | (unique, 0x81900, 4) (unique, 0x1000055f, 4), (const, 0x17, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x3b7578 | 121 |
| expr_243 | ExprNode | (unique, 0x81f00, 4) (unique, 0x81900, 4), (const, 0xff, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x3b7578 | 122 |
| expr_245 | ExprNode | (unique, 0x1000055f, 4) (register, 0x5120, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x3b757c | 123 |
| expr_247 | ExprNode | (register, 0x105, 1) (unique, 0x81f00, 4), (const, 0x7f, 4) | — | — |
| stmt_248 | StmtNode | branch | 0x3b7580 | 124 |
| expr_249 | ExprNode | None (ram, 0x3b759c, 1), (register, 0x105, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x3b7588 | 125 |
| expr_251 | ExprNode | (register, 0x5000, 4) (const, 0x40490fdb, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x3b7590 | 126 |
| expr_253 | ExprNode | (register, 0x5020, 4) (const, 0x0, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x3b7594 | 127 |
| expr_255 | ExprNode | (unique, 0x4100, 1) (unique, 0x10000577, 4), (const, 0x1, 4) | — | — |
| stmt_256 | StmtNode | branch | 0x3b7594 | 128 |
| expr_257 | ExprNode | None (ram, 0x3b7598, 1), (unique, 0x4100, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x3b7594 | 129 |
| expr_259 | ExprNode | (unique, 0x10000523, 4) (register, 0x5020, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x3b7594 | 130 |
| expr_261 | ExprNode | (unique, 0x10000527, 4) (register, 0x5000, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x3b7594 | 131 |
| expr_263 | ExprNode | (unique, 0x10000577, 4) (register, 0x5120, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x3b759c | 132 |
| expr_265 | ExprNode | (unique, 0x24300, 4) (register, 0x5120, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x3b75a0 | 133 |
| expr_267 | ExprNode | (unique, 0x50c00, 4) (unique, 0x10000563, 4), (const, 0x18, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x3b75a0 | 134 |
| expr_269 | ExprNode | (unique, 0x10000563, 4) (unique, 0x24300, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x3b75a8 | 135 |
| expr_271 | ExprNode | (unique, 0x1d00, 1) (unique, 0x50c00, 4), (const, 0x3f, 4) | — | — |
| stmt_272 | StmtNode | branch | 0x3b75a8 | 136 |
| expr_273 | ExprNode | None (ram, 0x3b75c8, 1), (unique, 0x1d00, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x3b75b4 | 137 |
| expr_275 | ExprNode | (register, 0x105, 1) (unique, 0x10000573, 4), (const, 0x23000001, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x3b75b4 | 138 |
| expr_277 | ExprNode | (unique, 0x10000573, 4) (unique, 0x24300, 4) | — | — |
| stmt_278 | StmtNode | branch | 0x3b75b8 | 139 |
| expr_279 | ExprNode | None (ram, 0x3b7684, 1), (register, 0x105, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x3b75c0 | 140 |
| expr_281 | ExprNode | (register, 0x5000, 4) (const, 0x3fc90fdb, 4) | — | — |
| stmt_282 | StmtNode | branch | 0x3b75c4 | 141 |
| expr_283 | ExprNode | None (ram, 0x3b77d4, 1) | — | — |
| stmt_284 | StmtNode | assignment | 0x3b75c4 | 142 |
| expr_285 | ExprNode | (unique, 0x10000513, 4) (register, 0x5000, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x3b75c8 | 143 |
| expr_287 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000567, 4), (const, 0x0, 4) | — | — |
| stmt_288 | StmtNode | branch | 0x3b75c8 | 144 |
| expr_289 | ExprNode | None (ram, 0x3b7728, 1), (unique, 0x30c00, 1) | — | — |
| stmt_290 | StmtNode | assignment | 0x3b75c8 | 145 |
| expr_291 | ExprNode | (unique, 0x10000567, 4) (register, 0x5120, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x3b75d0 | 146 |
| expr_293 | ExprNode | (unique, 0x190f00, 4) (register, 0x5120, 4), (const, 0x3f000000, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x3b75d0 | 147 |
| expr_295 | ExprNode | (register, 0x5100, 4) (const, 0x3f000000, 4), (unique, 0x190f00, 4) | — | — |
| stmt_296 | StmtNode | call | 0x3b75d8 | 148 |
| expr_297 | ExprNode | (register, 0x5000, 4) (ram, 0x3286f0, 8), (register, 0x5100, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x3b75e0 | 149 |
| expr_299 | ExprNode | (unique, 0x1000056f, 4) (unique, 0x1000056b, 4), (const, 0xfffff000, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x3b75e0 | 150 |
| expr_301 | ExprNode | (unique, 0x1000056b, 4) (register, 0x5000, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x3b75e0 | 151 |
| expr_303 | ExprNode | (unique, 0x24300, 4) (unique, 0x1000056f, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x3b7614 | 152 |
| expr_305 | ExprNode | (unique, 0x190f00, 4) (unique, 0x24300, 4), (unique, 0x24300, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x3b7614 | 153 |
| expr_307 | ExprNode | (register, 0x50e0, 4) (register, 0x5100, 4), (unique, 0x190f00, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x3b7618 | 154 |
| expr_309 | ExprNode | (register, 0x5200, 4) (register, 0x5000, 4), (unique, 0x24300, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x3b761c | 155 |
| expr_311 | ExprNode | (register, 0x50e0, 4) (register, 0x50e0, 4), (register, 0x5200, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x3b7628 | 156 |
| expr_313 | ExprNode | (unique, 0x176400, 4) (register, 0x5100, 4), (const, 0x3811ef08, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x3b7628 | 157 |
| expr_315 | ExprNode | (register, 0x5040, 4) (unique, 0x176400, 4), (const, 0x3a4f7f04, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x3b7634 | 158 |
| expr_317 | ExprNode | (unique, 0x176400, 4) (register, 0x5100, 4), (const, 0x3d9dc62e, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x3b7634 | 159 |
| expr_319 | ExprNode | (register, 0x50c0, 4) (unique, 0x176400, 4), (const, 0xbf303361, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x3b7640 | 160 |
| expr_321 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5100, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x3b7640 | 161 |
| expr_323 | ExprNode | (register, 0x5040, 4) (unique, 0x176400, 4), (const, 0xbd241146, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x3b764c | 162 |
| expr_325 | ExprNode | (unique, 0x176400, 4) (register, 0x50c0, 4), (register, 0x5100, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x3b764c | 163 |
| expr_327 | ExprNode | (register, 0x50c0, 4) (unique, 0x176400, 4), (const, 0x4001572d, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x3b7654 | 164 |
| expr_329 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5100, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x3b7654 | 165 |
| expr_331 | ExprNode | (register, 0x5040, 4) (unique, 0x176400, 4), (const, 0x3e4e0aa8, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x3b7658 | 166 |
| expr_333 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5100, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x3b7658 | 167 |
| expr_335 | ExprNode | (register, 0x5040, 4) (unique, 0x176400, 4), (const, 0xbea6b090, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x3b765c | 168 |
| expr_337 | ExprNode | (unique, 0x176400, 4) (register, 0x50c0, 4), (register, 0x5100, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x3b765c | 169 |
| expr_339 | ExprNode | (register, 0x5080, 4) (unique, 0x176400, 4), (const, 0xc019d139, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x3b7660 | 170 |
| expr_341 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5100, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x3b7660 | 171 |
| expr_343 | ExprNode | (register, 0x5040, 4) (unique, 0x176400, 4), (const, 0x3e2aaaab, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x3b7668 | 172 |
| expr_345 | ExprNode | (register, 0x5040, 4) (register, 0x5100, 4), (register, 0x5040, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x3b766c | 173 |
| expr_347 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (register, 0x5100, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x3b766c | 174 |
| expr_349 | ExprNode | (register, 0x5060, 4) (unique, 0x176400, 4), (const, 0x3f800000, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x3b7670 | 175 |
| expr_351 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x3b7674 | 176 |
| expr_353 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x3b7674 | 177 |
| expr_355 | ExprNode | (register, 0x5000, 4) (register, 0x50e0, 4), (unique, 0x176400, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x3b7678 | 178 |
| expr_357 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x24300, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x3b767c | 179 |
| expr_359 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_360 | StmtNode | branch | 0x3b7680 | 180 |
| expr_361 | ExprNode | None (ram, 0x3b77d4, 1) | — | — |
| stmt_362 | StmtNode | assignment | 0x3b7680 | 181 |
| expr_363 | ExprNode | (unique, 0x1000051b, 4) (register, 0x5000, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x3b76a4 | 182 |
| expr_365 | ExprNode | (register, 0x5000, 4) (register, 0x5120, 4), (register, 0x5120, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x3b76ac | 183 |
| expr_367 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x3811ef08, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x3b76ac | 184 |
| expr_369 | ExprNode | (register, 0x5020, 4) (unique, 0x176400, 4), (const, 0x3a4f7f04, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x3b76b8 | 185 |
| expr_371 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x3d9dc62e, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x3b76b8 | 186 |
| expr_373 | ExprNode | (register, 0x5060, 4) (unique, 0x176400, 4), (const, 0xbf303361, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x3b76c4 | 187 |
| expr_375 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x3b76c4 | 188 |
| expr_377 | ExprNode | (register, 0x5020, 4) (unique, 0x176400, 4), (const, 0xbd241146, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x3b76d0 | 189 |
| expr_379 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x3b76d0 | 190 |
| expr_381 | ExprNode | (register, 0x5060, 4) (unique, 0x176400, 4), (const, 0x4001572d, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x3b76dc | 191 |
| expr_383 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x3b76dc | 192 |
| expr_385 | ExprNode | (register, 0x5020, 4) (unique, 0x176400, 4), (const, 0x3e4e0aa8, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x3b76e8 | 193 |
| expr_387 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x3b76e8 | 194 |
| expr_389 | ExprNode | (register, 0x5060, 4) (unique, 0x176400, 4), (const, 0xc019d139, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x3b76f0 | 195 |
| expr_391 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x3b76f0 | 196 |
| expr_393 | ExprNode | (register, 0x5020, 4) (unique, 0x176400, 4), (const, 0xbea6b090, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x3b76fc | 197 |
| expr_395 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x3b76fc | 198 |
| expr_397 | ExprNode | (register, 0x5040, 4) (unique, 0x176400, 4), (const, 0x3f800000, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x3b7704 | 199 |
| expr_399 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x3b7704 | 200 |
| expr_401 | ExprNode | (register, 0x5020, 4) (unique, 0x176400, 4), (const, 0x3e2aaaab, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x3b770c | 201 |
| expr_403 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x3b7714 | 202 |
| expr_405 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x3b7718 | 203 |
| expr_407 | ExprNode | (unique, 0x190f00, 4) (register, 0x5000, 4), (register, 0x5120, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x3b7718 | 204 |
| expr_409 | ExprNode | (register, 0x5000, 4) (const, 0x33a22168, 4), (unique, 0x190f00, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x3b771c | 205 |
| expr_411 | ExprNode | (register, 0x5000, 4) (register, 0x5120, 4), (register, 0x5000, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x3b7720 | 206 |
| expr_413 | ExprNode | (register, 0x5000, 4) (const, 0x3fc90fda, 4), (register, 0x5000, 4) | — | — |
| stmt_414 | StmtNode | branch | 0x3b7724 | 207 |
| expr_415 | ExprNode | None (ram, 0x3b77d4, 1) | — | — |
| stmt_416 | StmtNode | assignment | 0x3b7724 | 208 |
| expr_417 | ExprNode | (unique, 0x10000517, 4) (register, 0x5000, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x3b7760 | 209 |
| expr_419 | ExprNode | (unique, 0x176400, 4) (register, 0x5120, 4), (const, 0x3f000000, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x3b7760 | 210 |
| expr_421 | ExprNode | (register, 0x5000, 4) (unique, 0x176400, 4), (const, 0x3f000000, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x3b7764 | 211 |
| expr_423 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x3811ef08, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x3b7764 | 212 |
| expr_425 | ExprNode | (register, 0x5020, 4) (unique, 0x176400, 4), (const, 0x3a4f7f04, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x3b7770 | 213 |
| expr_427 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x3d9dc62e, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x3b7770 | 214 |
| expr_429 | ExprNode | (register, 0x50a0, 4) (unique, 0x176400, 4), (const, 0xbf303361, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x3b777c | 215 |
| expr_431 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x3b777c | 216 |
| expr_433 | ExprNode | (register, 0x5020, 4) (unique, 0x176400, 4), (const, 0xbd241146, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x3b7788 | 217 |
| expr_435 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (register, 0x5000, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x3b7788 | 218 |
| expr_437 | ExprNode | (register, 0x50a0, 4) (unique, 0x176400, 4), (const, 0x4001572d, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x3b7790 | 219 |
| expr_439 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x3b7790 | 220 |
| expr_441 | ExprNode | (register, 0x5020, 4) (unique, 0x176400, 4), (const, 0x3e4e0aa8, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x3b7794 | 221 |
| expr_443 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x3b7794 | 222 |
| expr_445 | ExprNode | (register, 0x5020, 4) (unique, 0x176400, 4), (const, 0xbea6b090, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x3b7798 | 223 |
| expr_447 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (register, 0x5000, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x3b7798 | 224 |
| expr_449 | ExprNode | (register, 0x5060, 4) (unique, 0x176400, 4), (const, 0xc019d139, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x3b779c | 225 |
| expr_451 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x3b779c | 226 |
| expr_453 | ExprNode | (register, 0x5020, 4) (unique, 0x176400, 4), (const, 0x3e2aaaab, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x3b77a4 | 227 |
| expr_455 | ExprNode | (register, 0x5100, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x3b77a8 | 228 |
| expr_457 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x3b77a8 | 229 |
| expr_459 | ExprNode | (register, 0x5140, 4) (unique, 0x176400, 4), (const, 0x3f800000, 4) | — | — |
| stmt_460 | StmtNode | call | 0x3b77ac | 230 |
| expr_461 | ExprNode | (register, 0x5000, 4) (ram, 0x3286f0, 8), (register, 0x5000, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x3b77c0 | 231 |
| expr_463 | ExprNode | (register, 0x5040, 4) (register, 0x5100, 4), (register, 0x5140, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x3b77c4 | 232 |
| expr_465 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x3b77c4 | 233 |
| expr_467 | ExprNode | (register, 0x5020, 4) (unique, 0x176400, 4), (const, 0xb3a22168, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x3b77c8 | 234 |
| expr_469 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x3b77d0 | 235 |
| expr_471 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0xc0000000, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x3b77d0 | 236 |
| expr_473 | ExprNode | (register, 0x5000, 4) (unique, 0x176400, 4), (const, 0x40490fda, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x3b77d0 | 237 |
| expr_475 | ExprNode | (unique, 0x1000051f, 4) (register, 0x5000, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x3b77d4 | 238 |
| expr_477 | ExprNode | (register, 0x5000, 4) (unique, 0x10000513, 4), (unique, 0x10000517, 4), (uniq... | — | — |
| stmt_478 | StmtNode | store | 0x3b77dc | 239 |
| expr_479 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_480 | StmtNode | assignment | 0x3b77dc | 240 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3b74e0 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x1000052b, 8) | exact |
| 1 | 0x3b74e0 | (unique, 0x10000093, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000093, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x3b74e0 | (unique, 0x10000012, 8) = ptrsub((unique, 0x10000093, 8), (const, 0x8, 8)) | (unique, 0x10000012, 8) | (unique, 0x10000093, 8), (const, 0x8, 8) | inferred |
| 3 | 0x3b74e0 | (unique, 0x1000034b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000034b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x3b74e0 | (unique, 0x10000353, 8) = ptrsub((unique, 0x1000034b, 8), (const, 0x0, 8)) | (unique, 0x10000353, 8) | (unique, 0x1000034b, 8), (const, 0x0, 8) | inferred |
| 5 | 0x3b74e0 | (unique, 0x1000035b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000035b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x3b74e0 | (unique, 0x10000363, 8) = ptrsub((unique, 0x1000035b, 8), (const, 0x4, 8)) | (unique, 0x10000363, 8) | (unique, 0x1000035b, 8), (const, 0x4, 8) | inferred |
| 7 | 0x3b74e0 | (unique, 0x1000036b, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000036b, 4) | (const, 0x1b1, 4), (unique, 0x10000353, 8) | exact |
| 8 | 0x3b74e0 | (unique, 0x1000036f, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000036f, 4) | (const, 0x1b1, 4), (unique, 0x10000363, 8) | exact |
| 9 | 0x3b74e0 | (unique, 0x1000052b, 8) = cast((unique, 0x10000012, 8)) | (unique, 0x1000052b, 8) | (unique, 0x10000012, 8) | inferred |
| 10 | 0x3b74e8 | *((unique, 0x10000533, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000533, 8), (register, 0x5008, 8) | exact |
| 11 | 0x3b74e8 | *((unique, 0x10000383, 8)) = (unique, 0x1000036b, 4) |  | (const, 0x1b1, 4), (unique, 0x10000383, 8), (unique, 0x1000036b, 4) | exact |
| 12 | 0x3b74e8 | (unique, 0x100000ab, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100000ab, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 13 | 0x3b74e8 | (unique, 0x1000022b, 8) = ptrsub((unique, 0x100000ab, 8), (const, 0x0, 8)) | (unique, 0x1000022b, 8) | (unique, 0x100000ab, 8), (const, 0x0, 8) | inferred |
| 14 | 0x3b74e8 | (unique, 0x1000001a, 8) = ptrsub((unique, 0x1000022b, 8), (const, 0x8, 8)) | (unique, 0x1000001a, 8) | (unique, 0x1000022b, 8), (const, 0x8, 8) | inferred |
| 15 | 0x3b74e8 | (unique, 0x10000373, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000373, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 16 | 0x3b74e8 | (unique, 0x1000037b, 8) = ptrsub((unique, 0x10000373, 8), (const, 0x0, 8)) | (unique, 0x1000037b, 8) | (unique, 0x10000373, 8), (const, 0x0, 8) | inferred |
| 17 | 0x3b74e8 | (unique, 0x10000383, 8) = ptrsub((unique, 0x1000037b, 8), (const, 0x0, 8)) | (unique, 0x10000383, 8) | (unique, 0x1000037b, 8), (const, 0x0, 8) | inferred |
| 18 | 0x3b74e8 | (unique, 0x1000038b, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000038b, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 19 | 0x3b74e8 | (unique, 0x10000393, 8) = ptrsub((unique, 0x1000038b, 8), (const, 0x0, 8)) | (unique, 0x10000393, 8) | (unique, 0x1000038b, 8), (const, 0x0, 8) | inferred |
| 20 | 0x3b74e8 | (unique, 0x1000039b, 8) = ptrsub((unique, 0x10000393, 8), (const, 0x4, 8)) | (unique, 0x1000039b, 8) | (unique, 0x10000393, 8), (const, 0x4, 8) | inferred |
| 21 | 0x3b74e8 | *((unique, 0x1000039b, 8)) = (unique, 0x1000036f, 4) |  | (const, 0x1b1, 4), (unique, 0x1000039b, 8), (unique, 0x1000036f, 4) | exact |
| 22 | 0x3b74e8 | (unique, 0x10000533, 8) = cast((unique, 0x1000001a, 8)) | (unique, 0x10000533, 8) | (unique, 0x1000001a, 8) | inferred |
| 23 | 0x3b74ec | (unique, 0x100003a3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003a3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x3b74ec | (unique, 0x100003ab, 8) = ptrsub((unique, 0x100003a3, 8), (const, 0x4, 8)) | (unique, 0x100003ab, 8) | (unique, 0x100003a3, 8), (const, 0x4, 8) | inferred |
| 25 | 0x3b74ec | (unique, 0x100003b3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003b3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 26 | 0x3b74ec | (unique, 0x100003bb, 8) = ptrsub((unique, 0x100003b3, 8), (const, 0x8, 8)) | (unique, 0x100003bb, 8) | (unique, 0x100003b3, 8), (const, 0x8, 8) | inferred |
| 27 | 0x3b74ec | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100003ab, 8) | exact |
| 28 | 0x3b74ec | (register, 0x5004, 4) = *((const, 0x1b1, 4)) | (register, 0x5004, 4) | (const, 0x1b1, 4), (unique, 0x100003bb, 8) | exact |
| 29 | 0x3b74f0 | (unique, 0x100003c3, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100003c3, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 30 | 0x3b74f0 | (unique, 0x100003cb, 8) = ptrsub((unique, 0x100003c3, 8), (const, 0x4, 8)) | (unique, 0x100003cb, 8) | (unique, 0x100003c3, 8), (const, 0x4, 8) | inferred |
| 31 | 0x3b74f0 | (unique, 0x100003d3, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100003d3, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 32 | 0x3b74f0 | (unique, 0x100003db, 8) = ptrsub((unique, 0x100003d3, 8), (const, 0x8, 8)) | (unique, 0x100003db, 8) | (unique, 0x100003d3, 8), (const, 0x8, 8) | inferred |
| 33 | 0x3b74f0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100003cb, 8) | exact |
| 34 | 0x3b74f0 | (register, 0x5024, 4) = *((const, 0x1b1, 4)) | (register, 0x5024, 4) | (const, 0x1b1, 4), (unique, 0x100003db, 8) | exact |
| 35 | 0x3b74f4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1000024b, 8) | exact |
| 36 | 0x3b74f4 | (unique, 0x100000db, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000db, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 37 | 0x3b74f4 | (unique, 0x1000024b, 8) = ptrsub((unique, 0x100000db, 8), (const, 0x0, 8)) | (unique, 0x1000024b, 8) | (unique, 0x100000db, 8), (const, 0x0, 8) | inferred |
| 38 | 0x3b74f8 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000253, 8) | exact |
| 39 | 0x3b74f8 | (unique, 0x100000e3, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000e3, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 40 | 0x3b74f8 | (unique, 0x10000253, 8) = ptrsub((unique, 0x100000e3, 8), (const, 0x0, 8)) | (unique, 0x10000253, 8) | (unique, 0x100000e3, 8), (const, 0x0, 8) | inferred |
| 41 | 0x3b74fc | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 42 | 0x3b74fc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 43 | 0x3b7500 | (register, 0x5000, 4) = float_mult((unique, 0x1000053b, 4), (unique, 0x1000053f, 4)) | (register, 0x5000, 4) | (unique, 0x1000053b, 4), (unique, 0x1000053f, 4) | inferred |
| 44 | 0x3b7500 | (register, 0x5004, 4) = float_mult((unique, 0x10000543, 4), (unique, 0x10000547, 4)) | (register, 0x5004, 4) | (unique, 0x10000543, 4), (unique, 0x10000547, 4) | inferred |
| 45 | 0x3b7500 | (unique, 0x1000053b, 4) = cast((register, 0x5000, 4)) | (unique, 0x1000053b, 4) | (register, 0x5000, 4) | inferred |
| 46 | 0x3b7500 | (unique, 0x1000053f, 4) = cast((register, 0x5020, 4)) | (unique, 0x1000053f, 4) | (register, 0x5020, 4) | inferred |
| 47 | 0x3b7500 | (unique, 0x10000543, 4) = cast((register, 0x5004, 4)) | (unique, 0x10000543, 4) | (register, 0x5004, 4) | inferred |
| 48 | 0x3b7500 | (unique, 0x10000547, 4) = cast((register, 0x5024, 4)) | (unique, 0x10000547, 4) | (register, 0x5024, 4) | inferred |
| 49 | 0x3b7504 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 50 | 0x3b7504 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0xc, 8) | inferred |
| 51 | 0x3b7508 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 52 | 0x3b7508 | (register, 0x5040, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 53 | 0x3b7510 | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (register, 0x5004, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x5004, 4) | inferred |
| 54 | 0x3b7514 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 55 | 0x3b7514 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 56 | 0x3b7518 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 57 | 0x3b751c | if ((register, 0x100, 1)) goto (ram, 0x3b7564, 1) |  | (ram, 0x3b7564, 1), (register, 0x100, 1) | inferred |
| 58 | 0x3b7520 | (register, 0x5020, 4) = float_neg((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 59 | 0x3b7524 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 60 | 0x3b7524 | (unique, 0x100000fb, 8) = ptrsub((register, 0x4010, 8), (const, 0x10, 8)) | (unique, 0x100000fb, 8) | (register, 0x4010, 8), (const, 0x10, 8) | inferred |
| 61 | 0x3b7524 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000fb, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100000fb, 8), (const, 0xc, 8) | inferred |
| 62 | 0x3b7528 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000263, 8) | exact |
| 63 | 0x3b7528 | (unique, 0x1000010b, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000010b, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 64 | 0x3b7528 | (unique, 0x10000263, 8) = ptrsub((unique, 0x1000010b, 8), (const, 0x0, 8)) | (unique, 0x10000263, 8) | (unique, 0x1000010b, 8), (const, 0x0, 8) | inferred |
| 65 | 0x3b7530 | (register, 0x5040, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4) | inferred |
| 66 | 0x3b7534 | (register, 0x100, 1) = float_lessequal((const, 0xbf800000, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0xbf800000, 4), (register, 0x5000, 4) | inferred |
| 67 | 0x3b7538 | (register, 0x5020, 4) = float_neg((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 68 | 0x3b753c | *((unique, 0x1000026b, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x1000026b, 8), (register, 0x5020, 4) | exact |
| 69 | 0x3b753c | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x10, 8) | inferred |
| 70 | 0x3b753c | (unique, 0x1000011b, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000011b, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 71 | 0x3b753c | (unique, 0x1000026b, 8) = ptrsub((unique, 0x1000011b, 8), (const, 0x0, 8)) | (unique, 0x1000026b, 8) | (unique, 0x1000011b, 8), (const, 0x0, 8) | inferred |
| 72 | 0x3b7540 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 73 | 0x3b7540 | (unique, 0x10000123, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000123, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 74 | 0x3b7540 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000123, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000123, 8), (const, 0x4, 8) | inferred |
| 75 | 0x3b7544 | (register, 0x5000, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4) | inferred |
| 76 | 0x3b7548 | if ((register, 0x100, 1)) goto (ram, 0x3b754c, 1) |  | (ram, 0x3b754c, 1), (register, 0x100, 1) | inferred |
| 77 | 0x3b7548 | (unique, 0x1000050b, 4) = copy((register, 0x5000, 4)) | (unique, 0x1000050b, 4) | (register, 0x5000, 4) | inferred |
| 78 | 0x3b7548 | (unique, 0x1000050f, 4) = copy((register, 0x5040, 4)) | (unique, 0x1000050f, 4) | (register, 0x5040, 4) | inferred |
| 79 | 0x3b754c | (register, 0x5020, 4) = float_neg((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 80 | 0x3b754c | (unique, 0x10000058, 4) = phi((unique, 0x1000050b, 4), (unique, 0x1000050f, 4)) | (unique, 0x10000058, 4) | (unique, 0x1000050b, 4), (unique, 0x1000050f, 4) | inferred |
| 81 | 0x3b7550 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 82 | 0x3b7550 | (unique, 0x10000133, 8) = ptrsub((register, 0x4010, 8), (const, 0x10, 8)) | (unique, 0x10000133, 8) | (register, 0x4010, 8), (const, 0x10, 8) | inferred |
| 83 | 0x3b7550 | (unique, 0x1000027b, 8) = ptrsub((unique, 0x10000133, 8), (const, 0x0, 8)) | (unique, 0x1000027b, 8) | (unique, 0x10000133, 8), (const, 0x0, 8) | inferred |
| 84 | 0x3b7550 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000027b, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000027b, 8), (const, 0x4, 8) | inferred |
| 85 | 0x3b7554 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 86 | 0x3b7554 | (unique, 0x10000143, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000143, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 87 | 0x3b7554 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000143, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000143, 8), (const, 0x8, 8) | inferred |
| 88 | 0x3b7558 | (register, 0x5000, 4) = float_neg((register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4) | inferred |
| 89 | 0x3b755c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 90 | 0x3b755c | (unique, 0x10000153, 8) = ptrsub((register, 0x4010, 8), (const, 0x10, 8)) | (unique, 0x10000153, 8) | (register, 0x4010, 8), (const, 0x10, 8) | inferred |
| 91 | 0x3b755c | (unique, 0x10000293, 8) = ptrsub((unique, 0x10000153, 8), (const, 0x0, 8)) | (unique, 0x10000293, 8) | (unique, 0x10000153, 8), (const, 0x0, 8) | inferred |
| 92 | 0x3b755c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000293, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000293, 8), (const, 0x8, 8) | inferred |
| 93 | 0x3b7560 | branch((ram, 0x3b7574, 1)) |  | (ram, 0x3b7574, 1) | inferred |
| 94 | 0x3b7564 | (register, 0x5028, 8) = *((const, 0x1b1, 4)) | (register, 0x5028, 8) | (const, 0x1b1, 4), (unique, 0x1000054b, 8) | exact |
| 95 | 0x3b7564 | (unique, 0x1000016b, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000016b, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 96 | 0x3b7564 | (unique, 0x1000002a, 8) = ptrsub((unique, 0x1000016b, 8), (const, 0x8, 8)) | (unique, 0x1000002a, 8) | (unique, 0x1000016b, 8), (const, 0x8, 8) | inferred |
| 97 | 0x3b7564 | (unique, 0x100003e3, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100003e3, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 98 | 0x3b7564 | (unique, 0x100003eb, 8) = ptrsub((unique, 0x100003e3, 8), (const, 0x0, 8)) | (unique, 0x100003eb, 8) | (unique, 0x100003e3, 8), (const, 0x0, 8) | inferred |
| 99 | 0x3b7564 | (unique, 0x100003f3, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100003f3, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 100 | 0x3b7564 | (unique, 0x100003fb, 8) = ptrsub((unique, 0x100003f3, 8), (const, 0x4, 8)) | (unique, 0x100003fb, 8) | (unique, 0x100003f3, 8), (const, 0x4, 8) | inferred |
| 101 | 0x3b7564 | (unique, 0x10000403, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000403, 4) | (const, 0x1b1, 4), (unique, 0x100003eb, 8) | exact |
| 102 | 0x3b7564 | (unique, 0x10000407, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000407, 4) | (const, 0x1b1, 4), (unique, 0x100003fb, 8) | exact |
| 103 | 0x3b7564 | (unique, 0x1000054b, 8) = cast((unique, 0x1000002a, 8)) | (unique, 0x1000054b, 8) | (unique, 0x1000002a, 8) | inferred |
| 104 | 0x3b756c | (unique, 0x10000553, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (const, 0x3f800000, 4)) | (unique, 0x10000553, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 105 | 0x3b756c | (register, 0x5120, 4) = cast((unique, 0x10000553, 4)) | (register, 0x5120, 4) | (unique, 0x10000553, 4) | inferred |
| 106 | 0x3b7570 | *((unique, 0x10000557, 8)) = (register, 0x5028, 8) |  | (const, 0x1b1, 4), (unique, 0x10000557, 8), (register, 0x5028, 8) | exact |
| 107 | 0x3b7570 | *((unique, 0x1000041b, 8)) = (unique, 0x10000403, 4) |  | (const, 0x1b1, 4), (unique, 0x1000041b, 8), (unique, 0x10000403, 4) | exact |
| 108 | 0x3b7570 | (unique, 0x1000018b, 8) = ptrsub((register, 0x4010, 8), (const, 0x10, 8)) | (unique, 0x1000018b, 8) | (register, 0x4010, 8), (const, 0x10, 8) | inferred |
| 109 | 0x3b7570 | (unique, 0x100002ab, 8) = ptrsub((unique, 0x1000018b, 8), (const, 0x0, 8)) | (unique, 0x100002ab, 8) | (unique, 0x1000018b, 8), (const, 0x0, 8) | inferred |
| 110 | 0x3b7570 | (unique, 0x1000003a, 8) = ptrsub((unique, 0x100002ab, 8), (const, 0x8, 8)) | (unique, 0x1000003a, 8) | (unique, 0x100002ab, 8), (const, 0x8, 8) | inferred |
| 111 | 0x3b7570 | (unique, 0x1000040b, 8) = ptrsub((register, 0x4010, 8), (const, 0x10, 8)) | (unique, 0x1000040b, 8) | (register, 0x4010, 8), (const, 0x10, 8) | inferred |
| 112 | 0x3b7570 | (unique, 0x10000413, 8) = ptrsub((unique, 0x1000040b, 8), (const, 0x0, 8)) | (unique, 0x10000413, 8) | (unique, 0x1000040b, 8), (const, 0x0, 8) | inferred |
| 113 | 0x3b7570 | (unique, 0x1000041b, 8) = ptrsub((unique, 0x10000413, 8), (const, 0x0, 8)) | (unique, 0x1000041b, 8) | (unique, 0x10000413, 8), (const, 0x0, 8) | inferred |
| 114 | 0x3b7570 | (unique, 0x10000423, 8) = ptrsub((register, 0x4010, 8), (const, 0x10, 8)) | (unique, 0x10000423, 8) | (register, 0x4010, 8), (const, 0x10, 8) | inferred |
| 115 | 0x3b7570 | (unique, 0x1000042b, 8) = ptrsub((unique, 0x10000423, 8), (const, 0x0, 8)) | (unique, 0x1000042b, 8) | (unique, 0x10000423, 8), (const, 0x0, 8) | inferred |
| 116 | 0x3b7570 | (unique, 0x10000433, 8) = ptrsub((unique, 0x1000042b, 8), (const, 0x4, 8)) | (unique, 0x10000433, 8) | (unique, 0x1000042b, 8), (const, 0x4, 8) | inferred |
| 117 | 0x3b7570 | *((unique, 0x10000433, 8)) = (unique, 0x10000407, 4) |  | (const, 0x1b1, 4), (unique, 0x10000433, 8), (unique, 0x10000407, 4) | exact |
| 118 | 0x3b7570 | (unique, 0x10000557, 8) = cast((unique, 0x1000003a, 8)) | (unique, 0x10000557, 8) | (unique, 0x1000003a, 8) | inferred |
| 119 | 0x3b7574 | (register, 0x5120, 4) = phi((unique, 0x10000058, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (unique, 0x10000058, 4), (register, 0x5120, 4) | inferred |
| 120 | 0x3b7578 | (unique, 0x81900, 4) = int_right((unique, 0x1000055f, 4), (const, 0x17, 4)) | (unique, 0x81900, 4) | (unique, 0x1000055f, 4), (const, 0x17, 4) | inferred |
| 121 | 0x3b7578 | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0xff, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0xff, 4) | inferred |
| 122 | 0x3b7578 | (unique, 0x1000055f, 4) = cast((register, 0x5120, 4)) | (unique, 0x1000055f, 4) | (register, 0x5120, 4) | inferred |
| 123 | 0x3b757c | (register, 0x105, 1) = int_less((unique, 0x81f00, 4), (const, 0x7f, 4)) | (register, 0x105, 1) | (unique, 0x81f00, 4), (const, 0x7f, 4) | inferred |
| 124 | 0x3b7580 | if ((register, 0x105, 1)) goto (ram, 0x3b759c, 1) |  | (ram, 0x3b759c, 1), (register, 0x105, 1) | inferred |
| 125 | 0x3b7588 | (register, 0x5000, 4) = copy((const, 0x40490fdb, 4)) | (register, 0x5000, 4) | (const, 0x40490fdb, 4) | inferred |
| 126 | 0x3b7590 | (register, 0x5020, 4) = copy((const, 0x0, 4)) | (register, 0x5020, 4) | (const, 0x0, 4) | inferred |
| 127 | 0x3b7594 | (unique, 0x4100, 1) = int_sless((unique, 0x10000577, 4), (const, 0x1, 4)) | (unique, 0x4100, 1) | (unique, 0x10000577, 4), (const, 0x1, 4) | inferred |
| 128 | 0x3b7594 | if ((unique, 0x4100, 1)) goto (ram, 0x3b7598, 1) |  | (ram, 0x3b7598, 1), (unique, 0x4100, 1) | inferred |
| 129 | 0x3b7594 | (unique, 0x10000523, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000523, 4) | (register, 0x5020, 4) | inferred |
| 130 | 0x3b7594 | (unique, 0x10000527, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000527, 4) | (register, 0x5000, 4) | inferred |
| 131 | 0x3b7594 | (unique, 0x10000577, 4) = cast((register, 0x5120, 4)) | (unique, 0x10000577, 4) | (register, 0x5120, 4) | inferred |
| 132 | 0x3b759c | (unique, 0x24300, 4) = float_abs((register, 0x5120, 4)) | (unique, 0x24300, 4) | (register, 0x5120, 4) | inferred |
| 133 | 0x3b75a0 | (unique, 0x50c00, 4) = int_right((unique, 0x10000563, 4), (const, 0x18, 4)) | (unique, 0x50c00, 4) | (unique, 0x10000563, 4), (const, 0x18, 4) | inferred |
| 134 | 0x3b75a0 | (unique, 0x10000563, 4) = cast((unique, 0x24300, 4)) | (unique, 0x10000563, 4) | (unique, 0x24300, 4) | inferred |
| 135 | 0x3b75a8 | (unique, 0x1d00, 1) = int_less((unique, 0x50c00, 4), (const, 0x3f, 4)) | (unique, 0x1d00, 1) | (unique, 0x50c00, 4), (const, 0x3f, 4) | inferred |
| 136 | 0x3b75a8 | if ((unique, 0x1d00, 1)) goto (ram, 0x3b75c8, 1) |  | (ram, 0x3b75c8, 1), (unique, 0x1d00, 1) | inferred |
| 137 | 0x3b75b4 | (register, 0x105, 1) = int_less((unique, 0x10000573, 4), (const, 0x23000001, 4)) | (register, 0x105, 1) | (unique, 0x10000573, 4), (const, 0x23000001, 4) | inferred |
| 138 | 0x3b75b4 | (unique, 0x10000573, 4) = cast((unique, 0x24300, 4)) | (unique, 0x10000573, 4) | (unique, 0x24300, 4) | inferred |
| 139 | 0x3b75b8 | if ((register, 0x105, 1)) goto (ram, 0x3b7684, 1) |  | (ram, 0x3b7684, 1), (register, 0x105, 1) | inferred |
| 140 | 0x3b75c0 | (register, 0x5000, 4) = copy((const, 0x3fc90fdb, 4)) | (register, 0x5000, 4) | (const, 0x3fc90fdb, 4) | inferred |
| 141 | 0x3b75c4 | branch((ram, 0x3b77d4, 1)) |  | (ram, 0x3b77d4, 1) | inferred |
| 142 | 0x3b75c4 | (unique, 0x10000513, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000513, 4) | (register, 0x5000, 4) | inferred |
| 143 | 0x3b75c8 | (unique, 0x30c00, 1) = int_sless((unique, 0x10000567, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x10000567, 4), (const, 0x0, 4) | inferred |
| 144 | 0x3b75c8 | if ((unique, 0x30c00, 1)) goto (ram, 0x3b7728, 1) |  | (ram, 0x3b7728, 1), (unique, 0x30c00, 1) | inferred |
| 145 | 0x3b75c8 | (unique, 0x10000567, 4) = cast((register, 0x5120, 4)) | (unique, 0x10000567, 4) | (register, 0x5120, 4) | inferred |
| 146 | 0x3b75d0 | (unique, 0x190f00, 4) = float_mult((register, 0x5120, 4), (const, 0x3f000000, 4)) | (unique, 0x190f00, 4) | (register, 0x5120, 4), (const, 0x3f000000, 4) | inferred |
| 147 | 0x3b75d0 | (register, 0x5100, 4) = float_sub((const, 0x3f000000, 4), (unique, 0x190f00, 4)) | (register, 0x5100, 4) | (const, 0x3f000000, 4), (unique, 0x190f00, 4) | inferred |
| 148 | 0x3b75d8 | (register, 0x5000, 4) = (ram, 0x3286f0, 8)((register, 0x5100, 4)) | (register, 0x5000, 4) | (ram, 0x3286f0, 8), (register, 0x5100, 4) | inferred |
| 149 | 0x3b75e0 | (unique, 0x1000056f, 4) = int_and((unique, 0x1000056b, 4), (const, 0xfffff000, 4)) | (unique, 0x1000056f, 4) | (unique, 0x1000056b, 4), (const, 0xfffff000, 4) | inferred |
| 150 | 0x3b75e0 | (unique, 0x1000056b, 4) = cast((register, 0x5000, 4)) | (unique, 0x1000056b, 4) | (register, 0x5000, 4) | inferred |
| 151 | 0x3b75e0 | (unique, 0x24300, 4) = cast((unique, 0x1000056f, 4)) | (unique, 0x24300, 4) | (unique, 0x1000056f, 4) | inferred |
| 152 | 0x3b7614 | (unique, 0x190f00, 4) = float_mult((unique, 0x24300, 4), (unique, 0x24300, 4)) | (unique, 0x190f00, 4) | (unique, 0x24300, 4), (unique, 0x24300, 4) | inferred |
| 153 | 0x3b7614 | (register, 0x50e0, 4) = float_sub((register, 0x5100, 4), (unique, 0x190f00, 4)) | (register, 0x50e0, 4) | (register, 0x5100, 4), (unique, 0x190f00, 4) | inferred |
| 154 | 0x3b7618 | (register, 0x5200, 4) = float_add((register, 0x5000, 4), (unique, 0x24300, 4)) | (register, 0x5200, 4) | (register, 0x5000, 4), (unique, 0x24300, 4) | inferred |
| 155 | 0x3b761c | (register, 0x50e0, 4) = float_div((register, 0x50e0, 4), (register, 0x5200, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4), (register, 0x5200, 4) | inferred |
| 156 | 0x3b7628 | (unique, 0x176400, 4) = float_mult((register, 0x5100, 4), (const, 0x3811ef08, 4)) | (unique, 0x176400, 4) | (register, 0x5100, 4), (const, 0x3811ef08, 4) | inferred |
| 157 | 0x3b7628 | (register, 0x5040, 4) = float_add((unique, 0x176400, 4), (const, 0x3a4f7f04, 4)) | (register, 0x5040, 4) | (unique, 0x176400, 4), (const, 0x3a4f7f04, 4) | inferred |
| 158 | 0x3b7634 | (unique, 0x176400, 4) = float_mult((register, 0x5100, 4), (const, 0x3d9dc62e, 4)) | (unique, 0x176400, 4) | (register, 0x5100, 4), (const, 0x3d9dc62e, 4) | inferred |
| 159 | 0x3b7634 | (register, 0x50c0, 4) = float_add((unique, 0x176400, 4), (const, 0xbf303361, 4)) | (register, 0x50c0, 4) | (unique, 0x176400, 4), (const, 0xbf303361, 4) | inferred |
| 160 | 0x3b7640 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5100, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5100, 4) | inferred |
| 161 | 0x3b7640 | (register, 0x5040, 4) = float_add((unique, 0x176400, 4), (const, 0xbd241146, 4)) | (register, 0x5040, 4) | (unique, 0x176400, 4), (const, 0xbd241146, 4) | inferred |
| 162 | 0x3b764c | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (register, 0x5100, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (register, 0x5100, 4) | inferred |
| 163 | 0x3b764c | (register, 0x50c0, 4) = float_add((unique, 0x176400, 4), (const, 0x4001572d, 4)) | (register, 0x50c0, 4) | (unique, 0x176400, 4), (const, 0x4001572d, 4) | inferred |
| 164 | 0x3b7654 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5100, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5100, 4) | inferred |
| 165 | 0x3b7654 | (register, 0x5040, 4) = float_add((unique, 0x176400, 4), (const, 0x3e4e0aa8, 4)) | (register, 0x5040, 4) | (unique, 0x176400, 4), (const, 0x3e4e0aa8, 4) | inferred |
| 166 | 0x3b7658 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5100, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5100, 4) | inferred |
| 167 | 0x3b7658 | (register, 0x5040, 4) = float_add((unique, 0x176400, 4), (const, 0xbea6b090, 4)) | (register, 0x5040, 4) | (unique, 0x176400, 4), (const, 0xbea6b090, 4) | inferred |
| 168 | 0x3b765c | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (register, 0x5100, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (register, 0x5100, 4) | inferred |
| 169 | 0x3b765c | (register, 0x5080, 4) = float_add((unique, 0x176400, 4), (const, 0xc019d139, 4)) | (register, 0x5080, 4) | (unique, 0x176400, 4), (const, 0xc019d139, 4) | inferred |
| 170 | 0x3b7660 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5100, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5100, 4) | inferred |
| 171 | 0x3b7660 | (register, 0x5040, 4) = float_add((unique, 0x176400, 4), (const, 0x3e2aaaab, 4)) | (register, 0x5040, 4) | (unique, 0x176400, 4), (const, 0x3e2aaaab, 4) | inferred |
| 172 | 0x3b7668 | (register, 0x5040, 4) = float_mult((register, 0x5100, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5100, 4), (register, 0x5040, 4) | inferred |
| 173 | 0x3b766c | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5100, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5100, 4) | inferred |
| 174 | 0x3b766c | (register, 0x5060, 4) = float_add((unique, 0x176400, 4), (const, 0x3f800000, 4)) | (register, 0x5060, 4) | (unique, 0x176400, 4), (const, 0x3f800000, 4) | inferred |
| 175 | 0x3b7670 | (register, 0x5040, 4) = float_div((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 176 | 0x3b7674 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 177 | 0x3b7674 | (register, 0x5000, 4) = float_add((register, 0x50e0, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x50e0, 4), (unique, 0x176400, 4) | inferred |
| 178 | 0x3b7678 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x24300, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x24300, 4) | inferred |
| 179 | 0x3b767c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 180 | 0x3b7680 | branch((ram, 0x3b77d4, 1)) |  | (ram, 0x3b77d4, 1) | inferred |
| 181 | 0x3b7680 | (unique, 0x1000051b, 4) = copy((register, 0x5000, 4)) | (unique, 0x1000051b, 4) | (register, 0x5000, 4) | inferred |
| 182 | 0x3b76a4 | (register, 0x5000, 4) = float_mult((register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5000, 4) | (register, 0x5120, 4), (register, 0x5120, 4) | inferred |
| 183 | 0x3b76ac | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3811ef08, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3811ef08, 4) | inferred |
| 184 | 0x3b76ac | (register, 0x5020, 4) = float_add((unique, 0x176400, 4), (const, 0x3a4f7f04, 4)) | (register, 0x5020, 4) | (unique, 0x176400, 4), (const, 0x3a4f7f04, 4) | inferred |
| 185 | 0x3b76b8 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3d9dc62e, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3d9dc62e, 4) | inferred |
| 186 | 0x3b76b8 | (register, 0x5060, 4) = float_add((unique, 0x176400, 4), (const, 0xbf303361, 4)) | (register, 0x5060, 4) | (unique, 0x176400, 4), (const, 0xbf303361, 4) | inferred |
| 187 | 0x3b76c4 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 188 | 0x3b76c4 | (register, 0x5020, 4) = float_add((unique, 0x176400, 4), (const, 0xbd241146, 4)) | (register, 0x5020, 4) | (unique, 0x176400, 4), (const, 0xbd241146, 4) | inferred |
| 189 | 0x3b76d0 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 190 | 0x3b76d0 | (register, 0x5060, 4) = float_add((unique, 0x176400, 4), (const, 0x4001572d, 4)) | (register, 0x5060, 4) | (unique, 0x176400, 4), (const, 0x4001572d, 4) | inferred |
| 191 | 0x3b76dc | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 192 | 0x3b76dc | (register, 0x5020, 4) = float_add((unique, 0x176400, 4), (const, 0x3e4e0aa8, 4)) | (register, 0x5020, 4) | (unique, 0x176400, 4), (const, 0x3e4e0aa8, 4) | inferred |
| 193 | 0x3b76e8 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 194 | 0x3b76e8 | (register, 0x5060, 4) = float_add((unique, 0x176400, 4), (const, 0xc019d139, 4)) | (register, 0x5060, 4) | (unique, 0x176400, 4), (const, 0xc019d139, 4) | inferred |
| 195 | 0x3b76f0 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 196 | 0x3b76f0 | (register, 0x5020, 4) = float_add((unique, 0x176400, 4), (const, 0xbea6b090, 4)) | (register, 0x5020, 4) | (unique, 0x176400, 4), (const, 0xbea6b090, 4) | inferred |
| 197 | 0x3b76fc | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 198 | 0x3b76fc | (register, 0x5040, 4) = float_add((unique, 0x176400, 4), (const, 0x3f800000, 4)) | (register, 0x5040, 4) | (unique, 0x176400, 4), (const, 0x3f800000, 4) | inferred |
| 199 | 0x3b7704 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 200 | 0x3b7704 | (register, 0x5020, 4) = float_add((unique, 0x176400, 4), (const, 0x3e2aaaab, 4)) | (register, 0x5020, 4) | (unique, 0x176400, 4), (const, 0x3e2aaaab, 4) | inferred |
| 201 | 0x3b770c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 202 | 0x3b7714 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 203 | 0x3b7718 | (unique, 0x190f00, 4) = float_mult((register, 0x5000, 4), (register, 0x5120, 4)) | (unique, 0x190f00, 4) | (register, 0x5000, 4), (register, 0x5120, 4) | inferred |
| 204 | 0x3b7718 | (register, 0x5000, 4) = float_sub((const, 0x33a22168, 4), (unique, 0x190f00, 4)) | (register, 0x5000, 4) | (const, 0x33a22168, 4), (unique, 0x190f00, 4) | inferred |
| 205 | 0x3b771c | (register, 0x5000, 4) = float_sub((register, 0x5120, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5120, 4), (register, 0x5000, 4) | inferred |
| 206 | 0x3b7720 | (register, 0x5000, 4) = float_sub((const, 0x3fc90fda, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (const, 0x3fc90fda, 4), (register, 0x5000, 4) | inferred |
| 207 | 0x3b7724 | branch((ram, 0x3b77d4, 1)) |  | (ram, 0x3b77d4, 1) | inferred |
| 208 | 0x3b7724 | (unique, 0x10000517, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000517, 4) | (register, 0x5000, 4) | inferred |
| 209 | 0x3b7760 | (unique, 0x176400, 4) = float_mult((register, 0x5120, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x5120, 4), (const, 0x3f000000, 4) | inferred |
| 210 | 0x3b7760 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x3f000000, 4) | inferred |
| 211 | 0x3b7764 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3811ef08, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3811ef08, 4) | inferred |
| 212 | 0x3b7764 | (register, 0x5020, 4) = float_add((unique, 0x176400, 4), (const, 0x3a4f7f04, 4)) | (register, 0x5020, 4) | (unique, 0x176400, 4), (const, 0x3a4f7f04, 4) | inferred |
| 213 | 0x3b7770 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3d9dc62e, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3d9dc62e, 4) | inferred |
| 214 | 0x3b7770 | (register, 0x50a0, 4) = float_add((unique, 0x176400, 4), (const, 0xbf303361, 4)) | (register, 0x50a0, 4) | (unique, 0x176400, 4), (const, 0xbf303361, 4) | inferred |
| 215 | 0x3b777c | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 216 | 0x3b777c | (register, 0x5020, 4) = float_add((unique, 0x176400, 4), (const, 0xbd241146, 4)) | (register, 0x5020, 4) | (unique, 0x176400, 4), (const, 0xbd241146, 4) | inferred |
| 217 | 0x3b7788 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x5000, 4) | inferred |
| 218 | 0x3b7788 | (register, 0x50a0, 4) = float_add((unique, 0x176400, 4), (const, 0x4001572d, 4)) | (register, 0x50a0, 4) | (unique, 0x176400, 4), (const, 0x4001572d, 4) | inferred |
| 219 | 0x3b7790 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 220 | 0x3b7790 | (register, 0x5020, 4) = float_add((unique, 0x176400, 4), (const, 0x3e4e0aa8, 4)) | (register, 0x5020, 4) | (unique, 0x176400, 4), (const, 0x3e4e0aa8, 4) | inferred |
| 221 | 0x3b7794 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 222 | 0x3b7794 | (register, 0x5020, 4) = float_add((unique, 0x176400, 4), (const, 0xbea6b090, 4)) | (register, 0x5020, 4) | (unique, 0x176400, 4), (const, 0xbea6b090, 4) | inferred |
| 223 | 0x3b7798 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x5000, 4) | inferred |
| 224 | 0x3b7798 | (register, 0x5060, 4) = float_add((unique, 0x176400, 4), (const, 0xc019d139, 4)) | (register, 0x5060, 4) | (unique, 0x176400, 4), (const, 0xc019d139, 4) | inferred |
| 225 | 0x3b779c | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 226 | 0x3b779c | (register, 0x5020, 4) = float_add((unique, 0x176400, 4), (const, 0x3e2aaaab, 4)) | (register, 0x5020, 4) | (unique, 0x176400, 4), (const, 0x3e2aaaab, 4) | inferred |
| 227 | 0x3b77a4 | (register, 0x5100, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 228 | 0x3b77a8 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 229 | 0x3b77a8 | (register, 0x5140, 4) = float_add((unique, 0x176400, 4), (const, 0x3f800000, 4)) | (register, 0x5140, 4) | (unique, 0x176400, 4), (const, 0x3f800000, 4) | inferred |
| 230 | 0x3b77ac | (register, 0x5000, 4) = (ram, 0x3286f0, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x3286f0, 8), (register, 0x5000, 4) | inferred |
| 231 | 0x3b77c0 | (register, 0x5040, 4) = float_div((register, 0x5100, 4), (register, 0x5140, 4)) | (register, 0x5040, 4) | (register, 0x5100, 4), (register, 0x5140, 4) | inferred |
| 232 | 0x3b77c4 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 233 | 0x3b77c4 | (register, 0x5020, 4) = float_add((unique, 0x176400, 4), (const, 0xb3a22168, 4)) | (register, 0x5020, 4) | (unique, 0x176400, 4), (const, 0xb3a22168, 4) | inferred |
| 234 | 0x3b77c8 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 235 | 0x3b77d0 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0xc0000000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0xc0000000, 4) | inferred |
| 236 | 0x3b77d0 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x40490fda, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x40490fda, 4) | inferred |
| 237 | 0x3b77d0 | (unique, 0x1000051f, 4) = copy((register, 0x5000, 4)) | (unique, 0x1000051f, 4) | (register, 0x5000, 4) | inferred |
| 238 | 0x3b77d4 | (register, 0x5000, 4) = phi((unique, 0x10000513, 4), (unique, 0x10000517, 4), (unique, 0x1000051b, 4), (unique, 0x1000051f, 4), (unique, 0x10000523, 4), (unique, 0x10000527, 4)) | (register, 0x5000, 4) | (unique, 0x10000513, 4), (unique, 0x10000517, 4), (unique, 0x100005... | inferred |
| 239 | 0x3b77dc | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 240 | 0x3b77dc | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x20, 8) | inferred |
| 241 | 0x3b77e0 | (register, 0x100, 1) = float_lessequal((const, 0x3f7fff58, 4), (register, 0x5120, 4)) | (register, 0x100, 1) | (const, 0x3f7fff58, 4), (register, 0x5120, 4) | inferred |
| 242 | 0x3b77e8 | *((unique, 0xc000, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | exact |
| 243 | 0x3b77e8 | (register, 0x4040, 4) = int_zext((register, 0x100, 1)) | (register, 0x4040, 4) | (register, 0x100, 1) | inferred |
| 244 | 0x3b77e8 | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x24, 8) | inferred |
| 245 | 0x3b77ec | if ((unique, 0x1000008a, 1)) goto (ram, 0x3b7858, 1) |  | (ram, 0x3b7858, 1), (unique, 0x1000008a, 1) | inferred |
| 246 | 0x3b77ec | (unique, 0x1000008a, 1) = bool_negate((register, 0x100, 1)) | (unique, 0x1000008a, 1) | (register, 0x100, 1) | inferred |
| 247 | 0x3b7814 | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 248 | 0x3b7820 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x2f2ec9d3, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x2f2ec9d3, 4) | inferred |
| 249 | 0x3b7820 | (register, 0x5040, 4) = float_add((unique, 0x176400, 4), (const, 0xb2d72f34, 4)) | (register, 0x5040, 4) | (unique, 0x176400, 4), (const, 0xb2d72f34, 4) | inferred |
| 250 | 0x3b7828 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 251 | 0x3b7828 | (register, 0x5040, 4) = float_add((unique, 0x176400, 4), (const, 0x3638ef1b, 4)) | (register, 0x5040, 4) | (unique, 0x176400, 4), (const, 0x3638ef1b, 4) | inferred |
| 252 | 0x3b782c | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 253 | 0x3b782c | (register, 0x5040, 4) = float_add((unique, 0x176400, 4), (const, 0xb9500d01, 4)) | (register, 0x5040, 4) | (unique, 0x176400, 4), (const, 0xb9500d01, 4) | inferred |
| 254 | 0x3b7830 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 255 | 0x3b7830 | (register, 0x5040, 4) = float_add((unique, 0x176400, 4), (const, 0x3c088889, 4)) | (register, 0x5040, 4) | (unique, 0x176400, 4), (const, 0x3c088889, 4) | inferred |
| 256 | 0x3b7834 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 257 | 0x3b7834 | (register, 0x5040, 4) = float_add((unique, 0x176400, 4), (const, 0xbe2aaaab, 4)) | (register, 0x5040, 4) | (unique, 0x176400, 4), (const, 0xbe2aaaab, 4) | inferred |
| 258 | 0x3b7838 | (register, 0x5068, 8) = *((const, 0x1b1, 4)) | (register, 0x5068, 8) | (const, 0x1b1, 4), (unique, 0x1000057b, 8) | exact |
| 259 | 0x3b7838 | (register, 0x5088, 8) = *((const, 0x1b1, 4)) | (register, 0x5088, 8) | (const, 0x1b1, 4), (unique, 0x10000583, 8) | exact |
| 260 | 0x3b7838 | (unique, 0x100001bb, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100001bb, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 261 | 0x3b7838 | (unique, 0x100001d3, 8) = ptrsub((register, 0x4010, 8), (const, 0x10, 8)) | (unique, 0x100001d3, 8) | (register, 0x4010, 8), (const, 0x10, 8) | inferred |
| 262 | 0x3b7838 | (unique, 0x100002c3, 8) = ptrsub((unique, 0x100001bb, 8), (const, 0x0, 8)) | (unique, 0x100002c3, 8) | (unique, 0x100001bb, 8), (const, 0x0, 8) | inferred |
| 263 | 0x3b7838 | (unique, 0x100002d3, 8) = ptrsub((unique, 0x100001d3, 8), (const, 0x0, 8)) | (unique, 0x100002d3, 8) | (unique, 0x100001d3, 8), (const, 0x0, 8) | inferred |
| 264 | 0x3b7838 | (unique, 0x10000042, 8) = ptrsub((unique, 0x100002c3, 8), (const, 0x8, 8)) | (unique, 0x10000042, 8) | (unique, 0x100002c3, 8), (const, 0x8, 8) | inferred |
| 265 | 0x3b7838 | (unique, 0x1000004a, 8) = ptrsub((unique, 0x100002d3, 8), (const, 0x8, 8)) | (unique, 0x1000004a, 8) | (unique, 0x100002d3, 8), (const, 0x8, 8) | inferred |
| 266 | 0x3b7838 | (unique, 0x1000043b, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000043b, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 267 | 0x3b7838 | (unique, 0x10000443, 8) = ptrsub((unique, 0x1000043b, 8), (const, 0x0, 8)) | (unique, 0x10000443, 8) | (unique, 0x1000043b, 8), (const, 0x0, 8) | inferred |
| 268 | 0x3b7838 | (unique, 0x1000044b, 8) = ptrsub((unique, 0x10000443, 8), (const, 0x0, 8)) | (unique, 0x1000044b, 8) | (unique, 0x10000443, 8), (const, 0x0, 8) | inferred |
| 269 | 0x3b7838 | (unique, 0x10000453, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000453, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 270 | 0x3b7838 | (unique, 0x1000045b, 8) = ptrsub((unique, 0x10000453, 8), (const, 0x0, 8)) | (unique, 0x1000045b, 8) | (unique, 0x10000453, 8), (const, 0x0, 8) | inferred |
| 271 | 0x3b7838 | (unique, 0x10000463, 8) = ptrsub((unique, 0x1000045b, 8), (const, 0x4, 8)) | (unique, 0x10000463, 8) | (unique, 0x1000045b, 8), (const, 0x4, 8) | inferred |
| 272 | 0x3b7838 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1000044b, 8) | exact |
| 273 | 0x3b7838 | (register, 0x5064, 4) = *((const, 0x1b1, 4)) | (register, 0x5064, 4) | (const, 0x1b1, 4), (unique, 0x10000463, 8) | exact |
| 274 | 0x3b7838 | (unique, 0x1000046b, 8) = ptrsub((register, 0x4010, 8), (const, 0x10, 8)) | (unique, 0x1000046b, 8) | (register, 0x4010, 8), (const, 0x10, 8) | inferred |
| 275 | 0x3b7838 | (unique, 0x10000473, 8) = ptrsub((unique, 0x1000046b, 8), (const, 0x0, 8)) | (unique, 0x10000473, 8) | (unique, 0x1000046b, 8), (const, 0x0, 8) | inferred |
| 276 | 0x3b7838 | (unique, 0x1000047b, 8) = ptrsub((unique, 0x10000473, 8), (const, 0x0, 8)) | (unique, 0x1000047b, 8) | (unique, 0x10000473, 8), (const, 0x0, 8) | inferred |
| 277 | 0x3b7838 | (unique, 0x10000483, 8) = ptrsub((register, 0x4010, 8), (const, 0x10, 8)) | (unique, 0x10000483, 8) | (register, 0x4010, 8), (const, 0x10, 8) | inferred |
| 278 | 0x3b7838 | (unique, 0x1000048b, 8) = ptrsub((unique, 0x10000483, 8), (const, 0x0, 8)) | (unique, 0x1000048b, 8) | (unique, 0x10000483, 8), (const, 0x0, 8) | inferred |
| 279 | 0x3b7838 | (unique, 0x10000493, 8) = ptrsub((unique, 0x1000048b, 8), (const, 0x4, 8)) | (unique, 0x10000493, 8) | (unique, 0x1000048b, 8), (const, 0x4, 8) | inferred |
| 280 | 0x3b7838 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1000047b, 8) | exact |
| 281 | 0x3b7838 | (register, 0x5084, 4) = *((const, 0x1b1, 4)) | (register, 0x5084, 4) | (const, 0x1b1, 4), (unique, 0x10000493, 8) | exact |
| 282 | 0x3b7838 | (unique, 0x1000057b, 8) = cast((unique, 0x10000042, 8)) | (unique, 0x1000057b, 8) | (unique, 0x10000042, 8) | inferred |
| 283 | 0x3b7838 | (unique, 0x10000583, 8) = cast((unique, 0x1000004a, 8)) | (unique, 0x10000583, 8) | (unique, 0x1000004a, 8) | inferred |
| 284 | 0x3b783c | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 285 | 0x3b7840 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 286 | 0x3b7840 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 287 | 0x3b7848 | (register, 0x5000, 4) = float_div((const, 0x3f800000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 288 | 0x3b784c | (register, 0x5020, 4) = float_mult((unique, 0x1000058b, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (unique, 0x1000058b, 4), (register, 0x5000, 4) | inferred |
| 289 | 0x3b784c | (register, 0x5024, 4) = float_mult((unique, 0x1000058f, 4), (register, 0x5000, 4)) | (register, 0x5024, 4) | (unique, 0x1000058f, 4), (register, 0x5000, 4) | inferred |
| 290 | 0x3b784c | (register, 0x5028, 4) = float_mult((register, 0x5068, 4), (register, 0x5000, 4)) | (register, 0x5028, 4) | (register, 0x5068, 4), (register, 0x5000, 4) | inferred |
| 291 | 0x3b784c | (register, 0x502c, 4) = float_mult((register, 0x506c, 4), (register, 0x5000, 4)) | (register, 0x502c, 4) | (register, 0x506c, 4), (register, 0x5000, 4) | inferred |
| 292 | 0x3b784c | (register, 0x5028, 8) = piece((register, 0x502c, 4), (register, 0x5028, 4)) | (register, 0x5028, 8) | (register, 0x502c, 4), (register, 0x5028, 4) | inferred |
| 293 | 0x3b784c | (register, 0x5068, 4) = subpiece((register, 0x5068, 8), (const, 0x0, 4)) | (register, 0x5068, 4) | (register, 0x5068, 8), (const, 0x0, 4) | inferred |
| 294 | 0x3b784c | (register, 0x506c, 4) = subpiece((unique, 0x1000049b, 8), (const, 0x0, 4)) | (register, 0x506c, 4) | (unique, 0x1000049b, 8), (const, 0x0, 4) | inferred |
| 295 | 0x3b784c | (unique, 0x1000049b, 8) = int_right((unique, 0x10000593, 8), (const, 0x20, 4)) | (unique, 0x1000049b, 8) | (unique, 0x10000593, 8), (const, 0x20, 4) | inferred |
| 296 | 0x3b784c | (unique, 0x1000058b, 4) = cast((register, 0x5060, 4)) | (unique, 0x1000058b, 4) | (register, 0x5060, 4) | inferred |
| 297 | 0x3b784c | (unique, 0x1000058f, 4) = cast((register, 0x5064, 4)) | (unique, 0x1000058f, 4) | (register, 0x5064, 4) | inferred |
| 298 | 0x3b784c | (unique, 0x10000593, 8) = cast((register, 0x5068, 8)) | (unique, 0x10000593, 8) | (register, 0x5068, 8) | inferred |
| 299 | 0x3b7850 | (register, 0x5000, 4) = float_mult((unique, 0x1000059b, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (unique, 0x1000059b, 4), (register, 0x5000, 4) | inferred |
| 300 | 0x3b7850 | (register, 0x5004, 4) = float_mult((unique, 0x1000059f, 4), (register, 0x5000, 4)) | (register, 0x5004, 4) | (unique, 0x1000059f, 4), (register, 0x5000, 4) | inferred |
| 301 | 0x3b7850 | (register, 0x5008, 4) = float_mult((register, 0x5088, 4), (register, 0x5000, 4)) | (register, 0x5008, 4) | (register, 0x5088, 4), (register, 0x5000, 4) | inferred |
| 302 | 0x3b7850 | (register, 0x500c, 4) = float_mult((register, 0x508c, 4), (register, 0x5000, 4)) | (register, 0x500c, 4) | (register, 0x508c, 4), (register, 0x5000, 4) | inferred |
| 303 | 0x3b7850 | (register, 0x5008, 8) = piece((register, 0x500c, 4), (register, 0x5008, 4)) | (register, 0x5008, 8) | (register, 0x500c, 4), (register, 0x5008, 4) | inferred |
| 304 | 0x3b7850 | (register, 0x5088, 4) = subpiece((register, 0x5088, 8), (const, 0x0, 4)) | (register, 0x5088, 4) | (register, 0x5088, 8), (const, 0x0, 4) | inferred |
| 305 | 0x3b7850 | (register, 0x508c, 4) = subpiece((unique, 0x100004a3, 8), (const, 0x0, 4)) | (register, 0x508c, 4) | (unique, 0x100004a3, 8), (const, 0x0, 4) | inferred |
| 306 | 0x3b7850 | (unique, 0x100004a3, 8) = int_right((unique, 0x100005a3, 8), (const, 0x20, 4)) | (unique, 0x100004a3, 8) | (unique, 0x100005a3, 8), (const, 0x20, 4) | inferred |
| 307 | 0x3b7850 | (unique, 0x1000059b, 4) = cast((register, 0x5080, 4)) | (unique, 0x1000059b, 4) | (register, 0x5080, 4) | inferred |
| 308 | 0x3b7850 | (unique, 0x1000059f, 4) = cast((register, 0x5084, 4)) | (unique, 0x1000059f, 4) | (register, 0x5084, 4) | inferred |
| 309 | 0x3b7850 | (unique, 0x100005a3, 8) = cast((register, 0x5088, 8)) | (unique, 0x100005a3, 8) | (register, 0x5088, 8) | inferred |
| 310 | 0x3b7854 | *((unique, 0x100005b3, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100005b3, 8), (register, 0x5008, 8) | exact |
| 311 | 0x3b7854 | *((unique, 0x100004bb, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x100004bb, 8), (register, 0x5000, 4) | exact |
| 312 | 0x3b7854 | *((unique, 0x100005ab, 8)) = (register, 0x5028, 8) |  | (const, 0x1b1, 4), (unique, 0x100005ab, 8), (register, 0x5028, 8) | exact |
| 313 | 0x3b7854 | *((unique, 0x100004eb, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x100004eb, 8), (register, 0x5020, 4) | exact |
| 314 | 0x3b7854 | (unique, 0x100001f3, 8) = ptrsub((register, 0x4010, 8), (const, 0x10, 8)) | (unique, 0x100001f3, 8) | (register, 0x4010, 8), (const, 0x10, 8) | inferred |
| 315 | 0x3b7854 | (unique, 0x1000020b, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000020b, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 316 | 0x3b7854 | (unique, 0x100002eb, 8) = ptrsub((unique, 0x100001f3, 8), (const, 0x0, 8)) | (unique, 0x100002eb, 8) | (unique, 0x100001f3, 8), (const, 0x0, 8) | inferred |
| 317 | 0x3b7854 | (unique, 0x100002fb, 8) = ptrsub((unique, 0x1000020b, 8), (const, 0x0, 8)) | (unique, 0x100002fb, 8) | (unique, 0x1000020b, 8), (const, 0x0, 8) | inferred |
| 318 | 0x3b7854 | (unique, 0x10000022, 8) = ptrsub((unique, 0x100002eb, 8), (const, 0x8, 8)) | (unique, 0x10000022, 8) | (unique, 0x100002eb, 8), (const, 0x8, 8) | inferred |
| 319 | 0x3b7854 | (unique, 0x10000032, 8) = ptrsub((unique, 0x100002fb, 8), (const, 0x8, 8)) | (unique, 0x10000032, 8) | (unique, 0x100002fb, 8), (const, 0x8, 8) | inferred |
| 320 | 0x3b7854 | (unique, 0x100004ab, 8) = ptrsub((register, 0x4010, 8), (const, 0x10, 8)) | (unique, 0x100004ab, 8) | (register, 0x4010, 8), (const, 0x10, 8) | inferred |
| 321 | 0x3b7854 | (unique, 0x100004b3, 8) = ptrsub((unique, 0x100004ab, 8), (const, 0x0, 8)) | (unique, 0x100004b3, 8) | (unique, 0x100004ab, 8), (const, 0x0, 8) | inferred |
| 322 | 0x3b7854 | (unique, 0x100004bb, 8) = ptrsub((unique, 0x100004b3, 8), (const, 0x0, 8)) | (unique, 0x100004bb, 8) | (unique, 0x100004b3, 8), (const, 0x0, 8) | inferred |
| 323 | 0x3b7854 | (unique, 0x100004c3, 8) = ptrsub((register, 0x4010, 8), (const, 0x10, 8)) | (unique, 0x100004c3, 8) | (register, 0x4010, 8), (const, 0x10, 8) | inferred |
| 324 | 0x3b7854 | (unique, 0x100004cb, 8) = ptrsub((unique, 0x100004c3, 8), (const, 0x0, 8)) | (unique, 0x100004cb, 8) | (unique, 0x100004c3, 8), (const, 0x0, 8) | inferred |
| 325 | 0x3b7854 | (unique, 0x100004d3, 8) = ptrsub((unique, 0x100004cb, 8), (const, 0x4, 8)) | (unique, 0x100004d3, 8) | (unique, 0x100004cb, 8), (const, 0x4, 8) | inferred |
| 326 | 0x3b7854 | *((unique, 0x100004d3, 8)) = (register, 0x5004, 4) |  | (const, 0x1b1, 4), (unique, 0x100004d3, 8), (register, 0x5004, 4) | exact |
| 327 | 0x3b7854 | (unique, 0x100004db, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100004db, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 328 | 0x3b7854 | (unique, 0x100004e3, 8) = ptrsub((unique, 0x100004db, 8), (const, 0x0, 8)) | (unique, 0x100004e3, 8) | (unique, 0x100004db, 8), (const, 0x0, 8) | inferred |
| 329 | 0x3b7854 | (unique, 0x100004eb, 8) = ptrsub((unique, 0x100004e3, 8), (const, 0x0, 8)) | (unique, 0x100004eb, 8) | (unique, 0x100004e3, 8), (const, 0x0, 8) | inferred |
| 330 | 0x3b7854 | (unique, 0x100004f3, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100004f3, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 331 | 0x3b7854 | (unique, 0x100004fb, 8) = ptrsub((unique, 0x100004f3, 8), (const, 0x0, 8)) | (unique, 0x100004fb, 8) | (unique, 0x100004f3, 8), (const, 0x0, 8) | inferred |
| 332 | 0x3b7854 | (unique, 0x10000503, 8) = ptrsub((unique, 0x100004fb, 8), (const, 0x4, 8)) | (unique, 0x10000503, 8) | (unique, 0x100004fb, 8), (const, 0x4, 8) | inferred |
| 333 | 0x3b7854 | *((unique, 0x10000503, 8)) = (register, 0x5024, 4) |  | (const, 0x1b1, 4), (unique, 0x10000503, 8), (register, 0x5024, 4) | exact |
| 334 | 0x3b7854 | (unique, 0x100005ab, 8) = cast((unique, 0x10000032, 8)) | (unique, 0x100005ab, 8) | (unique, 0x10000032, 8) | inferred |
| 335 | 0x3b7854 | (unique, 0x100005b3, 8) = cast((unique, 0x10000022, 8)) | (unique, 0x100005b3, 8) | (unique, 0x10000022, 8) | inferred |
| 336 | 0x3b7868 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -24 | local_18 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x3b74cc\n0x3b751c"]
    BB1["Block 1\n0x3b7564\n0x3b7570"]
    BB2["Block 2\n0x3b7520\n0x3b7548"]
    BB3["Block 3\n0x3b7548\n0x3b7548"]
    BB4["Block 4\n0x3b754c\n0x3b7560"]
    BB5["Block 5\n0x3b7574\n0x3b7580"]
    BB6["Block 6\n0x3b759c\n0x3b75a8"]
    BB7["Block 7\n0x3b75c8\n0x3b75c8"]
    BB8["Block 8\n0x3b7728\n0x3b77d0"]
    BB9["Block 9\n0x3b75cc\n0x3b7680"]
    BB10["Block 10\n0x3b75ac\n0x3b75b8"]
    BB11["Block 11\n0x3b7684\n0x3b7724"]
    BB12["Block 12\n0x3b75bc\n0x3b75c4"]
    BB13["Block 13\n0x3b7584\n0x3b7594"]
    BB14["Block 14\n0x3b7594\n0x3b7594"]
    BB15["Block 15\n0x3b77d4\n0x3b77ec"]
    BB16["Block 16\n0x3b77f0\n0x3b7854"]
    BB17["Block 17\n0x3b7858\n0x3b7868"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB5
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB13
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB10
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB15
    BB9 -->|"fallthrough"| BB15
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB15
    BB12 -->|"fallthrough"| BB15
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3b74cc | 0x3b751c | 0 | 2 |
| 1 | 0x3b7564 | 0x3b7570 | 1 | 1 |
| 2 | 0x3b7520 | 0x3b7548 | 1 | 2 |
| 3 | 0x3b7548 | 0x3b7548 | 1 | 1 |
| 4 | 0x3b754c | 0x3b7560 | 2 | 1 |
| 5 | 0x3b7574 | 0x3b7580 | 2 | 2 |
| 6 | 0x3b759c | 0x3b75a8 | 1 | 2 |
| 7 | 0x3b75c8 | 0x3b75c8 | 1 | 2 |
| 8 | 0x3b7728 | 0x3b77d0 | 1 | 1 |
| 9 | 0x3b75cc | 0x3b7680 | 1 | 1 |
| 10 | 0x3b75ac | 0x3b75b8 | 1 | 2 |
| 11 | 0x3b7684 | 0x3b7724 | 1 | 1 |
| 12 | 0x3b75bc | 0x3b75c4 | 1 | 1 |
| 13 | 0x3b7584 | 0x3b7594 | 1 | 2 |
| 14 | 0x3b7594 | 0x3b7594 | 1 | 1 |
| 15 | 0x3b77d4 | 0x3b77ec | 6 | 2 |
| 16 | 0x3b77f0 | 0x3b7854 | 1 | 1 |
| 17 | 0x3b7858 | 0x3b7868 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 15 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x3b74cc\n0x3b751f"]
    BB1["Block 1\n0x3b7520\n0x3b7563"]
    BB2["Block 2\n0x3b7564\n0x3b7573"]
    BB3["Block 3\n0x3b7574\n0x3b7583"]
    BB4["Block 4\n0x3b7584\n0x3b759b"]
    BB5["Block 5\n0x3b759c\n0x3b75ab"]
    BB6["Block 6\n0x3b75ac\n0x3b75bb"]
    BB7["Block 7\n0x3b75bc\n0x3b75c7"]
    BB8["Block 8\n0x3b75c8\n0x3b75cb"]
    BB9["Block 9\n0x3b75cc\n0x3b7683"]
    BB10["Block 10\n0x3b7684\n0x3b7727"]
    BB11["Block 11\n0x3b7728\n0x3b77d3"]
    BB12["Block 12\n0x3b77d4\n0x3b77ef"]
    BB13["Block 13\n0x3b77f0\n0x3b7857"]
    BB14["Block 14\n0x3b7858\n0x3b786b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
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
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3b74cc | 0x3b751f | 21 |
| 1 | 0x3b7520 | 0x3b7563 | 17 |
| 2 | 0x3b7564 | 0x3b7573 | 4 |
| 3 | 0x3b7574 | 0x3b7583 | 4 |
| 4 | 0x3b7584 | 0x3b759b | 6 |
| 5 | 0x3b759c | 0x3b75ab | 4 |
| 6 | 0x3b75ac | 0x3b75bb | 4 |
| 7 | 0x3b75bc | 0x3b75c7 | 3 |
| 8 | 0x3b75c8 | 0x3b75cb | 1 |
| 9 | 0x3b75cc | 0x3b7683 | 46 |
| 10 | 0x3b7684 | 0x3b7727 | 41 |
| 11 | 0x3b7728 | 0x3b77d3 | 43 |
| 12 | 0x3b77d4 | 0x3b77ef | 7 |
| 13 | 0x3b77f0 | 0x3b7857 | 26 |
| 14 | 0x3b7858 | 0x3b786b | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 0 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 7 | 9 |
| 6 | 10 |
| 10 | 11 |
| 10 | 12 |
| 5 | 13 |
| 13 | 14 |
| 5 | 15 |
| 15 | 16 |
| 15 | 17 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | qpFrom | RtQuat * |
| parameter | qpTo | RtQuat * |
| parameter | sCache | RtQuatSlerpCache * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000533, 8) |
| global_write | addr: (unique, 0x10000383, 8) |
| global_write | addr: (unique, 0x1000039b, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000026b, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| global_write | addr: (unique, 0x10000557, 8) |
| global_write | addr: (unique, 0x1000041b, 8) |
| global_write | addr: (unique, 0x10000433, 8) |
| call_arg | callee: (ram, 0x3286f0, 8) |
| call_arg | callee: (ram, 0x3286f0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100005b3, 8) |
| global_write | addr: (unique, 0x100004bb, 8) |
| global_write | addr: (unique, 0x100005ab, 8) |
| global_write | addr: (unique, 0x100004eb, 8) |
| global_write | addr: (unique, 0x100004d3, 8) |
| global_write | addr: (unique, 0x10000503, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RtQuatSetupSlerpCache["RtQuatSetupSlerpCache"]
    RtQuatSetupSlerpCache_caller["RtQuatSetupSlerpCache"]
    RtQuatSetupSlerpCache_caller --> RtQuatSetupSlerpCache
    None_callee[""]
    RtQuatSetupSlerpCache -->|"call"| None_callee
    _rwSqrt_callee["_rwSqrt"]
    RtQuatSetupSlerpCache -->|"call"| _rwSqrt_callee
    _rwSqrt_callee["_rwSqrt"]
    RtQuatSetupSlerpCache -->|"call"| _rwSqrt_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RtQuatSetupSlerpCache` | `—` | `0x3255e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x3b756c` | No | No |  |
| `_rwSqrt` | `—` | `0x3286f0` | `0x3b75d8` | No | Yes | _rwSqrt |
| `_rwSqrt` | `—` | `0x3286f0` | `0x3b77ac` | No | Yes | _rwSqrt |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943ba0` | — | — | DATA | No | Yes |
| `0x3255ec` | RtQuatSetupSlerpCache | — | COMPUTED_CALL | Yes | Yes |
| `0x86ac10` | — | — | INDIRECTION | No | Yes |
| `0x897b08` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | RtQuatSetupSlerpCache | — | WRITE | Yes | Yes |
