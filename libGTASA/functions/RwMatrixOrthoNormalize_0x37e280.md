# Function: `RwMatrixOrthoNormalize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x37e280` |
| **Signature** | `RwMatrix * RwMatrixOrthoNormalize(RwMatrix * dst, RwMatrix * src)` |
| **Return Type** | `RwMatrix *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 189 |
| **Body Range** | `0x37e280` .. `0x37e573` |

## Function Metadata

**Comment:**

bamatrix.cpp:1226
DWARF DIE: 12f192
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x37e280
 * Signature: RwMatrix * RwMatrixOrthoNormalize(RwMatrix * dst, RwMatrix * src)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rwInvSqrt @ 0x31c170 | (global)
 * TYPE: float * | float
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: undefined8 | undefined8
 * TYPE: uint | uint
 * TYPE: RwReal[2] | RwReal[2
 * TYPE: RwMatrix * | RwMatrix
 */

/* bamatrix.cpp:1226
   DWARF DIE: 12f192
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwMatrix * RwMatrixOrthoNormalize(RwMatrix *dst,RwMatrix *src)

{
  RwReal RVar1;
  uint uVar2;
  RwReal RVar3;
  RwReal RVar4;
  undefined8 uVar5;
  float *pfVar6;
  float *pfVar7;
  float *pfVar8;
  RwReal RVar9;
  float fVar10;
  RwReal RVar11;
  RwReal RVar12;
  float fVar13;
  RwReal RVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  ulonglong local_a0;
  RwReal local_98 [2];
  ulonglong local_90;
  float local_88;
  ulonglong local_80;
  float local_78;
  
                    /* Begin: inline RwMatrix * MatrixOrthoNormalize(RwMatrix * dst, RwMatrix * src)
                       Unresolved local var: RwV3d vInner@[???]
                       Unresolved local var: RwV3d vOuter@[???]
                       Unresolved local var: RwV3d * vpU@[???]
                       Unresolved local var: RwV3d * vpV@[???]
                       Unresolved local var: RwV3d * vpW@[???]
                       Unresolved local var: RwReal recip@[???] */
  fVar17 = (src->right).z;
  uVar5._0_4_ = (src->right).x;
  uVar5._4_4_ = (src->right).y;
                    /* Begin: lexical_block_0_0 - Disjoint
                       Unresolved local var: RwReal length2@[???] */
  local_88 = (src->up).z;
  local_90._0_4_ = (src->up).x;
  local_90._4_4_ = (src->up).y;
  local_98[0] = (src->at).z;
  local_a0._0_4_ = (src->at).x;
  local_a0._4_4_ = (src->at).y;
  RVar3 = (src->pos).x;
  RVar4 = (src->pos).y;
  RVar1 = (src->pos).z;
  local_80 = uVar5;
  local_78 = fVar17;
  RVar9 = _rwInvSqrt((float)uVar5._4_4_ * (float)uVar5._4_4_ +
                     (float)(undefined4)uVar5 * (float)(undefined4)uVar5 + fVar17 * fVar17);
  fVar20 = local_88;
  fVar17 = fVar17 * RVar9;
                    /* Begin: lexical_block_0_1 - Disjoint
                       Unresolved local var: RwReal length2@[???] */
  fVar19 = (float)local_90;
  fVar21 = local_90._4_4_;
  fVar10 = (float)(undefined4)uVar5 * RVar9;
  fVar15 = (float)uVar5._4_4_ * RVar9;
  local_80 = CONCAT44(fVar15,fVar10);
  local_78 = fVar17;
  RVar11 = _rwInvSqrt(local_90._4_4_ * local_90._4_4_ + (float)local_90 * (float)local_90 +
                      local_88 * local_88);
  RVar14 = local_98[0];
  fVar21 = fVar21 * RVar11;
  fVar20 = fVar20 * RVar11;
                    /* Begin: lexical_block_0_2 - Disjoint
                       Unresolved local var: RwReal length2@[???] */
  fVar16 = (float)local_a0;
  fVar18 = local_a0._4_4_;
  fVar19 = fVar19 * RVar11;
  local_90 = CONCAT44(fVar21,fVar19);
  local_88 = fVar20;
  RVar12 = _rwInvSqrt(local_a0._4_4_ * local_a0._4_4_ + (float)local_a0 * (float)local_a0 +
                      local_98[0] * local_98[0]);
  fVar16 = fVar16 * RVar12;
  fVar18 = fVar18 * RVar12;
  local_98[0] = RVar14 * RVar12;
  local_a0 = CONCAT44(fVar18,fVar16);
  if (RVar9 <= 0.0) {
    pfVar6 = (float *)&local_a0;
    pfVar7 = (float *)&local_90;
    pfVar8 = (float *)&local_80;
  }
  else if (RVar11 <= 0.0) {
    pfVar6 = (float *)&local_80;
    pfVar7 = (float *)&local_a0;
    pfVar8 = (float *)&local_90;
  }
  else if (RVar12 <= 0.0) {
    pfVar6 = (float *)&local_90;
    pfVar7 = (float *)&local_80;
    pfVar8 = (float *)&local_a0;
  }
  else {
    fVar13 = ABS(fVar21 * fVar18 + fVar16 * fVar19 + local_98[0] * fVar20);
    fVar16 = ABS(fVar15 * fVar18 + fVar16 * fVar10 + local_98[0] * fVar17);
    fVar17 = ABS(fVar15 * fVar21 + fVar19 * fVar10 + fVar20 * fVar17);
    if (fVar16 <= fVar13) {
      pfVar6 = (float *)&local_80;
      pfVar7 = (float *)&local_a0;
      pfVar8 = (float *)&local_90;
      if (fVar17 <= fVar16) {
        pfVar6 = (float *)&local_90;
        pfVar7 = (float *)&local_80;
        pfVar8 = (float *)&local_a0;
      }
    }
    else {
      pfVar6 = (float *)&local_a0;
      pfVar7 = (float *)&local_90;
      pfVar8 = (float *)&local_80;
      if (fVar17 <= fVar13) {
        pfVar6 = (float *)&local_90;
        pfVar7 = (float *)&local_80;
        pfVar8 = (float *)&local_a0;
      }
    }
  }
  fVar17 = pfVar7[1];
  fVar18 = pfVar6[1];
  fVar21 = *pfVar7;
  fVar20 = *pfVar6;
  fVar19 = fVar17 * pfVar6[2] - pfVar7[2] * fVar18;
  fVar16 = pfVar7[2] * fVar20 - pfVar6[2] * fVar21;
  *pfVar8 = fVar19;
  pfVar8[1] = fVar16;
                    /* Begin: lexical_block_0_3 - Disjoint
                       Unresolved local var: RwReal length2@[???] */
  fVar17 = fVar18 * fVar21 - fVar17 * fVar20;
  pfVar8[2] = fVar17;
  RVar14 = _rwInvSqrt(fVar16 * fVar16 + fVar19 * fVar19 + fVar17 * fVar17);
  fVar16 = RVar14 * *pfVar8;
  fVar18 = RVar14 * pfVar8[1];
  fVar17 = RVar14 * pfVar8[2];
  *pfVar8 = fVar16;
  pfVar8[1] = fVar18;
  pfVar8[2] = fVar17;
  fVar19 = fVar18 * pfVar7[2] - fVar17 * pfVar7[1];
  fVar17 = fVar17 * *pfVar7 - fVar16 * pfVar7[2];
  fVar16 = fVar16 * pfVar7[1] - fVar18 * *pfVar7;
                    /* Begin: lexical_block_0_4 - Disjoint
                       Unresolved local var: RwReal length2@[???] */
  *pfVar6 = fVar19;
  pfVar6[1] = fVar17;
  pfVar6[2] = fVar16;
  RVar14 = _rwInvSqrt(fVar17 * fVar17 + fVar19 * fVar19 + fVar16 * fVar16);
  *pfVar6 = RVar14 * *pfVar6;
  pfVar6[1] = RVar14 * pfVar6[1];
  pfVar6[2] = RVar14 * pfVar6[2];
  uVar2 = dst->flags;
  (dst->right).z = local_78;
  (dst->right).x = (RwReal)(undefined4)local_80;
  (dst->right).y = (RwReal)local_80._4_4_;
  (dst->up).z = local_88;
  (dst->up).x = (float)local_90;
  (dst->up).y = local_90._4_4_;
  (dst->at).z = local_98[0];
  (dst->at).x = (float)local_a0;
  (dst->at).y = local_a0._4_4_;
  (dst->pos).z = RVar1;
  dst->flags = uVar2 & 0xfffdfffc | 3;
  (dst->pos).x = RVar3;
  (dst->pos).y = RVar4;
  return dst;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x37e2a4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x37e2a4` | **PTRSUB** | `(unique, 0x100000ab, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x37e2a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000ab, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x37e2b0` | **PTRSUB** | `(unique, 0x100002c3, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x37e2b0` | **PTRSUB** | `(unique, 0x100002cb, 8)` | `(unique, 0x100002c3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x37e2b0` | **PTRSUB** | `(unique, 0x100002d3, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x37e2b0` | **PTRSUB** | `(unique, 0x100002db, 8)` | `(unique, 0x100002d3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x37e2b0` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 8 | `0x37e2b0` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x100002cb, 8)` | Load value from memory address |
| 9 | `0x37e2b0` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x100002db, 8)` | Load value from memory address |
| 10 | `0x37e2bc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 11 | `0x37e2bc` | **PTRSUB** | `(unique, 0x100000c3, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x37e2bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000c3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x37e2c8` | **PTRSUB** | `(unique, 0x100002e3, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x37e2c8` | **PTRSUB** | `(unique, 0x100002eb, 8)` | `(unique, 0x100002e3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x37e2c8` | **PTRSUB** | `(unique, 0x100002f3, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x37e2c8` | **PTRSUB** | `(unique, 0x100002fb, 8)` | `(unique, 0x100002f3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x37e2c8` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 18 | `0x37e2c8` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x100002eb, 8)` | Load value from memory address |
| 19 | `0x37e2c8` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x100002fb, 8)` | Load value from memory address |
| 20 | `0x37e2cc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(unique, 0x1000049f, 4), (unique, 0x100004a3, 4)` | Floating-point multiplication |
| 21 | `0x37e2cc` | **CAST** | `(unique, 0x1000049f, 4)` | `(register, 0x4044, 4)` | Type cast without changing bit representation |
| 22 | `0x37e2cc` | **CAST** | `(unique, 0x100004a3, 4)` | `(register, 0x4044, 4)` | Type cast without changing bit representation |
| 23 | `0x37e2d0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x100004a7, 4), (unique, 0x100004ab, 4)` | Floating-point multiplication |
| 24 | `0x37e2d0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 25 | `0x37e2d0` | **CAST** | `(unique, 0x100004a7, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 26 | `0x37e2d0` | **CAST** | `(unique, 0x100004ab, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 27 | `0x37e2d4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Floating-point multiplication |
| 28 | `0x37e2d4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 29 | `0x37e2dc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 30 | `0x37e2dc` | **PTRSUB** | `(unique, 0x100000db, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x37e2dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000db, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x37e2e4` | **PTRSUB** | `(unique, 0x10000303, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x37e2e4` | **PTRSUB** | `(unique, 0x1000030b, 8)` | `(unique, 0x10000303, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x37e2e4` | **PTRSUB** | `(unique, 0x10000313, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x37e2e4` | **PTRSUB** | `(unique, 0x1000031b, 8)` | `(unique, 0x10000313, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x37e2e4` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 37 | `0x37e2e4` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000030b, 8)` | Load value from memory address |
| 38 | `0x37e2e4` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x1000031b, 8)` | Load value from memory address |
| 39 | `0x37e2ec` | **PTRSUB** | `(unique, 0x10000383, 8)` | `(register, 0x4008, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x37e2ec` | **PTRSUB** | `(unique, 0x1000038b, 8)` | `(unique, 0x10000383, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x37e2ec` | **PTRSUB** | `(unique, 0x10000393, 8)` | `(register, 0x4008, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x37e2ec` | **PTRSUB** | `(unique, 0x1000039b, 8)` | `(unique, 0x10000393, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x37e2ec` | **LOAD** | `(unique, 0x100003a3, 4)` | `(const, 0x1b1, 4), (unique, 0x1000038b, 8)` | Load value from memory address |
| 44 | `0x37e2ec` | **LOAD** | `(unique, 0x100003a7, 4)` | `(const, 0x1b1, 4), (unique, 0x1000039b, 8)` | Load value from memory address |
| 45 | `0x37e2f4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 46 | `0x37e2f4` | **PTRSUB** | `(unique, 0x100000fb, 8)` | `(register, 0x4008, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x37e2f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000fb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x37e2fc` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c170, 8), (register, 0x5000, 4)` | Direct function call |
| 49 | `0x37e2fc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(register, 0x4040, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x37e2fc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(unique, 0x48f00, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x37e2fc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(register, 0x4040, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x37e2fc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x48f00, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x37e2fc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(unique, 0x1000048f, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x37e2fc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x10000497, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x37e2fc` | **COPY** | `(unique, 0x100003df, 4)` | `(stack, 0xffffffffffffff78, 4)` | Direct copy/assignment of a value |
| 56 | `0x37e2fc` | **COPY** | `(unique, 0x1000048f, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 57 | `0x37e2fc` | **COPY** | `(unique, 0x10000497, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 58 | `0x37e304` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(unique, 0x48f00, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 59 | `0x37e308` | **SUBPIECE** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 60 | `0x37e308` | **SUBPIECE** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff70, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 61 | `0x37e308` | **COPY** | `(unique, 0x100003d7, 4)` | `(stack, 0xffffffffffffff70, 4)` | Direct copy/assignment of a value |
| 62 | `0x37e308` | **COPY** | `(unique, 0x100003db, 4)` | `(stack, 0xffffffffffffff74, 4)` | Direct copy/assignment of a value |
| 63 | `0x37e310` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(unique, 0x100004af, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 64 | `0x37e310` | **CAST** | `(unique, 0x100004af, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 65 | `0x37e314` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(unique, 0x100004b3, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 66 | `0x37e314` | **CAST** | `(unique, 0x100004b3, 4)` | `(register, 0x4044, 4)` | Type cast without changing bit representation |
| 67 | `0x37e31c` | **PIECE** | `(stack, 0xffffffffffffff80, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 68 | `0x37e320` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | Floating-point multiplication |
| 69 | `0x37e324` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | Floating-point multiplication |
| 70 | `0x37e324` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 71 | `0x37e328` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | Floating-point multiplication |
| 72 | `0x37e328` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 73 | `0x37e334` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c170, 8), (register, 0x5000, 4)` | Direct function call |
| 74 | `0x37e334` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x37e334` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x37e334` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x37e334` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x37e334` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x37e334` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x1000049b, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x37e334` | **COPY** | `(unique, 0x100003d3, 4)` | `(stack, 0xffffffffffffff68, 4)` | Direct copy/assignment of a value |
| 81 | `0x37e334` | **COPY** | `(unique, 0x1000049b, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 82 | `0x37e33c` | **FLOAT_MULT** | `(register, 0x51e0, 4)` | `(unique, 0x100003db, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 83 | `0x37e340` | **FLOAT_MULT** | `(register, 0x51c0, 4)` | `(unique, 0x100003df, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 84 | `0x37e344` | **SUBPIECE** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 85 | `0x37e344` | **SUBPIECE** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff60, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 86 | `0x37e344` | **COPY** | `(unique, 0x100003cb, 4)` | `(stack, 0xffffffffffffff60, 4)` | Direct copy/assignment of a value |
| 87 | `0x37e344` | **COPY** | `(unique, 0x100003cf, 4)` | `(stack, 0xffffffffffffff64, 4)` | Direct copy/assignment of a value |
| 88 | `0x37e34c` | **FLOAT_MULT** | `(register, 0x51a0, 4)` | `(unique, 0x100003d7, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 89 | `0x37e350` | **PIECE** | `(stack, 0xffffffffffffff70, 8)` | `(register, 0x51e0, 4), (register, 0x51a0, 4)` | Concatenate two values into a larger one |
| 90 | `0x37e354` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | Floating-point multiplication |
| 91 | `0x37e358` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | Floating-point multiplication |
| 92 | `0x37e358` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 93 | `0x37e35c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | Floating-point multiplication |
| 94 | `0x37e35c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 95 | `0x37e364` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c170, 8), (register, 0x5000, 4)` | Direct function call |
| 96 | `0x37e364` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x37e364` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x37e364` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x37e364` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x1000048b, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x37e364` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x37e364` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x37e364` | **COPY** | `(unique, 0x1000048b, 4)` | `(register, 0x51c0, 4)` | Direct copy/assignment of a value |
| 103 | `0x37e368` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(unique, 0x100003cb, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 104 | `0x37e36c` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(unique, 0x100003cf, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 105 | `0x37e370` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(unique, 0x100003d3, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 106 | `0x37e378` | **PIECE** | `(stack, 0xffffffffffffff60, 8)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Concatenate two values into a larger one |
| 107 | `0x37e37c` | **COPY** | `(stack, 0xffffffffffffff68, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 108 | `0x37e380` | **CBRANCH** | `` | `(ram, 0x37e3f8, 1), (unique, 0x10000060, 1)` | Conditional branch based on boolean condition |
| 109 | `0x37e380` | **FLOAT_LESSEQUAL** | `(unique, 0x10000060, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 110 | `0x37e394` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 111 | `0x37e394` | **CBRANCH** | `` | `(ram, 0x37e408, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 112 | `0x37e39c` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 113 | `0x37e39c` | **CBRANCH** | `` | `(ram, 0x37e418, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 114 | `0x37e3a0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x51e0, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 115 | `0x37e3a4` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 116 | `0x37e3a8` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5020, 4), (register, 0x51e0, 4)` | Floating-point multiplication |
| 117 | `0x37e3ac` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x51a0, 4)` | Floating-point multiplication |
| 118 | `0x37e3ac` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 119 | `0x37e3b0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 120 | `0x37e3b0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 121 | `0x37e3b4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x51a0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 122 | `0x37e3b4` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 123 | `0x37e3b8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x51c0, 4)` | Floating-point multiplication |
| 124 | `0x37e3b8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 125 | `0x37e3bc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 126 | `0x37e3bc` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 127 | `0x37e3c0` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 128 | `0x37e3c4` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 129 | `0x37e3c8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x51c0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 130 | `0x37e3c8` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 131 | `0x37e3cc` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 132 | `0x37e3d0` | **FLOAT_ABS** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Floating-point absolute value |
| 133 | `0x37e3d4` | **CBRANCH** | `` | `(ram, 0x37e428, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 134 | `0x37e3d8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 135 | `0x37e3dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x37e3e0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x37e3e4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x37e3e8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 139 | `0x37e3e8` | **COPY** | `(unique, 0x1000040b, 8)` | `(unique, 0x1000052f, 8)` | Direct copy/assignment of a value |
| 140 | `0x37e3e8` | **COPY** | `(unique, 0x10000443, 8)` | `(unique, 0x10000537, 8)` | Direct copy/assignment of a value |
| 141 | `0x37e3e8` | **COPY** | `(unique, 0x1000047b, 8)` | `(unique, 0x1000053f, 8)` | Direct copy/assignment of a value |
| 142 | `0x37e3e8` | **CAST** | `(unique, 0x1000052f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 143 | `0x37e3e8` | **CAST** | `(unique, 0x10000537, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 144 | `0x37e3e8` | **CAST** | `(unique, 0x1000053f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 145 | `0x37e3f0` | **COPY** | `(unique, 0x10000413, 8)` | `(unique, 0x10000547, 8)` | Direct copy/assignment of a value |
| 146 | `0x37e3f0` | **COPY** | `(unique, 0x1000044b, 8)` | `(unique, 0x1000054f, 8)` | Direct copy/assignment of a value |
| 147 | `0x37e3f0` | **COPY** | `(unique, 0x10000483, 8)` | `(unique, 0x10000557, 8)` | Direct copy/assignment of a value |
| 148 | `0x37e3f0` | **CAST** | `(unique, 0x10000547, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 149 | `0x37e3f0` | **CAST** | `(unique, 0x1000054f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 150 | `0x37e3f0` | **CAST** | `(unique, 0x10000557, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 151 | `0x37e3f8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x37e3fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x37e400` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x37e404` | **BRANCH** | `` | `(ram, 0x37e444, 1)` | Unconditional jump to target address |
| 155 | `0x37e404` | **COPY** | `(unique, 0x100003f3, 8)` | `(unique, 0x100004b7, 8)` | Direct copy/assignment of a value |
| 156 | `0x37e404` | **COPY** | `(unique, 0x1000042b, 8)` | `(unique, 0x100004bf, 8)` | Direct copy/assignment of a value |
| 157 | `0x37e404` | **COPY** | `(unique, 0x10000463, 8)` | `(unique, 0x100004c7, 8)` | Direct copy/assignment of a value |
| 158 | `0x37e404` | **CAST** | `(unique, 0x100004b7, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 159 | `0x37e404` | **CAST** | `(unique, 0x100004bf, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 160 | `0x37e404` | **CAST** | `(unique, 0x100004c7, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 161 | `0x37e408` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x37e40c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x37e410` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x37e414` | **BRANCH** | `` | `(ram, 0x37e444, 1)` | Unconditional jump to target address |
| 165 | `0x37e414` | **COPY** | `(unique, 0x100003eb, 8)` | `(unique, 0x100004cf, 8)` | Direct copy/assignment of a value |
| 166 | `0x37e414` | **COPY** | `(unique, 0x10000423, 8)` | `(unique, 0x100004d7, 8)` | Direct copy/assignment of a value |
| 167 | `0x37e414` | **COPY** | `(unique, 0x1000045b, 8)` | `(unique, 0x100004df, 8)` | Direct copy/assignment of a value |
| 168 | `0x37e414` | **CAST** | `(unique, 0x100004cf, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 169 | `0x37e414` | **CAST** | `(unique, 0x100004d7, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 170 | `0x37e414` | **CAST** | `(unique, 0x100004df, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 171 | `0x37e418` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x37e41c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x37e420` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x37e424` | **BRANCH** | `` | `(ram, 0x37e444, 1)` | Unconditional jump to target address |
| 175 | `0x37e424` | **COPY** | `(unique, 0x100003e3, 8)` | `(unique, 0x100004e7, 8)` | Direct copy/assignment of a value |
| 176 | `0x37e424` | **COPY** | `(unique, 0x1000041b, 8)` | `(unique, 0x100004ef, 8)` | Direct copy/assignment of a value |
| 177 | `0x37e424` | **COPY** | `(unique, 0x10000453, 8)` | `(unique, 0x100004f7, 8)` | Direct copy/assignment of a value |
| 178 | `0x37e424` | **CAST** | `(unique, 0x100004e7, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 179 | `0x37e424` | **CAST** | `(unique, 0x100004ef, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 180 | `0x37e424` | **CAST** | `(unique, 0x100004f7, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 181 | `0x37e428` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 182 | `0x37e42c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x37e430` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x37e434` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x37e438` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 186 | `0x37e438` | **COPY** | `(unique, 0x100003fb, 8)` | `(unique, 0x100004ff, 8)` | Direct copy/assignment of a value |
| 187 | `0x37e438` | **COPY** | `(unique, 0x10000433, 8)` | `(unique, 0x10000507, 8)` | Direct copy/assignment of a value |
| 188 | `0x37e438` | **COPY** | `(unique, 0x1000046b, 8)` | `(unique, 0x1000050f, 8)` | Direct copy/assignment of a value |
| 189 | `0x37e438` | **CAST** | `(unique, 0x100004ff, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 190 | `0x37e438` | **CAST** | `(unique, 0x10000507, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 191 | `0x37e438` | **CAST** | `(unique, 0x1000050f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 192 | `0x37e440` | **COPY** | `(unique, 0x10000403, 8)` | `(unique, 0x10000517, 8)` | Direct copy/assignment of a value |
| 193 | `0x37e440` | **COPY** | `(unique, 0x1000043b, 8)` | `(unique, 0x1000051f, 8)` | Direct copy/assignment of a value |
| 194 | `0x37e440` | **COPY** | `(unique, 0x10000473, 8)` | `(unique, 0x10000527, 8)` | Direct copy/assignment of a value |
| 195 | `0x37e440` | **CAST** | `(unique, 0x10000517, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 196 | `0x37e440` | **CAST** | `(unique, 0x1000051f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 197 | `0x37e440` | **CAST** | `(unique, 0x10000527, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 198 | `0x37e444` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 199 | `0x37e444` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 200 | `0x37e444` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x100003e3, 8), (unique, 0x100003eb, 8), (unique, 0x100003f3...` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x37e444` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x1000041b, 8), (unique, 0x10000423, 8), (unique, 0x1000042b...` | SSA phi-node: merge values from multiple control-flow paths |
| 202 | `0x37e444` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(unique, 0x10000453, 8), (unique, 0x1000045b, 8), (unique, 0x10000463...` | SSA phi-node: merge values from multiple control-flow paths |
| 203 | `0x37e444` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 204 | `0x37e444` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(register, 0x40a8, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 205 | `0x37e448` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 206 | `0x37e448` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 207 | `0x37e448` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 208 | `0x37e448` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(register, 0x40a0, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 209 | `0x37e44c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 210 | `0x37e450` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 211 | `0x37e454` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 212 | `0x37e458` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 213 | `0x37e458` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(unique, 0x199c00, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 214 | `0x37e45c` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 215 | `0x37e460` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5020, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 216 | `0x37e460` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x199c00, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 217 | `0x37e464` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 218 | `0x37e468` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40b0, 8), (register, 0x5080, 4)` | Store value to memory address |
| 219 | `0x37e468` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 220 | `0x37e468` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x37e468` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x37e468` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x37e468` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x37e468` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x37e468` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x37e468` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x37e468` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x37e468` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x37e468` | **PTRADD** | `(unique, 0x282500, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 230 | `0x37e46c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 231 | `0x37e470` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 232 | `0x37e470` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x199c00, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 233 | `0x37e474` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 234 | `0x37e474` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 235 | `0x37e478` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 236 | `0x37e478` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x37e478` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x37e478` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x37e478` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x37e478` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x37e478` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40b0, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 242 | `0x37e47c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 243 | `0x37e47c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 244 | `0x37e480` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c170, 8), (register, 0x5000, 4)` | Direct function call |
| 245 | `0x37e480` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x37e480` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x37e480` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x37e480` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x37e480` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x37e480` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x37e484` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 252 | `0x37e484` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 253 | `0x37e484` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 254 | `0x37e488` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 255 | `0x37e488` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40b0, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 256 | `0x37e48c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 257 | `0x37e490` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 258 | `0x37e494` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 259 | `0x37e498` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40b0, 8), (register, 0x5020, 4)` | Store value to memory address |
| 260 | `0x37e498` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4)` | Store value to memory address |
| 261 | `0x37e498` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x37e498` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x37e498` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x37e498` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x37e498` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x37e498` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x37e498` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x37e498` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x37e498` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x37e498` | **PTRADD** | `(unique, 0x282500, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 271 | `0x37e49c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 272 | `0x37e49c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x37e49c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x37e49c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x37e49c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x37e49c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x37e49c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40b0, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 278 | `0x37e4a0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 279 | `0x37e4a0` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 280 | `0x37e4a0` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 281 | `0x37e4a0` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(register, 0x40a8, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 282 | `0x37e4a4` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 283 | `0x37e4a8` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 284 | `0x37e4ac` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 285 | `0x37e4ac` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(unique, 0x199c00, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 286 | `0x37e4b0` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 287 | `0x37e4b4` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5000, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 288 | `0x37e4b4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x199c00, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 289 | `0x37e4b8` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 290 | `0x37e4bc` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 291 | `0x37e4bc` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x199c00, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 292 | `0x37e4c0` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 293 | `0x37e4c4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a0, 8), (register, 0x50a0, 4)` | Store value to memory address |
| 294 | `0x37e4c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4)` | Store value to memory address |
| 295 | `0x37e4c4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x37e4c4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x37e4c4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x37e4c4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x37e4c4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x37e4c4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x37e4c4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x37e4c4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x37e4c4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x37e4c4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x37e4c4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x37e4c4` | **PTRADD** | `(unique, 0x282500, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 307 | `0x37e4c8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 308 | `0x37e4c8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 309 | `0x37e4cc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 310 | `0x37e4cc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 311 | `0x37e4d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 312 | `0x37e4d0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x37e4d0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x37e4d0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x37e4d0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x37e4d0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x37e4d0` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 318 | `0x37e4d4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c170, 8), (register, 0x5000, 4)` | Direct function call |
| 319 | `0x37e4d4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x37e4d4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x37e4d4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x37e4d4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x37e4d4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x37e4d4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x37e4d8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 326 | `0x37e4d8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 327 | `0x37e4d8` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 328 | `0x37e4dc` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 329 | `0x37e4dc` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 330 | `0x37e4e8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 331 | `0x37e4ec` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 332 | `0x37e4f0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 333 | `0x37e4f4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a0, 8), (register, 0x5020, 4)` | Store value to memory address |
| 334 | `0x37e4f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4)` | Store value to memory address |
| 335 | `0x37e4f4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x37e4f4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x37e4f4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x37e4f4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x37e4f4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x37e4f4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x37e4f4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x37e4f4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x37e4f4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x37e4f4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x37e4f4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x37e4f4` | **PTRADD** | `(unique, 0x282500, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 347 | `0x37e4f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 348 | `0x37e4f8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x37e4f8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x37e4f8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x37e4f8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x37e4f8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x37e4f8` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 354 | `0x37e500` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 355 | `0x37e500` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 356 | `0x37e504` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 357 | `0x37e508` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff88, 4)` | Store value to memory address |
| 358 | `0x37e508` | **PTRSUB** | `(unique, 0x1000021b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 359 | `0x37e508` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000021b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 360 | `0x37e510` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x48f00, 4), (const, 0xfffdfffc, 4)` | Bitwise AND |
| 361 | `0x37e514` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x24900, 4), (const, 0x3, 4)` | Bitwise OR |
| 362 | `0x37e518` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000032b, 8), (unique, 0x1000055f, 4)` | Store value to memory address |
| 363 | `0x37e518` | **SUBPIECE** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 364 | `0x37e518` | **SUBPIECE** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff80, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 365 | `0x37e518` | **PTRSUB** | `(unique, 0x10000323, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 366 | `0x37e518` | **PTRSUB** | `(unique, 0x1000032b, 8)` | `(unique, 0x10000323, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 367 | `0x37e518` | **PTRSUB** | `(unique, 0x10000333, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 368 | `0x37e518` | **PTRSUB** | `(unique, 0x1000033b, 8)` | `(unique, 0x10000333, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 369 | `0x37e518` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000033b, 8), (unique, 0x10000563, 4)` | Store value to memory address |
| 370 | `0x37e518` | **CAST** | `(unique, 0x1000055f, 4)` | `(stack, 0xffffffffffffff80, 4)` | Type cast without changing bit representation |
| 371 | `0x37e518` | **CAST** | `(unique, 0x10000563, 4)` | `(stack, 0xffffffffffffff84, 4)` | Type cast without changing bit representation |
| 372 | `0x37e520` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff78, 4)` | Store value to memory address |
| 373 | `0x37e520` | **PTRSUB** | `(unique, 0x10000233, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 374 | `0x37e520` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000233, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 375 | `0x37e528` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000034b, 8), (stack, 0xffffffffffffff7...` | Store value to memory address |
| 376 | `0x37e528` | **SUBPIECE** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 377 | `0x37e528` | **SUBPIECE** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff70, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 378 | `0x37e528` | **PTRSUB** | `(unique, 0x10000343, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 379 | `0x37e528` | **PTRSUB** | `(unique, 0x1000034b, 8)` | `(unique, 0x10000343, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 380 | `0x37e528` | **PTRSUB** | `(unique, 0x10000353, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 381 | `0x37e528` | **PTRSUB** | `(unique, 0x1000035b, 8)` | `(unique, 0x10000353, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 382 | `0x37e528` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000035b, 8), (stack, 0xffffffffffffff7...` | Store value to memory address |
| 383 | `0x37e530` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff68, 4)` | Store value to memory address |
| 384 | `0x37e530` | **PTRSUB** | `(unique, 0x1000024b, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 385 | `0x37e530` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000024b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 386 | `0x37e538` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000036b, 8), (stack, 0xffffffffffffff6...` | Store value to memory address |
| 387 | `0x37e538` | **SUBPIECE** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 388 | `0x37e538` | **SUBPIECE** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff60, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 389 | `0x37e538` | **PTRSUB** | `(unique, 0x10000363, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 390 | `0x37e538` | **PTRSUB** | `(unique, 0x1000036b, 8)` | `(unique, 0x10000363, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 391 | `0x37e538` | **PTRSUB** | `(unique, 0x10000373, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 392 | `0x37e538` | **PTRSUB** | `(unique, 0x1000037b, 8)` | `(unique, 0x10000373, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 393 | `0x37e538` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000037b, 8), (stack, 0xffffffffffffff6...` | Store value to memory address |
| 394 | `0x37e540` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 395 | `0x37e540` | **PTRSUB** | `(unique, 0x10000263, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 396 | `0x37e540` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000263, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 397 | `0x37e548` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 398 | `0x37e548` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 399 | `0x37e54c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003b3, 8), (unique, 0x100003a3, 4)` | Store value to memory address |
| 400 | `0x37e54c` | **PTRSUB** | `(unique, 0x100003ab, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 401 | `0x37e54c` | **PTRSUB** | `(unique, 0x100003b3, 8)` | `(unique, 0x100003ab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 402 | `0x37e54c` | **PTRSUB** | `(unique, 0x100003bb, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 403 | `0x37e54c` | **PTRSUB** | `(unique, 0x100003c3, 8)` | `(unique, 0x100003bb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 404 | `0x37e54c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003c3, 8), (unique, 0x100003a7, 4)` | Store value to memory address |
| 405 | `0x37e570` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PIECE | Concatenate two values into a larger one |
| FLOAT_MULT | Floating-point multiplication |
| CAST | Type cast without changing bit representation |
| FLOAT_ADD | Floating-point addition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_ABS | Floating-point absolute value |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_SUB | Floating-point subtraction |
| STORE | Store value to memory address |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pfVar8 | (unique, 0x10000453, 8) | ? | — | 1035 | 2543 | 1508 |
| pfVar8 | (unique, 0x1000045b, 8) | ? | — | 1035 | 2544 | 1509 |
| pfVar8 | (unique, 0x10000463, 8) | ? | — | 1035 | 2545 | 1510 |
| pfVar8 | (unique, 0x1000046b, 8) | ? | — | 1035 | 2546 | 1511 |
| pfVar8 | (unique, 0x10000473, 8) | ? | — | 1035 | 2547 | 1512 |
| pfVar8 | (unique, 0x1000047b, 8) | ? | — | 1035 | 2548 | 1513 |
| pfVar8 | (unique, 0x10000483, 8) | ? | — | 1035 | 2549 | 1514 |
| pfVar8 | (register, 0x40b0, 8) | ? | — | 479 | 2439 | 1960 |
| pfVar7 | (unique, 0x1000041b, 8) | ? | — | 1034 | 2536 | 1502 |
| pfVar7 | (unique, 0x10000423, 8) | ? | — | 1034 | 2537 | 1503 |
| pfVar7 | (unique, 0x1000042b, 8) | ? | — | 1034 | 2538 | 1504 |
| pfVar7 | (unique, 0x10000433, 8) | ? | — | 1034 | 2539 | 1505 |
| pfVar7 | (unique, 0x1000043b, 8) | ? | — | 1034 | 2540 | 1506 |
| pfVar7 | (unique, 0x10000443, 8) | ? | — | 1034 | 2541 | 1507 |
| pfVar7 | (unique, 0x1000044b, 8) | ? | — | 1034 | 2542 | 1508 |
| pfVar7 | (register, 0x40a8, 8) | ? | — | 440 | 2441 | 2001 |
| fVar10 | (register, 0x5000, 4) | ? | — | 134 | 1873 | 1739 |
| RVar9 | (register, 0x5000, 4) | ? | — | 107 | 1561 | 1454 |
| RVar4 | (unique, 0x100003a7, 4) | ? | — | 2517 | 2522 | 5 |
| RVar3 | (unique, 0x100003a3, 4) | ? | — | 696 | 2516 | 1820 |
| pfVar6 | (unique, 0x100003e3, 8) | ? | — | 1033 | 2529 | 1496 |
| pfVar6 | (unique, 0x100003eb, 8) | ? | — | 1033 | 2530 | 1497 |
| pfVar6 | (unique, 0x100003f3, 8) | ? | — | 1033 | 2531 | 1498 |
| pfVar6 | (unique, 0x100003fb, 8) | ? | — | 1033 | 2532 | 1499 |
| pfVar6 | (unique, 0x10000403, 8) | ? | — | 1033 | 2533 | 1500 |
| pfVar6 | (unique, 0x1000040b, 8) | ? | — | 1033 | 2534 | 1501 |
| pfVar6 | (unique, 0x10000413, 8) | ? | — | 1033 | 2535 | 1502 |
| pfVar6 | (register, 0x40a0, 8) | ? | — | 446 | 2447 | 2001 |
| uVar5 | (register, 0x4040, 8) | ? | — | 2474 | 2551 | 77 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 655 | 662 | 7 |
| RVar1 | (unique, 0x48f00, 4) | ? | — | 102 | 690 | 588 |
| fVar20 | (unique, 0x100003df, 4) | ? | — | 175 | 2528 | 2353 |
| fVar20 | (register, 0x50c0, 4) | ? | — | 446 | 473 | 27 |
| fVar20 | (register, 0x51c0, 4) | ? | — | 175 | 2550 | 2375 |
| fVar19 | (unique, 0x100003d7, 4) | ? | — | 198 | 2526 | 2328 |
| fVar19 | (register, 0x5080, 4) | ? | — | 457 | 493 | 36 |
| fVar19 | (register, 0x50a0, 4) | ? | — | 564 | 600 | 36 |
| fVar19 | (register, 0x51a0, 4) | ? | — | 198 | 1803 | 1605 |
| fVar21 | (unique, 0x100003db, 4) | ? | — | 170 | 2527 | 2357 |
| fVar21 | (register, 0x50a0, 4) | ? | — | 440 | 487 | 47 |
| fVar21 | (register, 0x51e0, 4) | ? | — | 170 | 1803 | 1633 |
| fVar16 | (unique, 0x100003cb, 4) | ? | — | 220 | 2523 | 2303 |
| fVar16 | (register, 0x5020, 4) | ? | — | 220 | 1733 | 1513 |
| fVar16 | (register, 0x5020, 4) | ? | — | 340 | 1546 | 1206 |
| fVar16 | (register, 0x5020, 4) | ? | — | 468 | 482 | 14 |
| fVar16 | (register, 0x5020, 4) | ? | — | 519 | 585 | 66 |
| fVar16 | (register, 0x5020, 4) | ? | — | 586 | 605 | 19 |
| fVar15 | (register, 0x5020, 4) | ? | — | 139 | 1873 | 1734 |
| fVar18 | (unique, 0x100003cf, 4) | ? | — | 225 | 2524 | 2299 |
| fVar18 | (register, 0x5040, 4) | ? | — | 428 | 487 | 59 |
| fVar18 | (register, 0x5040, 4) | ? | — | 524 | 580 | 56 |
| fVar18 | (register, 0x5060, 4) | ? | — | 225 | 1733 | 1508 |
| fVar17 | (unique, 0x48f00, 4) | ? | — | 43 | 2552 | 2509 |
| fVar17 | (register, 0x5000, 4) | ? | — | 416 | 473 | 57 |
| fVar17 | (register, 0x5000, 4) | ? | — | 488 | 497 | 9 |
| fVar17 | (register, 0x5000, 4) | ? | — | 529 | 574 | 45 |
| fVar17 | (register, 0x5000, 4) | ? | — | 575 | 599 | 24 |
| fVar17 | (register, 0x5040, 4) | ? | — | 111 | 2553 | 2442 |
| fVar17 | (register, 0x5040, 4) | ? | — | 359 | 1546 | 1187 |
| RVar12 | (register, 0x5000, 4) | ? | — | 219 | 308 | 89 |
| RVar11 | (register, 0x5000, 4) | ? | — | 166 | 292 | 126 |
| RVar14 | (unique, 0x100003d3, 4) | ? | — | 230 | 2525 | 2295 |
| RVar14 | (register, 0x5000, 4) | ? | — | 500 | 529 | 29 |
| RVar14 | (register, 0x5000, 4) | ? | — | 607 | 640 | 33 |
| fVar13 | (register, 0x5000, 4) | ? | — | 335 | 1542 | 1207 |
| local_98 | (unique, 0x48f00, 4) | ? | — | 89 | 1766 | 1677 |
| local_98 | (register, 0x5040, 4) | ? | — | 230 | 333 | 103 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 1766 | 1767 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 214 | 2525 | 2311 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 1768 | 1768 | 0 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 253 | 1771 | 1518 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 1771 | 1772 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 1772 | 1773 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 1769 | 1773 | 4 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 1769 | 1774 | 5 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 1774 | 1775 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 1775 | 1776 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 1776 | 1777 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 1777 | 1778 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 1778 | 1779 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 1770 | 1779 | 9 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 1770 | 1780 | 10 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 1780 | 1781 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 1781 | 1782 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 681 | 1782 | 1101 |
| local_90 | (register, 0x4040, 8) | ? | — | 1804 | 2481 | 677 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1798 | 1805 | 7 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1805 | 1805 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1803 | 1806 | 3 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1806 | 1809 | 3 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1809 | 1810 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1810 | 1811 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1807 | 1811 | 4 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1807 | 1812 | 5 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1812 | 1813 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1813 | 1814 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1814 | 1815 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1815 | 1816 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1816 | 1817 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1808 | 1817 | 9 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1808 | 1818 | 10 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1818 | 1819 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1819 | 1820 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1820 | 2499 | 679 |
| local_a0 | (register, 0x4040, 8) | ? | — | 1734 | 2488 | 754 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 1734 | 1735 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 1728 | 1736 | 8 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 1736 | 1736 | 0 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 1733 | 1739 | 6 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 1737 | 1739 | 2 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 1737 | 1742 | 5 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 1742 | 1745 | 3 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 1738 | 1745 | 7 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 1738 | 1748 | 10 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 1748 | 2506 | 758 |
| local_78 | (unique, 0x10000497, 4) | ? | — | 1906 | 2552 | 646 |
| local_78 | (unique, 0x1000049b, 4) | ? | — | 1907 | 2553 | 646 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 1906 | 1906 | 0 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 1907 | 1908 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 1908 | 1913 | 5 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 1909 | 1913 | 4 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 1909 | 1916 | 7 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 1916 | 1917 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 1917 | 1918 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 1918 | 1919 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 1910 | 1919 | 9 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 1910 | 1920 | 10 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 1920 | 1921 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 1921 | 1922 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 659 | 1922 | 1263 |
| dst | (register, 0x4000, 8) | ? | — | 657 | 2520 | 1863 |
| local_88 | (unique, 0x48f00, 4) | ? | — | 59 | 1836 | 1777 |
| local_88 | (unique, 0x1000048b, 4) | ? | — | 1838 | 2550 | 712 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 159 | 2528 | 2369 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 1837 | 1837 | 0 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 1838 | 1841 | 3 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 1841 | 1842 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 1842 | 1843 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 1839 | 1843 | 4 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 1839 | 1844 | 5 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 1844 | 1845 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 1845 | 1846 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 1846 | 1847 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 1847 | 1848 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 1848 | 1849 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 1840 | 1849 | 9 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 1840 | 1850 | 10 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 1850 | 1851 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 1851 | 1852 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 672 | 1852 | 1180 |
| local_80 | (unique, 0x1000048f, 8) | ? | — | 1874 | 2551 | 677 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1874 | 1874 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1873 | 1875 | 2 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1875 | 1876 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1876 | 1879 | 3 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1879 | 1880 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1880 | 1881 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1877 | 1881 | 4 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1877 | 1882 | 5 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1882 | 1883 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1883 | 1884 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1884 | 1885 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1885 | 1886 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1886 | 1887 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1878 | 1887 | 9 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1878 | 1888 | 10 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1888 | 1889 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1889 | 1890 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1890 | 2492 | 602 |
| src | (register, 0x4008, 8) | ? | — | 2403 | 2514 | 111 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| dst | RwMatrix * | 1 |
| src | RwMatrix * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| dst | RwMatrix * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pfVar8 | (register, 0x40b0, 8) | 0x37e444 | STORE@0x37e468, PTRADD@0x37e468, PTRADD@0x37e478, LOAD@0x37e484, PTRADD@0x37e484, PTRAD... |
| pfVar7 | (register, 0x40a8, 8) | 0x37e444 | PTRADD@0x37e444, PTRADD@0x37e444, LOAD@0x37e44c, PTRADD@0x37e4a0, PTRADD@0x37e4a0, LOAD... |
| pfVar6 | (register, 0x40a0, 8) | 0x37e444 | PTRADD@0x37e448, PTRADD@0x37e448, LOAD@0x37e450, STORE@0x37e4c4, PTRADD@0x37e4c4, PTRAD... |

### SSA Def-Use Graph

Nodes: 170 | Edges: 453

## Decompiler AST

Nodes: 825 | Edges: 824

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x37e280 | — |
| block_1 | BlockNode | B1 | 0x37e3f8 | — |
| block_2 | BlockNode | B2 | 0x37e384 | — |
| block_3 | BlockNode | B3 | 0x37e408 | — |
| block_4 | BlockNode | B4 | 0x37e398 | — |
| block_5 | BlockNode | B5 | 0x37e418 | — |
| block_6 | BlockNode | B6 | 0x37e3a0 | — |
| block_7 | BlockNode | B7 | 0x37e428 | — |
| block_8 | BlockNode | B8 | 0x37e438 | — |
| block_9 | BlockNode | B9 | 0x37e3d8 | — |
| block_10 | BlockNode | B10 | 0x37e3e8 | — |
| block_11 | BlockNode | B11 | 0x37e444 | — |
| stmt_0 | StmtNode | load | 0x37e2a4 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x37e2a4 | 1 |
| expr_3 | ExprNode | (unique, 0x100000ab, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x37e2a4 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000ab, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x37e2b0 | 3 |
| expr_7 | ExprNode | (unique, 0x100002c3, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x37e2b0 | 4 |
| expr_9 | ExprNode | (unique, 0x100002cb, 8) (unique, 0x100002c3, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x37e2b0 | 5 |
| expr_11 | ExprNode | (unique, 0x100002d3, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x37e2b0 | 6 |
| expr_13 | ExprNode | (unique, 0x100002db, 8) (unique, 0x100002d3, 8), (const, 0x4, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x37e2b0 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (register, 0x4044, 4), (register, 0x4040, 4) | — | — |
| stmt_16 | StmtNode | load | 0x37e2b0 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 4) (const, 0x1b1, 4), (unique, 0x100002cb, 8) | — | — |
| stmt_18 | StmtNode | load | 0x37e2b0 | 9 |
| expr_19 | ExprNode | (register, 0x4044, 4) (const, 0x1b1, 4), (unique, 0x100002db, 8) | — | — |
| stmt_20 | StmtNode | load | 0x37e2bc | 10 |
| expr_21 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x37e2bc | 11 |
| expr_23 | ExprNode | (unique, 0x100000c3, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x37e2bc | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000c3, 8), (const, 0x8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x37e2c8 | 13 |
| expr_27 | ExprNode | (unique, 0x100002e3, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x37e2c8 | 14 |
| expr_29 | ExprNode | (unique, 0x100002eb, 8) (unique, 0x100002e3, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x37e2c8 | 15 |
| expr_31 | ExprNode | (unique, 0x100002f3, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x37e2c8 | 16 |
| expr_33 | ExprNode | (unique, 0x100002fb, 8) (unique, 0x100002f3, 8), (const, 0x4, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x37e2c8 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (register, 0x4044, 4), (register, 0x4040, 4) | — | — |
| stmt_36 | StmtNode | load | 0x37e2c8 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 4) (const, 0x1b1, 4), (unique, 0x100002eb, 8) | — | — |
| stmt_38 | StmtNode | load | 0x37e2c8 | 19 |
| expr_39 | ExprNode | (register, 0x4044, 4) (const, 0x1b1, 4), (unique, 0x100002fb, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x37e2cc | 20 |
| expr_41 | ExprNode | (register, 0x5000, 4) (unique, 0x1000049f, 4), (unique, 0x100004a3, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x37e2cc | 21 |
| expr_43 | ExprNode | (unique, 0x1000049f, 4) (register, 0x4044, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x37e2cc | 22 |
| expr_45 | ExprNode | (unique, 0x100004a3, 4) (register, 0x4044, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x37e2d0 | 23 |
| expr_47 | ExprNode | (unique, 0x176400, 4) (unique, 0x100004a7, 4), (unique, 0x100004ab, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x37e2d0 | 24 |
| expr_49 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x37e2d0 | 25 |
| expr_51 | ExprNode | (unique, 0x100004a7, 4) (register, 0x4040, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x37e2d0 | 26 |
| expr_53 | ExprNode | (unique, 0x100004ab, 4) (register, 0x4040, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x37e2d4 | 27 |
| expr_55 | ExprNode | (unique, 0x176400, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x37e2d4 | 28 |
| expr_57 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_58 | StmtNode | load | 0x37e2dc | 29 |
| expr_59 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x37e2dc | 30 |
| expr_61 | ExprNode | (unique, 0x100000db, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x37e2dc | 31 |
| expr_63 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000db, 8), (const, 0x8, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x37e2e4 | 32 |
| expr_65 | ExprNode | (unique, 0x10000303, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x37e2e4 | 33 |
| expr_67 | ExprNode | (unique, 0x1000030b, 8) (unique, 0x10000303, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x37e2e4 | 34 |
| expr_69 | ExprNode | (unique, 0x10000313, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x37e2e4 | 35 |
| expr_71 | ExprNode | (unique, 0x1000031b, 8) (unique, 0x10000313, 8), (const, 0x4, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x37e2e4 | 36 |
| expr_73 | ExprNode | (register, 0x4040, 8) (register, 0x4044, 4), (register, 0x4040, 4) | — | — |
| stmt_74 | StmtNode | load | 0x37e2e4 | 37 |
| expr_75 | ExprNode | (register, 0x4040, 4) (const, 0x1b1, 4), (unique, 0x1000030b, 8) | — | — |
| stmt_76 | StmtNode | load | 0x37e2e4 | 38 |
| expr_77 | ExprNode | (register, 0x4044, 4) (const, 0x1b1, 4), (unique, 0x1000031b, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x37e2ec | 39 |
| expr_79 | ExprNode | (unique, 0x10000383, 8) (register, 0x4008, 8), (const, 0x30, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x37e2ec | 40 |
| expr_81 | ExprNode | (unique, 0x1000038b, 8) (unique, 0x10000383, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x37e2ec | 41 |
| expr_83 | ExprNode | (unique, 0x10000393, 8) (register, 0x4008, 8), (const, 0x30, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x37e2ec | 42 |
| expr_85 | ExprNode | (unique, 0x1000039b, 8) (unique, 0x10000393, 8), (const, 0x4, 8) | — | — |
| stmt_86 | StmtNode | load | 0x37e2ec | 43 |
| expr_87 | ExprNode | (unique, 0x100003a3, 4) (const, 0x1b1, 4), (unique, 0x1000038b, 8) | — | — |
| stmt_88 | StmtNode | load | 0x37e2ec | 44 |
| expr_89 | ExprNode | (unique, 0x100003a7, 4) (const, 0x1b1, 4), (unique, 0x1000039b, 8) | — | — |
| stmt_90 | StmtNode | load | 0x37e2f4 | 45 |
| expr_91 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x37e2f4 | 46 |
| expr_93 | ExprNode | (unique, 0x100000fb, 8) (register, 0x4008, 8), (const, 0x30, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x37e2f4 | 47 |
| expr_95 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000fb, 8), (const, 0x8, 8) | — | — |
| stmt_96 | StmtNode | call | 0x37e2fc | 48 |
| expr_97 | ExprNode | (register, 0x5000, 4) (ram, 0x31c170, 8), (register, 0x5000, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x37e2fc | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffff60, 8) (register, 0x4040, 8), (const, 0x6b, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x37e2fc | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffff68, 4) (unique, 0x48f00, 4), (const, 0x6b, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x37e2fc | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffff70, 8) (register, 0x4040, 8), (const, 0x6b, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x37e2fc | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffff78, 4) (unique, 0x48f00, 4), (const, 0x6b, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x37e2fc | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffff80, 8) (unique, 0x1000048f, 8), (const, 0x6b, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x37e2fc | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffff88, 4) (unique, 0x10000497, 4), (const, 0x6b, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x37e2fc | 55 |
| expr_111 | ExprNode | (unique, 0x100003df, 4) (stack, 0xffffffffffffff78, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x37e2fc | 56 |
| expr_113 | ExprNode | (unique, 0x1000048f, 8) (register, 0x4040, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x37e2fc | 57 |
| expr_115 | ExprNode | (unique, 0x10000497, 4) (unique, 0x48f00, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x37e304 | 58 |
| expr_117 | ExprNode | (register, 0x5040, 4) (unique, 0x48f00, 4), (register, 0x5000, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x37e308 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x37e308 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff70, 8), (const, 0x4, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x37e308 | 61 |
| expr_123 | ExprNode | (unique, 0x100003d7, 4) (stack, 0xffffffffffffff70, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x37e308 | 62 |
| expr_125 | ExprNode | (unique, 0x100003db, 4) (stack, 0xffffffffffffff74, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x37e310 | 63 |
| expr_127 | ExprNode | (register, 0x5000, 4) (unique, 0x100004af, 4), (register, 0x5000, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x37e310 | 64 |
| expr_129 | ExprNode | (unique, 0x100004af, 4) (register, 0x4040, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x37e314 | 65 |
| expr_131 | ExprNode | (register, 0x5020, 4) (unique, 0x100004b3, 4), (register, 0x5000, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x37e314 | 66 |
| expr_133 | ExprNode | (unique, 0x100004b3, 4) (register, 0x4044, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x37e31c | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffff80, 8) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x37e320 | 68 |
| expr_137 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffff74, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_138 | StmtNode | assignment | 0x37e324 | 69 |
| expr_139 | ExprNode | (unique, 0x176400, 4) (stack, 0xffffffffffffff70, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_140 | StmtNode | assignment | 0x37e324 | 70 |
| expr_141 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x37e328 | 71 |
| expr_143 | ExprNode | (unique, 0x176400, 4) (stack, 0xffffffffffffff78, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_144 | StmtNode | assignment | 0x37e328 | 72 |
| expr_145 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_146 | StmtNode | call | 0x37e334 | 73 |
| expr_147 | ExprNode | (register, 0x5000, 4) (ram, 0x31c170, 8), (register, 0x5000, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x37e334 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0xa6, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x37e334 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0xa6, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x37e334 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0xa6, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x37e334 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0xa6, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x37e334 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0xa6, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x37e334 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffff88, 4) (unique, 0x1000049b, 4), (const, 0xa6, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x37e334 | 80 |
| expr_161 | ExprNode | (unique, 0x100003d3, 4) (stack, 0xffffffffffffff68, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x37e334 | 81 |
| expr_163 | ExprNode | (unique, 0x1000049b, 4) (register, 0x5040, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x37e33c | 82 |
| expr_165 | ExprNode | (register, 0x51e0, 4) (unique, 0x100003db, 4), (register, 0x5000, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x37e340 | 83 |
| expr_167 | ExprNode | (register, 0x51c0, 4) (unique, 0x100003df, 4), (register, 0x5000, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x37e344 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x37e344 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff60, 8), (const, 0x4, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x37e344 | 86 |
| expr_173 | ExprNode | (unique, 0x100003cb, 4) (stack, 0xffffffffffffff60, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x37e344 | 87 |
| expr_175 | ExprNode | (unique, 0x100003cf, 4) (stack, 0xffffffffffffff64, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x37e34c | 88 |
| expr_177 | ExprNode | (register, 0x51a0, 4) (unique, 0x100003d7, 4), (register, 0x5000, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x37e350 | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffff70, 8) (register, 0x51e0, 4), (register, 0x51a0, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x37e354 | 90 |
| expr_181 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffff64, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_182 | StmtNode | assignment | 0x37e358 | 91 |
| expr_183 | ExprNode | (unique, 0x176400, 4) (stack, 0xffffffffffffff60, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_184 | StmtNode | assignment | 0x37e358 | 92 |
| expr_185 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x37e35c | 93 |
| expr_187 | ExprNode | (unique, 0x176400, 4) (stack, 0xffffffffffffff68, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_188 | StmtNode | assignment | 0x37e35c | 94 |
| expr_189 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_190 | StmtNode | call | 0x37e364 | 95 |
| expr_191 | ExprNode | (register, 0x5000, 4) (ram, 0x31c170, 8), (register, 0x5000, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x37e364 | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0xdb, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x37e364 | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0xdb, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x37e364 | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0xdb, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x37e364 | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffff78, 4) (unique, 0x1000048b, 4), (const, 0xdb, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x37e364 | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0xdb, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x37e364 | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0xdb, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x37e364 | 102 |
| expr_205 | ExprNode | (unique, 0x1000048b, 4) (register, 0x51c0, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x37e368 | 103 |
| expr_207 | ExprNode | (register, 0x5020, 4) (unique, 0x100003cb, 4), (register, 0x5000, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x37e36c | 104 |
| expr_209 | ExprNode | (register, 0x5060, 4) (unique, 0x100003cf, 4), (register, 0x5000, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x37e370 | 105 |
| expr_211 | ExprNode | (register, 0x5040, 4) (unique, 0x100003d3, 4), (register, 0x5000, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x37e378 | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffff60, 8) (register, 0x5060, 4), (register, 0x5020, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x37e37c | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffff68, 4) (register, 0x5040, 4) | — | — |
| stmt_216 | StmtNode | branch | 0x37e380 | 108 |
| expr_217 | ExprNode | None (ram, 0x37e3f8, 1), (unique, 0x10000060, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x37e380 | 109 |
| expr_219 | ExprNode | (unique, 0x10000060, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x37e394 | 110 |
| expr_221 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_222 | StmtNode | branch | 0x37e394 | 111 |
| expr_223 | ExprNode | None (ram, 0x37e408, 1), (unique, 0x2b00, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x37e39c | 112 |
| expr_225 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_226 | StmtNode | branch | 0x37e39c | 113 |
| expr_227 | ExprNode | None (ram, 0x37e418, 1), (unique, 0x2b00, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x37e3a0 | 114 |
| expr_229 | ExprNode | (register, 0x5000, 4) (register, 0x51e0, 4), (register, 0x5060, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x37e3a4 | 115 |
| expr_231 | ExprNode | (register, 0x5060, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x37e3a8 | 116 |
| expr_233 | ExprNode | (register, 0x5080, 4) (register, 0x5020, 4), (register, 0x51e0, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x37e3ac | 117 |
| expr_235 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x51a0, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x37e3ac | 118 |
| expr_237 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x37e3b0 | 119 |
| expr_239 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x37e3b0 | 120 |
| expr_241 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x37e3b4 | 121 |
| expr_243 | ExprNode | (unique, 0x176400, 4) (register, 0x51a0, 4), (register, 0x5000, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x37e3b4 | 122 |
| expr_245 | ExprNode | (register, 0x5060, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x37e3b8 | 123 |
| expr_247 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x51c0, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x37e3b8 | 124 |
| expr_249 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x37e3bc | 125 |
| expr_251 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x37e3bc | 126 |
| expr_253 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x37e3c0 | 127 |
| expr_255 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x37e3c4 | 128 |
| expr_257 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x37e3c8 | 129 |
| expr_259 | ExprNode | (unique, 0x176400, 4) (register, 0x51c0, 4), (register, 0x5040, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x37e3c8 | 130 |
| expr_261 | ExprNode | (register, 0x5040, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x37e3cc | 131 |
| expr_263 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x37e3d0 | 132 |
| expr_265 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4) | — | — |
| stmt_266 | StmtNode | branch | 0x37e3d4 | 133 |
| expr_267 | ExprNode | None (ram, 0x37e428, 1), (register, 0x100, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x37e3d8 | 134 |
| expr_269 | ExprNode | (register, 0x100, 1) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x37e3dc | 135 |
| expr_271 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x37e3e0 | 136 |
| expr_273 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x37e3e4 | 137 |
| expr_275 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_276 | StmtNode | branch | 0x37e3e8 | 138 |
| expr_277 | ExprNode | None (const, 0x2, 1), (register, 0x100, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x37e3e8 | 139 |
| expr_279 | ExprNode | (unique, 0x1000040b, 8) (unique, 0x1000052f, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x37e3e8 | 140 |
| expr_281 | ExprNode | (unique, 0x10000443, 8) (unique, 0x10000537, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x37e3e8 | 141 |
| expr_283 | ExprNode | (unique, 0x1000047b, 8) (unique, 0x1000053f, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x37e3e8 | 142 |
| expr_285 | ExprNode | (unique, 0x1000052f, 8) (unique, 0x23700, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x37e3e8 | 143 |
| expr_287 | ExprNode | (unique, 0x10000537, 8) (unique, 0x23700, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x37e3e8 | 144 |
| expr_289 | ExprNode | (unique, 0x1000053f, 8) (unique, 0x23700, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x37e3f0 | 145 |
| expr_291 | ExprNode | (unique, 0x10000413, 8) (unique, 0x10000547, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x37e3f0 | 146 |
| expr_293 | ExprNode | (unique, 0x1000044b, 8) (unique, 0x1000054f, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x37e3f0 | 147 |
| expr_295 | ExprNode | (unique, 0x10000483, 8) (unique, 0x10000557, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x37e3f0 | 148 |
| expr_297 | ExprNode | (unique, 0x10000547, 8) (unique, 0x23700, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x37e3f0 | 149 |
| expr_299 | ExprNode | (unique, 0x1000054f, 8) (unique, 0x23700, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x37e3f0 | 150 |
| expr_301 | ExprNode | (unique, 0x10000557, 8) (unique, 0x23700, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x37e3f8 | 151 |
| expr_303 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x37e3fc | 152 |
| expr_305 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x37e400 | 153 |
| expr_307 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_308 | StmtNode | branch | 0x37e404 | 154 |
| expr_309 | ExprNode | None (ram, 0x37e444, 1) | — | — |
| stmt_310 | StmtNode | assignment | 0x37e404 | 155 |
| expr_311 | ExprNode | (unique, 0x100003f3, 8) (unique, 0x100004b7, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x37e404 | 156 |
| expr_313 | ExprNode | (unique, 0x1000042b, 8) (unique, 0x100004bf, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x37e404 | 157 |
| expr_315 | ExprNode | (unique, 0x10000463, 8) (unique, 0x100004c7, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x37e404 | 158 |
| expr_317 | ExprNode | (unique, 0x100004b7, 8) (unique, 0x23700, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x37e404 | 159 |
| expr_319 | ExprNode | (unique, 0x100004bf, 8) (unique, 0x23700, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x37e404 | 160 |
| expr_321 | ExprNode | (unique, 0x100004c7, 8) (unique, 0x23700, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x37e408 | 161 |
| expr_323 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x37e40c | 162 |
| expr_325 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x37e410 | 163 |
| expr_327 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_328 | StmtNode | branch | 0x37e414 | 164 |
| expr_329 | ExprNode | None (ram, 0x37e444, 1) | — | — |
| stmt_330 | StmtNode | assignment | 0x37e414 | 165 |
| expr_331 | ExprNode | (unique, 0x100003eb, 8) (unique, 0x100004cf, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x37e414 | 166 |
| expr_333 | ExprNode | (unique, 0x10000423, 8) (unique, 0x100004d7, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x37e414 | 167 |
| expr_335 | ExprNode | (unique, 0x1000045b, 8) (unique, 0x100004df, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x37e414 | 168 |
| expr_337 | ExprNode | (unique, 0x100004cf, 8) (unique, 0x23700, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x37e414 | 169 |
| expr_339 | ExprNode | (unique, 0x100004d7, 8) (unique, 0x23700, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x37e414 | 170 |
| expr_341 | ExprNode | (unique, 0x100004df, 8) (unique, 0x23700, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x37e418 | 171 |
| expr_343 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x37e41c | 172 |
| expr_345 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x37e420 | 173 |
| expr_347 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_348 | StmtNode | branch | 0x37e424 | 174 |
| expr_349 | ExprNode | None (ram, 0x37e444, 1) | — | — |
| stmt_350 | StmtNode | assignment | 0x37e424 | 175 |
| expr_351 | ExprNode | (unique, 0x100003e3, 8) (unique, 0x100004e7, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x37e424 | 176 |
| expr_353 | ExprNode | (unique, 0x1000041b, 8) (unique, 0x100004ef, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x37e424 | 177 |
| expr_355 | ExprNode | (unique, 0x10000453, 8) (unique, 0x100004f7, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x37e424 | 178 |
| expr_357 | ExprNode | (unique, 0x100004e7, 8) (unique, 0x23700, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x37e424 | 179 |
| expr_359 | ExprNode | (unique, 0x100004ef, 8) (unique, 0x23700, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x37e424 | 180 |
| expr_361 | ExprNode | (unique, 0x100004f7, 8) (unique, 0x23700, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x37e428 | 181 |
| expr_363 | ExprNode | (register, 0x100, 1) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x37e42c | 182 |
| expr_365 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x37e430 | 183 |
| expr_367 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x37e434 | 184 |
| expr_369 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_370 | StmtNode | branch | 0x37e438 | 185 |
| expr_371 | ExprNode | None (const, 0x2, 1), (register, 0x100, 1) | — | — |
| stmt_372 | StmtNode | assignment | 0x37e438 | 186 |
| expr_373 | ExprNode | (unique, 0x100003fb, 8) (unique, 0x100004ff, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x37e438 | 187 |
| expr_375 | ExprNode | (unique, 0x10000433, 8) (unique, 0x10000507, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x37e438 | 188 |
| expr_377 | ExprNode | (unique, 0x1000046b, 8) (unique, 0x1000050f, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x37e438 | 189 |
| expr_379 | ExprNode | (unique, 0x100004ff, 8) (unique, 0x23700, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x37e438 | 190 |
| expr_381 | ExprNode | (unique, 0x10000507, 8) (unique, 0x23700, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x37e438 | 191 |
| expr_383 | ExprNode | (unique, 0x1000050f, 8) (unique, 0x23700, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x37e440 | 192 |
| expr_385 | ExprNode | (unique, 0x10000403, 8) (unique, 0x10000517, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x37e440 | 193 |
| expr_387 | ExprNode | (unique, 0x1000043b, 8) (unique, 0x1000051f, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x37e440 | 194 |
| expr_389 | ExprNode | (unique, 0x10000473, 8) (unique, 0x10000527, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x37e440 | 195 |
| expr_391 | ExprNode | (unique, 0x10000517, 8) (unique, 0x23700, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x37e440 | 196 |
| expr_393 | ExprNode | (unique, 0x1000051f, 8) (unique, 0x23700, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x37e440 | 197 |
| expr_395 | ExprNode | (unique, 0x10000527, 8) (unique, 0x23700, 8) | — | — |
| stmt_396 | StmtNode | load | 0x37e444 | 198 |
| expr_397 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_398 | StmtNode | load | 0x37e444 | 199 |
| expr_399 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x37e444 | 200 |
| expr_401 | ExprNode | (register, 0x40a0, 8) (unique, 0x100003e3, 8), (unique, 0x100003eb, 8), (uniq... | — | — |
| stmt_402 | StmtNode | assignment | 0x37e444 | 201 |
| expr_403 | ExprNode | (register, 0x40a8, 8) (unique, 0x1000041b, 8), (unique, 0x10000423, 8), (uniq... | — | — |
| stmt_404 | StmtNode | assignment | 0x37e444 | 202 |
| expr_405 | ExprNode | (register, 0x40b0, 8) (unique, 0x10000453, 8), (unique, 0x1000045b, 8), (uniq... | — | — |
| stmt_406 | StmtNode | assignment | 0x37e444 | 203 |
| expr_407 | ExprNode | (unique, 0xef00, 8) (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x37e444 | 204 |
| expr_409 | ExprNode | (unique, 0x1a2300, 8) (register, 0x40a8, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_410 | StmtNode | load | 0x37e448 | 205 |
| expr_411 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_412 | StmtNode | load | 0x37e448 | 206 |
| expr_413 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x37e448 | 207 |
| expr_415 | ExprNode | (unique, 0xef00, 8) (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x37e448 | 208 |
| expr_417 | ExprNode | (unique, 0x1a2300, 8) (register, 0x40a0, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_418 | StmtNode | load | 0x37e44c | 209 |
| expr_419 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_420 | StmtNode | load | 0x37e450 | 210 |
| expr_421 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (register, 0x40a0, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x37e454 | 211 |
| expr_423 | ExprNode | (register, 0x5080, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x37e458 | 212 |
| expr_425 | ExprNode | (unique, 0x199c00, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x37e458 | 213 |
| expr_427 | ExprNode | (register, 0x5080, 4) (unique, 0x199c00, 4), (register, 0x5080, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x37e45c | 214 |
| expr_429 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x50a0, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x37e460 | 215 |
| expr_431 | ExprNode | (unique, 0x199c00, 4) (register, 0x5020, 4), (register, 0x50c0, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x37e460 | 216 |
| expr_433 | ExprNode | (register, 0x5020, 4) (unique, 0x199c00, 4), (register, 0x5060, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x37e464 | 217 |
| expr_435 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x50c0, 4) | — | — |
| stmt_436 | StmtNode | store | 0x37e468 | 218 |
| expr_437 | ExprNode | None (const, 0x1b1, 4), (register, 0x40b0, 8), (register, 0x5080, 4) | — | — |
| stmt_438 | StmtNode | store | 0x37e468 | 219 |
| expr_439 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x37e468 | 220 |
| expr_441 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x1df, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x37e468 | 221 |
| expr_443 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x1df, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x37e468 | 222 |
| expr_445 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x1e1, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x37e468 | 223 |
| expr_447 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x1df, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x37e468 | 224 |
| expr_449 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x1e1, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x37e468 | 225 |
| expr_451 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x1df, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x37e468 | 226 |
| expr_453 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x1e1, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x37e468 | 227 |
| expr_455 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x1df, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x37e468 | 228 |
| expr_457 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x1e1, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x37e468 | 229 |
| expr_459 | ExprNode | (unique, 0x282500, 8) (register, 0x40b0, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x37e46c | 230 |
| expr_461 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x37e470 | 231 |
| expr_463 | ExprNode | (unique, 0x199c00, 4) (register, 0x5040, 4), (register, 0x50a0, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x37e470 | 232 |
| expr_465 | ExprNode | (register, 0x5000, 4) (unique, 0x199c00, 4), (register, 0x5000, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x37e474 | 233 |
| expr_467 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (register, 0x5080, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x37e474 | 234 |
| expr_469 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_470 | StmtNode | store | 0x37e478 | 235 |
| expr_471 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x37e478 | 236 |
| expr_473 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x1f0, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x37e478 | 237 |
| expr_475 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x1f0, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x37e478 | 238 |
| expr_477 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x1f0, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x37e478 | 239 |
| expr_479 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x1f0, 4) | — | — |
| stmt_480 | StmtNode | assignment | 0x37e478 | 240 |
| expr_481 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x1f0, 4) | — | — |
| stmt_482 | StmtNode | assignment | 0x37e478 | 241 |
| expr_483 | ExprNode | (unique, 0xc000, 8) (register, 0x40b0, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_484 | StmtNode | assignment | 0x37e47c | 242 |
| expr_485 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_486 | StmtNode | assignment | 0x37e47c | 243 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x37e2a4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x37e2a4 | (unique, 0x100000ab, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000ab, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 2 | 0x37e2a4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000ab, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000ab, 8), (const, 0x8, 8) | inferred |
| 3 | 0x37e2b0 | (unique, 0x100002c3, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002c3, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 4 | 0x37e2b0 | (unique, 0x100002cb, 8) = ptrsub((unique, 0x100002c3, 8), (const, 0x0, 8)) | (unique, 0x100002cb, 8) | (unique, 0x100002c3, 8), (const, 0x0, 8) | inferred |
| 5 | 0x37e2b0 | (unique, 0x100002d3, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002d3, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 6 | 0x37e2b0 | (unique, 0x100002db, 8) = ptrsub((unique, 0x100002d3, 8), (const, 0x4, 8)) | (unique, 0x100002db, 8) | (unique, 0x100002d3, 8), (const, 0x4, 8) | inferred |
| 7 | 0x37e2b0 | (register, 0x4040, 8) = piece((register, 0x4044, 4), (register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4044, 4), (register, 0x4040, 4) | inferred |
| 8 | 0x37e2b0 | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x100002cb, 8) | exact |
| 9 | 0x37e2b0 | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x100002db, 8) | exact |
| 10 | 0x37e2bc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 11 | 0x37e2bc | (unique, 0x100000c3, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x100000c3, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 12 | 0x37e2bc | (unique, 0xc000, 8) = ptrsub((unique, 0x100000c3, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000c3, 8), (const, 0x8, 8) | inferred |
| 13 | 0x37e2c8 | (unique, 0x100002e3, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x100002e3, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 14 | 0x37e2c8 | (unique, 0x100002eb, 8) = ptrsub((unique, 0x100002e3, 8), (const, 0x0, 8)) | (unique, 0x100002eb, 8) | (unique, 0x100002e3, 8), (const, 0x0, 8) | inferred |
| 15 | 0x37e2c8 | (unique, 0x100002f3, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x100002f3, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 16 | 0x37e2c8 | (unique, 0x100002fb, 8) = ptrsub((unique, 0x100002f3, 8), (const, 0x4, 8)) | (unique, 0x100002fb, 8) | (unique, 0x100002f3, 8), (const, 0x4, 8) | inferred |
| 17 | 0x37e2c8 | (register, 0x4040, 8) = piece((register, 0x4044, 4), (register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4044, 4), (register, 0x4040, 4) | inferred |
| 18 | 0x37e2c8 | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x100002eb, 8) | exact |
| 19 | 0x37e2c8 | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x100002fb, 8) | exact |
| 20 | 0x37e2cc | (register, 0x5000, 4) = float_mult((unique, 0x1000049f, 4), (unique, 0x100004a3, 4)) | (register, 0x5000, 4) | (unique, 0x1000049f, 4), (unique, 0x100004a3, 4) | inferred |
| 21 | 0x37e2cc | (unique, 0x1000049f, 4) = cast((register, 0x4044, 4)) | (unique, 0x1000049f, 4) | (register, 0x4044, 4) | inferred |
| 22 | 0x37e2cc | (unique, 0x100004a3, 4) = cast((register, 0x4044, 4)) | (unique, 0x100004a3, 4) | (register, 0x4044, 4) | inferred |
| 23 | 0x37e2d0 | (unique, 0x176400, 4) = float_mult((unique, 0x100004a7, 4), (unique, 0x100004ab, 4)) | (unique, 0x176400, 4) | (unique, 0x100004a7, 4), (unique, 0x100004ab, 4) | inferred |
| 24 | 0x37e2d0 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 25 | 0x37e2d0 | (unique, 0x100004a7, 4) = cast((register, 0x4040, 4)) | (unique, 0x100004a7, 4) | (register, 0x4040, 4) | inferred |
| 26 | 0x37e2d0 | (unique, 0x100004ab, 4) = cast((register, 0x4040, 4)) | (unique, 0x100004ab, 4) | (register, 0x4040, 4) | inferred |
| 27 | 0x37e2d4 | (unique, 0x176400, 4) = float_mult((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (unique, 0x176400, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 28 | 0x37e2d4 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 29 | 0x37e2dc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 30 | 0x37e2dc | (unique, 0x100000db, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0x100000db, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 31 | 0x37e2dc | (unique, 0xc000, 8) = ptrsub((unique, 0x100000db, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000db, 8), (const, 0x8, 8) | inferred |
| 32 | 0x37e2e4 | (unique, 0x10000303, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0x10000303, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 33 | 0x37e2e4 | (unique, 0x1000030b, 8) = ptrsub((unique, 0x10000303, 8), (const, 0x0, 8)) | (unique, 0x1000030b, 8) | (unique, 0x10000303, 8), (const, 0x0, 8) | inferred |
| 34 | 0x37e2e4 | (unique, 0x10000313, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0x10000313, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 35 | 0x37e2e4 | (unique, 0x1000031b, 8) = ptrsub((unique, 0x10000313, 8), (const, 0x4, 8)) | (unique, 0x1000031b, 8) | (unique, 0x10000313, 8), (const, 0x4, 8) | inferred |
| 36 | 0x37e2e4 | (register, 0x4040, 8) = piece((register, 0x4044, 4), (register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4044, 4), (register, 0x4040, 4) | inferred |
| 37 | 0x37e2e4 | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x1000030b, 8) | exact |
| 38 | 0x37e2e4 | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x1000031b, 8) | exact |
| 39 | 0x37e2ec | (unique, 0x10000383, 8) = ptrsub((register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0x10000383, 8) | (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 40 | 0x37e2ec | (unique, 0x1000038b, 8) = ptrsub((unique, 0x10000383, 8), (const, 0x0, 8)) | (unique, 0x1000038b, 8) | (unique, 0x10000383, 8), (const, 0x0, 8) | inferred |
| 41 | 0x37e2ec | (unique, 0x10000393, 8) = ptrsub((register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0x10000393, 8) | (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 42 | 0x37e2ec | (unique, 0x1000039b, 8) = ptrsub((unique, 0x10000393, 8), (const, 0x4, 8)) | (unique, 0x1000039b, 8) | (unique, 0x10000393, 8), (const, 0x4, 8) | inferred |
| 43 | 0x37e2ec | (unique, 0x100003a3, 4) = *((const, 0x1b1, 4)) | (unique, 0x100003a3, 4) | (const, 0x1b1, 4), (unique, 0x1000038b, 8) | exact |
| 44 | 0x37e2ec | (unique, 0x100003a7, 4) = *((const, 0x1b1, 4)) | (unique, 0x100003a7, 4) | (const, 0x1b1, 4), (unique, 0x1000039b, 8) | exact |
| 45 | 0x37e2f4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 46 | 0x37e2f4 | (unique, 0x100000fb, 8) = ptrsub((register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0x100000fb, 8) | (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 47 | 0x37e2f4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000fb, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000fb, 8), (const, 0x8, 8) | inferred |
| 48 | 0x37e2fc | (register, 0x5000, 4) = (ram, 0x31c170, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x31c170, 8), (register, 0x5000, 4) | inferred |
| 49 | 0x37e2fc | (stack, 0xffffffffffffff60, 8) = indirect((register, 0x4040, 8), (const, 0x6b, 4)) | (stack, 0xffffffffffffff60, 8) | (register, 0x4040, 8), (const, 0x6b, 4) | inferred |
| 50 | 0x37e2fc | (stack, 0xffffffffffffff68, 4) = indirect((unique, 0x48f00, 4), (const, 0x6b, 4)) | (stack, 0xffffffffffffff68, 4) | (unique, 0x48f00, 4), (const, 0x6b, 4) | inferred |
| 51 | 0x37e2fc | (stack, 0xffffffffffffff70, 8) = indirect((register, 0x4040, 8), (const, 0x6b, 4)) | (stack, 0xffffffffffffff70, 8) | (register, 0x4040, 8), (const, 0x6b, 4) | inferred |
| 52 | 0x37e2fc | (stack, 0xffffffffffffff78, 4) = indirect((unique, 0x48f00, 4), (const, 0x6b, 4)) | (stack, 0xffffffffffffff78, 4) | (unique, 0x48f00, 4), (const, 0x6b, 4) | inferred |
| 53 | 0x37e2fc | (stack, 0xffffffffffffff80, 8) = indirect((unique, 0x1000048f, 8), (const, 0x6b, 4)) | (stack, 0xffffffffffffff80, 8) | (unique, 0x1000048f, 8), (const, 0x6b, 4) | inferred |
| 54 | 0x37e2fc | (stack, 0xffffffffffffff88, 4) = indirect((unique, 0x10000497, 4), (const, 0x6b, 4)) | (stack, 0xffffffffffffff88, 4) | (unique, 0x10000497, 4), (const, 0x6b, 4) | inferred |
| 55 | 0x37e2fc | (unique, 0x100003df, 4) = copy((stack, 0xffffffffffffff78, 4)) | (unique, 0x100003df, 4) | (stack, 0xffffffffffffff78, 4) | inferred |
| 56 | 0x37e2fc | (unique, 0x1000048f, 8) = copy((register, 0x4040, 8)) | (unique, 0x1000048f, 8) | (register, 0x4040, 8) | inferred |
| 57 | 0x37e2fc | (unique, 0x10000497, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x10000497, 4) | (unique, 0x48f00, 4) | inferred |
| 58 | 0x37e304 | (register, 0x5040, 4) = float_mult((unique, 0x48f00, 4), (register, 0x5000, 4)) | (register, 0x5040, 4) | (unique, 0x48f00, 4), (register, 0x5000, 4) | inferred |
| 59 | 0x37e308 | (stack, 0xffffffffffffff70, 4) = subpiece((stack, 0xffffffffffffff70, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 8), (const, 0x0, 8) | inferred |
| 60 | 0x37e308 | (stack, 0xffffffffffffff74, 4) = subpiece((stack, 0xffffffffffffff70, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff70, 8), (const, 0x4, 8) | inferred |
| 61 | 0x37e308 | (unique, 0x100003d7, 4) = copy((stack, 0xffffffffffffff70, 4)) | (unique, 0x100003d7, 4) | (stack, 0xffffffffffffff70, 4) | inferred |
| 62 | 0x37e308 | (unique, 0x100003db, 4) = copy((stack, 0xffffffffffffff74, 4)) | (unique, 0x100003db, 4) | (stack, 0xffffffffffffff74, 4) | inferred |
| 63 | 0x37e310 | (register, 0x5000, 4) = float_mult((unique, 0x100004af, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (unique, 0x100004af, 4), (register, 0x5000, 4) | inferred |
| 64 | 0x37e310 | (unique, 0x100004af, 4) = cast((register, 0x4040, 4)) | (unique, 0x100004af, 4) | (register, 0x4040, 4) | inferred |
| 65 | 0x37e314 | (register, 0x5020, 4) = float_mult((unique, 0x100004b3, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (unique, 0x100004b3, 4), (register, 0x5000, 4) | inferred |
| 66 | 0x37e314 | (unique, 0x100004b3, 4) = cast((register, 0x4044, 4)) | (unique, 0x100004b3, 4) | (register, 0x4044, 4) | inferred |
| 67 | 0x37e31c | (stack, 0xffffffffffffff80, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (stack, 0xffffffffffffff80, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 68 | 0x37e320 | (register, 0x5000, 4) = float_mult((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 69 | 0x37e324 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 70 | 0x37e324 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 71 | 0x37e328 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 72 | 0x37e328 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 73 | 0x37e334 | (register, 0x5000, 4) = (ram, 0x31c170, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x31c170, 8), (register, 0x5000, 4) | inferred |
| 74 | 0x37e334 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0xa6, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0xa6, 4) | inferred |
| 75 | 0x37e334 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0xa6, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0xa6, 4) | inferred |
| 76 | 0x37e334 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0xa6, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0xa6, 4) | inferred |
| 77 | 0x37e334 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0xa6, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0xa6, 4) | inferred |
| 78 | 0x37e334 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0xa6, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0xa6, 4) | inferred |
| 79 | 0x37e334 | (stack, 0xffffffffffffff88, 4) = indirect((unique, 0x1000049b, 4), (const, 0xa6, 4)) | (stack, 0xffffffffffffff88, 4) | (unique, 0x1000049b, 4), (const, 0xa6, 4) | inferred |
| 80 | 0x37e334 | (unique, 0x100003d3, 4) = copy((stack, 0xffffffffffffff68, 4)) | (unique, 0x100003d3, 4) | (stack, 0xffffffffffffff68, 4) | inferred |
| 81 | 0x37e334 | (unique, 0x1000049b, 4) = copy((register, 0x5040, 4)) | (unique, 0x1000049b, 4) | (register, 0x5040, 4) | inferred |
| 82 | 0x37e33c | (register, 0x51e0, 4) = float_mult((unique, 0x100003db, 4), (register, 0x5000, 4)) | (register, 0x51e0, 4) | (unique, 0x100003db, 4), (register, 0x5000, 4) | inferred |
| 83 | 0x37e340 | (register, 0x51c0, 4) = float_mult((unique, 0x100003df, 4), (register, 0x5000, 4)) | (register, 0x51c0, 4) | (unique, 0x100003df, 4), (register, 0x5000, 4) | inferred |
| 84 | 0x37e344 | (stack, 0xffffffffffffff60, 4) = subpiece((stack, 0xffffffffffffff60, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 8), (const, 0x0, 8) | inferred |
| 85 | 0x37e344 | (stack, 0xffffffffffffff64, 4) = subpiece((stack, 0xffffffffffffff60, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff60, 8), (const, 0x4, 8) | inferred |
| 86 | 0x37e344 | (unique, 0x100003cb, 4) = copy((stack, 0xffffffffffffff60, 4)) | (unique, 0x100003cb, 4) | (stack, 0xffffffffffffff60, 4) | inferred |
| 87 | 0x37e344 | (unique, 0x100003cf, 4) = copy((stack, 0xffffffffffffff64, 4)) | (unique, 0x100003cf, 4) | (stack, 0xffffffffffffff64, 4) | inferred |
| 88 | 0x37e34c | (register, 0x51a0, 4) = float_mult((unique, 0x100003d7, 4), (register, 0x5000, 4)) | (register, 0x51a0, 4) | (unique, 0x100003d7, 4), (register, 0x5000, 4) | inferred |
| 89 | 0x37e350 | (stack, 0xffffffffffffff70, 8) = piece((register, 0x51e0, 4), (register, 0x51a0, 4)) | (stack, 0xffffffffffffff70, 8) | (register, 0x51e0, 4), (register, 0x51a0, 4) | inferred |
| 90 | 0x37e354 | (register, 0x5000, 4) = float_mult((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4) | inferred |
| 91 | 0x37e358 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 92 | 0x37e358 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 93 | 0x37e35c | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 94 | 0x37e35c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 95 | 0x37e364 | (register, 0x5000, 4) = (ram, 0x31c170, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x31c170, 8), (register, 0x5000, 4) | inferred |
| 96 | 0x37e364 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0xdb, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0xdb, 4) | inferred |
| 97 | 0x37e364 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0xdb, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0xdb, 4) | inferred |
| 98 | 0x37e364 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0xdb, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0xdb, 4) | inferred |
| 99 | 0x37e364 | (stack, 0xffffffffffffff78, 4) = indirect((unique, 0x1000048b, 4), (const, 0xdb, 4)) | (stack, 0xffffffffffffff78, 4) | (unique, 0x1000048b, 4), (const, 0xdb, 4) | inferred |
| 100 | 0x37e364 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0xdb, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0xdb, 4) | inferred |
| 101 | 0x37e364 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xdb, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xdb, 4) | inferred |
| 102 | 0x37e364 | (unique, 0x1000048b, 4) = copy((register, 0x51c0, 4)) | (unique, 0x1000048b, 4) | (register, 0x51c0, 4) | inferred |
| 103 | 0x37e368 | (register, 0x5020, 4) = float_mult((unique, 0x100003cb, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (unique, 0x100003cb, 4), (register, 0x5000, 4) | inferred |
| 104 | 0x37e36c | (register, 0x5060, 4) = float_mult((unique, 0x100003cf, 4), (register, 0x5000, 4)) | (register, 0x5060, 4) | (unique, 0x100003cf, 4), (register, 0x5000, 4) | inferred |
| 105 | 0x37e370 | (register, 0x5040, 4) = float_mult((unique, 0x100003d3, 4), (register, 0x5000, 4)) | (register, 0x5040, 4) | (unique, 0x100003d3, 4), (register, 0x5000, 4) | inferred |
| 106 | 0x37e378 | (stack, 0xffffffffffffff60, 8) = piece((register, 0x5060, 4), (register, 0x5020, 4)) | (stack, 0xffffffffffffff60, 8) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 107 | 0x37e37c | (stack, 0xffffffffffffff68, 4) = copy((register, 0x5040, 4)) | (stack, 0xffffffffffffff68, 4) | (register, 0x5040, 4) | inferred |
| 108 | 0x37e380 | if ((unique, 0x10000060, 1)) goto (ram, 0x37e3f8, 1) |  | (ram, 0x37e3f8, 1), (unique, 0x10000060, 1) | inferred |
| 109 | 0x37e380 | (unique, 0x10000060, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x10000060, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 110 | 0x37e394 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 111 | 0x37e394 | if ((unique, 0x2b00, 1)) goto (ram, 0x37e408, 1) |  | (ram, 0x37e408, 1), (unique, 0x2b00, 1) | inferred |
| 112 | 0x37e39c | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 113 | 0x37e39c | if ((unique, 0x2b00, 1)) goto (ram, 0x37e418, 1) |  | (ram, 0x37e418, 1), (unique, 0x2b00, 1) | inferred |
| 114 | 0x37e3a0 | (register, 0x5000, 4) = float_mult((register, 0x51e0, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x51e0, 4), (register, 0x5060, 4) | inferred |
| 115 | 0x37e3a4 | (register, 0x5060, 4) = float_mult((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 116 | 0x37e3a8 | (register, 0x5080, 4) = float_mult((register, 0x5020, 4), (register, 0x51e0, 4)) | (register, 0x5080, 4) | (register, 0x5020, 4), (register, 0x51e0, 4) | inferred |
| 117 | 0x37e3ac | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x51a0, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x51a0, 4) | inferred |
| 118 | 0x37e3ac | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 119 | 0x37e3b0 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 120 | 0x37e3b0 | (register, 0x5020, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 121 | 0x37e3b4 | (unique, 0x176400, 4) = float_mult((register, 0x51a0, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x51a0, 4), (register, 0x5000, 4) | inferred |
| 122 | 0x37e3b4 | (register, 0x5060, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 123 | 0x37e3b8 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x51c0, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x51c0, 4) | inferred |
| 124 | 0x37e3b8 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 125 | 0x37e3bc | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 126 | 0x37e3bc | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 127 | 0x37e3c0 | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 128 | 0x37e3c4 | (register, 0x5020, 4) = float_abs((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 129 | 0x37e3c8 | (unique, 0x176400, 4) = float_mult((register, 0x51c0, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x51c0, 4), (register, 0x5040, 4) | inferred |
| 130 | 0x37e3c8 | (register, 0x5040, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 131 | 0x37e3cc | (register, 0x100, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 132 | 0x37e3d0 | (register, 0x5040, 4) = float_abs((register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4) | inferred |
| 133 | 0x37e3d4 | if ((register, 0x100, 1)) goto (ram, 0x37e428, 1) |  | (ram, 0x37e428, 1), (register, 0x100, 1) | inferred |
| 134 | 0x37e3d8 | (register, 0x100, 1) = float_lessequal((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 135 | 0x37e3dc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 136 | 0x37e3e0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 137 | 0x37e3e4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 138 | 0x37e3e8 | if ((register, 0x100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x100, 1) | inferred |
| 139 | 0x37e3e8 | (unique, 0x1000040b, 8) = copy((unique, 0x1000052f, 8)) | (unique, 0x1000040b, 8) | (unique, 0x1000052f, 8) | inferred |
| 140 | 0x37e3e8 | (unique, 0x10000443, 8) = copy((unique, 0x10000537, 8)) | (unique, 0x10000443, 8) | (unique, 0x10000537, 8) | inferred |
| 141 | 0x37e3e8 | (unique, 0x1000047b, 8) = copy((unique, 0x1000053f, 8)) | (unique, 0x1000047b, 8) | (unique, 0x1000053f, 8) | inferred |
| 142 | 0x37e3e8 | (unique, 0x1000052f, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000052f, 8) | (unique, 0x23700, 8) | inferred |
| 143 | 0x37e3e8 | (unique, 0x10000537, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000537, 8) | (unique, 0x23700, 8) | inferred |
| 144 | 0x37e3e8 | (unique, 0x1000053f, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000053f, 8) | (unique, 0x23700, 8) | inferred |
| 145 | 0x37e3f0 | (unique, 0x10000413, 8) = copy((unique, 0x10000547, 8)) | (unique, 0x10000413, 8) | (unique, 0x10000547, 8) | inferred |
| 146 | 0x37e3f0 | (unique, 0x1000044b, 8) = copy((unique, 0x1000054f, 8)) | (unique, 0x1000044b, 8) | (unique, 0x1000054f, 8) | inferred |
| 147 | 0x37e3f0 | (unique, 0x10000483, 8) = copy((unique, 0x10000557, 8)) | (unique, 0x10000483, 8) | (unique, 0x10000557, 8) | inferred |
| 148 | 0x37e3f0 | (unique, 0x10000547, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000547, 8) | (unique, 0x23700, 8) | inferred |
| 149 | 0x37e3f0 | (unique, 0x1000054f, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000054f, 8) | (unique, 0x23700, 8) | inferred |
| 150 | 0x37e3f0 | (unique, 0x10000557, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000557, 8) | (unique, 0x23700, 8) | inferred |
| 151 | 0x37e3f8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 152 | 0x37e3fc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 153 | 0x37e400 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 154 | 0x37e404 | branch((ram, 0x37e444, 1)) |  | (ram, 0x37e444, 1) | inferred |
| 155 | 0x37e404 | (unique, 0x100003f3, 8) = copy((unique, 0x100004b7, 8)) | (unique, 0x100003f3, 8) | (unique, 0x100004b7, 8) | inferred |
| 156 | 0x37e404 | (unique, 0x1000042b, 8) = copy((unique, 0x100004bf, 8)) | (unique, 0x1000042b, 8) | (unique, 0x100004bf, 8) | inferred |
| 157 | 0x37e404 | (unique, 0x10000463, 8) = copy((unique, 0x100004c7, 8)) | (unique, 0x10000463, 8) | (unique, 0x100004c7, 8) | inferred |
| 158 | 0x37e404 | (unique, 0x100004b7, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100004b7, 8) | (unique, 0x23700, 8) | inferred |
| 159 | 0x37e404 | (unique, 0x100004bf, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100004bf, 8) | (unique, 0x23700, 8) | inferred |
| 160 | 0x37e404 | (unique, 0x100004c7, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100004c7, 8) | (unique, 0x23700, 8) | inferred |
| 161 | 0x37e408 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 162 | 0x37e40c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 163 | 0x37e410 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 164 | 0x37e414 | branch((ram, 0x37e444, 1)) |  | (ram, 0x37e444, 1) | inferred |
| 165 | 0x37e414 | (unique, 0x100003eb, 8) = copy((unique, 0x100004cf, 8)) | (unique, 0x100003eb, 8) | (unique, 0x100004cf, 8) | inferred |
| 166 | 0x37e414 | (unique, 0x10000423, 8) = copy((unique, 0x100004d7, 8)) | (unique, 0x10000423, 8) | (unique, 0x100004d7, 8) | inferred |
| 167 | 0x37e414 | (unique, 0x1000045b, 8) = copy((unique, 0x100004df, 8)) | (unique, 0x1000045b, 8) | (unique, 0x100004df, 8) | inferred |
| 168 | 0x37e414 | (unique, 0x100004cf, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100004cf, 8) | (unique, 0x23700, 8) | inferred |
| 169 | 0x37e414 | (unique, 0x100004d7, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100004d7, 8) | (unique, 0x23700, 8) | inferred |
| 170 | 0x37e414 | (unique, 0x100004df, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100004df, 8) | (unique, 0x23700, 8) | inferred |
| 171 | 0x37e418 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 172 | 0x37e41c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 173 | 0x37e420 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 174 | 0x37e424 | branch((ram, 0x37e444, 1)) |  | (ram, 0x37e444, 1) | inferred |
| 175 | 0x37e424 | (unique, 0x100003e3, 8) = copy((unique, 0x100004e7, 8)) | (unique, 0x100003e3, 8) | (unique, 0x100004e7, 8) | inferred |
| 176 | 0x37e424 | (unique, 0x1000041b, 8) = copy((unique, 0x100004ef, 8)) | (unique, 0x1000041b, 8) | (unique, 0x100004ef, 8) | inferred |
| 177 | 0x37e424 | (unique, 0x10000453, 8) = copy((unique, 0x100004f7, 8)) | (unique, 0x10000453, 8) | (unique, 0x100004f7, 8) | inferred |
| 178 | 0x37e424 | (unique, 0x100004e7, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100004e7, 8) | (unique, 0x23700, 8) | inferred |
| 179 | 0x37e424 | (unique, 0x100004ef, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100004ef, 8) | (unique, 0x23700, 8) | inferred |
| 180 | 0x37e424 | (unique, 0x100004f7, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100004f7, 8) | (unique, 0x23700, 8) | inferred |
| 181 | 0x37e428 | (register, 0x100, 1) = float_lessequal((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 182 | 0x37e42c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 183 | 0x37e430 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 184 | 0x37e434 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 185 | 0x37e438 | if ((register, 0x100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x100, 1) | inferred |
| 186 | 0x37e438 | (unique, 0x100003fb, 8) = copy((unique, 0x100004ff, 8)) | (unique, 0x100003fb, 8) | (unique, 0x100004ff, 8) | inferred |
| 187 | 0x37e438 | (unique, 0x10000433, 8) = copy((unique, 0x10000507, 8)) | (unique, 0x10000433, 8) | (unique, 0x10000507, 8) | inferred |
| 188 | 0x37e438 | (unique, 0x1000046b, 8) = copy((unique, 0x1000050f, 8)) | (unique, 0x1000046b, 8) | (unique, 0x1000050f, 8) | inferred |
| 189 | 0x37e438 | (unique, 0x100004ff, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100004ff, 8) | (unique, 0x23700, 8) | inferred |
| 190 | 0x37e438 | (unique, 0x10000507, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000507, 8) | (unique, 0x23700, 8) | inferred |
| 191 | 0x37e438 | (unique, 0x1000050f, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000050f, 8) | (unique, 0x23700, 8) | inferred |
| 192 | 0x37e440 | (unique, 0x10000403, 8) = copy((unique, 0x10000517, 8)) | (unique, 0x10000403, 8) | (unique, 0x10000517, 8) | inferred |
| 193 | 0x37e440 | (unique, 0x1000043b, 8) = copy((unique, 0x1000051f, 8)) | (unique, 0x1000043b, 8) | (unique, 0x1000051f, 8) | inferred |
| 194 | 0x37e440 | (unique, 0x10000473, 8) = copy((unique, 0x10000527, 8)) | (unique, 0x10000473, 8) | (unique, 0x10000527, 8) | inferred |
| 195 | 0x37e440 | (unique, 0x10000517, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000517, 8) | (unique, 0x23700, 8) | inferred |
| 196 | 0x37e440 | (unique, 0x1000051f, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000051f, 8) | (unique, 0x23700, 8) | inferred |
| 197 | 0x37e440 | (unique, 0x10000527, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000527, 8) | (unique, 0x23700, 8) | inferred |
| 198 | 0x37e444 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 199 | 0x37e444 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 200 | 0x37e444 | (register, 0x40a0, 8) = phi((unique, 0x100003e3, 8), (unique, 0x100003eb, 8), (unique, 0x100003f3, 8), (unique, 0x100003fb, 8), (unique, 0x10000403, 8), (unique, 0x1000040b, 8), (unique, 0x10000413, 8)) | (register, 0x40a0, 8) | (unique, 0x100003e3, 8), (unique, 0x100003eb, 8), (unique, 0x100003... | inferred |
| 201 | 0x37e444 | (register, 0x40a8, 8) = phi((unique, 0x1000041b, 8), (unique, 0x10000423, 8), (unique, 0x1000042b, 8), (unique, 0x10000433, 8), (unique, 0x1000043b, 8), (unique, 0x10000443, 8), (unique, 0x1000044b, 8)) | (register, 0x40a8, 8) | (unique, 0x1000041b, 8), (unique, 0x10000423, 8), (unique, 0x100004... | inferred |
| 202 | 0x37e444 | (register, 0x40b0, 8) = phi((unique, 0x10000453, 8), (unique, 0x1000045b, 8), (unique, 0x10000463, 8), (unique, 0x1000046b, 8), (unique, 0x10000473, 8), (unique, 0x1000047b, 8), (unique, 0x10000483, 8)) | (register, 0x40b0, 8) | (unique, 0x10000453, 8), (unique, 0x1000045b, 8), (unique, 0x100004... | inferred |
| 203 | 0x37e444 | (unique, 0xef00, 8) = ptradd((register, 0x40a8, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 204 | 0x37e444 | (unique, 0x1a2300, 8) = ptradd((register, 0x40a8, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x40a8, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 205 | 0x37e448 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 206 | 0x37e448 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 207 | 0x37e448 | (unique, 0xef00, 8) = ptradd((register, 0x40a0, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 208 | 0x37e448 | (unique, 0x1a2300, 8) = ptradd((register, 0x40a0, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x40a0, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 209 | 0x37e44c | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 210 | 0x37e450 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 211 | 0x37e454 | (register, 0x5080, 4) = float_mult((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5080, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 212 | 0x37e458 | (unique, 0x199c00, 4) = float_mult((register, 0x5000, 4), (register, 0x5060, 4)) | (unique, 0x199c00, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 213 | 0x37e458 | (register, 0x5080, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (unique, 0x199c00, 4), (register, 0x5080, 4) | inferred |
| 214 | 0x37e45c | (register, 0x5060, 4) = float_mult((register, 0x5060, 4), (register, 0x50a0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x50a0, 4) | inferred |
| 215 | 0x37e460 | (unique, 0x199c00, 4) = float_mult((register, 0x5020, 4), (register, 0x50c0, 4)) | (unique, 0x199c00, 4) | (register, 0x5020, 4), (register, 0x50c0, 4) | inferred |
| 216 | 0x37e460 | (register, 0x5020, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (unique, 0x199c00, 4), (register, 0x5060, 4) | inferred |
| 217 | 0x37e464 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x50c0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x50c0, 4) | inferred |
| 218 | 0x37e468 | *((register, 0x40b0, 8)) = (register, 0x5080, 4) |  | (const, 0x1b1, 4), (register, 0x40b0, 8), (register, 0x5080, 4) | exact |
| 219 | 0x37e468 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 220 | 0x37e468 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x1df, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x1df, 4) | inferred |
| 221 | 0x37e468 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x1df, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x1df, 4) | inferred |
| 222 | 0x37e468 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x1e1, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x1e1, 4) | inferred |
| 223 | 0x37e468 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x1df, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x1df, 4) | inferred |
| 224 | 0x37e468 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x1e1, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x1e1, 4) | inferred |
| 225 | 0x37e468 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x1df, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x1df, 4) | inferred |
| 226 | 0x37e468 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x1e1, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x1e1, 4) | inferred |
| 227 | 0x37e468 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x1df, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x1df, 4) | inferred |
| 228 | 0x37e468 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x1e1, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x1e1, 4) | inferred |
| 229 | 0x37e468 | (unique, 0x282500, 8) = ptradd((register, 0x40b0, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (register, 0x40b0, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 230 | 0x37e46c | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 231 | 0x37e470 | (unique, 0x199c00, 4) = float_mult((register, 0x5040, 4), (register, 0x50a0, 4)) | (unique, 0x199c00, 4) | (register, 0x5040, 4), (register, 0x50a0, 4) | inferred |
| 232 | 0x37e470 | (register, 0x5000, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (unique, 0x199c00, 4), (register, 0x5000, 4) | inferred |
| 233 | 0x37e474 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 234 | 0x37e474 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 235 | 0x37e478 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 236 | 0x37e478 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x1f0, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x1f0, 4) | inferred |
| 237 | 0x37e478 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x1f0, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x1f0, 4) | inferred |
| 238 | 0x37e478 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x1f0, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x1f0, 4) | inferred |
| 239 | 0x37e478 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x1f0, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x1f0, 4) | inferred |
| 240 | 0x37e478 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x1f0, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x1f0, 4) | inferred |
| 241 | 0x37e478 | (unique, 0xc000, 8) = ptradd((register, 0x40b0, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x40b0, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 242 | 0x37e47c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 243 | 0x37e47c | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 244 | 0x37e480 | (register, 0x5000, 4) = (ram, 0x31c170, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x31c170, 8), (register, 0x5000, 4) | inferred |
| 245 | 0x37e480 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x1f4, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x1f4, 4) | inferred |
| 246 | 0x37e480 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x1f4, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x1f4, 4) | inferred |
| 247 | 0x37e480 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x1f4, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x1f4, 4) | inferred |
| 248 | 0x37e480 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x1f4, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x1f4, 4) | inferred |
| 249 | 0x37e480 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x1f4, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x1f4, 4) | inferred |
| 250 | 0x37e480 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x1f4, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x1f4, 4) | inferred |
| 251 | 0x37e484 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (register, 0x40b0, 8) | exact |
| 252 | 0x37e484 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 253 | 0x37e484 | (unique, 0x1a2300, 8) = ptradd((register, 0x40b0, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x40b0, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 254 | 0x37e488 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 255 | 0x37e488 | (unique, 0xc000, 8) = ptradd((register, 0x40b0, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x40b0, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 256 | 0x37e48c | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 257 | 0x37e490 | (register, 0x5040, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 258 | 0x37e494 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 259 | 0x37e498 | *((register, 0x40b0, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (register, 0x40b0, 8), (register, 0x5020, 4) | exact |
| 260 | 0x37e498 | *((unique, 0x282500, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4) | exact |
| 261 | 0x37e498 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x217, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x217, 4) | inferred |
| 262 | 0x37e498 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x217, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x217, 4) | inferred |
| 263 | 0x37e498 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x219, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x219, 4) | inferred |
| 264 | 0x37e498 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x217, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x217, 4) | inferred |
| 265 | 0x37e498 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x219, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x219, 4) | inferred |
| 266 | 0x37e498 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x217, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x217, 4) | inferred |
| 267 | 0x37e498 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x219, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x219, 4) | inferred |
| 268 | 0x37e498 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x217, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x217, 4) | inferred |
| 269 | 0x37e498 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x219, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x219, 4) | inferred |
| 270 | 0x37e498 | (unique, 0x282500, 8) = ptradd((register, 0x40b0, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (register, 0x40b0, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 271 | 0x37e49c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 272 | 0x37e49c | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x21b, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x21b, 4) | inferred |
| 273 | 0x37e49c | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x21b, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x21b, 4) | inferred |
| 274 | 0x37e49c | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x21b, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x21b, 4) | inferred |
| 275 | 0x37e49c | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x21b, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x21b, 4) | inferred |
| 276 | 0x37e49c | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x21b, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x21b, 4) | inferred |
| 277 | 0x37e49c | (unique, 0xc000, 8) = ptradd((register, 0x40b0, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x40b0, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 278 | 0x37e4a0 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 279 | 0x37e4a0 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 280 | 0x37e4a0 | (unique, 0xef00, 8) = ptradd((register, 0x40a8, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 281 | 0x37e4a0 | (unique, 0x1a2300, 8) = ptradd((register, 0x40a8, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x40a8, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 282 | 0x37e4a4 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 283 | 0x37e4a8 | (register, 0x50a0, 4) = float_mult((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x50a0, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 284 | 0x37e4ac | (unique, 0x199c00, 4) = float_mult((register, 0x5040, 4), (register, 0x5080, 4)) | (unique, 0x199c00, 4) | (register, 0x5040, 4), (register, 0x5080, 4) | inferred |
| 285 | 0x37e4ac | (register, 0x50a0, 4) = float_sub((unique, 0x199c00, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (unique, 0x199c00, 4), (register, 0x50a0, 4) | inferred |
| 286 | 0x37e4b0 | (register, 0x5080, 4) = float_mult((register, 0x5020, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 287 | 0x37e4b4 | (unique, 0x199c00, 4) = float_mult((register, 0x5000, 4), (register, 0x50c0, 4)) | (unique, 0x199c00, 4) | (register, 0x5000, 4), (register, 0x50c0, 4) | inferred |
| 288 | 0x37e4b4 | (register, 0x5000, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5080, 4)) | (register, 0x5000, 4) | (unique, 0x199c00, 4), (register, 0x5080, 4) | inferred |
| 289 | 0x37e4b8 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x50c0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x50c0, 4) | inferred |
| 290 | 0x37e4bc | (unique, 0x199c00, 4) = float_mult((register, 0x5020, 4), (register, 0x5060, 4)) | (unique, 0x199c00, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 291 | 0x37e4bc | (register, 0x5020, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (unique, 0x199c00, 4), (register, 0x5040, 4) | inferred |
| 292 | 0x37e4c0 | (register, 0x5040, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 293 | 0x37e4c4 | *((register, 0x40a0, 8)) = (register, 0x50a0, 4) |  | (const, 0x1b1, 4), (register, 0x40a0, 8), (register, 0x50a0, 4) | exact |
| 294 | 0x37e4c4 | *((unique, 0x282500, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | exact |
| 295 | 0x37e4c4 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x255, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x255, 4) | inferred |
| 296 | 0x37e4c4 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x255, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x255, 4) | inferred |
| 297 | 0x37e4c4 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x257, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x257, 4) | inferred |
| 298 | 0x37e4c4 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x255, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x255, 4) | inferred |
| 299 | 0x37e4c4 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x257, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x257, 4) | inferred |
| 300 | 0x37e4c4 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x255, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x255, 4) | inferred |
| 301 | 0x37e4c4 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x257, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x257, 4) | inferred |
| 302 | 0x37e4c4 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x255, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x255, 4) | inferred |
| 303 | 0x37e4c4 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x257, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x257, 4) | inferred |
| 304 | 0x37e4c4 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x255, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x255, 4) | inferred |
| 305 | 0x37e4c4 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x257, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x257, 4) | inferred |
| 306 | 0x37e4c4 | (unique, 0x282500, 8) = ptradd((register, 0x40a0, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 307 | 0x37e4c8 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x50a0, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4) | inferred |
| 308 | 0x37e4c8 | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 309 | 0x37e4cc | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 310 | 0x37e4cc | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 311 | 0x37e4d0 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 312 | 0x37e4d0 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x25d, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x25d, 4) | inferred |
| 313 | 0x37e4d0 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x25d, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x25d, 4) | inferred |
| 314 | 0x37e4d0 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x25d, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x25d, 4) | inferred |
| 315 | 0x37e4d0 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x25d, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x25d, 4) | inferred |
| 316 | 0x37e4d0 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x25d, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x25d, 4) | inferred |
| 317 | 0x37e4d0 | (unique, 0xc000, 8) = ptradd((register, 0x40a0, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 318 | 0x37e4d4 | (register, 0x5000, 4) = (ram, 0x31c170, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x31c170, 8), (register, 0x5000, 4) | inferred |
| 319 | 0x37e4d4 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x25f, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x25f, 4) | inferred |
| 320 | 0x37e4d4 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x25f, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x25f, 4) | inferred |
| 321 | 0x37e4d4 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x25f, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x25f, 4) | inferred |
| 322 | 0x37e4d4 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x25f, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x25f, 4) | inferred |
| 323 | 0x37e4d4 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x25f, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x25f, 4) | inferred |
| 324 | 0x37e4d4 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x25f, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x25f, 4) | inferred |
| 325 | 0x37e4d8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 326 | 0x37e4d8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 327 | 0x37e4d8 | (unique, 0x1a2300, 8) = ptradd((register, 0x40a0, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 328 | 0x37e4dc | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 329 | 0x37e4dc | (unique, 0xc000, 8) = ptradd((register, 0x40a0, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 330 | 0x37e4e8 | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 331 | 0x37e4ec | (register, 0x5040, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 332 | 0x37e4f0 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 333 | 0x37e4f4 | *((register, 0x40a0, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (register, 0x40a0, 8), (register, 0x5020, 4) | exact |
| 334 | 0x37e4f4 | *((unique, 0x282500, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4) | exact |
| 335 | 0x37e4f4 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x286, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x286, 4) | inferred |
| 336 | 0x37e4f4 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x286, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x286, 4) | inferred |
| 337 | 0x37e4f4 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x288, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x288, 4) | inferred |
| 338 | 0x37e4f4 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x286, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x286, 4) | inferred |
| 339 | 0x37e4f4 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x288, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x288, 4) | inferred |
| 340 | 0x37e4f4 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x286, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x286, 4) | inferred |
| 341 | 0x37e4f4 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x288, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x288, 4) | inferred |
| 342 | 0x37e4f4 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x286, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x286, 4) | inferred |
| 343 | 0x37e4f4 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x288, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x288, 4) | inferred |
| 344 | 0x37e4f4 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x286, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x286, 4) | inferred |
| 345 | 0x37e4f4 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x288, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x288, 4) | inferred |
| 346 | 0x37e4f4 | (unique, 0x282500, 8) = ptradd((register, 0x40a0, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 347 | 0x37e4f8 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 348 | 0x37e4f8 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x28a, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x28a, 4) | inferred |
| 349 | 0x37e4f8 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x28a, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x28a, 4) | inferred |
| 350 | 0x37e4f8 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x28a, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x28a, 4) | inferred |
| 351 | 0x37e4f8 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x28a, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x28a, 4) | inferred |
| 352 | 0x37e4f8 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x28a, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x28a, 4) | inferred |
| 353 | 0x37e4f8 | (unique, 0xc000, 8) = ptradd((register, 0x40a0, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 354 | 0x37e500 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 355 | 0x37e500 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 356 | 0x37e504 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 357 | 0x37e508 | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffff88, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff88, 4) | exact |
| 358 | 0x37e508 | (unique, 0x1000021b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000021b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 359 | 0x37e508 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000021b, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000021b, 8), (const, 0x8, 8) | inferred |
| 360 | 0x37e510 | (unique, 0x24900, 4) = int_and((unique, 0x48f00, 4), (const, 0xfffdfffc, 4)) | (unique, 0x24900, 4) | (unique, 0x48f00, 4), (const, 0xfffdfffc, 4) | inferred |
| 361 | 0x37e514 | (unique, 0x59b00, 4) = int_or((unique, 0x24900, 4), (const, 0x3, 4)) | (unique, 0x59b00, 4) | (unique, 0x24900, 4), (const, 0x3, 4) | inferred |
| 362 | 0x37e518 | *((unique, 0x1000032b, 8)) = (unique, 0x1000055f, 4) |  | (const, 0x1b1, 4), (unique, 0x1000032b, 8), (unique, 0x1000055f, 4) | exact |
| 363 | 0x37e518 | (stack, 0xffffffffffffff80, 4) = subpiece((stack, 0xffffffffffffff80, 8), (const, 0x0, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 8), (const, 0x0, 4) | inferred |
| 364 | 0x37e518 | (stack, 0xffffffffffffff84, 4) = subpiece((stack, 0xffffffffffffff80, 8), (const, 0x4, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff80, 8), (const, 0x4, 4) | inferred |
| 365 | 0x37e518 | (unique, 0x10000323, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000323, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 366 | 0x37e518 | (unique, 0x1000032b, 8) = ptrsub((unique, 0x10000323, 8), (const, 0x0, 8)) | (unique, 0x1000032b, 8) | (unique, 0x10000323, 8), (const, 0x0, 8) | inferred |
| 367 | 0x37e518 | (unique, 0x10000333, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000333, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 368 | 0x37e518 | (unique, 0x1000033b, 8) = ptrsub((unique, 0x10000333, 8), (const, 0x4, 8)) | (unique, 0x1000033b, 8) | (unique, 0x10000333, 8), (const, 0x4, 8) | inferred |
| 369 | 0x37e518 | *((unique, 0x1000033b, 8)) = (unique, 0x10000563, 4) |  | (const, 0x1b1, 4), (unique, 0x1000033b, 8), (unique, 0x10000563, 4) | exact |
| 370 | 0x37e518 | (unique, 0x1000055f, 4) = cast((stack, 0xffffffffffffff80, 4)) | (unique, 0x1000055f, 4) | (stack, 0xffffffffffffff80, 4) | inferred |
| 371 | 0x37e518 | (unique, 0x10000563, 4) = cast((stack, 0xffffffffffffff84, 4)) | (unique, 0x10000563, 4) | (stack, 0xffffffffffffff84, 4) | inferred |
| 372 | 0x37e520 | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffff78, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff78, 4) | exact |
| 373 | 0x37e520 | (unique, 0x10000233, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000233, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 374 | 0x37e520 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000233, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000233, 8), (const, 0x8, 8) | inferred |
| 375 | 0x37e528 | *((unique, 0x1000034b, 8)) = (stack, 0xffffffffffffff70, 4) |  | (const, 0x1b1, 4), (unique, 0x1000034b, 8), (stack, 0xfffffffffffff... | exact |
| 376 | 0x37e528 | (stack, 0xffffffffffffff70, 4) = subpiece((stack, 0xffffffffffffff70, 8), (const, 0x0, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 8), (const, 0x0, 4) | inferred |
| 377 | 0x37e528 | (stack, 0xffffffffffffff74, 4) = subpiece((stack, 0xffffffffffffff70, 8), (const, 0x4, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff70, 8), (const, 0x4, 4) | inferred |
| 378 | 0x37e528 | (unique, 0x10000343, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000343, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 379 | 0x37e528 | (unique, 0x1000034b, 8) = ptrsub((unique, 0x10000343, 8), (const, 0x0, 8)) | (unique, 0x1000034b, 8) | (unique, 0x10000343, 8), (const, 0x0, 8) | inferred |
| 380 | 0x37e528 | (unique, 0x10000353, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000353, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 381 | 0x37e528 | (unique, 0x1000035b, 8) = ptrsub((unique, 0x10000353, 8), (const, 0x4, 8)) | (unique, 0x1000035b, 8) | (unique, 0x10000353, 8), (const, 0x4, 8) | inferred |
| 382 | 0x37e528 | *((unique, 0x1000035b, 8)) = (stack, 0xffffffffffffff74, 4) |  | (const, 0x1b1, 4), (unique, 0x1000035b, 8), (stack, 0xfffffffffffff... | exact |
| 383 | 0x37e530 | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffff68, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff68, 4) | exact |
| 384 | 0x37e530 | (unique, 0x1000024b, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000024b, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 385 | 0x37e530 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000024b, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000024b, 8), (const, 0x8, 8) | inferred |
| 386 | 0x37e538 | *((unique, 0x1000036b, 8)) = (stack, 0xffffffffffffff60, 4) |  | (const, 0x1b1, 4), (unique, 0x1000036b, 8), (stack, 0xfffffffffffff... | exact |
| 387 | 0x37e538 | (stack, 0xffffffffffffff60, 4) = subpiece((stack, 0xffffffffffffff60, 8), (const, 0x0, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 8), (const, 0x0, 4) | inferred |
| 388 | 0x37e538 | (stack, 0xffffffffffffff64, 4) = subpiece((stack, 0xffffffffffffff60, 8), (const, 0x4, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff60, 8), (const, 0x4, 4) | inferred |
| 389 | 0x37e538 | (unique, 0x10000363, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000363, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 390 | 0x37e538 | (unique, 0x1000036b, 8) = ptrsub((unique, 0x10000363, 8), (const, 0x0, 8)) | (unique, 0x1000036b, 8) | (unique, 0x10000363, 8), (const, 0x0, 8) | inferred |
| 391 | 0x37e538 | (unique, 0x10000373, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000373, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 392 | 0x37e538 | (unique, 0x1000037b, 8) = ptrsub((unique, 0x10000373, 8), (const, 0x4, 8)) | (unique, 0x1000037b, 8) | (unique, 0x10000373, 8), (const, 0x4, 8) | inferred |
| 393 | 0x37e538 | *((unique, 0x1000037b, 8)) = (stack, 0xffffffffffffff64, 4) |  | (const, 0x1b1, 4), (unique, 0x1000037b, 8), (stack, 0xfffffffffffff... | exact |
| 394 | 0x37e540 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 395 | 0x37e540 | (unique, 0x10000263, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000263, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 396 | 0x37e540 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000263, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000263, 8), (const, 0x8, 8) | inferred |
| 397 | 0x37e548 | *((unique, 0xc000, 8)) = (unique, 0x59b00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | exact |
| 398 | 0x37e548 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 399 | 0x37e54c | *((unique, 0x100003b3, 8)) = (unique, 0x100003a3, 4) |  | (const, 0x1b1, 4), (unique, 0x100003b3, 8), (unique, 0x100003a3, 4) | exact |
| 400 | 0x37e54c | (unique, 0x100003ab, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100003ab, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 401 | 0x37e54c | (unique, 0x100003b3, 8) = ptrsub((unique, 0x100003ab, 8), (const, 0x0, 8)) | (unique, 0x100003b3, 8) | (unique, 0x100003ab, 8), (const, 0x0, 8) | inferred |
| 402 | 0x37e54c | (unique, 0x100003bb, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100003bb, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 403 | 0x37e54c | (unique, 0x100003c3, 8) = ptrsub((unique, 0x100003bb, 8), (const, 0x4, 8)) | (unique, 0x100003c3, 8) | (unique, 0x100003bb, 8), (const, 0x4, 8) | inferred |
| 404 | 0x37e54c | *((unique, 0x100003c3, 8)) = (unique, 0x100003a7, 4) |  | (const, 0x1b1, 4), (unique, 0x100003c3, 8), (unique, 0x100003a7, 4) | exact |
| 405 | 0x37e570 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -188 | local_bc | undefined4 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined4 | local | 0 | 0 | 0 |
| -180 | local_b4 | undefined4 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined8 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined4 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined8 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined4 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x37e280\n0x37e380"]
    BB1["Block 1\n0x37e3f8\n0x37e404"]
    BB2["Block 2\n0x37e384\n0x37e394"]
    BB3["Block 3\n0x37e408\n0x37e414"]
    BB4["Block 4\n0x37e398\n0x37e39c"]
    BB5["Block 5\n0x37e418\n0x37e424"]
    BB6["Block 6\n0x37e3a0\n0x37e3d4"]
    BB7["Block 7\n0x37e428\n0x37e438"]
    BB8["Block 8\n0x37e438\n0x37e440"]
    BB9["Block 9\n0x37e3d8\n0x37e3e8"]
    BB10["Block 10\n0x37e3e8\n0x37e3f0"]
    BB11["Block 11\n0x37e444\n0x37e570"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB11
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB11
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB11
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB11
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x37e280 | 0x37e380 | 0 | 2 |
| 1 | 0x37e3f8 | 0x37e404 | 1 | 1 |
| 2 | 0x37e384 | 0x37e394 | 1 | 2 |
| 3 | 0x37e408 | 0x37e414 | 1 | 1 |
| 4 | 0x37e398 | 0x37e39c | 1 | 2 |
| 5 | 0x37e418 | 0x37e424 | 1 | 1 |
| 6 | 0x37e3a0 | 0x37e3d4 | 1 | 2 |
| 7 | 0x37e428 | 0x37e438 | 1 | 2 |
| 8 | 0x37e438 | 0x37e440 | 1 | 1 |
| 9 | 0x37e3d8 | 0x37e3e8 | 1 | 2 |
| 10 | 0x37e3e8 | 0x37e3f0 | 1 | 1 |
| 11 | 0x37e444 | 0x37e570 | 7 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x37e280\n0x37e383"]
    BB1["Block 1\n0x37e384\n0x37e397"]
    BB2["Block 2\n0x37e398\n0x37e39f"]
    BB3["Block 3\n0x37e3a0\n0x37e3d7"]
    BB4["Block 4\n0x37e3d8\n0x37e3f7"]
    BB5["Block 5\n0x37e3f8\n0x37e407"]
    BB6["Block 6\n0x37e408\n0x37e417"]
    BB7["Block 7\n0x37e418\n0x37e427"]
    BB8["Block 8\n0x37e428\n0x37e443"]
    BB9["Block 9\n0x37e444\n0x37e573"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB9
    BB5 -->|"UNCONDITIONAL JUMP"| BB9
    BB6 -->|"UNCONDITIONAL JUMP"| BB9
    BB7 -->|"UNCONDITIONAL JUMP"| BB9
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x37e280 | 0x37e383 | 65 |
| 1 | 0x37e384 | 0x37e397 | 5 |
| 2 | 0x37e398 | 0x37e39f | 2 |
| 3 | 0x37e3a0 | 0x37e3d7 | 14 |
| 4 | 0x37e3d8 | 0x37e3f7 | 8 |
| 5 | 0x37e3f8 | 0x37e407 | 4 |
| 6 | 0x37e408 | 0x37e417 | 4 |
| 7 | 0x37e418 | 0x37e427 | 4 |
| 8 | 0x37e428 | 0x37e443 | 7 |
| 9 | 0x37e444 | 0x37e573 | 76 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 7 | 8 |
| 6 | 9 |
| 9 | 10 |
| 0 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | dst | RwMatrix * |
| parameter | src | RwMatrix * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31c170, 8) |
| call_arg | callee: (ram, 0x31c170, 8) |
| call_arg | callee: (ram, 0x31c170, 8) |
| global_write | addr: (register, 0x40b0, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31c170, 8) |
| global_write | addr: (register, 0x40b0, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (register, 0x40a0, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31c170, 8) |
| global_write | addr: (register, 0x40a0, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000032b, 8) |
| global_write | addr: (unique, 0x1000033b, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000034b, 8) |
| global_write | addr: (unique, 0x1000035b, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000036b, 8) |
| global_write | addr: (unique, 0x1000037b, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100003b3, 8) |
| global_write | addr: (unique, 0x100003c3, 8) |

## Call Graph

```mermaid
flowchart LR
    RwMatrixOrthoNormalize["RwMatrixOrthoNormalize"]
    RwMatrixOrthoNormalize_caller["RwMatrixOrthoNormalize"]
    RwMatrixOrthoNormalize_caller --> RwMatrixOrthoNormalize
    _rwInvSqrt_callee["_rwInvSqrt"]
    RwMatrixOrthoNormalize -->|"call"| _rwInvSqrt_callee
    _rwInvSqrt_callee["_rwInvSqrt"]
    RwMatrixOrthoNormalize -->|"call"| _rwInvSqrt_callee
    _rwInvSqrt_callee["_rwInvSqrt"]
    RwMatrixOrthoNormalize -->|"call"| _rwInvSqrt_callee
    _rwInvSqrt_callee["_rwInvSqrt"]
    RwMatrixOrthoNormalize -->|"call"| _rwInvSqrt_callee
    _rwInvSqrt_callee["_rwInvSqrt"]
    RwMatrixOrthoNormalize -->|"call"| _rwInvSqrt_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RwMatrixOrthoNormalize` | `—` | `0x31b370` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rwInvSqrt` | `—` | `0x31c170` | `0x37e2fc` | No | Yes | _rwInvSqrt |
| `_rwInvSqrt` | `—` | `0x31c170` | `0x37e334` | No | Yes | _rwInvSqrt |
| `_rwInvSqrt` | `—` | `0x31c170` | `0x37e364` | No | Yes | _rwInvSqrt |
| `_rwInvSqrt` | `—` | `0x31c170` | `0x37e480` | No | Yes | _rwInvSqrt |
| `_rwInvSqrt` | `—` | `0x31c170` | `0x37e4d4` | No | Yes | _rwInvSqrt |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93ea68` | — | — | DATA | No | Yes |
| `0x31b37c` | RwMatrixOrthoNormalize | — | COMPUTED_CALL | Yes | Yes |
| `0x869460` | — | — | INDIRECTION | No | Yes |
| `0x891a80` | — | — | DATA | No | Yes |
