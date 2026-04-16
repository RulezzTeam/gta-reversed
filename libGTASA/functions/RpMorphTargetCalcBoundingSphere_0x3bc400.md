# Function: `RpMorphTargetCalcBoundingSphere`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3bc400` |
| **Signature** | `RpMorphTarget * RpMorphTargetCalcBoundingSphere(RpMorphTarget * morphTarget, RwSphere * boundingSphere)` |
| **Return Type** | `RpMorphTarget *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 100 |
| **Body Range** | `0x3bc400` .. `0x3bc58f` |

## Function Metadata

**Comment:**

bageomet.cpp:522
DWARF DIE: 1b0baa
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3bc400
 * Signature: RpMorphTarget * RpMorphTargetCalcBoundingSphere(RpMorphTarget * morphTarget, RwSphere * boundingSphere)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwBBoxCalculate @ 0x331590 | (global)
 * CALLEE: ? @ (const, 0xa3, 4) | (global)
 * CALLEE: ? @ (const, 0xa5, 4) | (global)
 * CALLEE: _rwSqrt @ 0x3286f0 | (global)
 * TYPE: uint | uint
 * TYPE: undefined1[16] | undefined1[16
 * TYPE: ulong | ulong
 * TYPE: /DWARF/babbox.h/RwBBox
pack()
Structure RwBBox {
   0   RwV3d   12   sup   ""
   12   RwV3d   12   i | /DWARF/babbox.h/RwBBox
pack()
Structure RwBBox {
   0   RwV3d   12   sup   ""
   12   RwV3d   12   inf   ""
}
Length: 24 Alignment: 4
 * TYPE: RpMorphTarget * | RpMorphTarget
 * TYPE: RwSphere * | RwSphere
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: long | long
 * TYPE: RwV3d * | RwV3d
 * TYPE: RwReal * | RwReal
 */

/* bageomet.cpp:522
   DWARF DIE: 1b0baa
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpMorphTarget * RpMorphTargetCalcBoundingSphere(RpMorphTarget *morphTarget,RwSphere *boundingSphere)

{
  ulong uVar1;
  uint uVar2;
  undefined1[16] auVar3 [16];
  undefined1[16] auVar4 [16];
  RwReal *pRVar5;
  RwV3d *pRVar6;
  RwV3d *pRVar7;
  long lVar8;
  uint numVerts;
  float fVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined1[16] auVar12 [16];
  undefined1[16] auVar13 [16];
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  RwBBox local_48;
  
                    /* Unresolved local var: RwReal sphere_radius@[???]
                       Unresolved local var: RpGeometry * geometry@[???]
                       Unresolved local var: RwBBox boundBox@[???]
                       Unresolved local var: RwInt32 numVerts@[???]
                       Unresolved local var: RwSphere sphere@[???]
                       Unresolved local var: RwV3d * vert@[???] */
  numVerts = morphTarget->parentGeom->numVertices;
  RwBBoxCalculate(&local_48,morphTarget->verts,numVerts);
  fVar35 = (local_48.inf.x + local_48.sup.x) * 0.5;
  fVar33 = (local_48.inf.y + local_48.sup.y) * 0.5;
  fVar34 = (local_48.inf.z + local_48.sup.z) * 0.5;
  if (numVerts == 0) {
    fVar9 = 0.0;
  }
  else {
    pRVar7 = morphTarget->verts;
    uVar1 = (ulong)(numVerts - 1) + 1;
    if (7 < uVar1) {
      uVar2 = numVerts & 7;
      lVar8 = uVar1 - uVar2;
      if (lVar8 != 0) {
        numVerts = numVerts - (int)lVar8;
        auVar12 = ZEXT816(0);
        pRVar6 = pRVar7 + lVar8;
        auVar13 = ZEXT816(0);
        do {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: RwV3d vTmp@[???]
                       Unresolved local var: RwReal nDist@[???] */
          lVar8 = lVar8 + -8;
          fVar29 = pRVar7->y - fVar33;
          fVar30 = pRVar7[1].y - fVar33;
          fVar31 = pRVar7[2].y - fVar33;
          fVar32 = pRVar7[3].y - fVar33;
          fVar25 = pRVar7->x - fVar35;
          fVar26 = pRVar7[1].x - fVar35;
          fVar27 = pRVar7[2].x - fVar35;
          fVar28 = pRVar7[3].x - fVar35;
          fVar9 = pRVar7->z - fVar34;
          fVar15 = pRVar7[1].z - fVar34;
          fVar17 = pRVar7[2].z - fVar34;
          fVar19 = pRVar7[3].z - fVar34;
          fVar21 = pRVar7[4].y - fVar33;
          fVar22 = pRVar7[5].y - fVar33;
          fVar23 = pRVar7[6].y - fVar33;
          fVar24 = pRVar7[7].y - fVar33;
          fVar14 = pRVar7[4].x - fVar35;
          fVar16 = pRVar7[5].x - fVar35;
          fVar18 = pRVar7[6].x - fVar35;
          fVar20 = pRVar7[7].x - fVar35;
          auVar3._4_4_ = fVar30 * fVar30 + fVar26 * fVar26 + fVar15 * fVar15;
          auVar3._0_4_ = fVar29 * fVar29 + fVar25 * fVar25 + fVar9 * fVar9;
          auVar3._8_4_ = fVar31 * fVar31 + fVar27 * fVar27 + fVar17 * fVar17;
          auVar3._12_4_ = fVar32 * fVar32 + fVar28 * fVar28 + fVar19 * fVar19;
          auVar12 = NEON_fmaxnm(auVar3,auVar12,4);
          fVar9 = pRVar7[4].z - fVar34;
          fVar15 = pRVar7[5].z - fVar34;
          fVar17 = pRVar7[6].z - fVar34;
          fVar19 = pRVar7[7].z - fVar34;
          auVar4._4_4_ = fVar22 * fVar22 + fVar16 * fVar16 + fVar15 * fVar15;
          auVar4._0_4_ = fVar21 * fVar21 + fVar14 * fVar14 + fVar9 * fVar9;
          auVar4._8_4_ = fVar23 * fVar23 + fVar18 * fVar18 + fVar17 * fVar17;
          auVar4._12_4_ = fVar24 * fVar24 + fVar20 * fVar20 + fVar19 * fVar19;
          auVar13 = NEON_fmaxnm(auVar4,auVar13,4);
          pRVar7 = pRVar7 + 8;
        } while (lVar8 != 0);
        auVar12 = NEON_fmaxnm(auVar12,auVar13,4);
        fVar9 = (float)NEON_fmaxnmv(auVar12,4);
        pRVar7 = pRVar6;
        goto joined_r0x003bc510;
      }
    }
    do {
      uVar10 = pRVar7->y;
      uVar11 = pRVar7->z;
      pRVar5 = &pRVar7->x;
      numVerts = numVerts - 1;
      pRVar7 = pRVar7 + 1;
      fVar9 = *pRVar5 - fVar35;
      fVar9 = ((float)uVar10 - fVar33) * ((float)uVar10 - fVar33) + fVar9 * fVar9 +
              ((float)uVar11 - fVar34) * ((float)uVar11 - fVar34);
      uVar2 = numVerts;
joined_r0x003bc510:
    } while (uVar2 != 0);
    if (0.0 < fVar9) {
      fVar9 = _rwSqrt(fVar9);
    }
  }
  (boundingSphere->center).x = fVar35;
  (boundingSphere->center).y = fVar33;
  (boundingSphere->center).z = fVar34;
  boundingSphere->radius = fVar9 * 1.001;
  return morphTarget;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3bc418` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000ea, 8)` | Load value from memory address |
| 1 | `0x3bc418` | **PTRSUB** | `(unique, 0x100000ea, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3bc420` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3bc424` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4 | `0x3bc424` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x3bc428` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x3bc428` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x3bc434` | **CALL** | `` | `(ram, 0x331590, 8), (unique, 0x23700, 8), (register, 0x4040, 8), (uni...` | Direct function call |
| 8 | `0x3bc434` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x3bc434` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 8)` | `(stack, 0xffffffffffffffbc, 8), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x3bc434` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x3bc434` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x3bc450` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffb8, 4)` | Floating-point addition |
| 13 | `0x3bc454` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point addition |
| 14 | `0x3bc454` | **FLOAT_ADD** | `(register, 0x5024, 4)` | `(register, 0x5044, 4), (register, 0x5064, 4)` | Floating-point addition |
| 15 | `0x3bc454` | **SUBPIECE** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 16 | `0x3bc454` | **SUBPIECE** | `(register, 0x5044, 4)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 17 | `0x3bc454` | **SUBPIECE** | `(register, 0x5060, 4)` | `(stack, 0xffffffffffffffbc, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 18 | `0x3bc454` | **SUBPIECE** | `(register, 0x5064, 4)` | `(stack, 0xffffffffffffffbc, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 19 | `0x3bc458` | **FLOAT_MULT** | `(register, 0x52c0, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 20 | `0x3bc45c` | **FLOAT_MULT** | `(register, 0x52a0, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 21 | `0x3bc45c` | **FLOAT_MULT** | `(register, 0x52a4, 4)` | `(register, 0x5024, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 22 | `0x3bc460` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 23 | `0x3bc460` | **CBRANCH** | `` | `(ram, 0x3bc484, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 24 | `0x3bc464` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 25 | `0x3bc464` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x3bc468` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 27 | `0x3bc468` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 28 | `0x3bc46c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 29 | `0x3bc470` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x7, 8), (unique, 0x23700, 8)` | Unsigned integer less-than (<) |
| 30 | `0x3bc478` | **CBRANCH** | `` | `(ram, 0x3bc48c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 31 | `0x3bc484` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 32 | `0x3bc488` | **BRANCH** | `` | `(ram, 0x3bc560, 1)` | Unconditional jump to target address |
| 33 | `0x3bc48c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0x7, 4)` | Bitwise AND |
| 34 | `0x3bc48c` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 35 | `0x3bc490` | **INT_SUB** | `(register, 0x4058, 8)` | `(unique, 0x23700, 8), (register, 0x4050, 8)` | Integer subtraction |
| 36 | `0x3bc494` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 37 | `0x3bc494` | **CBRANCH** | `` | `(ram, 0x3bc518, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 38 | `0x3bc49c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x48f00, 4), (register, 0x4058, 4)` | Integer subtraction |
| 39 | `0x3bc49c` | **SUBPIECE** | `(register, 0x4058, 4)` | `(register, 0x4058, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 40 | `0x3bc4ac` | **INT_ZEXT** | `(register, 0x5060, 16)` | `(const, 0x0, 8)` | Zero-extend integer to a larger bit-width |
| 41 | `0x3bc4b0` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4048, 8), (register, 0x4058, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x3bc4b4` | **INT_ZEXT** | `(register, 0x5080, 16)` | `(const, 0x0, 8)` | Zero-extend integer to a larger bit-width |
| 43 | `0x3bc4b4` | **COPY** | `(unique, 0x10000318, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 44 | `0x3bc4b8` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x10000318, 8), (unique, 0x10000320, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x3bc4b8` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x3bc4b8` | **MULTIEQUAL** | `(register, 0x5060, 16)` | `(register, 0x5060, 16), (register, 0x5060, 16)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x3bc4b8` | **MULTIEQUAL** | `(register, 0x5080, 16)` | `(register, 0x5080, 16), (register, 0x5080, 16)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x3bc4bc` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000112, 8)` | Load value from memory address |
| 49 | `0x3bc4bc` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 50 | `0x3bc4bc` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 51 | `0x3bc4bc` | **LOAD** | `(register, 0x50a4, 4)` | `(const, 0x1b1, 4), (unique, 0x10000132, 8)` | Load value from memory address |
| 52 | `0x3bc4bc` | **LOAD** | `(register, 0x50c4, 4)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 53 | `0x3bc4bc` | **LOAD** | `(register, 0x50e4, 4)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 54 | `0x3bc4bc` | **LOAD** | `(register, 0x50a8, 4)` | `(const, 0x1b1, 4), (unique, 0x10000162, 8)` | Load value from memory address |
| 55 | `0x3bc4bc` | **LOAD** | `(register, 0x50c8, 4)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 56 | `0x3bc4bc` | **LOAD** | `(register, 0x50e8, 4)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 57 | `0x3bc4bc` | **LOAD** | `(register, 0x50ac, 4)` | `(const, 0x1b1, 4), (unique, 0x10000192, 8)` | Load value from memory address |
| 58 | `0x3bc4bc` | **LOAD** | `(register, 0x50cc, 4)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 59 | `0x3bc4bc` | **LOAD** | `(register, 0x50ec, 4)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 60 | `0x3bc4bc` | **PTRSUB** | `(unique, 0x10000112, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x3bc4bc` | **PTRSUB** | `(register, 0x3104, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x3bc4bc` | **PTRSUB** | `(register, 0x3104, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x3bc4bc` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x3bc4bc` | **PTRSUB** | `(unique, 0x10000132, 8)` | `(register, 0x3104, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x3bc4bc` | **PTRADD** | `(unique, 0x1000013a, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x3bc4bc` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x1000013a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x3bc4bc` | **PTRADD** | `(unique, 0x1000014a, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x3bc4bc` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x1000014a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x3bc4bc` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x3bc4bc` | **PTRSUB** | `(unique, 0x10000162, 8)` | `(register, 0x3104, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x3bc4bc` | **PTRADD** | `(unique, 0x1000016a, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 72 | `0x3bc4bc` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x1000016a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x3bc4bc` | **PTRADD** | `(unique, 0x1000017a, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x3bc4bc` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x1000017a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x3bc4bc` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4048, 8), (const, 0x3, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 76 | `0x3bc4bc` | **PTRSUB** | `(unique, 0x10000192, 8)` | `(register, 0x3104, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x3bc4bc` | **PTRADD** | `(unique, 0x1000019a, 8)` | `(register, 0x4048, 8), (const, 0x3, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 78 | `0x3bc4bc` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x1000019a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x3bc4bc` | **PTRADD** | `(unique, 0x100001aa, 8)` | `(register, 0x4048, 8), (const, 0x3, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 80 | `0x3bc4bc` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x100001aa, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x3bc4bc` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4048, 8), (const, 0x4, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 82 | `0x3bc4c0` | **INT_ADD** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0xfffffffffffffff8, 8)` | Integer addition |
| 83 | `0x3bc4c4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x8, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 84 | `0x3bc4c8` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0x100001ca, 8)` | Load value from memory address |
| 85 | `0x3bc4c8` | **LOAD** | `(register, 0x5220, 4)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 86 | `0x3bc4c8` | **LOAD** | `(register, 0x5240, 4)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 87 | `0x3bc4c8` | **LOAD** | `(register, 0x5204, 4)` | `(const, 0x1b1, 4), (unique, 0x100001fa, 8)` | Load value from memory address |
| 88 | `0x3bc4c8` | **LOAD** | `(register, 0x5224, 4)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 89 | `0x3bc4c8` | **LOAD** | `(register, 0x5244, 4)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 90 | `0x3bc4c8` | **LOAD** | `(register, 0x5208, 4)` | `(const, 0x1b1, 4), (unique, 0x1000022a, 8)` | Load value from memory address |
| 91 | `0x3bc4c8` | **LOAD** | `(register, 0x5228, 4)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 92 | `0x3bc4c8` | **LOAD** | `(register, 0x5248, 4)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 93 | `0x3bc4c8` | **LOAD** | `(register, 0x520c, 4)` | `(const, 0x1b1, 4), (unique, 0x1000025a, 8)` | Load value from memory address |
| 94 | `0x3bc4c8` | **LOAD** | `(register, 0x522c, 4)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 95 | `0x3bc4c8` | **LOAD** | `(register, 0x524c, 4)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 96 | `0x3bc4c8` | **PTRSUB** | `(unique, 0x100001ca, 8)` | `(register, 0x3104, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x3bc4c8` | **PTRADD** | `(unique, 0x100001d2, 8)` | `(register, 0x4048, 8), (const, 0x4, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 98 | `0x3bc4c8` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x100001d2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x3bc4c8` | **PTRADD** | `(unique, 0x100001e2, 8)` | `(register, 0x4048, 8), (const, 0x4, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 100 | `0x3bc4c8` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x100001e2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x3bc4c8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4048, 8), (const, 0x5, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 102 | `0x3bc4c8` | **PTRSUB** | `(unique, 0x100001fa, 8)` | `(register, 0x3104, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x3bc4c8` | **PTRADD** | `(unique, 0x10000202, 8)` | `(register, 0x4048, 8), (const, 0x5, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 104 | `0x3bc4c8` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x10000202, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x3bc4c8` | **PTRADD** | `(unique, 0x10000212, 8)` | `(register, 0x4048, 8), (const, 0x5, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 106 | `0x3bc4c8` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x10000212, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x3bc4c8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4048, 8), (const, 0x6, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 108 | `0x3bc4c8` | **PTRSUB** | `(unique, 0x1000022a, 8)` | `(register, 0x3104, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x3bc4c8` | **PTRADD** | `(unique, 0x10000232, 8)` | `(register, 0x4048, 8), (const, 0x6, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 110 | `0x3bc4c8` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x10000232, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x3bc4c8` | **PTRADD** | `(unique, 0x10000242, 8)` | `(register, 0x4048, 8), (const, 0x6, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 112 | `0x3bc4c8` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x10000242, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x3bc4c8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4048, 8), (const, 0x7, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 114 | `0x3bc4c8` | **PTRSUB** | `(unique, 0x1000025a, 8)` | `(register, 0x3104, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x3bc4c8` | **PTRADD** | `(unique, 0x10000262, 8)` | `(register, 0x4048, 8), (const, 0x7, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 116 | `0x3bc4c8` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x10000262, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x3bc4c8` | **PTRADD** | `(unique, 0x10000272, 8)` | `(register, 0x4048, 8), (const, 0x7, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 118 | `0x3bc4c8` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x10000272, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x3bc4cc` | **FLOAT_SUB** | `(register, 0x5280, 4)` | `(register, 0x50c0, 4), (register, 0x52a0, 4)` | Floating-point subtraction |
| 120 | `0x3bc4cc` | **FLOAT_SUB** | `(register, 0x5284, 4)` | `(register, 0x50c4, 4), (register, 0x52a0, 4)` | Floating-point subtraction |
| 121 | `0x3bc4cc` | **FLOAT_SUB** | `(register, 0x5288, 4)` | `(register, 0x50c8, 4), (register, 0x52a0, 4)` | Floating-point subtraction |
| 122 | `0x3bc4cc` | **FLOAT_SUB** | `(register, 0x528c, 4)` | `(register, 0x50cc, 4), (register, 0x52a0, 4)` | Floating-point subtraction |
| 123 | `0x3bc4d0` | **FLOAT_SUB** | `(register, 0x5260, 4)` | `(register, 0x50a0, 4), (register, 0x52c0, 4)` | Floating-point subtraction |
| 124 | `0x3bc4d0` | **FLOAT_SUB** | `(register, 0x5264, 4)` | `(register, 0x50a4, 4), (register, 0x52c0, 4)` | Floating-point subtraction |
| 125 | `0x3bc4d0` | **FLOAT_SUB** | `(register, 0x5268, 4)` | `(register, 0x50a8, 4), (register, 0x52c0, 4)` | Floating-point subtraction |
| 126 | `0x3bc4d0` | **FLOAT_SUB** | `(register, 0x526c, 4)` | `(register, 0x50ac, 4), (register, 0x52c0, 4)` | Floating-point subtraction |
| 127 | `0x3bc4d4` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x50e0, 4), (register, 0x52a4, 4)` | Floating-point subtraction |
| 128 | `0x3bc4d4` | **FLOAT_SUB** | `(register, 0x50a4, 4)` | `(register, 0x50e4, 4), (register, 0x52a4, 4)` | Floating-point subtraction |
| 129 | `0x3bc4d4` | **FLOAT_SUB** | `(register, 0x50a8, 4)` | `(register, 0x50e8, 4), (register, 0x52a4, 4)` | Floating-point subtraction |
| 130 | `0x3bc4d4` | **FLOAT_SUB** | `(register, 0x50ac, 4)` | `(register, 0x50ec, 4), (register, 0x52a4, 4)` | Floating-point subtraction |
| 131 | `0x3bc4d8` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x5280, 4), (register, 0x5280, 4)` | Floating-point multiplication |
| 132 | `0x3bc4d8` | **FLOAT_MULT** | `(register, 0x50c4, 4)` | `(register, 0x5284, 4), (register, 0x5284, 4)` | Floating-point multiplication |
| 133 | `0x3bc4d8` | **FLOAT_MULT** | `(register, 0x50c8, 4)` | `(register, 0x5288, 4), (register, 0x5288, 4)` | Floating-point multiplication |
| 134 | `0x3bc4d8` | **FLOAT_MULT** | `(register, 0x50cc, 4)` | `(register, 0x528c, 4), (register, 0x528c, 4)` | Floating-point multiplication |
| 135 | `0x3bc4dc` | **FLOAT_MULT** | `(register, 0x4800, 4)` | `(register, 0x5260, 4), (register, 0x5260, 4)` | Floating-point multiplication |
| 136 | `0x3bc4dc` | **FLOAT_MULT** | `(register, 0x4804, 4)` | `(register, 0x5264, 4), (register, 0x5264, 4)` | Floating-point multiplication |
| 137 | `0x3bc4dc` | **FLOAT_MULT** | `(register, 0x4808, 4)` | `(register, 0x5268, 4), (register, 0x5268, 4)` | Floating-point multiplication |
| 138 | `0x3bc4dc` | **FLOAT_MULT** | `(register, 0x480c, 4)` | `(register, 0x526c, 4), (register, 0x526c, 4)` | Floating-point multiplication |
| 139 | `0x3bc4dc` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x4800, 4)` | Floating-point addition |
| 140 | `0x3bc4dc` | **FLOAT_ADD** | `(register, 0x50c4, 4)` | `(register, 0x50c4, 4), (register, 0x4804, 4)` | Floating-point addition |
| 141 | `0x3bc4dc` | **FLOAT_ADD** | `(register, 0x50c8, 4)` | `(register, 0x50c8, 4), (register, 0x4808, 4)` | Floating-point addition |
| 142 | `0x3bc4dc` | **FLOAT_ADD** | `(register, 0x50cc, 4)` | `(register, 0x50cc, 4), (register, 0x480c, 4)` | Floating-point addition |
| 143 | `0x3bc4e0` | **FLOAT_MULT** | `(register, 0x4800, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 144 | `0x3bc4e0` | **FLOAT_MULT** | `(register, 0x4804, 4)` | `(register, 0x50a4, 4), (register, 0x50a4, 4)` | Floating-point multiplication |
| 145 | `0x3bc4e0` | **FLOAT_MULT** | `(register, 0x4808, 4)` | `(register, 0x50a8, 4), (register, 0x50a8, 4)` | Floating-point multiplication |
| 146 | `0x3bc4e0` | **FLOAT_MULT** | `(register, 0x480c, 4)` | `(register, 0x50ac, 4), (register, 0x50ac, 4)` | Floating-point multiplication |
| 147 | `0x3bc4e0` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x4800, 4)` | Floating-point addition |
| 148 | `0x3bc4e0` | **FLOAT_ADD** | `(register, 0x50c4, 4)` | `(register, 0x50c4, 4), (register, 0x4804, 4)` | Floating-point addition |
| 149 | `0x3bc4e0` | **FLOAT_ADD** | `(register, 0x50c8, 4)` | `(register, 0x50c8, 4), (register, 0x4808, 4)` | Floating-point addition |
| 150 | `0x3bc4e0` | **FLOAT_ADD** | `(register, 0x50cc, 4)` | `(register, 0x50cc, 4), (register, 0x480c, 4)` | Floating-point addition |
| 151 | `0x3bc4e4` | **FLOAT_SUB** | `(register, 0x50e0, 4)` | `(register, 0x5220, 4), (register, 0x52a0, 4)` | Floating-point subtraction |
| 152 | `0x3bc4e4` | **FLOAT_SUB** | `(register, 0x50e4, 4)` | `(register, 0x5224, 4), (register, 0x52a0, 4)` | Floating-point subtraction |
| 153 | `0x3bc4e4` | **FLOAT_SUB** | `(register, 0x50e8, 4)` | `(register, 0x5228, 4), (register, 0x52a0, 4)` | Floating-point subtraction |
| 154 | `0x3bc4e4` | **FLOAT_SUB** | `(register, 0x50ec, 4)` | `(register, 0x522c, 4), (register, 0x52a0, 4)` | Floating-point subtraction |
| 155 | `0x3bc4e8` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x5200, 4), (register, 0x52c0, 4)` | Floating-point subtraction |
| 156 | `0x3bc4e8` | **FLOAT_SUB** | `(register, 0x50a4, 4)` | `(register, 0x5204, 4), (register, 0x52c0, 4)` | Floating-point subtraction |
| 157 | `0x3bc4e8` | **FLOAT_SUB** | `(register, 0x50a8, 4)` | `(register, 0x5208, 4), (register, 0x52c0, 4)` | Floating-point subtraction |
| 158 | `0x3bc4e8` | **FLOAT_SUB** | `(register, 0x50ac, 4)` | `(register, 0x520c, 4), (register, 0x52c0, 4)` | Floating-point subtraction |
| 159 | `0x3bc4ec` | **CALLOTHER** | `(register, 0x5060, 16)` | `(const, 0xa3, 4), (unique, 0x10000032, 16), (register, 0x5060, 16), (...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 160 | `0x3bc4ec` | **PIECE** | `(unique, 0x10000032, 8)` | `(unique, 0x10000036, 4), (unique, 0x10000032, 4)` | Concatenate two values into a larger one |
| 161 | `0x3bc4ec` | **PIECE** | `(unique, 0x10000032, 12)` | `(unique, 0x1000003a, 4), (unique, 0x10000032, 8)` | Concatenate two values into a larger one |
| 162 | `0x3bc4ec` | **PIECE** | `(unique, 0x10000032, 16)` | `(unique, 0x1000003e, 4), (unique, 0x10000032, 12)` | Concatenate two values into a larger one |
| 163 | `0x3bc4ec` | **COPY** | `(unique, 0x1000003e, 4)` | `(register, 0x50cc, 4)` | Direct copy/assignment of a value |
| 164 | `0x3bc4ec` | **COPY** | `(unique, 0x1000003a, 4)` | `(register, 0x50c8, 4)` | Direct copy/assignment of a value |
| 165 | `0x3bc4ec` | **COPY** | `(unique, 0x10000036, 4)` | `(register, 0x50c4, 4)` | Direct copy/assignment of a value |
| 166 | `0x3bc4ec` | **COPY** | `(unique, 0x10000032, 4)` | `(register, 0x50c0, 4)` | Direct copy/assignment of a value |
| 167 | `0x3bc4f0` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x50e0, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 168 | `0x3bc4f0` | **FLOAT_MULT** | `(register, 0x50c4, 4)` | `(register, 0x50e4, 4), (register, 0x50e4, 4)` | Floating-point multiplication |
| 169 | `0x3bc4f0` | **FLOAT_MULT** | `(register, 0x50c8, 4)` | `(register, 0x50e8, 4), (register, 0x50e8, 4)` | Floating-point multiplication |
| 170 | `0x3bc4f0` | **FLOAT_MULT** | `(register, 0x50cc, 4)` | `(register, 0x50ec, 4), (register, 0x50ec, 4)` | Floating-point multiplication |
| 171 | `0x3bc4f4` | **FLOAT_SUB** | `(register, 0x5200, 4)` | `(register, 0x5240, 4), (register, 0x52a4, 4)` | Floating-point subtraction |
| 172 | `0x3bc4f4` | **FLOAT_SUB** | `(register, 0x5204, 4)` | `(register, 0x5244, 4), (register, 0x52a4, 4)` | Floating-point subtraction |
| 173 | `0x3bc4f4` | **FLOAT_SUB** | `(register, 0x5208, 4)` | `(register, 0x5248, 4), (register, 0x52a4, 4)` | Floating-point subtraction |
| 174 | `0x3bc4f4` | **FLOAT_SUB** | `(register, 0x520c, 4)` | `(register, 0x524c, 4), (register, 0x52a4, 4)` | Floating-point subtraction |
| 175 | `0x3bc4f8` | **FLOAT_MULT** | `(register, 0x4800, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 176 | `0x3bc4f8` | **FLOAT_MULT** | `(register, 0x4804, 4)` | `(register, 0x50a4, 4), (register, 0x50a4, 4)` | Floating-point multiplication |
| 177 | `0x3bc4f8` | **FLOAT_MULT** | `(register, 0x4808, 4)` | `(register, 0x50a8, 4), (register, 0x50a8, 4)` | Floating-point multiplication |
| 178 | `0x3bc4f8` | **FLOAT_MULT** | `(register, 0x480c, 4)` | `(register, 0x50ac, 4), (register, 0x50ac, 4)` | Floating-point multiplication |
| 179 | `0x3bc4f8` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x4800, 4)` | Floating-point addition |
| 180 | `0x3bc4f8` | **FLOAT_ADD** | `(register, 0x50c4, 4)` | `(register, 0x50c4, 4), (register, 0x4804, 4)` | Floating-point addition |
| 181 | `0x3bc4f8` | **FLOAT_ADD** | `(register, 0x50c8, 4)` | `(register, 0x50c8, 4), (register, 0x4808, 4)` | Floating-point addition |
| 182 | `0x3bc4f8` | **FLOAT_ADD** | `(register, 0x50cc, 4)` | `(register, 0x50cc, 4), (register, 0x480c, 4)` | Floating-point addition |
| 183 | `0x3bc4fc` | **FLOAT_MULT** | `(register, 0x4800, 4)` | `(register, 0x5200, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 184 | `0x3bc4fc` | **FLOAT_MULT** | `(register, 0x4804, 4)` | `(register, 0x5204, 4), (register, 0x5204, 4)` | Floating-point multiplication |
| 185 | `0x3bc4fc` | **FLOAT_MULT** | `(register, 0x4808, 4)` | `(register, 0x5208, 4), (register, 0x5208, 4)` | Floating-point multiplication |
| 186 | `0x3bc4fc` | **FLOAT_MULT** | `(register, 0x480c, 4)` | `(register, 0x520c, 4), (register, 0x520c, 4)` | Floating-point multiplication |
| 187 | `0x3bc4fc` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x4800, 4)` | Floating-point addition |
| 188 | `0x3bc4fc` | **FLOAT_ADD** | `(register, 0x50c4, 4)` | `(register, 0x50c4, 4), (register, 0x4804, 4)` | Floating-point addition |
| 189 | `0x3bc4fc` | **FLOAT_ADD** | `(register, 0x50c8, 4)` | `(register, 0x50c8, 4), (register, 0x4808, 4)` | Floating-point addition |
| 190 | `0x3bc4fc` | **FLOAT_ADD** | `(register, 0x50cc, 4)` | `(register, 0x50cc, 4), (register, 0x480c, 4)` | Floating-point addition |
| 191 | `0x3bc500` | **CALLOTHER** | `(register, 0x5080, 16)` | `(const, 0xa3, 4), (unique, 0x10000056, 16), (register, 0x5080, 16), (...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 192 | `0x3bc500` | **PIECE** | `(unique, 0x10000056, 8)` | `(unique, 0x1000005a, 4), (unique, 0x10000056, 4)` | Concatenate two values into a larger one |
| 193 | `0x3bc500` | **PIECE** | `(unique, 0x10000056, 12)` | `(unique, 0x1000005e, 4), (unique, 0x10000056, 8)` | Concatenate two values into a larger one |
| 194 | `0x3bc500` | **PIECE** | `(unique, 0x10000056, 16)` | `(unique, 0x10000062, 4), (unique, 0x10000056, 12)` | Concatenate two values into a larger one |
| 195 | `0x3bc500` | **COPY** | `(unique, 0x10000062, 4)` | `(register, 0x50cc, 4)` | Direct copy/assignment of a value |
| 196 | `0x3bc500` | **COPY** | `(unique, 0x1000005e, 4)` | `(register, 0x50c8, 4)` | Direct copy/assignment of a value |
| 197 | `0x3bc500` | **COPY** | `(unique, 0x1000005a, 4)` | `(register, 0x50c4, 4)` | Direct copy/assignment of a value |
| 198 | `0x3bc500` | **COPY** | `(unique, 0x10000056, 4)` | `(register, 0x50c0, 4)` | Direct copy/assignment of a value |
| 199 | `0x3bc504` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 200 | `0x3bc504` | **CBRANCH** | `` | `(ram, 0x3bc4b8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 201 | `0x3bc504` | **COPY** | `(unique, 0x10000320, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 202 | `0x3bc508` | **CALLOTHER** | `(register, 0x5000, 16)` | `(const, 0xa3, 4), (register, 0x5060, 16), (register, 0x5080, 16), (co...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 203 | `0x3bc50c` | **CALLOTHER** | `(unique, 0x10000338, 4)` | `(const, 0xa5, 4), (register, 0x5000, 16), (const, 0x4, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 204 | `0x3bc50c` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000338, 4)` | Type cast without changing bit representation |
| 205 | `0x3bc510` | **INT_NOTEQUAL** | `(unique, 0x100002ca, 1)` | `(unique, 0x100002cb, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 206 | `0x3bc510` | **CBRANCH** | `` | `(ram, 0x3bc51c, 1), (unique, 0x100002ca, 1)` | Conditional branch based on boolean condition |
| 207 | `0x3bc510` | **MULTIEQUAL** | `(unique, 0x100002ba, 4)` | `(unique, 0x79a00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x3bc510` | **MULTIEQUAL** | `(unique, 0x100002be, 8)` | `(unique, 0x10000328, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x3bc510` | **MULTIEQUAL** | `(unique, 0x100002c6, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x3bc510` | **MULTIEQUAL** | `(unique, 0x100002cb, 4)` | `(unique, 0x10000330, 4), (unique, 0x10000334, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x3bc510` | **COPY** | `(unique, 0x10000328, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 212 | `0x3bc510` | **COPY** | `(unique, 0x10000330, 4)` | `(unique, 0x24300, 4)` | Direct copy/assignment of a value |
| 213 | `0x3bc51c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x100002be, 8), (register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x3bc51c` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(unique, 0x100002ba, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 215 | `0x3bc51c` | **PTRSUB** | `(unique, 0x100002e8, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x3bc51c` | **PTRSUB** | `(unique, 0x100002f0, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x3bc51c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100002e8, 8)` | Load value from memory address |
| 218 | `0x3bc51c` | **LOAD** | `(register, 0x5044, 4)` | `(const, 0x1b1, 4), (unique, 0x100002f0, 8)` | Load value from memory address |
| 219 | `0x3bc520` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000028a, 8)` | Load value from memory address |
| 220 | `0x3bc520` | **PTRSUB** | `(unique, 0x1000028a, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x3bc524` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x40a8, 4), (const, 0x1, 4)` | Integer subtraction |
| 222 | `0x3bc528` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 223 | `0x3bc52c` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(unique, 0x1000033c, 4), (register, 0x52a0, 4)` | Floating-point subtraction |
| 224 | `0x3bc52c` | **FLOAT_SUB** | `(register, 0x5044, 4)` | `(unique, 0x10000340, 4), (register, 0x52a4, 4)` | Floating-point subtraction |
| 225 | `0x3bc52c` | **CAST** | `(unique, 0x1000033c, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 226 | `0x3bc52c` | **CAST** | `(unique, 0x10000340, 4)` | `(register, 0x5044, 4)` | Type cast without changing bit representation |
| 227 | `0x3bc530` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x52c0, 4)` | Floating-point subtraction |
| 228 | `0x3bc534` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 229 | `0x3bc534` | **FLOAT_MULT** | `(register, 0x5044, 4)` | `(register, 0x5044, 4), (register, 0x5044, 4)` | Floating-point multiplication |
| 230 | `0x3bc538` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 231 | `0x3bc538` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 232 | `0x3bc540` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5044, 4)` | Floating-point addition |
| 233 | `0x3bc548` | **COPY** | `(unique, 0x10000334, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 234 | `0x3bc550` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (unique, 0x100002c6, 4)` | Floating-point less-than |
| 235 | `0x3bc550` | **CBRANCH** | `` | `(ram, 0x3bc560, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 236 | `0x3bc558` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x3286f0, 8), (unique, 0x100002c6, 4)` | Direct function call |
| 237 | `0x3bc560` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x100002c6, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x3bc568` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002d7, 8), (register, 0x52c0, 4)` | Store value to memory address |
| 239 | `0x3bc568` | **PTRSUB** | `(unique, 0x1000029a, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x3bc568` | **PTRSUB** | `(unique, 0x100002d7, 8)` | `(unique, 0x1000029a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x3bc56c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000300, 8), (register, 0x52a0, 4)` | Store value to memory address |
| 242 | `0x3bc56c` | **PTRSUB** | `(unique, 0x100002f8, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x3bc56c` | **PTRSUB** | `(unique, 0x10000300, 8)` | `(unique, 0x100002f8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x3bc56c` | **PTRSUB** | `(unique, 0x10000308, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x3bc56c` | **PTRSUB** | `(unique, 0x10000310, 8)` | `(unique, 0x10000308, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x3bc56c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000310, 8), (register, 0x52a4, 4)` | Store value to memory address |
| 247 | `0x3bc570` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 248 | `0x3bc574` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f8020c5, 4)` | Floating-point multiplication |
| 249 | `0x3bc578` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 250 | `0x3bc578` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x3bc58c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_ADD | Floating-point addition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_MULT | Floating-point multiplication |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SUB | Integer subtraction |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| PTRADD | Pointer arithmetic with element-size scaling |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_SUB | Floating-point subtraction |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| PIECE | Concatenate two values into a larger one |
| CAST | Type cast without changing bit representation |
| FLOAT_LESS | Floating-point less-than |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar2 | (unique, 0x24300, 4) | ? | — | 258 | 1457 | 1199 |
| uVar2 | (unique, 0x100002cb, 4) | ? | — | 455 | 1429 | 974 |
| uVar2 | (unique, 0x10000330, 4) | ? | — | 1429 | 1457 | 28 |
| uVar2 | (unique, 0x10000334, 4) | ? | — | 1429 | 1458 | 29 |
| auVar3 | (unique, 0x10000032, 16) | ? | — | 417 | 999 | 582 |
| uVar1 | (unique, 0x23700, 8) | ? | — | 102 | 260 | 158 |
| local_48 | (stack, 0xffffffffffffffbc, 8) | ? | — | 1335 | 1335 | 0 |
| local_48 | (stack, 0xffffffffffffffbc, 8) | ? | — | 872 | 1335 | 463 |
| morphTarget | (register, 0x4000, 8) | ? | — | 227 | 1370 | 1143 |
| boundingSphere | (register, 0x4008, 8) | ? | — | 1421 | 1451 | 30 |
| fVar35 | (register, 0x52c0, 4) | ? | — | 83 | 414 | 331 |
| fVar33 | (register, 0x52a0, 4) | ? | — | 88 | 408 | 320 |
| fVar34 | (register, 0x52a4, 4) | ? | — | 89 | 1453 | 1364 |
| fVar31 | (register, 0x5288, 4) | ? | — | 363 | 381 | 18 |
| fVar32 | (register, 0x528c, 4) | ? | — | 364 | 382 | 18 |
| fVar29 | (register, 0x5280, 4) | ? | — | 361 | 379 | 18 |
| fVar30 | (register, 0x5284, 4) | ? | — | 362 | 380 | 18 |
| fVar27 | (register, 0x5268, 4) | ? | — | 369 | 387 | 18 |
| fVar28 | (register, 0x526c, 4) | ? | — | 370 | 388 | 18 |
| fVar25 | (register, 0x5260, 4) | ? | — | 367 | 385 | 18 |
| fVar26 | (register, 0x5264, 4) | ? | — | 368 | 386 | 18 |
| fVar23 | (register, 0x50e8, 4) | ? | — | 407 | 420 | 13 |
| fVar24 | (register, 0x50ec, 4) | ? | — | 408 | 421 | 13 |
| fVar21 | (register, 0x50e0, 4) | ? | — | 405 | 418 | 13 |
| fVar22 | (register, 0x50e4, 4) | ? | — | 406 | 419 | 13 |
| fVar19 | (register, 0x50ac, 4) | ? | — | 376 | 398 | 22 |
| fVar19 | (register, 0x520c, 4) | ? | — | 427 | 443 | 16 |
| fVar20 | (register, 0x50ac, 4) | ? | — | 414 | 433 | 19 |
| fVar17 | (register, 0x50a8, 4) | ? | — | 375 | 397 | 22 |
| fVar17 | (register, 0x5208, 4) | ? | — | 426 | 442 | 16 |
| fVar18 | (register, 0x50a8, 4) | ? | — | 413 | 432 | 19 |
| fVar15 | (register, 0x50a4, 4) | ? | — | 374 | 396 | 22 |
| fVar15 | (register, 0x5204, 4) | ? | — | 425 | 441 | 16 |
| fVar16 | (register, 0x50a4, 4) | ? | — | 412 | 431 | 19 |
| auVar13 | (register, 0x5080, 16) | ? | — | 450 | 914 | 464 |
| auVar13 | (register, 0x5080, 16) | ? | — | 910 | 914 | 4 |
| auVar13 | (register, 0x5080, 16) | ? | — | 450 | 914 | 464 |
| fVar14 | (register, 0x50a0, 4) | ? | — | 411 | 430 | 19 |
| uVar11 | (register, 0x5044, 4) | ? | — | 1446 | 1461 | 15 |
| auVar12 | (register, 0x5000, 16) | ? | — | 453 | 454 | 1 |
| auVar12 | (register, 0x5060, 16) | ? | — | 417 | 885 | 468 |
| auVar12 | (register, 0x5060, 16) | ? | — | 881 | 885 | 4 |
| auVar12 | (register, 0x5060, 16) | ? | — | 417 | 885 | 468 |
| fVar9 | (unique, 0x100002c6, 4) | ? | — | 200 | 1427 | 1227 |
| fVar9 | (register, 0x5000, 4) | ? | — | 228 | 1361 | 1133 |
| fVar9 | (register, 0x5000, 4) | ? | — | 207 | 1361 | 1154 |
| fVar9 | (register, 0x5000, 4) | ? | — | 1361 | 1362 | 1 |
| fVar9 | (register, 0x5000, 4) | ? | — | 1427 | 1459 | 32 |
| fVar9 | (register, 0x5020, 4) | ? | — | 167 | 1427 | 1260 |
| fVar9 | (register, 0x5020, 4) | ? | — | 150 | 160 | 10 |
| fVar9 | (register, 0x50a0, 4) | ? | — | 373 | 395 | 22 |
| fVar9 | (register, 0x5200, 4) | ? | — | 424 | 440 | 16 |
| uVar10 | (register, 0x5040, 4) | ? | — | 1445 | 1460 | 15 |
| lVar8 | (register, 0x4058, 8) | ? | — | 328 | 627 | 299 |
| lVar8 | (register, 0x4058, 8) | ? | — | 260 | 1371 | 1111 |
| lVar8 | (register, 0x4058, 8) | ? | — | 328 | 627 | 299 |
| numVerts | (unique, 0x48f00, 4) | ? | — | 34 | 1272 | 1238 |
| numVerts | (unique, 0x78c00, 4) | ? | — | 136 | 1458 | 1322 |
| numVerts | (unique, 0x79a00, 4) | ? | — | 266 | 1425 | 1159 |
| numVerts | (unique, 0x100002ba, 4) | ? | — | 1272 | 1425 | 153 |
| numVerts | (register, 0x40a8, 4) | ? | — | 136 | 1272 | 1136 |
| pRVar6 | (register, 0x4040, 8) | ? | — | 1371 | 1456 | 85 |
| pRVar7 | (unique, 0x23700, 8) | ? | — | 1420 | 1426 | 6 |
| pRVar7 | (unique, 0x100002be, 8) | ? | — | 609 | 1426 | 817 |
| pRVar7 | (unique, 0x10000318, 8) | ? | — | 614 | 1454 | 840 |
| pRVar7 | (unique, 0x10000320, 8) | ? | — | 614 | 1455 | 841 |
| pRVar7 | (unique, 0x10000328, 8) | ? | — | 1426 | 1456 | 30 |
| pRVar7 | (register, 0x4040, 8) | ? | — | 609 | 1443 | 834 |
| pRVar7 | (register, 0x4048, 8) | ? | — | 614 | 1416 | 802 |
| pRVar7 | (register, 0x4048, 8) | ? | — | 96 | 1454 | 1358 |
| auVar4 | (unique, 0x10000056, 16) | ? | — | 450 | 1002 | 552 |
| pRVar5 | (unique, 0x1000028a, 8) | ? | — | 131 | 1419 | 1288 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| morphTarget | RpMorphTarget * | 1 |
| boundingSphere | RwSphere * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| morphTarget | RpMorphTarget * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar2 | (unique, 0x100002cb, 4) | 0x3bc510 | INT_NOTEQUAL@0x3bc510 |
| auVar13 | (register, 0x5080, 16) | 0x3bc4b8 | CALLOTHER@0x3bc500 |
| auVar12 | (register, 0x5060, 16) | 0x3bc4b8 | CALLOTHER@0x3bc4ec |
| fVar9 | (unique, 0x100002c6, 4) | 0x3bc510 | FLOAT_LESS@0x3bc550, CALL@0x3bc558, MULTIEQUAL@0x3bc560 |
| fVar9 | (register, 0x5000, 4) | 0x3bc560 | FLOAT_MULT@0x3bc574 |
| lVar8 | (register, 0x4058, 8) | 0x3bc4b8 | INT_ADD@0x3bc4c0 |
| numVerts | (unique, 0x100002ba, 4) | 0x3bc510 | MULTIEQUAL@0x3bc51c |
| numVerts | (register, 0x40a8, 4) | 0x3bc51c | INT_SUB@0x3bc524 |
| pRVar7 | (unique, 0x100002be, 8) | 0x3bc510 | MULTIEQUAL@0x3bc51c |
| pRVar7 | (register, 0x4040, 8) | 0x3bc51c | PTRSUB@0x3bc51c, PTRSUB@0x3bc51c, PTRSUB@0x3bc520, PTRADD@0x3bc528 |
| pRVar7 | (register, 0x4048, 8) | 0x3bc4b8 | PTRSUB@0x3bc4bc, PTRSUB@0x3bc4bc, PTRSUB@0x3bc4bc, PTRADD@0x3bc4bc, PTRADD@0x3bc4bc, PT... |

### SSA Def-Use Graph

Nodes: 72 | Edges: 247

## Decompiler AST

Nodes: 517 | Edges: 516

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3bc400 | — |
| block_1 | BlockNode | B1 | 0x3bc484 | — |
| block_2 | BlockNode | B2 | 0x3bc464 | — |
| block_3 | BlockNode | B3 | 0x3bc48c | — |
| block_4 | BlockNode | B4 | 0x3bc498 | — |
| block_5 | BlockNode | B5 | 0x3bc4b8 | — |
| block_6 | BlockNode | B6 | 0x3bc508 | — |
| block_7 | BlockNode | B7 | 0x3bc51c | — |
| block_8 | BlockNode | B8 | 0x3bc510 | — |
| block_9 | BlockNode | B9 | 0x3bc54c | — |
| block_10 | BlockNode | B10 | 0x3bc554 | — |
| block_11 | BlockNode | B11 | 0x3bc560 | — |
| stmt_0 | StmtNode | load | 0x3bc418 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000ea, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3bc418 | 1 |
| expr_3 | ExprNode | (unique, 0x100000ea, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3bc420 | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_6 | StmtNode | load | 0x3bc424 | 3 |
| expr_7 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3bc424 | 4 |
| expr_9 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x1c, 8) | — | — |
| stmt_10 | StmtNode | load | 0x3bc428 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3bc428 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_14 | StmtNode | call | 0x3bc434 | 7 |
| expr_15 | ExprNode | None (ram, 0x331590, 8), (unique, 0x23700, 8), (register, 0x4040, 8), (unique... | — | — |
| stmt_16 | StmtNode | assignment | 0x3bc434 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x29, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x3bc434 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffffbc, 8) (stack, 0xffffffffffffffbc, 8), (const, 0x29, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x3bc434 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x29, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x3bc434 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x29, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x3bc450 | 12 |
| expr_25 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffffc4, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_26 | StmtNode | assignment | 0x3bc454 | 13 |
| expr_27 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x3bc454 | 14 |
| expr_29 | ExprNode | (register, 0x5024, 4) (register, 0x5044, 4), (register, 0x5064, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x3bc454 | 15 |
| expr_31 | ExprNode | (register, 0x5040, 4) (stack, 0xffffffffffffffc8, 8), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x3bc454 | 16 |
| expr_33 | ExprNode | (register, 0x5044, 4) (stack, 0xffffffffffffffc8, 8), (const, 0x4, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x3bc454 | 17 |
| expr_35 | ExprNode | (register, 0x5060, 4) (stack, 0xffffffffffffffbc, 8), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x3bc454 | 18 |
| expr_37 | ExprNode | (register, 0x5064, 4) (stack, 0xffffffffffffffbc, 8), (const, 0x4, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x3bc458 | 19 |
| expr_39 | ExprNode | (register, 0x52c0, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x3bc45c | 20 |
| expr_41 | ExprNode | (register, 0x52a0, 4) (register, 0x5020, 4), (const, 0x3f000000, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x3bc45c | 21 |
| expr_43 | ExprNode | (register, 0x52a4, 4) (register, 0x5024, 4), (const, 0x3f000000, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x3bc460 | 22 |
| expr_45 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x3bc460 | 23 |
| expr_47 | ExprNode | None (ram, 0x3bc484, 1), (unique, 0x31500, 1) | — | — |
| stmt_48 | StmtNode | load | 0x3bc464 | 24 |
| expr_49 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3bc464 | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3bc468 | 26 |
| expr_53 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x3bc468 | 27 |
| expr_55 | ExprNode | (register, 0x4040, 8) (unique, 0x78c00, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x3bc46c | 28 |
| expr_57 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3bc470 | 29 |
| expr_59 | ExprNode | (register, 0x105, 1) (const, 0x7, 8), (unique, 0x23700, 8) | — | — |
| stmt_60 | StmtNode | branch | 0x3bc478 | 30 |
| expr_61 | ExprNode | None (ram, 0x3bc48c, 1), (register, 0x105, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x3bc484 | 31 |
| expr_63 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x3bc488 | 32 |
| expr_65 | ExprNode | None (ram, 0x3bc560, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x3bc48c | 33 |
| expr_67 | ExprNode | (unique, 0x24300, 4) (unique, 0x48f00, 4), (const, 0x7, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x3bc48c | 34 |
| expr_69 | ExprNode | (register, 0x4050, 8) (unique, 0x24300, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x3bc490 | 35 |
| expr_71 | ExprNode | (register, 0x4058, 8) (unique, 0x23700, 8), (register, 0x4050, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x3bc494 | 36 |
| expr_73 | ExprNode | (unique, 0x31600, 1) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | branch | 0x3bc494 | 37 |
| expr_75 | ExprNode | None (ram, 0x3bc518, 1), (unique, 0x31600, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x3bc49c | 38 |
| expr_77 | ExprNode | (unique, 0x79a00, 4) (unique, 0x48f00, 4), (register, 0x4058, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x3bc49c | 39 |
| expr_79 | ExprNode | (register, 0x4058, 4) (register, 0x4058, 8), (const, 0x0, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x3bc4ac | 40 |
| expr_81 | ExprNode | (register, 0x5060, 16) (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x3bc4b0 | 41 |
| expr_83 | ExprNode | (register, 0x4040, 8) (register, 0x4048, 8), (register, 0x4058, 8), (const, 0... | — | — |
| stmt_84 | StmtNode | assignment | 0x3bc4b4 | 42 |
| expr_85 | ExprNode | (register, 0x5080, 16) (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x3bc4b4 | 43 |
| expr_87 | ExprNode | (unique, 0x10000318, 8) (register, 0x4048, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x3bc4b8 | 44 |
| expr_89 | ExprNode | (register, 0x4048, 8) (unique, 0x10000318, 8), (unique, 0x10000320, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x3bc4b8 | 45 |
| expr_91 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (register, 0x4058, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x3bc4b8 | 46 |
| expr_93 | ExprNode | (register, 0x5060, 16) (register, 0x5060, 16), (register, 0x5060, 16) | — | — |
| stmt_94 | StmtNode | assignment | 0x3bc4b8 | 47 |
| expr_95 | ExprNode | (register, 0x5080, 16) (register, 0x5080, 16), (register, 0x5080, 16) | — | — |
| stmt_96 | StmtNode | load | 0x3bc4bc | 48 |
| expr_97 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x10000112, 8) | — | — |
| stmt_98 | StmtNode | load | 0x3bc4bc | 49 |
| expr_99 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_100 | StmtNode | load | 0x3bc4bc | 50 |
| expr_101 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_102 | StmtNode | load | 0x3bc4bc | 51 |
| expr_103 | ExprNode | (register, 0x50a4, 4) (const, 0x1b1, 4), (unique, 0x10000132, 8) | — | — |
| stmt_104 | StmtNode | load | 0x3bc4bc | 52 |
| expr_105 | ExprNode | (register, 0x50c4, 4) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_106 | StmtNode | load | 0x3bc4bc | 53 |
| expr_107 | ExprNode | (register, 0x50e4, 4) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_108 | StmtNode | load | 0x3bc4bc | 54 |
| expr_109 | ExprNode | (register, 0x50a8, 4) (const, 0x1b1, 4), (unique, 0x10000162, 8) | — | — |
| stmt_110 | StmtNode | load | 0x3bc4bc | 55 |
| expr_111 | ExprNode | (register, 0x50c8, 4) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_112 | StmtNode | load | 0x3bc4bc | 56 |
| expr_113 | ExprNode | (register, 0x50e8, 4) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_114 | StmtNode | load | 0x3bc4bc | 57 |
| expr_115 | ExprNode | (register, 0x50ac, 4) (const, 0x1b1, 4), (unique, 0x10000192, 8) | — | — |
| stmt_116 | StmtNode | load | 0x3bc4bc | 58 |
| expr_117 | ExprNode | (register, 0x50cc, 4) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_118 | StmtNode | load | 0x3bc4bc | 59 |
| expr_119 | ExprNode | (register, 0x50ec, 4) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x3bc4bc | 60 |
| expr_121 | ExprNode | (unique, 0x10000112, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x3bc4bc | 61 |
| expr_123 | ExprNode | (register, 0x3104, 8) (register, 0x4048, 8), (const, 0x4, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x3bc4bc | 62 |
| expr_125 | ExprNode | (register, 0x3104, 8) (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x3bc4bc | 63 |
| expr_127 | ExprNode | (register, 0x3104, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0xc, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x3bc4bc | 64 |
| expr_129 | ExprNode | (unique, 0x10000132, 8) (register, 0x3104, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x3bc4bc | 65 |
| expr_131 | ExprNode | (unique, 0x1000013a, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0xc, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x3bc4bc | 66 |
| expr_133 | ExprNode | (register, 0x3104, 8) (unique, 0x1000013a, 8), (const, 0x4, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x3bc4bc | 67 |
| expr_135 | ExprNode | (unique, 0x1000014a, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0xc, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x3bc4bc | 68 |
| expr_137 | ExprNode | (register, 0x3104, 8) (unique, 0x1000014a, 8), (const, 0x8, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x3bc4bc | 69 |
| expr_139 | ExprNode | (register, 0x3104, 8) (register, 0x4048, 8), (const, 0x2, 8), (const, 0xc, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x3bc4bc | 70 |
| expr_141 | ExprNode | (unique, 0x10000162, 8) (register, 0x3104, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x3bc4bc | 71 |
| expr_143 | ExprNode | (unique, 0x1000016a, 8) (register, 0x4048, 8), (const, 0x2, 8), (const, 0xc, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x3bc4bc | 72 |
| expr_145 | ExprNode | (register, 0x3104, 8) (unique, 0x1000016a, 8), (const, 0x4, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x3bc4bc | 73 |
| expr_147 | ExprNode | (unique, 0x1000017a, 8) (register, 0x4048, 8), (const, 0x2, 8), (const, 0xc, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x3bc4bc | 74 |
| expr_149 | ExprNode | (register, 0x3104, 8) (unique, 0x1000017a, 8), (const, 0x8, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x3bc4bc | 75 |
| expr_151 | ExprNode | (register, 0x3104, 8) (register, 0x4048, 8), (const, 0x3, 8), (const, 0xc, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x3bc4bc | 76 |
| expr_153 | ExprNode | (unique, 0x10000192, 8) (register, 0x3104, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x3bc4bc | 77 |
| expr_155 | ExprNode | (unique, 0x1000019a, 8) (register, 0x4048, 8), (const, 0x3, 8), (const, 0xc, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x3bc4bc | 78 |
| expr_157 | ExprNode | (register, 0x3104, 8) (unique, 0x1000019a, 8), (const, 0x4, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x3bc4bc | 79 |
| expr_159 | ExprNode | (unique, 0x100001aa, 8) (register, 0x4048, 8), (const, 0x3, 8), (const, 0xc, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x3bc4bc | 80 |
| expr_161 | ExprNode | (register, 0x3104, 8) (unique, 0x100001aa, 8), (const, 0x8, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x3bc4bc | 81 |
| expr_163 | ExprNode | (register, 0x3104, 8) (register, 0x4048, 8), (const, 0x4, 8), (const, 0xc, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x3bc4c0 | 82 |
| expr_165 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (const, 0xfffffffffffffff8, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x3bc4c4 | 83 |
| expr_167 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x8, 8), (const, 0xc, 8) | — | — |
| stmt_168 | StmtNode | load | 0x3bc4c8 | 84 |
| expr_169 | ExprNode | (register, 0x5200, 4) (const, 0x1b1, 4), (unique, 0x100001ca, 8) | — | — |
| stmt_170 | StmtNode | load | 0x3bc4c8 | 85 |
| expr_171 | ExprNode | (register, 0x5220, 4) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_172 | StmtNode | load | 0x3bc4c8 | 86 |
| expr_173 | ExprNode | (register, 0x5240, 4) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_174 | StmtNode | load | 0x3bc4c8 | 87 |
| expr_175 | ExprNode | (register, 0x5204, 4) (const, 0x1b1, 4), (unique, 0x100001fa, 8) | — | — |
| stmt_176 | StmtNode | load | 0x3bc4c8 | 88 |
| expr_177 | ExprNode | (register, 0x5224, 4) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_178 | StmtNode | load | 0x3bc4c8 | 89 |
| expr_179 | ExprNode | (register, 0x5244, 4) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_180 | StmtNode | load | 0x3bc4c8 | 90 |
| expr_181 | ExprNode | (register, 0x5208, 4) (const, 0x1b1, 4), (unique, 0x1000022a, 8) | — | — |
| stmt_182 | StmtNode | load | 0x3bc4c8 | 91 |
| expr_183 | ExprNode | (register, 0x5228, 4) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_184 | StmtNode | load | 0x3bc4c8 | 92 |
| expr_185 | ExprNode | (register, 0x5248, 4) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_186 | StmtNode | load | 0x3bc4c8 | 93 |
| expr_187 | ExprNode | (register, 0x520c, 4) (const, 0x1b1, 4), (unique, 0x1000025a, 8) | — | — |
| stmt_188 | StmtNode | load | 0x3bc4c8 | 94 |
| expr_189 | ExprNode | (register, 0x522c, 4) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_190 | StmtNode | load | 0x3bc4c8 | 95 |
| expr_191 | ExprNode | (register, 0x524c, 4) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x3bc4c8 | 96 |
| expr_193 | ExprNode | (unique, 0x100001ca, 8) (register, 0x3104, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x3bc4c8 | 97 |
| expr_195 | ExprNode | (unique, 0x100001d2, 8) (register, 0x4048, 8), (const, 0x4, 8), (const, 0xc, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x3bc4c8 | 98 |
| expr_197 | ExprNode | (register, 0x3104, 8) (unique, 0x100001d2, 8), (const, 0x4, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x3bc4c8 | 99 |
| expr_199 | ExprNode | (unique, 0x100001e2, 8) (register, 0x4048, 8), (const, 0x4, 8), (const, 0xc, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x3bc4c8 | 100 |
| expr_201 | ExprNode | (register, 0x3104, 8) (unique, 0x100001e2, 8), (const, 0x8, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x3bc4c8 | 101 |
| expr_203 | ExprNode | (register, 0x3104, 8) (register, 0x4048, 8), (const, 0x5, 8), (const, 0xc, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x3bc4c8 | 102 |
| expr_205 | ExprNode | (unique, 0x100001fa, 8) (register, 0x3104, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x3bc4c8 | 103 |
| expr_207 | ExprNode | (unique, 0x10000202, 8) (register, 0x4048, 8), (const, 0x5, 8), (const, 0xc, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x3bc4c8 | 104 |
| expr_209 | ExprNode | (register, 0x3104, 8) (unique, 0x10000202, 8), (const, 0x4, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x3bc4c8 | 105 |
| expr_211 | ExprNode | (unique, 0x10000212, 8) (register, 0x4048, 8), (const, 0x5, 8), (const, 0xc, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x3bc4c8 | 106 |
| expr_213 | ExprNode | (register, 0x3104, 8) (unique, 0x10000212, 8), (const, 0x8, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x3bc4c8 | 107 |
| expr_215 | ExprNode | (register, 0x3104, 8) (register, 0x4048, 8), (const, 0x6, 8), (const, 0xc, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x3bc4c8 | 108 |
| expr_217 | ExprNode | (unique, 0x1000022a, 8) (register, 0x3104, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x3bc4c8 | 109 |
| expr_219 | ExprNode | (unique, 0x10000232, 8) (register, 0x4048, 8), (const, 0x6, 8), (const, 0xc, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x3bc4c8 | 110 |
| expr_221 | ExprNode | (register, 0x3104, 8) (unique, 0x10000232, 8), (const, 0x4, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x3bc4c8 | 111 |
| expr_223 | ExprNode | (unique, 0x10000242, 8) (register, 0x4048, 8), (const, 0x6, 8), (const, 0xc, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x3bc4c8 | 112 |
| expr_225 | ExprNode | (register, 0x3104, 8) (unique, 0x10000242, 8), (const, 0x8, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x3bc4c8 | 113 |
| expr_227 | ExprNode | (register, 0x3104, 8) (register, 0x4048, 8), (const, 0x7, 8), (const, 0xc, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x3bc4c8 | 114 |
| expr_229 | ExprNode | (unique, 0x1000025a, 8) (register, 0x3104, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x3bc4c8 | 115 |
| expr_231 | ExprNode | (unique, 0x10000262, 8) (register, 0x4048, 8), (const, 0x7, 8), (const, 0xc, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x3bc4c8 | 116 |
| expr_233 | ExprNode | (register, 0x3104, 8) (unique, 0x10000262, 8), (const, 0x4, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x3bc4c8 | 117 |
| expr_235 | ExprNode | (unique, 0x10000272, 8) (register, 0x4048, 8), (const, 0x7, 8), (const, 0xc, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x3bc4c8 | 118 |
| expr_237 | ExprNode | (register, 0x3104, 8) (unique, 0x10000272, 8), (const, 0x8, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x3bc4cc | 119 |
| expr_239 | ExprNode | (register, 0x5280, 4) (register, 0x50c0, 4), (register, 0x52a0, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x3bc4cc | 120 |
| expr_241 | ExprNode | (register, 0x5284, 4) (register, 0x50c4, 4), (register, 0x52a0, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x3bc4cc | 121 |
| expr_243 | ExprNode | (register, 0x5288, 4) (register, 0x50c8, 4), (register, 0x52a0, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x3bc4cc | 122 |
| expr_245 | ExprNode | (register, 0x528c, 4) (register, 0x50cc, 4), (register, 0x52a0, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x3bc4d0 | 123 |
| expr_247 | ExprNode | (register, 0x5260, 4) (register, 0x50a0, 4), (register, 0x52c0, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x3bc4d0 | 124 |
| expr_249 | ExprNode | (register, 0x5264, 4) (register, 0x50a4, 4), (register, 0x52c0, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x3bc4d0 | 125 |
| expr_251 | ExprNode | (register, 0x5268, 4) (register, 0x50a8, 4), (register, 0x52c0, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x3bc4d0 | 126 |
| expr_253 | ExprNode | (register, 0x526c, 4) (register, 0x50ac, 4), (register, 0x52c0, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x3bc4d4 | 127 |
| expr_255 | ExprNode | (register, 0x50a0, 4) (register, 0x50e0, 4), (register, 0x52a4, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x3bc4d4 | 128 |
| expr_257 | ExprNode | (register, 0x50a4, 4) (register, 0x50e4, 4), (register, 0x52a4, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x3bc4d4 | 129 |
| expr_259 | ExprNode | (register, 0x50a8, 4) (register, 0x50e8, 4), (register, 0x52a4, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x3bc4d4 | 130 |
| expr_261 | ExprNode | (register, 0x50ac, 4) (register, 0x50ec, 4), (register, 0x52a4, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x3bc4d8 | 131 |
| expr_263 | ExprNode | (register, 0x50c0, 4) (register, 0x5280, 4), (register, 0x5280, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x3bc4d8 | 132 |
| expr_265 | ExprNode | (register, 0x50c4, 4) (register, 0x5284, 4), (register, 0x5284, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x3bc4d8 | 133 |
| expr_267 | ExprNode | (register, 0x50c8, 4) (register, 0x5288, 4), (register, 0x5288, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x3bc4d8 | 134 |
| expr_269 | ExprNode | (register, 0x50cc, 4) (register, 0x528c, 4), (register, 0x528c, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x3bc4dc | 135 |
| expr_271 | ExprNode | (register, 0x4800, 4) (register, 0x5260, 4), (register, 0x5260, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x3bc4dc | 136 |
| expr_273 | ExprNode | (register, 0x4804, 4) (register, 0x5264, 4), (register, 0x5264, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x3bc4dc | 137 |
| expr_275 | ExprNode | (register, 0x4808, 4) (register, 0x5268, 4), (register, 0x5268, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x3bc4dc | 138 |
| expr_277 | ExprNode | (register, 0x480c, 4) (register, 0x526c, 4), (register, 0x526c, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x3bc4dc | 139 |
| expr_279 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (register, 0x4800, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x3bc4dc | 140 |
| expr_281 | ExprNode | (register, 0x50c4, 4) (register, 0x50c4, 4), (register, 0x4804, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x3bc4dc | 141 |
| expr_283 | ExprNode | (register, 0x50c8, 4) (register, 0x50c8, 4), (register, 0x4808, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x3bc4dc | 142 |
| expr_285 | ExprNode | (register, 0x50cc, 4) (register, 0x50cc, 4), (register, 0x480c, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x3bc4e0 | 143 |
| expr_287 | ExprNode | (register, 0x4800, 4) (register, 0x50a0, 4), (register, 0x50a0, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x3bc4e0 | 144 |
| expr_289 | ExprNode | (register, 0x4804, 4) (register, 0x50a4, 4), (register, 0x50a4, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x3bc4e0 | 145 |
| expr_291 | ExprNode | (register, 0x4808, 4) (register, 0x50a8, 4), (register, 0x50a8, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x3bc4e0 | 146 |
| expr_293 | ExprNode | (register, 0x480c, 4) (register, 0x50ac, 4), (register, 0x50ac, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x3bc4e0 | 147 |
| expr_295 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (register, 0x4800, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x3bc4e0 | 148 |
| expr_297 | ExprNode | (register, 0x50c4, 4) (register, 0x50c4, 4), (register, 0x4804, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x3bc4e0 | 149 |
| expr_299 | ExprNode | (register, 0x50c8, 4) (register, 0x50c8, 4), (register, 0x4808, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x3bc4e0 | 150 |
| expr_301 | ExprNode | (register, 0x50cc, 4) (register, 0x50cc, 4), (register, 0x480c, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x3bc4e4 | 151 |
| expr_303 | ExprNode | (register, 0x50e0, 4) (register, 0x5220, 4), (register, 0x52a0, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x3bc4e4 | 152 |
| expr_305 | ExprNode | (register, 0x50e4, 4) (register, 0x5224, 4), (register, 0x52a0, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x3bc4e4 | 153 |
| expr_307 | ExprNode | (register, 0x50e8, 4) (register, 0x5228, 4), (register, 0x52a0, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x3bc4e4 | 154 |
| expr_309 | ExprNode | (register, 0x50ec, 4) (register, 0x522c, 4), (register, 0x52a0, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x3bc4e8 | 155 |
| expr_311 | ExprNode | (register, 0x50a0, 4) (register, 0x5200, 4), (register, 0x52c0, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x3bc4e8 | 156 |
| expr_313 | ExprNode | (register, 0x50a4, 4) (register, 0x5204, 4), (register, 0x52c0, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x3bc4e8 | 157 |
| expr_315 | ExprNode | (register, 0x50a8, 4) (register, 0x5208, 4), (register, 0x52c0, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x3bc4e8 | 158 |
| expr_317 | ExprNode | (register, 0x50ac, 4) (register, 0x520c, 4), (register, 0x52c0, 4) | — | — |
| stmt_318 | StmtNode | call | 0x3bc4ec | 159 |
| expr_319 | ExprNode | (register, 0x5060, 16) (const, 0xa3, 4), (unique, 0x10000032, 16), (register,... | — | — |
| stmt_320 | StmtNode | assignment | 0x3bc4ec | 160 |
| expr_321 | ExprNode | (unique, 0x10000032, 8) (unique, 0x10000036, 4), (unique, 0x10000032, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x3bc4ec | 161 |
| expr_323 | ExprNode | (unique, 0x10000032, 12) (unique, 0x1000003a, 4), (unique, 0x10000032, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x3bc4ec | 162 |
| expr_325 | ExprNode | (unique, 0x10000032, 16) (unique, 0x1000003e, 4), (unique, 0x10000032, 12) | — | — |
| stmt_326 | StmtNode | assignment | 0x3bc4ec | 163 |
| expr_327 | ExprNode | (unique, 0x1000003e, 4) (register, 0x50cc, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x3bc4ec | 164 |
| expr_329 | ExprNode | (unique, 0x1000003a, 4) (register, 0x50c8, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x3bc4ec | 165 |
| expr_331 | ExprNode | (unique, 0x10000036, 4) (register, 0x50c4, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x3bc4ec | 166 |
| expr_333 | ExprNode | (unique, 0x10000032, 4) (register, 0x50c0, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x3bc4f0 | 167 |
| expr_335 | ExprNode | (register, 0x50c0, 4) (register, 0x50e0, 4), (register, 0x50e0, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x3bc4f0 | 168 |
| expr_337 | ExprNode | (register, 0x50c4, 4) (register, 0x50e4, 4), (register, 0x50e4, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x3bc4f0 | 169 |
| expr_339 | ExprNode | (register, 0x50c8, 4) (register, 0x50e8, 4), (register, 0x50e8, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x3bc4f0 | 170 |
| expr_341 | ExprNode | (register, 0x50cc, 4) (register, 0x50ec, 4), (register, 0x50ec, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x3bc4f4 | 171 |
| expr_343 | ExprNode | (register, 0x5200, 4) (register, 0x5240, 4), (register, 0x52a4, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x3bc4f4 | 172 |
| expr_345 | ExprNode | (register, 0x5204, 4) (register, 0x5244, 4), (register, 0x52a4, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x3bc4f4 | 173 |
| expr_347 | ExprNode | (register, 0x5208, 4) (register, 0x5248, 4), (register, 0x52a4, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x3bc4f4 | 174 |
| expr_349 | ExprNode | (register, 0x520c, 4) (register, 0x524c, 4), (register, 0x52a4, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x3bc4f8 | 175 |
| expr_351 | ExprNode | (register, 0x4800, 4) (register, 0x50a0, 4), (register, 0x50a0, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x3bc4f8 | 176 |
| expr_353 | ExprNode | (register, 0x4804, 4) (register, 0x50a4, 4), (register, 0x50a4, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x3bc4f8 | 177 |
| expr_355 | ExprNode | (register, 0x4808, 4) (register, 0x50a8, 4), (register, 0x50a8, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x3bc4f8 | 178 |
| expr_357 | ExprNode | (register, 0x480c, 4) (register, 0x50ac, 4), (register, 0x50ac, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x3bc4f8 | 179 |
| expr_359 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (register, 0x4800, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x3bc4f8 | 180 |
| expr_361 | ExprNode | (register, 0x50c4, 4) (register, 0x50c4, 4), (register, 0x4804, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x3bc4f8 | 181 |
| expr_363 | ExprNode | (register, 0x50c8, 4) (register, 0x50c8, 4), (register, 0x4808, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x3bc4f8 | 182 |
| expr_365 | ExprNode | (register, 0x50cc, 4) (register, 0x50cc, 4), (register, 0x480c, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x3bc4fc | 183 |
| expr_367 | ExprNode | (register, 0x4800, 4) (register, 0x5200, 4), (register, 0x5200, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x3bc4fc | 184 |
| expr_369 | ExprNode | (register, 0x4804, 4) (register, 0x5204, 4), (register, 0x5204, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x3bc4fc | 185 |
| expr_371 | ExprNode | (register, 0x4808, 4) (register, 0x5208, 4), (register, 0x5208, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x3bc4fc | 186 |
| expr_373 | ExprNode | (register, 0x480c, 4) (register, 0x520c, 4), (register, 0x520c, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x3bc4fc | 187 |
| expr_375 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (register, 0x4800, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x3bc4fc | 188 |
| expr_377 | ExprNode | (register, 0x50c4, 4) (register, 0x50c4, 4), (register, 0x4804, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x3bc4fc | 189 |
| expr_379 | ExprNode | (register, 0x50c8, 4) (register, 0x50c8, 4), (register, 0x4808, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x3bc4fc | 190 |
| expr_381 | ExprNode | (register, 0x50cc, 4) (register, 0x50cc, 4), (register, 0x480c, 4) | — | — |
| stmt_382 | StmtNode | call | 0x3bc500 | 191 |
| expr_383 | ExprNode | (register, 0x5080, 16) (const, 0xa3, 4), (unique, 0x10000056, 16), (register,... | — | — |
| stmt_384 | StmtNode | assignment | 0x3bc500 | 192 |
| expr_385 | ExprNode | (unique, 0x10000056, 8) (unique, 0x1000005a, 4), (unique, 0x10000056, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x3bc500 | 193 |
| expr_387 | ExprNode | (unique, 0x10000056, 12) (unique, 0x1000005e, 4), (unique, 0x10000056, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x3bc500 | 194 |
| expr_389 | ExprNode | (unique, 0x10000056, 16) (unique, 0x10000062, 4), (unique, 0x10000056, 12) | — | — |
| stmt_390 | StmtNode | assignment | 0x3bc500 | 195 |
| expr_391 | ExprNode | (unique, 0x10000062, 4) (register, 0x50cc, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x3bc500 | 196 |
| expr_393 | ExprNode | (unique, 0x1000005e, 4) (register, 0x50c8, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x3bc500 | 197 |
| expr_395 | ExprNode | (unique, 0x1000005a, 4) (register, 0x50c4, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x3bc500 | 198 |
| expr_397 | ExprNode | (unique, 0x10000056, 4) (register, 0x50c0, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x3bc504 | 199 |
| expr_399 | ExprNode | (unique, 0x31400, 1) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_400 | StmtNode | branch | 0x3bc504 | 200 |
| expr_401 | ExprNode | None (ram, 0x3bc4b8, 1), (unique, 0x31400, 1) | — | — |
| stmt_402 | StmtNode | assignment | 0x3bc504 | 201 |
| expr_403 | ExprNode | (unique, 0x10000320, 8) (unique, 0x23700, 8) | — | — |
| stmt_404 | StmtNode | call | 0x3bc508 | 202 |
| expr_405 | ExprNode | (register, 0x5000, 16) (const, 0xa3, 4), (register, 0x5060, 16), (register, 0... | — | — |
| stmt_406 | StmtNode | call | 0x3bc50c | 203 |
| expr_407 | ExprNode | (unique, 0x10000338, 4) (const, 0xa5, 4), (register, 0x5000, 16), (const, 0x4... | — | — |
| stmt_408 | StmtNode | assignment | 0x3bc50c | 204 |
| expr_409 | ExprNode | (register, 0x5000, 4) (unique, 0x10000338, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x3bc510 | 205 |
| expr_411 | ExprNode | (unique, 0x100002ca, 1) (unique, 0x100002cb, 4), (const, 0x0, 4) | — | — |
| stmt_412 | StmtNode | branch | 0x3bc510 | 206 |
| expr_413 | ExprNode | None (ram, 0x3bc51c, 1), (unique, 0x100002ca, 1) | — | — |
| stmt_414 | StmtNode | assignment | 0x3bc510 | 207 |
| expr_415 | ExprNode | (unique, 0x100002ba, 4) (unique, 0x79a00, 4), (unique, 0x78c00, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x3bc510 | 208 |
| expr_417 | ExprNode | (unique, 0x100002be, 8) (unique, 0x10000328, 8), (unique, 0x23700, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x3bc510 | 209 |
| expr_419 | ExprNode | (unique, 0x100002c6, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x3bc510 | 210 |
| expr_421 | ExprNode | (unique, 0x100002cb, 4) (unique, 0x10000330, 4), (unique, 0x10000334, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x3bc510 | 211 |
| expr_423 | ExprNode | (unique, 0x10000328, 8) (register, 0x4040, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x3bc510 | 212 |
| expr_425 | ExprNode | (unique, 0x10000330, 4) (unique, 0x24300, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x3bc51c | 213 |
| expr_427 | ExprNode | (register, 0x4040, 8) (unique, 0x100002be, 8), (register, 0x4048, 8), (regist... | — | — |
| stmt_428 | StmtNode | assignment | 0x3bc51c | 214 |
| expr_429 | ExprNode | (register, 0x40a8, 4) (unique, 0x100002ba, 4), (unique, 0x48f00, 4), (unique,... | — | — |
| stmt_430 | StmtNode | assignment | 0x3bc51c | 215 |
| expr_431 | ExprNode | (unique, 0x100002e8, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x3bc51c | 216 |
| expr_433 | ExprNode | (unique, 0x100002f0, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_434 | StmtNode | load | 0x3bc51c | 217 |
| expr_435 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100002e8, 8) | — | — |
| stmt_436 | StmtNode | load | 0x3bc51c | 218 |
| expr_437 | ExprNode | (register, 0x5044, 4) (const, 0x1b1, 4), (unique, 0x100002f0, 8) | — | — |
| stmt_438 | StmtNode | load | 0x3bc520 | 219 |
| expr_439 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1000028a, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x3bc520 | 220 |
| expr_441 | ExprNode | (unique, 0x1000028a, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x3bc524 | 221 |
| expr_443 | ExprNode | (unique, 0x78c00, 4) (register, 0x40a8, 4), (const, 0x1, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x3bc528 | 222 |
| expr_445 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0xc, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x3bc52c | 223 |
| expr_447 | ExprNode | (register, 0x5040, 4) (unique, 0x1000033c, 4), (register, 0x52a0, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x3bc52c | 224 |
| expr_449 | ExprNode | (register, 0x5044, 4) (unique, 0x10000340, 4), (register, 0x52a4, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x3bc52c | 225 |
| expr_451 | ExprNode | (unique, 0x1000033c, 4) (register, 0x5040, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x3bc52c | 226 |
| expr_453 | ExprNode | (unique, 0x10000340, 4) (register, 0x5044, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x3bc530 | 227 |
| expr_455 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x52c0, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x3bc534 | 228 |
| expr_457 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x3bc534 | 229 |
| expr_459 | ExprNode | (register, 0x5044, 4) (register, 0x5044, 4), (register, 0x5044, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x3bc538 | 230 |
| expr_461 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x3bc538 | 231 |
| expr_463 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x3bc540 | 232 |
| expr_465 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5044, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x3bc548 | 233 |
| expr_467 | ExprNode | (unique, 0x10000334, 4) (unique, 0x78c00, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x3bc550 | 234 |
| expr_469 | ExprNode | (unique, 0x2b00, 1) (const, 0x0, 4), (unique, 0x100002c6, 4) | — | — |
| stmt_470 | StmtNode | branch | 0x3bc550 | 235 |
| expr_471 | ExprNode | None (ram, 0x3bc560, 1), (unique, 0x2b00, 1) | — | — |
| stmt_472 | StmtNode | call | 0x3bc558 | 236 |
| expr_473 | ExprNode | (register, 0x5000, 4) (ram, 0x3286f0, 8), (unique, 0x100002c6, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x3bc560 | 237 |
| expr_475 | ExprNode | (register, 0x5000, 4) (unique, 0x100002c6, 4), (register, 0x5000, 4), (regist... | — | — |
| stmt_476 | StmtNode | store | 0x3bc568 | 238 |
| expr_477 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002d7, 8), (register, 0x52c0, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x3bc568 | 239 |
| expr_479 | ExprNode | (unique, 0x1000029a, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_480 | StmtNode | assignment | 0x3bc568 | 240 |
| expr_481 | ExprNode | (unique, 0x100002d7, 8) (unique, 0x1000029a, 8), (const, 0x0, 8) | — | — |
| stmt_482 | StmtNode | store | 0x3bc56c | 241 |
| expr_483 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000300, 8), (register, 0x52a0, 4) | — | — |
| stmt_484 | StmtNode | assignment | 0x3bc56c | 242 |
| expr_485 | ExprNode | (unique, 0x100002f8, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_486 | StmtNode | assignment | 0x3bc56c | 243 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3bc418 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000ea, 8) | exact |
| 1 | 0x3bc418 | (unique, 0x100000ea, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ea, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x3bc420 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 3 | 0x3bc424 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 4 | 0x3bc424 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x1c, 8) | inferred |
| 5 | 0x3bc428 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x3bc428 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 7 | 0x3bc434 | (ram, 0x331590, 8)((unique, 0x23700, 8), (register, 0x4040, 8), (unique, 0x48f00, 4)) |  | (ram, 0x331590, 8), (unique, 0x23700, 8), (register, 0x4040, 8), (u... | inferred |
| 8 | 0x3bc434 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x29, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x29, 4) | inferred |
| 9 | 0x3bc434 | (stack, 0xffffffffffffffbc, 8) = indirect((stack, 0xffffffffffffffbc, 8), (const, 0x29, 4)) | (stack, 0xffffffffffffffbc, 8) | (stack, 0xffffffffffffffbc, 8), (const, 0x29, 4) | inferred |
| 10 | 0x3bc434 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x29, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x29, 4) | inferred |
| 11 | 0x3bc434 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x29, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x29, 4) | inferred |
| 12 | 0x3bc450 | (register, 0x5000, 4) = float_add((stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffb8, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 13 | 0x3bc454 | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 14 | 0x3bc454 | (register, 0x5024, 4) = float_add((register, 0x5044, 4), (register, 0x5064, 4)) | (register, 0x5024, 4) | (register, 0x5044, 4), (register, 0x5064, 4) | inferred |
| 15 | 0x3bc454 | (register, 0x5040, 4) = subpiece((stack, 0xffffffffffffffc8, 8), (const, 0x0, 4)) | (register, 0x5040, 4) | (stack, 0xffffffffffffffc8, 8), (const, 0x0, 4) | inferred |
| 16 | 0x3bc454 | (register, 0x5044, 4) = subpiece((stack, 0xffffffffffffffc8, 8), (const, 0x4, 4)) | (register, 0x5044, 4) | (stack, 0xffffffffffffffc8, 8), (const, 0x4, 4) | inferred |
| 17 | 0x3bc454 | (register, 0x5060, 4) = subpiece((stack, 0xffffffffffffffbc, 8), (const, 0x0, 4)) | (register, 0x5060, 4) | (stack, 0xffffffffffffffbc, 8), (const, 0x0, 4) | inferred |
| 18 | 0x3bc454 | (register, 0x5064, 4) = subpiece((stack, 0xffffffffffffffbc, 8), (const, 0x4, 4)) | (register, 0x5064, 4) | (stack, 0xffffffffffffffbc, 8), (const, 0x4, 4) | inferred |
| 19 | 0x3bc458 | (register, 0x52c0, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x52c0, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 20 | 0x3bc45c | (register, 0x52a0, 4) = float_mult((register, 0x5020, 4), (const, 0x3f000000, 4)) | (register, 0x52a0, 4) | (register, 0x5020, 4), (const, 0x3f000000, 4) | inferred |
| 21 | 0x3bc45c | (register, 0x52a4, 4) = float_mult((register, 0x5024, 4), (const, 0x3f000000, 4)) | (register, 0x52a4, 4) | (register, 0x5024, 4), (const, 0x3f000000, 4) | inferred |
| 22 | 0x3bc460 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 23 | 0x3bc460 | if ((unique, 0x31500, 1)) goto (ram, 0x3bc484, 1) |  | (ram, 0x3bc484, 1), (unique, 0x31500, 1) | inferred |
| 24 | 0x3bc464 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 25 | 0x3bc464 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 26 | 0x3bc468 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 27 | 0x3bc468 | (register, 0x4040, 8) = int_zext((unique, 0x78c00, 4)) | (register, 0x4040, 8) | (unique, 0x78c00, 4) | inferred |
| 28 | 0x3bc46c | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 29 | 0x3bc470 | (register, 0x105, 1) = int_less((const, 0x7, 8), (unique, 0x23700, 8)) | (register, 0x105, 1) | (const, 0x7, 8), (unique, 0x23700, 8) | inferred |
| 30 | 0x3bc478 | if ((register, 0x105, 1)) goto (ram, 0x3bc48c, 1) |  | (ram, 0x3bc48c, 1), (register, 0x105, 1) | inferred |
| 31 | 0x3bc484 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 32 | 0x3bc488 | branch((ram, 0x3bc560, 1)) |  | (ram, 0x3bc560, 1) | inferred |
| 33 | 0x3bc48c | (unique, 0x24300, 4) = int_and((unique, 0x48f00, 4), (const, 0x7, 4)) | (unique, 0x24300, 4) | (unique, 0x48f00, 4), (const, 0x7, 4) | inferred |
| 34 | 0x3bc48c | (register, 0x4050, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4050, 8) | (unique, 0x24300, 4) | inferred |
| 35 | 0x3bc490 | (register, 0x4058, 8) = (unique, 0x23700, 8) - (register, 0x4050, 8) | (register, 0x4058, 8) | (unique, 0x23700, 8), (register, 0x4050, 8) | exact |
| 36 | 0x3bc494 | (unique, 0x31600, 1) = int_notequal((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 37 | 0x3bc494 | if ((unique, 0x31600, 1)) goto (ram, 0x3bc518, 1) |  | (ram, 0x3bc518, 1), (unique, 0x31600, 1) | inferred |
| 38 | 0x3bc49c | (unique, 0x79a00, 4) = (unique, 0x48f00, 4) - (register, 0x4058, 4) | (unique, 0x79a00, 4) | (unique, 0x48f00, 4), (register, 0x4058, 4) | exact |
| 39 | 0x3bc49c | (register, 0x4058, 4) = subpiece((register, 0x4058, 8), (const, 0x0, 4)) | (register, 0x4058, 4) | (register, 0x4058, 8), (const, 0x0, 4) | inferred |
| 40 | 0x3bc4ac | (register, 0x5060, 16) = int_zext((const, 0x0, 8)) | (register, 0x5060, 16) | (const, 0x0, 8) | inferred |
| 41 | 0x3bc4b0 | (register, 0x4040, 8) = ptradd((register, 0x4048, 8), (register, 0x4058, 8), (const, 0xc, 8)) | (register, 0x4040, 8) | (register, 0x4048, 8), (register, 0x4058, 8), (const, 0xc, 8) | inferred |
| 42 | 0x3bc4b4 | (register, 0x5080, 16) = int_zext((const, 0x0, 8)) | (register, 0x5080, 16) | (const, 0x0, 8) | inferred |
| 43 | 0x3bc4b4 | (unique, 0x10000318, 8) = copy((register, 0x4048, 8)) | (unique, 0x10000318, 8) | (register, 0x4048, 8) | inferred |
| 44 | 0x3bc4b8 | (register, 0x4048, 8) = phi((unique, 0x10000318, 8), (unique, 0x10000320, 8)) | (register, 0x4048, 8) | (unique, 0x10000318, 8), (unique, 0x10000320, 8) | inferred |
| 45 | 0x3bc4b8 | (register, 0x4058, 8) = phi((register, 0x4058, 8), (register, 0x4058, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (register, 0x4058, 8) | inferred |
| 46 | 0x3bc4b8 | (register, 0x5060, 16) = phi((register, 0x5060, 16), (register, 0x5060, 16)) | (register, 0x5060, 16) | (register, 0x5060, 16), (register, 0x5060, 16) | inferred |
| 47 | 0x3bc4b8 | (register, 0x5080, 16) = phi((register, 0x5080, 16), (register, 0x5080, 16)) | (register, 0x5080, 16) | (register, 0x5080, 16), (register, 0x5080, 16) | inferred |
| 48 | 0x3bc4bc | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x10000112, 8) | exact |
| 49 | 0x3bc4bc | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 50 | 0x3bc4bc | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 51 | 0x3bc4bc | (register, 0x50a4, 4) = *((const, 0x1b1, 4)) | (register, 0x50a4, 4) | (const, 0x1b1, 4), (unique, 0x10000132, 8) | exact |
| 52 | 0x3bc4bc | (register, 0x50c4, 4) = *((const, 0x1b1, 4)) | (register, 0x50c4, 4) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 53 | 0x3bc4bc | (register, 0x50e4, 4) = *((const, 0x1b1, 4)) | (register, 0x50e4, 4) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 54 | 0x3bc4bc | (register, 0x50a8, 4) = *((const, 0x1b1, 4)) | (register, 0x50a8, 4) | (const, 0x1b1, 4), (unique, 0x10000162, 8) | exact |
| 55 | 0x3bc4bc | (register, 0x50c8, 4) = *((const, 0x1b1, 4)) | (register, 0x50c8, 4) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 56 | 0x3bc4bc | (register, 0x50e8, 4) = *((const, 0x1b1, 4)) | (register, 0x50e8, 4) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 57 | 0x3bc4bc | (register, 0x50ac, 4) = *((const, 0x1b1, 4)) | (register, 0x50ac, 4) | (const, 0x1b1, 4), (unique, 0x10000192, 8) | exact |
| 58 | 0x3bc4bc | (register, 0x50cc, 4) = *((const, 0x1b1, 4)) | (register, 0x50cc, 4) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 59 | 0x3bc4bc | (register, 0x50ec, 4) = *((const, 0x1b1, 4)) | (register, 0x50ec, 4) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 60 | 0x3bc4bc | (unique, 0x10000112, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000112, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 61 | 0x3bc4bc | (register, 0x3104, 8) = ptrsub((register, 0x4048, 8), (const, 0x4, 8)) | (register, 0x3104, 8) | (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 62 | 0x3bc4bc | (register, 0x3104, 8) = ptrsub((register, 0x4048, 8), (const, 0x8, 8)) | (register, 0x3104, 8) | (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 63 | 0x3bc4bc | (register, 0x3104, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0xc, 8)) | (register, 0x3104, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 64 | 0x3bc4bc | (unique, 0x10000132, 8) = ptrsub((register, 0x3104, 8), (const, 0x0, 8)) | (unique, 0x10000132, 8) | (register, 0x3104, 8), (const, 0x0, 8) | inferred |
| 65 | 0x3bc4bc | (unique, 0x1000013a, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0xc, 8)) | (unique, 0x1000013a, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 66 | 0x3bc4bc | (register, 0x3104, 8) = ptrsub((unique, 0x1000013a, 8), (const, 0x4, 8)) | (register, 0x3104, 8) | (unique, 0x1000013a, 8), (const, 0x4, 8) | inferred |
| 67 | 0x3bc4bc | (unique, 0x1000014a, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0xc, 8)) | (unique, 0x1000014a, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 68 | 0x3bc4bc | (register, 0x3104, 8) = ptrsub((unique, 0x1000014a, 8), (const, 0x8, 8)) | (register, 0x3104, 8) | (unique, 0x1000014a, 8), (const, 0x8, 8) | inferred |
| 69 | 0x3bc4bc | (register, 0x3104, 8) = ptradd((register, 0x4048, 8), (const, 0x2, 8), (const, 0xc, 8)) | (register, 0x3104, 8) | (register, 0x4048, 8), (const, 0x2, 8), (const, 0xc, 8) | inferred |
| 70 | 0x3bc4bc | (unique, 0x10000162, 8) = ptrsub((register, 0x3104, 8), (const, 0x0, 8)) | (unique, 0x10000162, 8) | (register, 0x3104, 8), (const, 0x0, 8) | inferred |
| 71 | 0x3bc4bc | (unique, 0x1000016a, 8) = ptradd((register, 0x4048, 8), (const, 0x2, 8), (const, 0xc, 8)) | (unique, 0x1000016a, 8) | (register, 0x4048, 8), (const, 0x2, 8), (const, 0xc, 8) | inferred |
| 72 | 0x3bc4bc | (register, 0x3104, 8) = ptrsub((unique, 0x1000016a, 8), (const, 0x4, 8)) | (register, 0x3104, 8) | (unique, 0x1000016a, 8), (const, 0x4, 8) | inferred |
| 73 | 0x3bc4bc | (unique, 0x1000017a, 8) = ptradd((register, 0x4048, 8), (const, 0x2, 8), (const, 0xc, 8)) | (unique, 0x1000017a, 8) | (register, 0x4048, 8), (const, 0x2, 8), (const, 0xc, 8) | inferred |
| 74 | 0x3bc4bc | (register, 0x3104, 8) = ptrsub((unique, 0x1000017a, 8), (const, 0x8, 8)) | (register, 0x3104, 8) | (unique, 0x1000017a, 8), (const, 0x8, 8) | inferred |
| 75 | 0x3bc4bc | (register, 0x3104, 8) = ptradd((register, 0x4048, 8), (const, 0x3, 8), (const, 0xc, 8)) | (register, 0x3104, 8) | (register, 0x4048, 8), (const, 0x3, 8), (const, 0xc, 8) | inferred |
| 76 | 0x3bc4bc | (unique, 0x10000192, 8) = ptrsub((register, 0x3104, 8), (const, 0x0, 8)) | (unique, 0x10000192, 8) | (register, 0x3104, 8), (const, 0x0, 8) | inferred |
| 77 | 0x3bc4bc | (unique, 0x1000019a, 8) = ptradd((register, 0x4048, 8), (const, 0x3, 8), (const, 0xc, 8)) | (unique, 0x1000019a, 8) | (register, 0x4048, 8), (const, 0x3, 8), (const, 0xc, 8) | inferred |
| 78 | 0x3bc4bc | (register, 0x3104, 8) = ptrsub((unique, 0x1000019a, 8), (const, 0x4, 8)) | (register, 0x3104, 8) | (unique, 0x1000019a, 8), (const, 0x4, 8) | inferred |
| 79 | 0x3bc4bc | (unique, 0x100001aa, 8) = ptradd((register, 0x4048, 8), (const, 0x3, 8), (const, 0xc, 8)) | (unique, 0x100001aa, 8) | (register, 0x4048, 8), (const, 0x3, 8), (const, 0xc, 8) | inferred |
| 80 | 0x3bc4bc | (register, 0x3104, 8) = ptrsub((unique, 0x100001aa, 8), (const, 0x8, 8)) | (register, 0x3104, 8) | (unique, 0x100001aa, 8), (const, 0x8, 8) | inferred |
| 81 | 0x3bc4bc | (register, 0x3104, 8) = ptradd((register, 0x4048, 8), (const, 0x4, 8), (const, 0xc, 8)) | (register, 0x3104, 8) | (register, 0x4048, 8), (const, 0x4, 8), (const, 0xc, 8) | inferred |
| 82 | 0x3bc4c0 | (register, 0x4058, 8) = (register, 0x4058, 8) + (const, 0xfffffffffffffff8, 8) | (register, 0x4058, 8) | (register, 0x4058, 8), (const, 0xfffffffffffffff8, 8) | exact |
| 83 | 0x3bc4c4 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x8, 8), (const, 0xc, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x8, 8), (const, 0xc, 8) | inferred |
| 84 | 0x3bc4c8 | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0x100001ca, 8) | exact |
| 85 | 0x3bc4c8 | (register, 0x5220, 4) = *((const, 0x1b1, 4)) | (register, 0x5220, 4) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 86 | 0x3bc4c8 | (register, 0x5240, 4) = *((const, 0x1b1, 4)) | (register, 0x5240, 4) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 87 | 0x3bc4c8 | (register, 0x5204, 4) = *((const, 0x1b1, 4)) | (register, 0x5204, 4) | (const, 0x1b1, 4), (unique, 0x100001fa, 8) | exact |
| 88 | 0x3bc4c8 | (register, 0x5224, 4) = *((const, 0x1b1, 4)) | (register, 0x5224, 4) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 89 | 0x3bc4c8 | (register, 0x5244, 4) = *((const, 0x1b1, 4)) | (register, 0x5244, 4) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 90 | 0x3bc4c8 | (register, 0x5208, 4) = *((const, 0x1b1, 4)) | (register, 0x5208, 4) | (const, 0x1b1, 4), (unique, 0x1000022a, 8) | exact |
| 91 | 0x3bc4c8 | (register, 0x5228, 4) = *((const, 0x1b1, 4)) | (register, 0x5228, 4) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 92 | 0x3bc4c8 | (register, 0x5248, 4) = *((const, 0x1b1, 4)) | (register, 0x5248, 4) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 93 | 0x3bc4c8 | (register, 0x520c, 4) = *((const, 0x1b1, 4)) | (register, 0x520c, 4) | (const, 0x1b1, 4), (unique, 0x1000025a, 8) | exact |
| 94 | 0x3bc4c8 | (register, 0x522c, 4) = *((const, 0x1b1, 4)) | (register, 0x522c, 4) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 95 | 0x3bc4c8 | (register, 0x524c, 4) = *((const, 0x1b1, 4)) | (register, 0x524c, 4) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 96 | 0x3bc4c8 | (unique, 0x100001ca, 8) = ptrsub((register, 0x3104, 8), (const, 0x0, 8)) | (unique, 0x100001ca, 8) | (register, 0x3104, 8), (const, 0x0, 8) | inferred |
| 97 | 0x3bc4c8 | (unique, 0x100001d2, 8) = ptradd((register, 0x4048, 8), (const, 0x4, 8), (const, 0xc, 8)) | (unique, 0x100001d2, 8) | (register, 0x4048, 8), (const, 0x4, 8), (const, 0xc, 8) | inferred |
| 98 | 0x3bc4c8 | (register, 0x3104, 8) = ptrsub((unique, 0x100001d2, 8), (const, 0x4, 8)) | (register, 0x3104, 8) | (unique, 0x100001d2, 8), (const, 0x4, 8) | inferred |
| 99 | 0x3bc4c8 | (unique, 0x100001e2, 8) = ptradd((register, 0x4048, 8), (const, 0x4, 8), (const, 0xc, 8)) | (unique, 0x100001e2, 8) | (register, 0x4048, 8), (const, 0x4, 8), (const, 0xc, 8) | inferred |
| 100 | 0x3bc4c8 | (register, 0x3104, 8) = ptrsub((unique, 0x100001e2, 8), (const, 0x8, 8)) | (register, 0x3104, 8) | (unique, 0x100001e2, 8), (const, 0x8, 8) | inferred |
| 101 | 0x3bc4c8 | (register, 0x3104, 8) = ptradd((register, 0x4048, 8), (const, 0x5, 8), (const, 0xc, 8)) | (register, 0x3104, 8) | (register, 0x4048, 8), (const, 0x5, 8), (const, 0xc, 8) | inferred |
| 102 | 0x3bc4c8 | (unique, 0x100001fa, 8) = ptrsub((register, 0x3104, 8), (const, 0x0, 8)) | (unique, 0x100001fa, 8) | (register, 0x3104, 8), (const, 0x0, 8) | inferred |
| 103 | 0x3bc4c8 | (unique, 0x10000202, 8) = ptradd((register, 0x4048, 8), (const, 0x5, 8), (const, 0xc, 8)) | (unique, 0x10000202, 8) | (register, 0x4048, 8), (const, 0x5, 8), (const, 0xc, 8) | inferred |
| 104 | 0x3bc4c8 | (register, 0x3104, 8) = ptrsub((unique, 0x10000202, 8), (const, 0x4, 8)) | (register, 0x3104, 8) | (unique, 0x10000202, 8), (const, 0x4, 8) | inferred |
| 105 | 0x3bc4c8 | (unique, 0x10000212, 8) = ptradd((register, 0x4048, 8), (const, 0x5, 8), (const, 0xc, 8)) | (unique, 0x10000212, 8) | (register, 0x4048, 8), (const, 0x5, 8), (const, 0xc, 8) | inferred |
| 106 | 0x3bc4c8 | (register, 0x3104, 8) = ptrsub((unique, 0x10000212, 8), (const, 0x8, 8)) | (register, 0x3104, 8) | (unique, 0x10000212, 8), (const, 0x8, 8) | inferred |
| 107 | 0x3bc4c8 | (register, 0x3104, 8) = ptradd((register, 0x4048, 8), (const, 0x6, 8), (const, 0xc, 8)) | (register, 0x3104, 8) | (register, 0x4048, 8), (const, 0x6, 8), (const, 0xc, 8) | inferred |
| 108 | 0x3bc4c8 | (unique, 0x1000022a, 8) = ptrsub((register, 0x3104, 8), (const, 0x0, 8)) | (unique, 0x1000022a, 8) | (register, 0x3104, 8), (const, 0x0, 8) | inferred |
| 109 | 0x3bc4c8 | (unique, 0x10000232, 8) = ptradd((register, 0x4048, 8), (const, 0x6, 8), (const, 0xc, 8)) | (unique, 0x10000232, 8) | (register, 0x4048, 8), (const, 0x6, 8), (const, 0xc, 8) | inferred |
| 110 | 0x3bc4c8 | (register, 0x3104, 8) = ptrsub((unique, 0x10000232, 8), (const, 0x4, 8)) | (register, 0x3104, 8) | (unique, 0x10000232, 8), (const, 0x4, 8) | inferred |
| 111 | 0x3bc4c8 | (unique, 0x10000242, 8) = ptradd((register, 0x4048, 8), (const, 0x6, 8), (const, 0xc, 8)) | (unique, 0x10000242, 8) | (register, 0x4048, 8), (const, 0x6, 8), (const, 0xc, 8) | inferred |
| 112 | 0x3bc4c8 | (register, 0x3104, 8) = ptrsub((unique, 0x10000242, 8), (const, 0x8, 8)) | (register, 0x3104, 8) | (unique, 0x10000242, 8), (const, 0x8, 8) | inferred |
| 113 | 0x3bc4c8 | (register, 0x3104, 8) = ptradd((register, 0x4048, 8), (const, 0x7, 8), (const, 0xc, 8)) | (register, 0x3104, 8) | (register, 0x4048, 8), (const, 0x7, 8), (const, 0xc, 8) | inferred |
| 114 | 0x3bc4c8 | (unique, 0x1000025a, 8) = ptrsub((register, 0x3104, 8), (const, 0x0, 8)) | (unique, 0x1000025a, 8) | (register, 0x3104, 8), (const, 0x0, 8) | inferred |
| 115 | 0x3bc4c8 | (unique, 0x10000262, 8) = ptradd((register, 0x4048, 8), (const, 0x7, 8), (const, 0xc, 8)) | (unique, 0x10000262, 8) | (register, 0x4048, 8), (const, 0x7, 8), (const, 0xc, 8) | inferred |
| 116 | 0x3bc4c8 | (register, 0x3104, 8) = ptrsub((unique, 0x10000262, 8), (const, 0x4, 8)) | (register, 0x3104, 8) | (unique, 0x10000262, 8), (const, 0x4, 8) | inferred |
| 117 | 0x3bc4c8 | (unique, 0x10000272, 8) = ptradd((register, 0x4048, 8), (const, 0x7, 8), (const, 0xc, 8)) | (unique, 0x10000272, 8) | (register, 0x4048, 8), (const, 0x7, 8), (const, 0xc, 8) | inferred |
| 118 | 0x3bc4c8 | (register, 0x3104, 8) = ptrsub((unique, 0x10000272, 8), (const, 0x8, 8)) | (register, 0x3104, 8) | (unique, 0x10000272, 8), (const, 0x8, 8) | inferred |
| 119 | 0x3bc4cc | (register, 0x5280, 4) = float_sub((register, 0x50c0, 4), (register, 0x52a0, 4)) | (register, 0x5280, 4) | (register, 0x50c0, 4), (register, 0x52a0, 4) | inferred |
| 120 | 0x3bc4cc | (register, 0x5284, 4) = float_sub((register, 0x50c4, 4), (register, 0x52a0, 4)) | (register, 0x5284, 4) | (register, 0x50c4, 4), (register, 0x52a0, 4) | inferred |
| 121 | 0x3bc4cc | (register, 0x5288, 4) = float_sub((register, 0x50c8, 4), (register, 0x52a0, 4)) | (register, 0x5288, 4) | (register, 0x50c8, 4), (register, 0x52a0, 4) | inferred |
| 122 | 0x3bc4cc | (register, 0x528c, 4) = float_sub((register, 0x50cc, 4), (register, 0x52a0, 4)) | (register, 0x528c, 4) | (register, 0x50cc, 4), (register, 0x52a0, 4) | inferred |
| 123 | 0x3bc4d0 | (register, 0x5260, 4) = float_sub((register, 0x50a0, 4), (register, 0x52c0, 4)) | (register, 0x5260, 4) | (register, 0x50a0, 4), (register, 0x52c0, 4) | inferred |
| 124 | 0x3bc4d0 | (register, 0x5264, 4) = float_sub((register, 0x50a4, 4), (register, 0x52c0, 4)) | (register, 0x5264, 4) | (register, 0x50a4, 4), (register, 0x52c0, 4) | inferred |
| 125 | 0x3bc4d0 | (register, 0x5268, 4) = float_sub((register, 0x50a8, 4), (register, 0x52c0, 4)) | (register, 0x5268, 4) | (register, 0x50a8, 4), (register, 0x52c0, 4) | inferred |
| 126 | 0x3bc4d0 | (register, 0x526c, 4) = float_sub((register, 0x50ac, 4), (register, 0x52c0, 4)) | (register, 0x526c, 4) | (register, 0x50ac, 4), (register, 0x52c0, 4) | inferred |
| 127 | 0x3bc4d4 | (register, 0x50a0, 4) = float_sub((register, 0x50e0, 4), (register, 0x52a4, 4)) | (register, 0x50a0, 4) | (register, 0x50e0, 4), (register, 0x52a4, 4) | inferred |
| 128 | 0x3bc4d4 | (register, 0x50a4, 4) = float_sub((register, 0x50e4, 4), (register, 0x52a4, 4)) | (register, 0x50a4, 4) | (register, 0x50e4, 4), (register, 0x52a4, 4) | inferred |
| 129 | 0x3bc4d4 | (register, 0x50a8, 4) = float_sub((register, 0x50e8, 4), (register, 0x52a4, 4)) | (register, 0x50a8, 4) | (register, 0x50e8, 4), (register, 0x52a4, 4) | inferred |
| 130 | 0x3bc4d4 | (register, 0x50ac, 4) = float_sub((register, 0x50ec, 4), (register, 0x52a4, 4)) | (register, 0x50ac, 4) | (register, 0x50ec, 4), (register, 0x52a4, 4) | inferred |
| 131 | 0x3bc4d8 | (register, 0x50c0, 4) = float_mult((register, 0x5280, 4), (register, 0x5280, 4)) | (register, 0x50c0, 4) | (register, 0x5280, 4), (register, 0x5280, 4) | inferred |
| 132 | 0x3bc4d8 | (register, 0x50c4, 4) = float_mult((register, 0x5284, 4), (register, 0x5284, 4)) | (register, 0x50c4, 4) | (register, 0x5284, 4), (register, 0x5284, 4) | inferred |
| 133 | 0x3bc4d8 | (register, 0x50c8, 4) = float_mult((register, 0x5288, 4), (register, 0x5288, 4)) | (register, 0x50c8, 4) | (register, 0x5288, 4), (register, 0x5288, 4) | inferred |
| 134 | 0x3bc4d8 | (register, 0x50cc, 4) = float_mult((register, 0x528c, 4), (register, 0x528c, 4)) | (register, 0x50cc, 4) | (register, 0x528c, 4), (register, 0x528c, 4) | inferred |
| 135 | 0x3bc4dc | (register, 0x4800, 4) = float_mult((register, 0x5260, 4), (register, 0x5260, 4)) | (register, 0x4800, 4) | (register, 0x5260, 4), (register, 0x5260, 4) | inferred |
| 136 | 0x3bc4dc | (register, 0x4804, 4) = float_mult((register, 0x5264, 4), (register, 0x5264, 4)) | (register, 0x4804, 4) | (register, 0x5264, 4), (register, 0x5264, 4) | inferred |
| 137 | 0x3bc4dc | (register, 0x4808, 4) = float_mult((register, 0x5268, 4), (register, 0x5268, 4)) | (register, 0x4808, 4) | (register, 0x5268, 4), (register, 0x5268, 4) | inferred |
| 138 | 0x3bc4dc | (register, 0x480c, 4) = float_mult((register, 0x526c, 4), (register, 0x526c, 4)) | (register, 0x480c, 4) | (register, 0x526c, 4), (register, 0x526c, 4) | inferred |
| 139 | 0x3bc4dc | (register, 0x50c0, 4) = float_add((register, 0x50c0, 4), (register, 0x4800, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (register, 0x4800, 4) | inferred |
| 140 | 0x3bc4dc | (register, 0x50c4, 4) = float_add((register, 0x50c4, 4), (register, 0x4804, 4)) | (register, 0x50c4, 4) | (register, 0x50c4, 4), (register, 0x4804, 4) | inferred |
| 141 | 0x3bc4dc | (register, 0x50c8, 4) = float_add((register, 0x50c8, 4), (register, 0x4808, 4)) | (register, 0x50c8, 4) | (register, 0x50c8, 4), (register, 0x4808, 4) | inferred |
| 142 | 0x3bc4dc | (register, 0x50cc, 4) = float_add((register, 0x50cc, 4), (register, 0x480c, 4)) | (register, 0x50cc, 4) | (register, 0x50cc, 4), (register, 0x480c, 4) | inferred |
| 143 | 0x3bc4e0 | (register, 0x4800, 4) = float_mult((register, 0x50a0, 4), (register, 0x50a0, 4)) | (register, 0x4800, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4) | inferred |
| 144 | 0x3bc4e0 | (register, 0x4804, 4) = float_mult((register, 0x50a4, 4), (register, 0x50a4, 4)) | (register, 0x4804, 4) | (register, 0x50a4, 4), (register, 0x50a4, 4) | inferred |
| 145 | 0x3bc4e0 | (register, 0x4808, 4) = float_mult((register, 0x50a8, 4), (register, 0x50a8, 4)) | (register, 0x4808, 4) | (register, 0x50a8, 4), (register, 0x50a8, 4) | inferred |
| 146 | 0x3bc4e0 | (register, 0x480c, 4) = float_mult((register, 0x50ac, 4), (register, 0x50ac, 4)) | (register, 0x480c, 4) | (register, 0x50ac, 4), (register, 0x50ac, 4) | inferred |
| 147 | 0x3bc4e0 | (register, 0x50c0, 4) = float_add((register, 0x50c0, 4), (register, 0x4800, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (register, 0x4800, 4) | inferred |
| 148 | 0x3bc4e0 | (register, 0x50c4, 4) = float_add((register, 0x50c4, 4), (register, 0x4804, 4)) | (register, 0x50c4, 4) | (register, 0x50c4, 4), (register, 0x4804, 4) | inferred |
| 149 | 0x3bc4e0 | (register, 0x50c8, 4) = float_add((register, 0x50c8, 4), (register, 0x4808, 4)) | (register, 0x50c8, 4) | (register, 0x50c8, 4), (register, 0x4808, 4) | inferred |
| 150 | 0x3bc4e0 | (register, 0x50cc, 4) = float_add((register, 0x50cc, 4), (register, 0x480c, 4)) | (register, 0x50cc, 4) | (register, 0x50cc, 4), (register, 0x480c, 4) | inferred |
| 151 | 0x3bc4e4 | (register, 0x50e0, 4) = float_sub((register, 0x5220, 4), (register, 0x52a0, 4)) | (register, 0x50e0, 4) | (register, 0x5220, 4), (register, 0x52a0, 4) | inferred |
| 152 | 0x3bc4e4 | (register, 0x50e4, 4) = float_sub((register, 0x5224, 4), (register, 0x52a0, 4)) | (register, 0x50e4, 4) | (register, 0x5224, 4), (register, 0x52a0, 4) | inferred |
| 153 | 0x3bc4e4 | (register, 0x50e8, 4) = float_sub((register, 0x5228, 4), (register, 0x52a0, 4)) | (register, 0x50e8, 4) | (register, 0x5228, 4), (register, 0x52a0, 4) | inferred |
| 154 | 0x3bc4e4 | (register, 0x50ec, 4) = float_sub((register, 0x522c, 4), (register, 0x52a0, 4)) | (register, 0x50ec, 4) | (register, 0x522c, 4), (register, 0x52a0, 4) | inferred |
| 155 | 0x3bc4e8 | (register, 0x50a0, 4) = float_sub((register, 0x5200, 4), (register, 0x52c0, 4)) | (register, 0x50a0, 4) | (register, 0x5200, 4), (register, 0x52c0, 4) | inferred |
| 156 | 0x3bc4e8 | (register, 0x50a4, 4) = float_sub((register, 0x5204, 4), (register, 0x52c0, 4)) | (register, 0x50a4, 4) | (register, 0x5204, 4), (register, 0x52c0, 4) | inferred |
| 157 | 0x3bc4e8 | (register, 0x50a8, 4) = float_sub((register, 0x5208, 4), (register, 0x52c0, 4)) | (register, 0x50a8, 4) | (register, 0x5208, 4), (register, 0x52c0, 4) | inferred |
| 158 | 0x3bc4e8 | (register, 0x50ac, 4) = float_sub((register, 0x520c, 4), (register, 0x52c0, 4)) | (register, 0x50ac, 4) | (register, 0x520c, 4), (register, 0x52c0, 4) | inferred |
| 159 | 0x3bc4ec | (register, 0x5060, 16) = (const, 0xa3, 4)((unique, 0x10000032, 16), (register, 0x5060, 16), (const, 0x4, 1)) | (register, 0x5060, 16) | (const, 0xa3, 4), (unique, 0x10000032, 16), (register, 0x5060, 16),... | inferred |
| 160 | 0x3bc4ec | (unique, 0x10000032, 8) = piece((unique, 0x10000036, 4), (unique, 0x10000032, 4)) | (unique, 0x10000032, 8) | (unique, 0x10000036, 4), (unique, 0x10000032, 4) | inferred |
| 161 | 0x3bc4ec | (unique, 0x10000032, 12) = piece((unique, 0x1000003a, 4), (unique, 0x10000032, 8)) | (unique, 0x10000032, 12) | (unique, 0x1000003a, 4), (unique, 0x10000032, 8) | inferred |
| 162 | 0x3bc4ec | (unique, 0x10000032, 16) = piece((unique, 0x1000003e, 4), (unique, 0x10000032, 12)) | (unique, 0x10000032, 16) | (unique, 0x1000003e, 4), (unique, 0x10000032, 12) | inferred |
| 163 | 0x3bc4ec | (unique, 0x1000003e, 4) = copy((register, 0x50cc, 4)) | (unique, 0x1000003e, 4) | (register, 0x50cc, 4) | inferred |
| 164 | 0x3bc4ec | (unique, 0x1000003a, 4) = copy((register, 0x50c8, 4)) | (unique, 0x1000003a, 4) | (register, 0x50c8, 4) | inferred |
| 165 | 0x3bc4ec | (unique, 0x10000036, 4) = copy((register, 0x50c4, 4)) | (unique, 0x10000036, 4) | (register, 0x50c4, 4) | inferred |
| 166 | 0x3bc4ec | (unique, 0x10000032, 4) = copy((register, 0x50c0, 4)) | (unique, 0x10000032, 4) | (register, 0x50c0, 4) | inferred |
| 167 | 0x3bc4f0 | (register, 0x50c0, 4) = float_mult((register, 0x50e0, 4), (register, 0x50e0, 4)) | (register, 0x50c0, 4) | (register, 0x50e0, 4), (register, 0x50e0, 4) | inferred |
| 168 | 0x3bc4f0 | (register, 0x50c4, 4) = float_mult((register, 0x50e4, 4), (register, 0x50e4, 4)) | (register, 0x50c4, 4) | (register, 0x50e4, 4), (register, 0x50e4, 4) | inferred |
| 169 | 0x3bc4f0 | (register, 0x50c8, 4) = float_mult((register, 0x50e8, 4), (register, 0x50e8, 4)) | (register, 0x50c8, 4) | (register, 0x50e8, 4), (register, 0x50e8, 4) | inferred |
| 170 | 0x3bc4f0 | (register, 0x50cc, 4) = float_mult((register, 0x50ec, 4), (register, 0x50ec, 4)) | (register, 0x50cc, 4) | (register, 0x50ec, 4), (register, 0x50ec, 4) | inferred |
| 171 | 0x3bc4f4 | (register, 0x5200, 4) = float_sub((register, 0x5240, 4), (register, 0x52a4, 4)) | (register, 0x5200, 4) | (register, 0x5240, 4), (register, 0x52a4, 4) | inferred |
| 172 | 0x3bc4f4 | (register, 0x5204, 4) = float_sub((register, 0x5244, 4), (register, 0x52a4, 4)) | (register, 0x5204, 4) | (register, 0x5244, 4), (register, 0x52a4, 4) | inferred |
| 173 | 0x3bc4f4 | (register, 0x5208, 4) = float_sub((register, 0x5248, 4), (register, 0x52a4, 4)) | (register, 0x5208, 4) | (register, 0x5248, 4), (register, 0x52a4, 4) | inferred |
| 174 | 0x3bc4f4 | (register, 0x520c, 4) = float_sub((register, 0x524c, 4), (register, 0x52a4, 4)) | (register, 0x520c, 4) | (register, 0x524c, 4), (register, 0x52a4, 4) | inferred |
| 175 | 0x3bc4f8 | (register, 0x4800, 4) = float_mult((register, 0x50a0, 4), (register, 0x50a0, 4)) | (register, 0x4800, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4) | inferred |
| 176 | 0x3bc4f8 | (register, 0x4804, 4) = float_mult((register, 0x50a4, 4), (register, 0x50a4, 4)) | (register, 0x4804, 4) | (register, 0x50a4, 4), (register, 0x50a4, 4) | inferred |
| 177 | 0x3bc4f8 | (register, 0x4808, 4) = float_mult((register, 0x50a8, 4), (register, 0x50a8, 4)) | (register, 0x4808, 4) | (register, 0x50a8, 4), (register, 0x50a8, 4) | inferred |
| 178 | 0x3bc4f8 | (register, 0x480c, 4) = float_mult((register, 0x50ac, 4), (register, 0x50ac, 4)) | (register, 0x480c, 4) | (register, 0x50ac, 4), (register, 0x50ac, 4) | inferred |
| 179 | 0x3bc4f8 | (register, 0x50c0, 4) = float_add((register, 0x50c0, 4), (register, 0x4800, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (register, 0x4800, 4) | inferred |
| 180 | 0x3bc4f8 | (register, 0x50c4, 4) = float_add((register, 0x50c4, 4), (register, 0x4804, 4)) | (register, 0x50c4, 4) | (register, 0x50c4, 4), (register, 0x4804, 4) | inferred |
| 181 | 0x3bc4f8 | (register, 0x50c8, 4) = float_add((register, 0x50c8, 4), (register, 0x4808, 4)) | (register, 0x50c8, 4) | (register, 0x50c8, 4), (register, 0x4808, 4) | inferred |
| 182 | 0x3bc4f8 | (register, 0x50cc, 4) = float_add((register, 0x50cc, 4), (register, 0x480c, 4)) | (register, 0x50cc, 4) | (register, 0x50cc, 4), (register, 0x480c, 4) | inferred |
| 183 | 0x3bc4fc | (register, 0x4800, 4) = float_mult((register, 0x5200, 4), (register, 0x5200, 4)) | (register, 0x4800, 4) | (register, 0x5200, 4), (register, 0x5200, 4) | inferred |
| 184 | 0x3bc4fc | (register, 0x4804, 4) = float_mult((register, 0x5204, 4), (register, 0x5204, 4)) | (register, 0x4804, 4) | (register, 0x5204, 4), (register, 0x5204, 4) | inferred |
| 185 | 0x3bc4fc | (register, 0x4808, 4) = float_mult((register, 0x5208, 4), (register, 0x5208, 4)) | (register, 0x4808, 4) | (register, 0x5208, 4), (register, 0x5208, 4) | inferred |
| 186 | 0x3bc4fc | (register, 0x480c, 4) = float_mult((register, 0x520c, 4), (register, 0x520c, 4)) | (register, 0x480c, 4) | (register, 0x520c, 4), (register, 0x520c, 4) | inferred |
| 187 | 0x3bc4fc | (register, 0x50c0, 4) = float_add((register, 0x50c0, 4), (register, 0x4800, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (register, 0x4800, 4) | inferred |
| 188 | 0x3bc4fc | (register, 0x50c4, 4) = float_add((register, 0x50c4, 4), (register, 0x4804, 4)) | (register, 0x50c4, 4) | (register, 0x50c4, 4), (register, 0x4804, 4) | inferred |
| 189 | 0x3bc4fc | (register, 0x50c8, 4) = float_add((register, 0x50c8, 4), (register, 0x4808, 4)) | (register, 0x50c8, 4) | (register, 0x50c8, 4), (register, 0x4808, 4) | inferred |
| 190 | 0x3bc4fc | (register, 0x50cc, 4) = float_add((register, 0x50cc, 4), (register, 0x480c, 4)) | (register, 0x50cc, 4) | (register, 0x50cc, 4), (register, 0x480c, 4) | inferred |
| 191 | 0x3bc500 | (register, 0x5080, 16) = (const, 0xa3, 4)((unique, 0x10000056, 16), (register, 0x5080, 16), (const, 0x4, 1)) | (register, 0x5080, 16) | (const, 0xa3, 4), (unique, 0x10000056, 16), (register, 0x5080, 16),... | inferred |
| 192 | 0x3bc500 | (unique, 0x10000056, 8) = piece((unique, 0x1000005a, 4), (unique, 0x10000056, 4)) | (unique, 0x10000056, 8) | (unique, 0x1000005a, 4), (unique, 0x10000056, 4) | inferred |
| 193 | 0x3bc500 | (unique, 0x10000056, 12) = piece((unique, 0x1000005e, 4), (unique, 0x10000056, 8)) | (unique, 0x10000056, 12) | (unique, 0x1000005e, 4), (unique, 0x10000056, 8) | inferred |
| 194 | 0x3bc500 | (unique, 0x10000056, 16) = piece((unique, 0x10000062, 4), (unique, 0x10000056, 12)) | (unique, 0x10000056, 16) | (unique, 0x10000062, 4), (unique, 0x10000056, 12) | inferred |
| 195 | 0x3bc500 | (unique, 0x10000062, 4) = copy((register, 0x50cc, 4)) | (unique, 0x10000062, 4) | (register, 0x50cc, 4) | inferred |
| 196 | 0x3bc500 | (unique, 0x1000005e, 4) = copy((register, 0x50c8, 4)) | (unique, 0x1000005e, 4) | (register, 0x50c8, 4) | inferred |
| 197 | 0x3bc500 | (unique, 0x1000005a, 4) = copy((register, 0x50c4, 4)) | (unique, 0x1000005a, 4) | (register, 0x50c4, 4) | inferred |
| 198 | 0x3bc500 | (unique, 0x10000056, 4) = copy((register, 0x50c0, 4)) | (unique, 0x10000056, 4) | (register, 0x50c0, 4) | inferred |
| 199 | 0x3bc504 | (unique, 0x31400, 1) = int_notequal((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 200 | 0x3bc504 | if ((unique, 0x31400, 1)) goto (ram, 0x3bc4b8, 1) |  | (ram, 0x3bc4b8, 1), (unique, 0x31400, 1) | inferred |
| 201 | 0x3bc504 | (unique, 0x10000320, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000320, 8) | (unique, 0x23700, 8) | inferred |
| 202 | 0x3bc508 | (register, 0x5000, 16) = (const, 0xa3, 4)((register, 0x5060, 16), (register, 0x5080, 16), (const, 0x4, 1)) | (register, 0x5000, 16) | (const, 0xa3, 4), (register, 0x5060, 16), (register, 0x5080, 16), (... | inferred |
| 203 | 0x3bc50c | (unique, 0x10000338, 4) = (const, 0xa5, 4)((register, 0x5000, 16), (const, 0x4, 1)) | (unique, 0x10000338, 4) | (const, 0xa5, 4), (register, 0x5000, 16), (const, 0x4, 1) | inferred |
| 204 | 0x3bc50c | (register, 0x5000, 4) = cast((unique, 0x10000338, 4)) | (register, 0x5000, 4) | (unique, 0x10000338, 4) | inferred |
| 205 | 0x3bc510 | (unique, 0x100002ca, 1) = int_notequal((unique, 0x100002cb, 4), (const, 0x0, 4)) | (unique, 0x100002ca, 1) | (unique, 0x100002cb, 4), (const, 0x0, 4) | inferred |
| 206 | 0x3bc510 | if ((unique, 0x100002ca, 1)) goto (ram, 0x3bc51c, 1) |  | (ram, 0x3bc51c, 1), (unique, 0x100002ca, 1) | inferred |
| 207 | 0x3bc510 | (unique, 0x100002ba, 4) = phi((unique, 0x79a00, 4), (unique, 0x78c00, 4)) | (unique, 0x100002ba, 4) | (unique, 0x79a00, 4), (unique, 0x78c00, 4) | inferred |
| 208 | 0x3bc510 | (unique, 0x100002be, 8) = phi((unique, 0x10000328, 8), (unique, 0x23700, 8)) | (unique, 0x100002be, 8) | (unique, 0x10000328, 8), (unique, 0x23700, 8) | inferred |
| 209 | 0x3bc510 | (unique, 0x100002c6, 4) = phi((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x100002c6, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 210 | 0x3bc510 | (unique, 0x100002cb, 4) = phi((unique, 0x10000330, 4), (unique, 0x10000334, 4)) | (unique, 0x100002cb, 4) | (unique, 0x10000330, 4), (unique, 0x10000334, 4) | inferred |
| 211 | 0x3bc510 | (unique, 0x10000328, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000328, 8) | (register, 0x4040, 8) | inferred |
| 212 | 0x3bc510 | (unique, 0x10000330, 4) = copy((unique, 0x24300, 4)) | (unique, 0x10000330, 4) | (unique, 0x24300, 4) | inferred |
| 213 | 0x3bc51c | (register, 0x4040, 8) = phi((unique, 0x100002be, 8), (register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4040, 8) | (unique, 0x100002be, 8), (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 214 | 0x3bc51c | (register, 0x40a8, 4) = phi((unique, 0x100002ba, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x40a8, 4) | (unique, 0x100002ba, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 215 | 0x3bc51c | (unique, 0x100002e8, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x100002e8, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 216 | 0x3bc51c | (unique, 0x100002f0, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x100002f0, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 217 | 0x3bc51c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100002e8, 8) | exact |
| 218 | 0x3bc51c | (register, 0x5044, 4) = *((const, 0x1b1, 4)) | (register, 0x5044, 4) | (const, 0x1b1, 4), (unique, 0x100002f0, 8) | exact |
| 219 | 0x3bc520 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000028a, 8) | exact |
| 220 | 0x3bc520 | (unique, 0x1000028a, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000028a, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 221 | 0x3bc524 | (unique, 0x78c00, 4) = (register, 0x40a8, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x40a8, 4), (const, 0x1, 4) | exact |
| 222 | 0x3bc528 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0xc, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 223 | 0x3bc52c | (register, 0x5040, 4) = float_sub((unique, 0x1000033c, 4), (register, 0x52a0, 4)) | (register, 0x5040, 4) | (unique, 0x1000033c, 4), (register, 0x52a0, 4) | inferred |
| 224 | 0x3bc52c | (register, 0x5044, 4) = float_sub((unique, 0x10000340, 4), (register, 0x52a4, 4)) | (register, 0x5044, 4) | (unique, 0x10000340, 4), (register, 0x52a4, 4) | inferred |
| 225 | 0x3bc52c | (unique, 0x1000033c, 4) = cast((register, 0x5040, 4)) | (unique, 0x1000033c, 4) | (register, 0x5040, 4) | inferred |
| 226 | 0x3bc52c | (unique, 0x10000340, 4) = cast((register, 0x5044, 4)) | (unique, 0x10000340, 4) | (register, 0x5044, 4) | inferred |
| 227 | 0x3bc530 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x52c0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x52c0, 4) | inferred |
| 228 | 0x3bc534 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 229 | 0x3bc534 | (register, 0x5044, 4) = float_mult((register, 0x5044, 4), (register, 0x5044, 4)) | (register, 0x5044, 4) | (register, 0x5044, 4), (register, 0x5044, 4) | inferred |
| 230 | 0x3bc538 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 231 | 0x3bc538 | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 232 | 0x3bc540 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5044, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5044, 4) | inferred |
| 233 | 0x3bc548 | (unique, 0x10000334, 4) = copy((unique, 0x78c00, 4)) | (unique, 0x10000334, 4) | (unique, 0x78c00, 4) | inferred |
| 234 | 0x3bc550 | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (unique, 0x100002c6, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (unique, 0x100002c6, 4) | inferred |
| 235 | 0x3bc550 | if ((unique, 0x2b00, 1)) goto (ram, 0x3bc560, 1) |  | (ram, 0x3bc560, 1), (unique, 0x2b00, 1) | inferred |
| 236 | 0x3bc558 | (register, 0x5000, 4) = (ram, 0x3286f0, 8)((unique, 0x100002c6, 4)) | (register, 0x5000, 4) | (ram, 0x3286f0, 8), (unique, 0x100002c6, 4) | inferred |
| 237 | 0x3bc560 | (register, 0x5000, 4) = phi((unique, 0x100002c6, 4), (register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (unique, 0x100002c6, 4), (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 238 | 0x3bc568 | *((unique, 0x100002d7, 8)) = (register, 0x52c0, 4) |  | (const, 0x1b1, 4), (unique, 0x100002d7, 8), (register, 0x52c0, 4) | exact |
| 239 | 0x3bc568 | (unique, 0x1000029a, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000029a, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 240 | 0x3bc568 | (unique, 0x100002d7, 8) = ptrsub((unique, 0x1000029a, 8), (const, 0x0, 8)) | (unique, 0x100002d7, 8) | (unique, 0x1000029a, 8), (const, 0x0, 8) | inferred |
| 241 | 0x3bc56c | *((unique, 0x10000300, 8)) = (register, 0x52a0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000300, 8), (register, 0x52a0, 4) | exact |
| 242 | 0x3bc56c | (unique, 0x100002f8, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002f8, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 243 | 0x3bc56c | (unique, 0x10000300, 8) = ptrsub((unique, 0x100002f8, 8), (const, 0x4, 8)) | (unique, 0x10000300, 8) | (unique, 0x100002f8, 8), (const, 0x4, 8) | inferred |
| 244 | 0x3bc56c | (unique, 0x10000308, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000308, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 245 | 0x3bc56c | (unique, 0x10000310, 8) = ptrsub((unique, 0x10000308, 8), (const, 0x8, 8)) | (unique, 0x10000310, 8) | (unique, 0x10000308, 8), (const, 0x8, 8) | inferred |
| 246 | 0x3bc56c | *((unique, 0x10000310, 8)) = (register, 0x52a4, 4) |  | (const, 0x1b1, 4), (unique, 0x10000310, 8), (register, 0x52a4, 4) | exact |
| 247 | 0x3bc570 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 248 | 0x3bc574 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3f8020c5, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f8020c5, 4) | inferred |
| 249 | 0x3bc578 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 250 | 0x3bc578 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0xc, 8) | inferred |
| 251 | 0x3bc58c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -112 | local_70 | undefined1[16] | local | 0 | 0 | 0 |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -68 | local_44 | undefined8 | local | 0 | 0 | 0 |
| -60 | local_3c | undefined4 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x3bc400\n0x3bc460"]
    BB1["Block 1\n0x3bc484\n0x3bc488"]
    BB2["Block 2\n0x3bc464\n0x3bc478"]
    BB3["Block 3\n0x3bc48c\n0x3bc494"]
    BB4["Block 4\n0x3bc498\n0x3bc4b4"]
    BB5["Block 5\n0x3bc4b8\n0x3bc504"]
    BB6["Block 6\n0x3bc508\n0x3bc510"]
    BB7["Block 7\n0x3bc51c\n0x3bc548"]
    BB8["Block 8\n0x3bc510\n0x3bc510"]
    BB9["Block 9\n0x3bc54c\n0x3bc550"]
    BB10["Block 10\n0x3bc554\n0x3bc55c"]
    BB11["Block 11\n0x3bc560\n0x3bc58c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB11
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB5
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB7
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3bc400 | 0x3bc460 | 0 | 2 |
| 1 | 0x3bc484 | 0x3bc488 | 1 | 1 |
| 2 | 0x3bc464 | 0x3bc478 | 1 | 2 |
| 3 | 0x3bc48c | 0x3bc494 | 1 | 2 |
| 4 | 0x3bc498 | 0x3bc4b4 | 1 | 1 |
| 5 | 0x3bc4b8 | 0x3bc504 | 2 | 2 |
| 6 | 0x3bc508 | 0x3bc510 | 1 | 1 |
| 7 | 0x3bc51c | 0x3bc548 | 3 | 1 |
| 8 | 0x3bc510 | 0x3bc510 | 2 | 2 |
| 9 | 0x3bc54c | 0x3bc550 | 1 | 2 |
| 10 | 0x3bc554 | 0x3bc55c | 1 | 1 |
| 11 | 0x3bc560 | 0x3bc58c | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x3bc400\n0x3bc463"]
    BB1["Block 1\n0x3bc464\n0x3bc47b"]
    BB2["Block 2\n0x3bc47c\n0x3bc483"]
    BB3["Block 3\n0x3bc484\n0x3bc48b"]
    BB4["Block 4\n0x3bc48c\n0x3bc497"]
    BB5["Block 5\n0x3bc498\n0x3bc4b7"]
    BB6["Block 6\n0x3bc4b8\n0x3bc507"]
    BB7["Block 7\n0x3bc508\n0x3bc513"]
    BB8["Block 8\n0x3bc514\n0x3bc517"]
    BB9["Block 9\n0x3bc518\n0x3bc51b"]
    BB10["Block 10\n0x3bc51c\n0x3bc54b"]
    BB11["Block 11\n0x3bc54c\n0x3bc553"]
    BB12["Block 12\n0x3bc554\n0x3bc55f"]
    BB13["Block 13\n0x3bc560\n0x3bc58f"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB10
    BB3 -->|"UNCONDITIONAL JUMP"| BB13
    BB4 -->|"CONDITIONAL JUMP"| BB9
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3bc400 | 0x3bc463 | 25 |
| 1 | 0x3bc464 | 0x3bc47b | 6 |
| 2 | 0x3bc47c | 0x3bc483 | 2 |
| 3 | 0x3bc484 | 0x3bc48b | 2 |
| 4 | 0x3bc48c | 0x3bc497 | 3 |
| 5 | 0x3bc498 | 0x3bc4b7 | 8 |
| 6 | 0x3bc4b8 | 0x3bc507 | 20 |
| 7 | 0x3bc508 | 0x3bc513 | 3 |
| 8 | 0x3bc514 | 0x3bc517 | 1 |
| 9 | 0x3bc518 | 0x3bc51b | 1 |
| 10 | 0x3bc51c | 0x3bc54b | 12 |
| 11 | 0x3bc54c | 0x3bc553 | 2 |
| 12 | 0x3bc554 | 0x3bc55f | 3 |
| 13 | 0x3bc560 | 0x3bc58f | 12 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 2 | 7 |
| 2 | 8 |
| 8 | 9 |
| 9 | 10 |
| 0 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | morphTarget | RpMorphTarget * |
| parameter | boundingSphere | RwSphere * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x331590, 8) |
| call_arg | callee: (const, 0xa3, 4) |
| call_arg | callee: (const, 0xa3, 4) |
| call_arg | callee: (const, 0xa3, 4) |
| call_arg | callee: (const, 0xa5, 4) |
| call_arg | callee: (ram, 0x3286f0, 8) |
| global_write | addr: (unique, 0x100002d7, 8) |
| global_write | addr: (unique, 0x10000300, 8) |
| global_write | addr: (unique, 0x10000310, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpMorphTargetCalcBoundingSphere["RpMorphTargetCalcBoundingSphere"]
    RpMorphTargetCalcBoundingSphere_caller["RpMorphTargetCalcBoundingSphere"]
    RpMorphTargetCalcBoundingSphere_caller --> RpMorphTargetCalcBoundingSphere
    RpGeometryTransform_caller["RpGeometryTransform"]
    RpGeometryTransform_caller --> RpMorphTargetCalcBoundingSphere
    RwBBoxCalculate_callee["RwBBoxCalculate"]
    RpMorphTargetCalcBoundingSphere -->|"call"| RwBBoxCalculate_callee
    None_callee[""]
    RpMorphTargetCalcBoundingSphere -->|"call"| None_callee
    None_callee[""]
    RpMorphTargetCalcBoundingSphere -->|"call"| None_callee
    None_callee[""]
    RpMorphTargetCalcBoundingSphere -->|"call"| None_callee
    None_callee[""]
    RpMorphTargetCalcBoundingSphere -->|"call"| None_callee
    _rwSqrt_callee["_rwSqrt"]
    RpMorphTargetCalcBoundingSphere -->|"call"| _rwSqrt_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RpMorphTargetCalcBoundingSphere` | `—` | `0x31dd20` |
| `RpGeometryTransform` | `—` | `0x3bc2d4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwBBoxCalculate` | `—` | `0x331590` | `0x3bc434` | No | Yes | RwBBoxCalculate |
| `(const, 0xa3, 4)` | `—` | `(const, 0xa3, 4)` | `0x3bc4ec` | No | No |  |
| `(const, 0xa3, 4)` | `—` | `(const, 0xa3, 4)` | `0x3bc500` | No | No |  |
| `(const, 0xa3, 4)` | `—` | `(const, 0xa3, 4)` | `0x3bc508` | No | No |  |
| `(const, 0xa5, 4)` | `—` | `(const, 0xa5, 4)` | `0x3bc50c` | No | No |  |
| `_rwSqrt` | `—` | `0x3286f0` | `0x3bc558` | No | Yes | _rwSqrt |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93ff40` | — | — | DATA | No | Yes |
| `0x31dd2c` | RpMorphTargetCalcBoundingSphere | — | COMPUTED_CALL | Yes | Yes |
| `0x86af08` | — | — | INDIRECTION | No | Yes |
| `0x8986c0` | — | — | DATA | No | Yes |
| `0x3bc378` | RpGeometryTransform | — | UNCONDITIONAL_CALL | Yes | Yes |
