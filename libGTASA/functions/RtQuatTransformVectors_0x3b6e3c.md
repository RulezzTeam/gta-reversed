# Function: `RtQuatTransformVectors`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3b6e3c` |
| **Signature** | `RwV3d * RtQuatTransformVectors(RwV3d * vectorsOut, RwV3d * vectorsIn, RwInt32 numPoints, RtQuat * quat)` |
| **Return Type** | `RwV3d *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 130 |
| **Body Range** | `0x3b6e3c` .. `0x3b7043` |

## Function Metadata

**Comment:**

rtquat.cpp:466
DWARF DIE: 19cda2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3b6e3c
 * Signature: RwV3d * RtQuatTransformVectors(RwV3d * vectorsOut, RwV3d * vectorsIn, RwInt32 numPoints, RtQuat * quat)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: RwV3d * | RwV3d
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: RtQuat * | RtQuat
 * TYPE: float | float
 * TYPE: long | long
 * TYPE: RwReal * | RwReal
 * TYPE: int | int
 * TYPE: ulong | ulong
 */

/* rtquat.cpp:466
   DWARF DIE: 19cda2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RwV3d * RtQuatTransformVectors(RwV3d *vectorsOut,RwV3d *vectorsIn,RwInt32 numPoints,RtQuat *quat)

{
  RwV3d *pRVar1;
  RwReal *pRVar2;
  RwV3d *pRVar3;
  ulong uVar4;
  int iVar5;
  long lVar6;
  RwV3d *pRVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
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
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  
                    /* Unresolved local var: RwV3d * target@[DW_OP_reg0(x0)]
                       Unresolved local var: RwV3d * source@[DW_OP_reg1(x1)]
                       Begin: lexical_block_0
                       Unresolved local var: RwInt32 i@[???]
                       Unresolved local var: RwV3d TwoSinThetaAxis@[???]
                       Unresolved local var: RwV3d SinTwoThetaAxis@[???]
                       Unresolved local var: RwReal CosTwoTheta@[???] */
  fVar16 = quat->real;
  fVar12 = (quat->imag).x;
  fVar9 = (quat->imag).y;
  pRVar2 = &(quat->imag).z;
  fVar15 = *pRVar2;
  uVar4 = (ulong)(numPoints - 1);
  if (numPoints < 1) {
    return vectorsOut;
  }
  fVar8 = fVar12 + fVar12;
  fVar10 = fVar9 + fVar9;
  fVar11 = fVar15 + fVar15;
                    /* Begin: lexical_block_0_0 - Disjoint
                       Unresolved local var: RwV3d temp@[???]
                       Unresolved local var: RwReal dot@[???] */
  fVar13 = fVar16 * fVar8;
  fVar14 = fVar16 * fVar10;
  fVar9 = fVar16 * fVar16 - (fVar9 * fVar9 + fVar12 * fVar12 + fVar15 * fVar15);
  fVar16 = fVar16 * fVar11;
  if (3 < uVar4 + 1) {
    lVar6 = (uVar4 + 1) - (ulong)(numPoints & 3U);
    if (lVar6 != 0) {
      if ((vectorsIn + uVar4 + 1 <= vectorsOut || vectorsOut + uVar4 + 1 <= vectorsIn) &&
         ((RwV3d *)((long)&(quat->imag).z + 1U) <= vectorsOut || vectorsOut + uVar4 + 1 <= pRVar2))
      {
        fVar12 = (quat->imag).x;
        fVar15 = (quat->imag).z;
        fVar25 = (quat->imag).y;
        iVar5 = (int)lVar6;
        pRVar3 = vectorsOut + lVar6;
        pRVar1 = vectorsIn + lVar6;
        pRVar7 = vectorsOut;
        do {
          fVar26 = vectorsIn->x;
          fVar30 = vectorsIn->y;
          fVar34 = vectorsIn->z;
          fVar27 = vectorsIn[1].x;
          fVar31 = vectorsIn[1].y;
          fVar35 = vectorsIn[1].z;
          fVar28 = vectorsIn[2].x;
          fVar32 = vectorsIn[2].y;
          fVar37 = vectorsIn[2].z;
          fVar29 = vectorsIn[3].x;
          fVar33 = vectorsIn[3].y;
          fVar39 = vectorsIn[3].z;
          lVar6 = lVar6 + -4;
          fVar17 = -(fVar16 * fVar30) + fVar34 * fVar14;
          fVar18 = -(fVar16 * fVar31) + fVar35 * fVar14;
          fVar19 = -(fVar16 * fVar32) + fVar37 * fVar14;
          fVar20 = -(fVar16 * fVar33) + fVar39 * fVar14;
          fVar21 = -(fVar13 * fVar34) + fVar26 * fVar16;
          fVar22 = -(fVar13 * fVar35) + fVar27 * fVar16;
          fVar23 = -(fVar13 * fVar37) + fVar28 * fVar16;
          fVar24 = -(fVar13 * fVar39) + fVar29 * fVar16;
          fVar34 = fVar10 * fVar30 + fVar26 * fVar8 + fVar34 * fVar11;
          fVar35 = fVar10 * fVar31 + fVar27 * fVar8 + fVar35 * fVar11;
          fVar37 = fVar10 * fVar32 + fVar28 * fVar8 + fVar37 * fVar11;
          fVar39 = fVar10 * fVar33 + fVar29 * fVar8 + fVar39 * fVar11;
          fVar26 = -(fVar14 * fVar26) + fVar30 * fVar13;
          fVar27 = -(fVar14 * fVar27) + fVar31 * fVar13;
          fVar28 = -(fVar14 * fVar28) + fVar32 * fVar13;
          fVar29 = -(fVar14 * fVar29) + fVar33 * fVar13;
          pRVar7->x = fVar17;
          pRVar7->y = fVar21;
          pRVar7->z = fVar26;
          pRVar7[1].x = fVar18;
          pRVar7[1].y = fVar22;
          pRVar7[1].z = fVar27;
          pRVar7[2].x = fVar19;
          pRVar7[2].y = fVar23;
          pRVar7[2].z = fVar28;
          pRVar7[3].x = fVar20;
          pRVar7[3].y = fVar24;
          pRVar7[3].z = fVar29;
          fVar17 = fVar17 + fVar12 * fVar34;
          fVar18 = fVar18 + fVar12 * fVar35;
          fVar19 = fVar19 + fVar12 * fVar37;
          fVar20 = fVar20 + fVar12 * fVar39;
          fVar21 = fVar21 + fVar25 * fVar34;
          fVar22 = fVar22 + fVar25 * fVar35;
          fVar23 = fVar23 + fVar25 * fVar37;
          fVar24 = fVar24 + fVar25 * fVar39;
          fVar26 = fVar26 + fVar15 * fVar34;
          fVar27 = fVar27 + fVar15 * fVar35;
          fVar28 = fVar28 + fVar15 * fVar37;
          fVar29 = fVar29 + fVar15 * fVar39;
          pRVar7->x = fVar17;
          pRVar7->y = fVar21;
          pRVar7->z = fVar26;
          pRVar7[1].x = fVar18;
          pRVar7[1].y = fVar22;
          pRVar7[1].z = fVar27;
          pRVar7[2].x = fVar19;
          pRVar7[2].y = fVar23;
          pRVar7[2].z = fVar28;
          pRVar7[3].x = fVar20;
          pRVar7[3].y = fVar24;
          pRVar7[3].z = fVar29;
          pRVar2 = &vectorsIn->x;
          fVar33 = vectorsIn->y;
          fVar39 = vectorsIn->z;
          fVar30 = vectorsIn[1].x;
          fVar34 = vectorsIn[1].y;
          fVar36 = vectorsIn[1].z;
          fVar31 = vectorsIn[2].x;
          fVar35 = vectorsIn[2].y;
          fVar38 = vectorsIn[2].z;
          fVar32 = vectorsIn[3].x;
          fVar37 = vectorsIn[3].y;
          fVar40 = vectorsIn[3].z;
          vectorsIn = vectorsIn + 4;
          pRVar7->x = fVar17 + *pRVar2 * fVar9;
          pRVar7->y = fVar21 + fVar33 * fVar9;
          pRVar7->z = fVar26 + fVar39 * fVar9;
          pRVar7[1].x = fVar18 + fVar30 * fVar9;
          pRVar7[1].y = fVar22 + fVar34 * fVar9;
          pRVar7[1].z = fVar27 + fVar36 * fVar9;
          pRVar7[2].x = fVar19 + fVar31 * fVar9;
          pRVar7[2].y = fVar23 + fVar35 * fVar9;
          pRVar7[2].z = fVar28 + fVar38 * fVar9;
          pRVar7[3].x = fVar20 + fVar32 * fVar9;
          pRVar7[3].y = fVar24 + fVar37 * fVar9;
          pRVar7[3].z = fVar29 + fVar40 * fVar9;
          pRVar7 = pRVar7 + 4;
        } while (lVar6 != 0);
        vectorsIn = pRVar1;
        if ((numPoints & 3U) == 0) {
          return vectorsOut;
        }
        goto LAB_003b6fb0;
      }
    }
  }
  iVar5 = 0;
  pRVar3 = vectorsOut;
LAB_003b6fb0:
  iVar5 = numPoints - iVar5;
  do {
    fVar12 = vectorsIn->y;
    fVar25 = vectorsIn->z;
    fVar18 = vectorsIn->x;
    iVar5 = iVar5 + -1;
    fVar17 = fVar14 * fVar25 - fVar16 * fVar12;
    fVar19 = fVar16 * fVar18 - fVar13 * fVar25;
    fVar15 = fVar13 * fVar12 - fVar14 * fVar18;
    pRVar3->x = fVar17;
    pRVar3->y = fVar19;
    pRVar3->z = fVar15;
    fVar12 = fVar10 * fVar12 + fVar18 * fVar8 + fVar25 * fVar11;
    fVar17 = fVar17 + (quat->imag).x * fVar12;
    pRVar3->x = fVar17;
    fVar19 = fVar19 + (quat->imag).y * fVar12;
    pRVar3->y = fVar19;
    fVar15 = fVar15 + (quat->imag).z * fVar12;
    pRVar3->z = fVar15;
    pRVar3->x = fVar17 + vectorsIn->x * fVar9;
    pRVar3->y = fVar19 + vectorsIn->y * fVar9;
    pRVar2 = &vectorsIn->z;
    vectorsIn = vectorsIn + 1;
    pRVar3->z = fVar15 + *pRVar2 * fVar9;
    pRVar3 = pRVar3 + 1;
  } while (iVar5 != 0);
  return vectorsOut;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3b6e40` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x3b6e40` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4018, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3b6e44` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100004e9, 8)` | Load value from memory address |
| 3 | `0x3b6e44` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 4 | `0x3b6e44` | **PTRSUB** | `(unique, 0x10000049, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x3b6e44` | **PTRSUB** | `(unique, 0x10000051, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x3b6e44` | **PTRSUB** | `(unique, 0x100004e9, 8)` | `(unique, 0x10000049, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x3b6e44` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000051, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x3b6e48` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 9 | `0x3b6e48` | **PTRSUB** | `(unique, 0x10000061, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x3b6e48` | **PTRSUB** | `(register, 0x4040, 8)` | `(unique, 0x10000061, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x3b6e4c` | **INT_SUB** | `(unique, 0x7a800, 4)` | `(register, 0x4010, 4), (const, 0x1, 4)` | Integer subtraction |
| 12 | `0x3b6e4c` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x7a800, 4)` | Zero-extend integer to a larger bit-width |
| 13 | `0x3b6e50` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4010, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 14 | `0x3b6e50` | **CBRANCH** | `` | `(ram, 0x3b7040, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 15 | `0x3b6e54` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 16 | `0x3b6e58` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 17 | `0x3b6e58` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 18 | `0x3b6e5c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point addition |
| 19 | `0x3b6e60` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point addition |
| 20 | `0x3b6e64` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | Floating-point addition |
| 21 | `0x3b6e68` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 22 | `0x3b6e6c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 23 | `0x3b6e6c` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 24 | `0x3b6e70` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x50c0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 25 | `0x3b6e74` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x50c0, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 26 | `0x3b6e78` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x3, 8), (unique, 0x23700, 8)` | Unsigned integer less-than (<) |
| 27 | `0x3b6e7c` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x50c0, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 28 | `0x3b6e7c` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(unique, 0x199c00, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 29 | `0x3b6e80` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 30 | `0x3b6e84` | **CBRANCH** | `` | `(ram, 0x3b6fa4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 31 | `0x3b6e88` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4010, 4), (const, 0x3, 4)` | Bitwise AND |
| 32 | `0x3b6e88` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 33 | `0x3b6e8c` | **INT_SUB** | `(register, 0x4060, 8)` | `(unique, 0x23700, 8), (register, 0x4058, 8)` | Integer subtraction |
| 34 | `0x3b6e90` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 35 | `0x3b6e90` | **CBRANCH** | `` | `(ram, 0x3b6fa4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 36 | `0x3b6ea0` | **INT_ADD** | `(unique, 0x10000079, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 37 | `0x3b6ea0` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (unique, 0x10000079, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x3b6ea4` | **INT_ADD** | `(unique, 0x10000089, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 39 | `0x3b6ea4` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4008, 8), (unique, 0x10000089, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x3b6eac` | **PTRSUB** | `(unique, 0x10000099, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x3b6eac` | **PTRSUB** | `(unique, 0x10000501, 8)` | `(unique, 0x10000099, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x3b6eac` | **INT_ADD** | `(unique, 0x10000571, 8)` | `(unique, 0x10000569, 8), (const, 0x1, 8)` | Integer addition |
| 43 | `0x3b6eac` | **CAST** | `(unique, 0x10000569, 8)` | `(unique, 0x10000501, 8)` | Type cast without changing bit representation |
| 44 | `0x3b6eac` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000571, 8)` | Type cast without changing bit representation |
| 45 | `0x3b6eb0` | **INT_LESSEQUAL** | `(unique, 0x4f00, 1)` | `(unique, 0x24100, 8), (register, 0x4000, 8)` | Unsigned integer less-than-or-equal (<=) |
| 46 | `0x3b6eb8` | **INT_LESSEQUAL** | `(unique, 0x4f00, 1)` | `(unique, 0x24100, 8), (register, 0x4008, 8)` | Unsigned integer less-than-or-equal (<=) |
| 47 | `0x3b6ec4` | **INT_LESSEQUAL** | `(unique, 0x4f00, 1)` | `(unique, 0x23700, 8), (register, 0x4000, 8)` | Unsigned integer less-than-or-equal (<=) |
| 48 | `0x3b6ec8` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x24100, 8), (register, 0x4040, 8)` | Unsigned integer less-than-or-equal (<=) |
| 49 | `0x3b6ed4` | **CBRANCH** | `` | `(ram, 0x3b6fa8, 1), (unique, 0x10000543, 1)` | Conditional branch based on boolean condition |
| 50 | `0x3b6ed4` | **BOOL_OR** | `(unique, 0x10000543, 1)` | `(unique, 0x4f00, 1), (unique, 0x4f00, 1)` | Boolean OR |
| 51 | `0x3b6edc` | **CBRANCH** | `` | `(ram, 0x3b6fa8, 1), (unique, 0x10000546, 1)` | Conditional branch based on boolean condition |
| 52 | `0x3b6edc` | **BOOL_OR** | `(unique, 0x10000546, 1)` | `(unique, 0x4f00, 1), (register, 0x105, 1)` | Boolean OR |
| 53 | `0x3b6eec` | **LOAD** | `(unique, 0x33ea00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000511, 8)` | Load value from memory address |
| 54 | `0x3b6eec` | **PTRSUB** | `(unique, 0x100000a9, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x3b6eec` | **PTRSUB** | `(unique, 0x100000b1, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x3b6eec` | **PTRSUB** | `(unique, 0x10000511, 8)` | `(unique, 0x100000a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x3b6eec` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x100000b1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x3b6ef0` | **PTRSUB** | `(unique, 0x100000c1, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x3b6ef0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000c1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x3b6ef4` | **LOAD** | `(unique, 0x33ea00, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 61 | `0x3b6efc` | **LOAD** | `(unique, 0x33ea00, 4)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 62 | `0x3b6f04` | **SUBPIECE** | `(register, 0x4060, 4)` | `(register, 0x4060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 63 | `0x3b6f18` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (register, 0x4060, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x3b6f1c` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4008, 8), (register, 0x4060, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x3b6f2c` | **COPY** | `(unique, 0x10000561, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 66 | `0x3b6f30` | **LOAD** | `(register, 0x5320, 4)` | `(const, 0x1b1, 4), (unique, 0x100000e1, 8)` | Load value from memory address |
| 67 | `0x3b6f30` | **LOAD** | `(register, 0x5340, 4)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 68 | `0x3b6f30` | **LOAD** | `(register, 0x5360, 4)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 69 | `0x3b6f30` | **LOAD** | `(register, 0x5324, 4)` | `(const, 0x1b1, 4), (unique, 0x10000101, 8)` | Load value from memory address |
| 70 | `0x3b6f30` | **LOAD** | `(register, 0x5344, 4)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 71 | `0x3b6f30` | **LOAD** | `(register, 0x5364, 4)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 72 | `0x3b6f30` | **LOAD** | `(register, 0x5328, 4)` | `(const, 0x1b1, 4), (unique, 0x10000131, 8)` | Load value from memory address |
| 73 | `0x3b6f30` | **LOAD** | `(register, 0x5348, 4)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 74 | `0x3b6f30` | **LOAD** | `(register, 0x5368, 4)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 75 | `0x3b6f30` | **LOAD** | `(register, 0x532c, 4)` | `(const, 0x1b1, 4), (unique, 0x10000161, 8)` | Load value from memory address |
| 76 | `0x3b6f30` | **LOAD** | `(register, 0x534c, 4)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 77 | `0x3b6f30` | **LOAD** | `(register, 0x536c, 4)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 78 | `0x3b6f30` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x3104, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x3b6f30` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (register, 0x4060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x3b6f30` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x10000561, 8), (register, 0x3104, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x3b6f30` | **PTRSUB** | `(unique, 0x100000e1, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x3b6f30` | **PTRSUB** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x3b6f30` | **PTRSUB** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x3b6f30` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 85 | `0x3b6f30` | **PTRSUB** | `(unique, 0x10000101, 8)` | `(register, 0x3104, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x3b6f30` | **PTRADD** | `(unique, 0x10000109, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 87 | `0x3b6f30` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x10000109, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x3b6f30` | **PTRADD** | `(unique, 0x10000119, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 89 | `0x3b6f30` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x10000119, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x3b6f30` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 91 | `0x3b6f30` | **PTRSUB** | `(unique, 0x10000131, 8)` | `(register, 0x3104, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x3b6f30` | **PTRADD** | `(unique, 0x10000139, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 93 | `0x3b6f30` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x10000139, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x3b6f30` | **PTRADD** | `(unique, 0x10000149, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 95 | `0x3b6f30` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x10000149, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x3b6f30` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0x3, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 97 | `0x3b6f30` | **PTRSUB** | `(unique, 0x10000161, 8)` | `(register, 0x3104, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x3b6f30` | **PTRADD** | `(unique, 0x10000169, 8)` | `(register, 0x4008, 8), (const, 0x3, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 99 | `0x3b6f30` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x10000169, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x3b6f30` | **PTRADD** | `(unique, 0x10000179, 8)` | `(register, 0x4008, 8), (const, 0x3, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 101 | `0x3b6f30` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x10000179, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x3b6f34` | **INT_ADD** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffffc, 8)` | Integer addition |
| 103 | `0x3b6f38` | **FLOAT_MULT** | `(register, 0x53a0, 4)` | `(register, 0x50c0, 4), (register, 0x5340, 4)` | Floating-point multiplication |
| 104 | `0x3b6f38` | **FLOAT_MULT** | `(register, 0x53a4, 4)` | `(register, 0x50c0, 4), (register, 0x5344, 4)` | Floating-point multiplication |
| 105 | `0x3b6f38` | **FLOAT_MULT** | `(register, 0x53a8, 4)` | `(register, 0x50c0, 4), (register, 0x5348, 4)` | Floating-point multiplication |
| 106 | `0x3b6f38` | **FLOAT_MULT** | `(register, 0x53ac, 4)` | `(register, 0x50c0, 4), (register, 0x534c, 4)` | Floating-point multiplication |
| 107 | `0x3b6f3c` | **FLOAT_NEG** | `(register, 0x5100, 4)` | `(register, 0x53a0, 4)` | Floating-point negation (unary minus) |
| 108 | `0x3b6f3c` | **FLOAT_NEG** | `(register, 0x5104, 4)` | `(register, 0x53a4, 4)` | Floating-point negation (unary minus) |
| 109 | `0x3b6f3c` | **FLOAT_NEG** | `(register, 0x5108, 4)` | `(register, 0x53a8, 4)` | Floating-point negation (unary minus) |
| 110 | `0x3b6f3c` | **FLOAT_NEG** | `(register, 0x510c, 4)` | `(register, 0x53ac, 4)` | Floating-point negation (unary minus) |
| 111 | `0x3b6f40` | **FLOAT_MULT** | `(register, 0x53c0, 4)` | `(register, 0x5060, 4), (register, 0x5360, 4)` | Floating-point multiplication |
| 112 | `0x3b6f40` | **FLOAT_MULT** | `(register, 0x53c4, 4)` | `(register, 0x5060, 4), (register, 0x5364, 4)` | Floating-point multiplication |
| 113 | `0x3b6f40` | **FLOAT_MULT** | `(register, 0x53c8, 4)` | `(register, 0x5060, 4), (register, 0x5368, 4)` | Floating-point multiplication |
| 114 | `0x3b6f40` | **FLOAT_MULT** | `(register, 0x53cc, 4)` | `(register, 0x5060, 4), (register, 0x536c, 4)` | Floating-point multiplication |
| 115 | `0x3b6f44` | **FLOAT_MULT** | `(register, 0x4800, 4)` | `(register, 0x5360, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 116 | `0x3b6f44` | **FLOAT_MULT** | `(register, 0x4804, 4)` | `(register, 0x5364, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 117 | `0x3b6f44` | **FLOAT_MULT** | `(register, 0x4808, 4)` | `(register, 0x5368, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 118 | `0x3b6f44` | **FLOAT_MULT** | `(register, 0x480c, 4)` | `(register, 0x536c, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 119 | `0x3b6f44` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x4800, 4)` | Floating-point addition |
| 120 | `0x3b6f44` | **FLOAT_ADD** | `(register, 0x5104, 4)` | `(register, 0x5104, 4), (register, 0x4804, 4)` | Floating-point addition |
| 121 | `0x3b6f44` | **FLOAT_ADD** | `(register, 0x5108, 4)` | `(register, 0x5108, 4), (register, 0x4808, 4)` | Floating-point addition |
| 122 | `0x3b6f44` | **FLOAT_ADD** | `(register, 0x510c, 4)` | `(register, 0x510c, 4), (register, 0x480c, 4)` | Floating-point addition |
| 123 | `0x3b6f48` | **FLOAT_NEG** | `(register, 0x5120, 4)` | `(register, 0x53c0, 4)` | Floating-point negation (unary minus) |
| 124 | `0x3b6f48` | **FLOAT_NEG** | `(register, 0x5124, 4)` | `(register, 0x53c4, 4)` | Floating-point negation (unary minus) |
| 125 | `0x3b6f48` | **FLOAT_NEG** | `(register, 0x5128, 4)` | `(register, 0x53c8, 4)` | Floating-point negation (unary minus) |
| 126 | `0x3b6f48` | **FLOAT_NEG** | `(register, 0x512c, 4)` | `(register, 0x53cc, 4)` | Floating-point negation (unary minus) |
| 127 | `0x3b6f4c` | **FLOAT_MULT** | `(register, 0x5380, 4)` | `(register, 0x5020, 4), (register, 0x5340, 4)` | Floating-point multiplication |
| 128 | `0x3b6f4c` | **FLOAT_MULT** | `(register, 0x5384, 4)` | `(register, 0x5020, 4), (register, 0x5344, 4)` | Floating-point multiplication |
| 129 | `0x3b6f4c` | **FLOAT_MULT** | `(register, 0x5388, 4)` | `(register, 0x5020, 4), (register, 0x5348, 4)` | Floating-point multiplication |
| 130 | `0x3b6f4c` | **FLOAT_MULT** | `(register, 0x538c, 4)` | `(register, 0x5020, 4), (register, 0x534c, 4)` | Floating-point multiplication |
| 131 | `0x3b6f50` | **FLOAT_MULT** | `(register, 0x53a0, 4)` | `(register, 0x5080, 4), (register, 0x5320, 4)` | Floating-point multiplication |
| 132 | `0x3b6f50` | **FLOAT_MULT** | `(register, 0x53a4, 4)` | `(register, 0x5080, 4), (register, 0x5324, 4)` | Floating-point multiplication |
| 133 | `0x3b6f50` | **FLOAT_MULT** | `(register, 0x53a8, 4)` | `(register, 0x5080, 4), (register, 0x5328, 4)` | Floating-point multiplication |
| 134 | `0x3b6f50` | **FLOAT_MULT** | `(register, 0x53ac, 4)` | `(register, 0x5080, 4), (register, 0x532c, 4)` | Floating-point multiplication |
| 135 | `0x3b6f54` | **FLOAT_MULT** | `(register, 0x4800, 4)` | `(register, 0x5320, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 136 | `0x3b6f54` | **FLOAT_MULT** | `(register, 0x4804, 4)` | `(register, 0x5324, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 137 | `0x3b6f54` | **FLOAT_MULT** | `(register, 0x4808, 4)` | `(register, 0x5328, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 138 | `0x3b6f54` | **FLOAT_MULT** | `(register, 0x480c, 4)` | `(register, 0x532c, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 139 | `0x3b6f54` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x4800, 4)` | Floating-point addition |
| 140 | `0x3b6f54` | **FLOAT_ADD** | `(register, 0x5124, 4)` | `(register, 0x5124, 4), (register, 0x4804, 4)` | Floating-point addition |
| 141 | `0x3b6f54` | **FLOAT_ADD** | `(register, 0x5128, 4)` | `(register, 0x5128, 4), (register, 0x4808, 4)` | Floating-point addition |
| 142 | `0x3b6f54` | **FLOAT_ADD** | `(register, 0x512c, 4)` | `(register, 0x512c, 4), (register, 0x480c, 4)` | Floating-point addition |
| 143 | `0x3b6f58` | **FLOAT_MULT** | `(register, 0x4800, 4)` | `(register, 0x5320, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 144 | `0x3b6f58` | **FLOAT_MULT** | `(register, 0x4804, 4)` | `(register, 0x5324, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 145 | `0x3b6f58` | **FLOAT_MULT** | `(register, 0x4808, 4)` | `(register, 0x5328, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 146 | `0x3b6f58` | **FLOAT_MULT** | `(register, 0x480c, 4)` | `(register, 0x532c, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 147 | `0x3b6f58` | **FLOAT_ADD** | `(register, 0x5380, 4)` | `(register, 0x5380, 4), (register, 0x4800, 4)` | Floating-point addition |
| 148 | `0x3b6f58` | **FLOAT_ADD** | `(register, 0x5384, 4)` | `(register, 0x5384, 4), (register, 0x4804, 4)` | Floating-point addition |
| 149 | `0x3b6f58` | **FLOAT_ADD** | `(register, 0x5388, 4)` | `(register, 0x5388, 4), (register, 0x4808, 4)` | Floating-point addition |
| 150 | `0x3b6f58` | **FLOAT_ADD** | `(register, 0x538c, 4)` | `(register, 0x538c, 4), (register, 0x480c, 4)` | Floating-point addition |
| 151 | `0x3b6f5c` | **FLOAT_NEG** | `(register, 0x5140, 4)` | `(register, 0x53a0, 4)` | Floating-point negation (unary minus) |
| 152 | `0x3b6f5c` | **FLOAT_NEG** | `(register, 0x5144, 4)` | `(register, 0x53a4, 4)` | Floating-point negation (unary minus) |
| 153 | `0x3b6f5c` | **FLOAT_NEG** | `(register, 0x5148, 4)` | `(register, 0x53a8, 4)` | Floating-point negation (unary minus) |
| 154 | `0x3b6f5c` | **FLOAT_NEG** | `(register, 0x514c, 4)` | `(register, 0x53ac, 4)` | Floating-point negation (unary minus) |
| 155 | `0x3b6f60` | **FLOAT_MULT** | `(register, 0x4800, 4)` | `(register, 0x5360, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 156 | `0x3b6f60` | **FLOAT_MULT** | `(register, 0x4804, 4)` | `(register, 0x5364, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 157 | `0x3b6f60` | **FLOAT_MULT** | `(register, 0x4808, 4)` | `(register, 0x5368, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 158 | `0x3b6f60` | **FLOAT_MULT** | `(register, 0x480c, 4)` | `(register, 0x536c, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 159 | `0x3b6f60` | **FLOAT_ADD** | `(register, 0x5380, 4)` | `(register, 0x5380, 4), (register, 0x4800, 4)` | Floating-point addition |
| 160 | `0x3b6f60` | **FLOAT_ADD** | `(register, 0x5384, 4)` | `(register, 0x5384, 4), (register, 0x4804, 4)` | Floating-point addition |
| 161 | `0x3b6f60` | **FLOAT_ADD** | `(register, 0x5388, 4)` | `(register, 0x5388, 4), (register, 0x4808, 4)` | Floating-point addition |
| 162 | `0x3b6f60` | **FLOAT_ADD** | `(register, 0x538c, 4)` | `(register, 0x538c, 4), (register, 0x480c, 4)` | Floating-point addition |
| 163 | `0x3b6f64` | **FLOAT_MULT** | `(register, 0x4800, 4)` | `(register, 0x5340, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 164 | `0x3b6f64` | **FLOAT_MULT** | `(register, 0x4804, 4)` | `(register, 0x5344, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 165 | `0x3b6f64` | **FLOAT_MULT** | `(register, 0x4808, 4)` | `(register, 0x5348, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 166 | `0x3b6f64` | **FLOAT_MULT** | `(register, 0x480c, 4)` | `(register, 0x534c, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 167 | `0x3b6f64` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x4800, 4)` | Floating-point addition |
| 168 | `0x3b6f64` | **FLOAT_ADD** | `(register, 0x5144, 4)` | `(register, 0x5144, 4), (register, 0x4804, 4)` | Floating-point addition |
| 169 | `0x3b6f64` | **FLOAT_ADD** | `(register, 0x5148, 4)` | `(register, 0x5148, 4), (register, 0x4808, 4)` | Floating-point addition |
| 170 | `0x3b6f64` | **FLOAT_ADD** | `(register, 0x514c, 4)` | `(register, 0x514c, 4), (register, 0x480c, 4)` | Floating-point addition |
| 171 | `0x3b6f68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000189, 8), (register, 0x5100, 4)` | Store value to memory address |
| 172 | `0x3b6f68` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5120, 4)` | Store value to memory address |
| 173 | `0x3b6f68` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5140, 4)` | Store value to memory address |
| 174 | `0x3b6f68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001a9, 8), (register, 0x5104, 4)` | Store value to memory address |
| 175 | `0x3b6f68` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5124, 4)` | Store value to memory address |
| 176 | `0x3b6f68` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5144, 4)` | Store value to memory address |
| 177 | `0x3b6f68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001d9, 8), (register, 0x5108, 4)` | Store value to memory address |
| 178 | `0x3b6f68` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5128, 4)` | Store value to memory address |
| 179 | `0x3b6f68` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5148, 4)` | Store value to memory address |
| 180 | `0x3b6f68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000209, 8), (register, 0x510c, 4)` | Store value to memory address |
| 181 | `0x3b6f68` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x512c, 4)` | Store value to memory address |
| 182 | `0x3b6f68` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x514c, 4)` | Store value to memory address |
| 183 | `0x3b6f68` | **PTRSUB** | `(unique, 0x10000189, 8)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x3b6f68` | **PTRSUB** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x3b6f68` | **PTRSUB** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x3b6f68` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 187 | `0x3b6f68` | **PTRSUB** | `(unique, 0x100001a9, 8)` | `(register, 0x3104, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x3b6f68` | **PTRADD** | `(unique, 0x100001b1, 8)` | `(register, 0x4068, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 189 | `0x3b6f68` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x100001b1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x3b6f68` | **PTRADD** | `(unique, 0x100001c1, 8)` | `(register, 0x4068, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 191 | `0x3b6f68` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x100001c1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x3b6f68` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x2, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 193 | `0x3b6f68` | **PTRSUB** | `(unique, 0x100001d9, 8)` | `(register, 0x3104, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x3b6f68` | **PTRADD** | `(unique, 0x100001e1, 8)` | `(register, 0x4068, 8), (const, 0x2, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 195 | `0x3b6f68` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x100001e1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x3b6f68` | **PTRADD** | `(unique, 0x100001f1, 8)` | `(register, 0x4068, 8), (const, 0x2, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 197 | `0x3b6f68` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x100001f1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x3b6f68` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x3, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 199 | `0x3b6f68` | **PTRSUB** | `(unique, 0x10000209, 8)` | `(register, 0x3104, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x3b6f68` | **PTRADD** | `(unique, 0x10000211, 8)` | `(register, 0x4068, 8), (const, 0x3, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 201 | `0x3b6f68` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x10000211, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x3b6f68` | **PTRADD** | `(unique, 0x10000221, 8)` | `(register, 0x4068, 8), (const, 0x3, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 203 | `0x3b6f68` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x10000221, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x3b6f6c` | **FLOAT_MULT** | `(register, 0x4800, 4)` | `(unique, 0x33ea00, 4), (register, 0x5380, 4)` | Floating-point multiplication |
| 205 | `0x3b6f6c` | **FLOAT_MULT** | `(register, 0x4804, 4)` | `(unique, 0x33ea00, 4), (register, 0x5384, 4)` | Floating-point multiplication |
| 206 | `0x3b6f6c` | **FLOAT_MULT** | `(register, 0x4808, 4)` | `(unique, 0x33ea00, 4), (register, 0x5388, 4)` | Floating-point multiplication |
| 207 | `0x3b6f6c` | **FLOAT_MULT** | `(register, 0x480c, 4)` | `(unique, 0x33ea00, 4), (register, 0x538c, 4)` | Floating-point multiplication |
| 208 | `0x3b6f6c` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x4800, 4)` | Floating-point addition |
| 209 | `0x3b6f6c` | **FLOAT_ADD** | `(register, 0x5104, 4)` | `(register, 0x5104, 4), (register, 0x4804, 4)` | Floating-point addition |
| 210 | `0x3b6f6c` | **FLOAT_ADD** | `(register, 0x5108, 4)` | `(register, 0x5108, 4), (register, 0x4808, 4)` | Floating-point addition |
| 211 | `0x3b6f6c` | **FLOAT_ADD** | `(register, 0x510c, 4)` | `(register, 0x510c, 4), (register, 0x480c, 4)` | Floating-point addition |
| 212 | `0x3b6f70` | **FLOAT_MULT** | `(register, 0x4800, 4)` | `(unique, 0x33ea00, 4), (register, 0x5380, 4)` | Floating-point multiplication |
| 213 | `0x3b6f70` | **FLOAT_MULT** | `(register, 0x4804, 4)` | `(unique, 0x33ea00, 4), (register, 0x5384, 4)` | Floating-point multiplication |
| 214 | `0x3b6f70` | **FLOAT_MULT** | `(register, 0x4808, 4)` | `(unique, 0x33ea00, 4), (register, 0x5388, 4)` | Floating-point multiplication |
| 215 | `0x3b6f70` | **FLOAT_MULT** | `(register, 0x480c, 4)` | `(unique, 0x33ea00, 4), (register, 0x538c, 4)` | Floating-point multiplication |
| 216 | `0x3b6f70` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x4800, 4)` | Floating-point addition |
| 217 | `0x3b6f70` | **FLOAT_ADD** | `(register, 0x5124, 4)` | `(register, 0x5124, 4), (register, 0x4804, 4)` | Floating-point addition |
| 218 | `0x3b6f70` | **FLOAT_ADD** | `(register, 0x5128, 4)` | `(register, 0x5128, 4), (register, 0x4808, 4)` | Floating-point addition |
| 219 | `0x3b6f70` | **FLOAT_ADD** | `(register, 0x512c, 4)` | `(register, 0x512c, 4), (register, 0x480c, 4)` | Floating-point addition |
| 220 | `0x3b6f74` | **FLOAT_MULT** | `(register, 0x4800, 4)` | `(unique, 0x33ea00, 4), (register, 0x5380, 4)` | Floating-point multiplication |
| 221 | `0x3b6f74` | **FLOAT_MULT** | `(register, 0x4804, 4)` | `(unique, 0x33ea00, 4), (register, 0x5384, 4)` | Floating-point multiplication |
| 222 | `0x3b6f74` | **FLOAT_MULT** | `(register, 0x4808, 4)` | `(unique, 0x33ea00, 4), (register, 0x5388, 4)` | Floating-point multiplication |
| 223 | `0x3b6f74` | **FLOAT_MULT** | `(register, 0x480c, 4)` | `(unique, 0x33ea00, 4), (register, 0x538c, 4)` | Floating-point multiplication |
| 224 | `0x3b6f74` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x4800, 4)` | Floating-point addition |
| 225 | `0x3b6f74` | **FLOAT_ADD** | `(register, 0x5144, 4)` | `(register, 0x5144, 4), (register, 0x4804, 4)` | Floating-point addition |
| 226 | `0x3b6f74` | **FLOAT_ADD** | `(register, 0x5148, 4)` | `(register, 0x5148, 4), (register, 0x4808, 4)` | Floating-point addition |
| 227 | `0x3b6f74` | **FLOAT_ADD** | `(register, 0x514c, 4)` | `(register, 0x514c, 4), (register, 0x480c, 4)` | Floating-point addition |
| 228 | `0x3b6f78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000231, 8), (register, 0x5100, 4)` | Store value to memory address |
| 229 | `0x3b6f78` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5120, 4)` | Store value to memory address |
| 230 | `0x3b6f78` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5140, 4)` | Store value to memory address |
| 231 | `0x3b6f78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000251, 8), (register, 0x5104, 4)` | Store value to memory address |
| 232 | `0x3b6f78` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5124, 4)` | Store value to memory address |
| 233 | `0x3b6f78` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5144, 4)` | Store value to memory address |
| 234 | `0x3b6f78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000281, 8), (register, 0x5108, 4)` | Store value to memory address |
| 235 | `0x3b6f78` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5128, 4)` | Store value to memory address |
| 236 | `0x3b6f78` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5148, 4)` | Store value to memory address |
| 237 | `0x3b6f78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002b1, 8), (register, 0x510c, 4)` | Store value to memory address |
| 238 | `0x3b6f78` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x512c, 4)` | Store value to memory address |
| 239 | `0x3b6f78` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x514c, 4)` | Store value to memory address |
| 240 | `0x3b6f78` | **PTRSUB** | `(unique, 0x10000231, 8)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x3b6f78` | **PTRSUB** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x3b6f78` | **PTRSUB** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x3b6f78` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 244 | `0x3b6f78` | **PTRSUB** | `(unique, 0x10000251, 8)` | `(register, 0x3104, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x3b6f78` | **PTRADD** | `(unique, 0x10000259, 8)` | `(register, 0x4068, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 246 | `0x3b6f78` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x10000259, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x3b6f78` | **PTRADD** | `(unique, 0x10000269, 8)` | `(register, 0x4068, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 248 | `0x3b6f78` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x10000269, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x3b6f78` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x2, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 250 | `0x3b6f78` | **PTRSUB** | `(unique, 0x10000281, 8)` | `(register, 0x3104, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x3b6f78` | **PTRADD** | `(unique, 0x10000289, 8)` | `(register, 0x4068, 8), (const, 0x2, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 252 | `0x3b6f78` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x10000289, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x3b6f78` | **PTRADD** | `(unique, 0x10000299, 8)` | `(register, 0x4068, 8), (const, 0x2, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 254 | `0x3b6f78` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x10000299, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x3b6f78` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x3, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 256 | `0x3b6f78` | **PTRSUB** | `(unique, 0x100002b1, 8)` | `(register, 0x3104, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x3b6f78` | **PTRADD** | `(unique, 0x100002b9, 8)` | `(register, 0x4068, 8), (const, 0x3, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 258 | `0x3b6f78` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x100002b9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x3b6f78` | **PTRADD** | `(unique, 0x100002c9, 8)` | `(register, 0x4068, 8), (const, 0x3, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 260 | `0x3b6f78` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x100002c9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x3b6f7c` | **LOAD** | `(register, 0x5320, 4)` | `(const, 0x1b1, 4), (unique, 0x100002d9, 8)` | Load value from memory address |
| 262 | `0x3b6f7c` | **LOAD** | `(register, 0x5340, 4)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 263 | `0x3b6f7c` | **LOAD** | `(register, 0x5360, 4)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 264 | `0x3b6f7c` | **LOAD** | `(register, 0x5324, 4)` | `(const, 0x1b1, 4), (unique, 0x100002f9, 8)` | Load value from memory address |
| 265 | `0x3b6f7c` | **LOAD** | `(register, 0x5344, 4)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 266 | `0x3b6f7c` | **LOAD** | `(register, 0x5364, 4)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 267 | `0x3b6f7c` | **LOAD** | `(register, 0x5328, 4)` | `(const, 0x1b1, 4), (unique, 0x10000329, 8)` | Load value from memory address |
| 268 | `0x3b6f7c` | **LOAD** | `(register, 0x5348, 4)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 269 | `0x3b6f7c` | **LOAD** | `(register, 0x5368, 4)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 270 | `0x3b6f7c` | **LOAD** | `(register, 0x532c, 4)` | `(const, 0x1b1, 4), (unique, 0x10000359, 8)` | Load value from memory address |
| 271 | `0x3b6f7c` | **LOAD** | `(register, 0x534c, 4)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 272 | `0x3b6f7c` | **LOAD** | `(register, 0x536c, 4)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 273 | `0x3b6f7c` | **PTRSUB** | `(unique, 0x100002d9, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x3b6f7c` | **PTRSUB** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x3b6f7c` | **PTRSUB** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x3b6f7c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 277 | `0x3b6f7c` | **PTRSUB** | `(unique, 0x100002f9, 8)` | `(register, 0x3104, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x3b6f7c` | **PTRADD** | `(unique, 0x10000301, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 279 | `0x3b6f7c` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x10000301, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x3b6f7c` | **PTRADD** | `(unique, 0x10000311, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 281 | `0x3b6f7c` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x10000311, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x3b6f7c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 283 | `0x3b6f7c` | **PTRSUB** | `(unique, 0x10000329, 8)` | `(register, 0x3104, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x3b6f7c` | **PTRADD** | `(unique, 0x10000331, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 285 | `0x3b6f7c` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x10000331, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x3b6f7c` | **PTRADD** | `(unique, 0x10000341, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 287 | `0x3b6f7c` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x10000341, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x3b6f7c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0x3, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 289 | `0x3b6f7c` | **PTRSUB** | `(unique, 0x10000359, 8)` | `(register, 0x3104, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x3b6f7c` | **PTRADD** | `(unique, 0x10000361, 8)` | `(register, 0x4008, 8), (const, 0x3, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 291 | `0x3b6f7c` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x10000361, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x3b6f7c` | **PTRADD** | `(unique, 0x10000371, 8)` | `(register, 0x4008, 8), (const, 0x3, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 293 | `0x3b6f7c` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x10000371, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x3b6f7c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0x4, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 295 | `0x3b6f80` | **FLOAT_MULT** | `(register, 0x4800, 4)` | `(register, 0x5320, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 296 | `0x3b6f80` | **FLOAT_MULT** | `(register, 0x4804, 4)` | `(register, 0x5324, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 297 | `0x3b6f80` | **FLOAT_MULT** | `(register, 0x4808, 4)` | `(register, 0x5328, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 298 | `0x3b6f80` | **FLOAT_MULT** | `(register, 0x480c, 4)` | `(register, 0x532c, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 299 | `0x3b6f80` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x4800, 4)` | Floating-point addition |
| 300 | `0x3b6f80` | **FLOAT_ADD** | `(register, 0x5104, 4)` | `(register, 0x5104, 4), (register, 0x4804, 4)` | Floating-point addition |
| 301 | `0x3b6f80` | **FLOAT_ADD** | `(register, 0x5108, 4)` | `(register, 0x5108, 4), (register, 0x4808, 4)` | Floating-point addition |
| 302 | `0x3b6f80` | **FLOAT_ADD** | `(register, 0x510c, 4)` | `(register, 0x510c, 4), (register, 0x480c, 4)` | Floating-point addition |
| 303 | `0x3b6f84` | **FLOAT_MULT** | `(register, 0x4800, 4)` | `(register, 0x5340, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 304 | `0x3b6f84` | **FLOAT_MULT** | `(register, 0x4804, 4)` | `(register, 0x5344, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 305 | `0x3b6f84` | **FLOAT_MULT** | `(register, 0x4808, 4)` | `(register, 0x5348, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 306 | `0x3b6f84` | **FLOAT_MULT** | `(register, 0x480c, 4)` | `(register, 0x534c, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 307 | `0x3b6f84` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x4800, 4)` | Floating-point addition |
| 308 | `0x3b6f84` | **FLOAT_ADD** | `(register, 0x5124, 4)` | `(register, 0x5124, 4), (register, 0x4804, 4)` | Floating-point addition |
| 309 | `0x3b6f84` | **FLOAT_ADD** | `(register, 0x5128, 4)` | `(register, 0x5128, 4), (register, 0x4808, 4)` | Floating-point addition |
| 310 | `0x3b6f84` | **FLOAT_ADD** | `(register, 0x512c, 4)` | `(register, 0x512c, 4), (register, 0x480c, 4)` | Floating-point addition |
| 311 | `0x3b6f88` | **FLOAT_MULT** | `(register, 0x4800, 4)` | `(register, 0x5360, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 312 | `0x3b6f88` | **FLOAT_MULT** | `(register, 0x4804, 4)` | `(register, 0x5364, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 313 | `0x3b6f88` | **FLOAT_MULT** | `(register, 0x4808, 4)` | `(register, 0x5368, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 314 | `0x3b6f88` | **FLOAT_MULT** | `(register, 0x480c, 4)` | `(register, 0x536c, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 315 | `0x3b6f88` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x4800, 4)` | Floating-point addition |
| 316 | `0x3b6f88` | **FLOAT_ADD** | `(register, 0x5144, 4)` | `(register, 0x5144, 4), (register, 0x4804, 4)` | Floating-point addition |
| 317 | `0x3b6f88` | **FLOAT_ADD** | `(register, 0x5148, 4)` | `(register, 0x5148, 4), (register, 0x4808, 4)` | Floating-point addition |
| 318 | `0x3b6f88` | **FLOAT_ADD** | `(register, 0x514c, 4)` | `(register, 0x514c, 4), (register, 0x480c, 4)` | Floating-point addition |
| 319 | `0x3b6f8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000389, 8), (register, 0x5100, 4)` | Store value to memory address |
| 320 | `0x3b6f8c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5120, 4)` | Store value to memory address |
| 321 | `0x3b6f8c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5140, 4)` | Store value to memory address |
| 322 | `0x3b6f8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003a9, 8), (register, 0x5104, 4)` | Store value to memory address |
| 323 | `0x3b6f8c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5124, 4)` | Store value to memory address |
| 324 | `0x3b6f8c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5144, 4)` | Store value to memory address |
| 325 | `0x3b6f8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003d9, 8), (register, 0x5108, 4)` | Store value to memory address |
| 326 | `0x3b6f8c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5128, 4)` | Store value to memory address |
| 327 | `0x3b6f8c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5148, 4)` | Store value to memory address |
| 328 | `0x3b6f8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000409, 8), (register, 0x510c, 4)` | Store value to memory address |
| 329 | `0x3b6f8c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x512c, 4)` | Store value to memory address |
| 330 | `0x3b6f8c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x514c, 4)` | Store value to memory address |
| 331 | `0x3b6f8c` | **PTRSUB** | `(unique, 0x10000389, 8)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 332 | `0x3b6f8c` | **PTRSUB** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 333 | `0x3b6f8c` | **PTRSUB** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 334 | `0x3b6f8c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 335 | `0x3b6f8c` | **PTRSUB** | `(unique, 0x100003a9, 8)` | `(register, 0x3104, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 336 | `0x3b6f8c` | **PTRADD** | `(unique, 0x100003b1, 8)` | `(register, 0x4068, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 337 | `0x3b6f8c` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x100003b1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 338 | `0x3b6f8c` | **PTRADD** | `(unique, 0x100003c1, 8)` | `(register, 0x4068, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 339 | `0x3b6f8c` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x100003c1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 340 | `0x3b6f8c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x2, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 341 | `0x3b6f8c` | **PTRSUB** | `(unique, 0x100003d9, 8)` | `(register, 0x3104, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 342 | `0x3b6f8c` | **PTRADD** | `(unique, 0x100003e1, 8)` | `(register, 0x4068, 8), (const, 0x2, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 343 | `0x3b6f8c` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x100003e1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 344 | `0x3b6f8c` | **PTRADD** | `(unique, 0x100003f1, 8)` | `(register, 0x4068, 8), (const, 0x2, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 345 | `0x3b6f8c` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x100003f1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 346 | `0x3b6f8c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x3, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 347 | `0x3b6f8c` | **PTRSUB** | `(unique, 0x10000409, 8)` | `(register, 0x3104, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 348 | `0x3b6f8c` | **PTRADD** | `(unique, 0x10000411, 8)` | `(register, 0x4068, 8), (const, 0x3, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 349 | `0x3b6f8c` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x10000411, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 350 | `0x3b6f8c` | **PTRADD** | `(unique, 0x10000421, 8)` | `(register, 0x4068, 8), (const, 0x3, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 351 | `0x3b6f8c` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x10000421, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 352 | `0x3b6f8c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x4, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 353 | `0x3b6f90` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 354 | `0x3b6f90` | **CBRANCH** | `` | `(ram, 0x3b6f30, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 355 | `0x3b6f9c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 356 | `0x3b6f9c` | **CBRANCH** | `` | `(ram, 0x3b6fb0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 357 | `0x3b6f9c` | **COPY** | `(unique, 0x10000549, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 358 | `0x3b6f9c` | **COPY** | `(unique, 0x10000559, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 359 | `0x3b6fa8` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 360 | `0x3b6fac` | **COPY** | `(unique, 0x10000551, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 361 | `0x3b6fb0` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4010, 4), (register, 0x4050, 4)` | Integer subtraction |
| 362 | `0x3b6fb0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x10000549, 8), (unique, 0x10000551, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 363 | `0x3b6fb0` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x10000559, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 364 | `0x3b6fb0` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4060, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 365 | `0x3b6fb4` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 366 | `0x3b6fb4` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 367 | `0x3b6fb4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 368 | `0x3b6fb4` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 369 | `0x3b6fb4` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x79a00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 370 | `0x3b6fb4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 371 | `0x3b6fb4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 372 | `0x3b6fb8` | **LOAD** | `(register, 0x5220, 4)` | `(const, 0x1b1, 4), (unique, 0x10000449, 8)` | Load value from memory address |
| 373 | `0x3b6fb8` | **PTRSUB** | `(unique, 0x10000449, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 374 | `0x3b6fbc` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4050, 4), (const, 0xffffffff, 4)` | Integer addition |
| 375 | `0x3b6fc0` | **FLOAT_MULT** | `(register, 0x5240, 4)` | `(register, 0x50c0, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 376 | `0x3b6fc4` | **FLOAT_MULT** | `(register, 0x5260, 4)` | `(register, 0x5060, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 377 | `0x3b6fc8` | **FLOAT_MULT** | `(register, 0x5280, 4)` | `(register, 0x5080, 4), (register, 0x5220, 4)` | Floating-point multiplication |
| 378 | `0x3b6fcc` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5080, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 379 | `0x3b6fcc` | **FLOAT_SUB** | `(register, 0x5240, 4)` | `(unique, 0x199c00, 4), (register, 0x5240, 4)` | Floating-point subtraction |
| 380 | `0x3b6fd0` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x50c0, 4), (register, 0x5220, 4)` | Floating-point multiplication |
| 381 | `0x3b6fd0` | **FLOAT_SUB** | `(register, 0x5260, 4)` | `(unique, 0x199c00, 4), (register, 0x5260, 4)` | Floating-point subtraction |
| 382 | `0x3b6fd4` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5060, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 383 | `0x3b6fd4` | **FLOAT_SUB** | `(register, 0x5280, 4)` | `(unique, 0x199c00, 4), (register, 0x5280, 4)` | Floating-point subtraction |
| 384 | `0x3b6fd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000451, 8), (register, 0x5240, 4)` | Store value to memory address |
| 385 | `0x3b6fd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5260, 4)` | Store value to memory address |
| 386 | `0x3b6fd8` | **PTRSUB** | `(unique, 0x10000451, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 387 | `0x3b6fd8` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 388 | `0x3b6fdc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5280, 4)` | Store value to memory address |
| 389 | `0x3b6fdc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 390 | `0x3b6fe0` | **LOAD** | `(register, 0x52a0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000529, 8)` | Load value from memory address |
| 391 | `0x3b6fe0` | **PTRSUB** | `(unique, 0x10000469, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 392 | `0x3b6fe0` | **PTRSUB** | `(unique, 0x10000529, 8)` | `(unique, 0x10000469, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 393 | `0x3b6fe4` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x5020, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 394 | `0x3b6fe8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5220, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 395 | `0x3b6fe8` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 396 | `0x3b6fec` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5200, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 397 | `0x3b6fec` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 398 | `0x3b6ff0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x52a0, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 399 | `0x3b6ff0` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(register, 0x5240, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 400 | `0x3b6ff4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000471, 8), (register, 0x5200, 4)` | Store value to memory address |
| 401 | `0x3b6ff4` | **PTRSUB** | `(unique, 0x10000471, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 402 | `0x3b6ff8` | **LOAD** | `(register, 0x5220, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 403 | `0x3b6ff8` | **PTRSUB** | `(unique, 0x10000479, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 404 | `0x3b6ff8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000479, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 405 | `0x3b6ffc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5220, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 406 | `0x3b6ffc` | **FLOAT_ADD** | `(register, 0x5220, 4)` | `(register, 0x5260, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 407 | `0x3b7000` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5220, 4)` | Store value to memory address |
| 408 | `0x3b7000` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 409 | `0x3b7004` | **LOAD** | `(register, 0x5240, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 410 | `0x3b7004` | **PTRSUB** | `(unique, 0x10000491, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 411 | `0x3b7004` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000491, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 412 | `0x3b7008` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5240, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 413 | `0x3b7008` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x5280, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 414 | `0x3b700c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50e0, 4)` | Store value to memory address |
| 415 | `0x3b700c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 416 | `0x3b7010` | **LOAD** | `(register, 0x5240, 4)` | `(const, 0x1b1, 4), (unique, 0x100004a9, 8)` | Load value from memory address |
| 417 | `0x3b7010` | **PTRSUB** | `(unique, 0x100004a9, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 418 | `0x3b7014` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5240, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 419 | `0x3b7014` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(register, 0x5200, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 420 | `0x3b7018` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004b1, 8), (register, 0x5200, 4)` | Store value to memory address |
| 421 | `0x3b7018` | **PTRSUB** | `(unique, 0x100004b1, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 422 | `0x3b701c` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 423 | `0x3b701c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 424 | `0x3b7020` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5200, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 425 | `0x3b7020` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(register, 0x5220, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 426 | `0x3b7024` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5200, 4)` | Store value to memory address |
| 427 | `0x3b7024` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 428 | `0x3b7028` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 429 | `0x3b7028` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 430 | `0x3b702c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 431 | `0x3b7030` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5200, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 432 | `0x3b7030` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 433 | `0x3b7034` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50e0, 4)` | Store value to memory address |
| 434 | `0x3b7034` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 435 | `0x3b7038` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 436 | `0x3b703c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 437 | `0x3b703c` | **CBRANCH** | `` | `(ram, 0x3b6fb4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 438 | `0x3b7040` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 439 | `0x3b7040` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 440 | `0x3b7040` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SUB | Integer subtraction |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| FLOAT_SUB | Floating-point subtraction |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| BOOL_OR | Boolean OR |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_NEG | Floating-point negation (unary minus) |
| STORE | Store value to memory address |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| vectorsOut | (register, 0x4000, 8) | ? | — | 151 | 1702 | 1551 |
| vectorsIn | (unique, 0x23700, 8) | ? | — | 929 | 1675 | 746 |
| vectorsIn | (unique, 0x10000559, 8) | ? | — | 928 | 1701 | 773 |
| vectorsIn | (register, 0x3104, 8) | ? | — | 909 | 1633 | 724 |
| vectorsIn | (register, 0x4008, 8) | ? | — | 909 | 1633 | 724 |
| vectorsIn | (register, 0x4008, 8) | ? | — | 163 | 1548 | 1385 |
| vectorsIn | (register, 0x4048, 8) | ? | — | 929 | 1675 | 746 |
| vectorsIn | (register, 0x4048, 8) | ? | — | 928 | 929 | 1 |
| numPoints | (register, 0x4010, 4) | ? | — | 28 | 620 | 592 |
| quat | (register, 0x4018, 8) | ? | — | 1529 | 1667 | 138 |
| fVar39 | (register, 0x5360, 4) | ? | — | 520 | 561 | 41 |
| fVar39 | (register, 0x536c, 4) | ? | — | 340 | 418 | 78 |
| fVar39 | (register, 0x538c, 4) | ? | — | 422 | 483 | 61 |
| fVar38 | (register, 0x5368, 4) | ? | — | 532 | 563 | 31 |
| fVar40 | (register, 0x536c, 4) | ? | — | 538 | 564 | 26 |
| fVar35 | (register, 0x5348, 4) | ? | — | 530 | 553 | 23 |
| fVar35 | (register, 0x5364, 4) | ? | — | 328 | 416 | 88 |
| fVar35 | (register, 0x5384, 4) | ? | — | 420 | 481 | 61 |
| fVar34 | (register, 0x5344, 4) | ? | — | 524 | 552 | 28 |
| fVar34 | (register, 0x5360, 4) | ? | — | 322 | 415 | 93 |
| fVar34 | (register, 0x5380, 4) | ? | — | 419 | 480 | 61 |
| fVar37 | (register, 0x534c, 4) | ? | — | 536 | 554 | 18 |
| fVar37 | (register, 0x5368, 4) | ? | — | 334 | 417 | 83 |
| fVar37 | (register, 0x5388, 4) | ? | — | 421 | 482 | 61 |
| fVar36 | (register, 0x5364, 4) | ? | — | 526 | 562 | 36 |
| fVar31 | (register, 0x5328, 4) | ? | — | 528 | 543 | 15 |
| fVar31 | (register, 0x5344, 4) | ? | — | 326 | 426 | 100 |
| fVar30 | (register, 0x5324, 4) | ? | — | 522 | 542 | 20 |
| fVar30 | (register, 0x5340, 4) | ? | — | 320 | 425 | 105 |
| fVar33 | (register, 0x5340, 4) | ? | — | 518 | 551 | 33 |
| fVar33 | (register, 0x534c, 4) | ? | — | 338 | 428 | 90 |
| fVar32 | (register, 0x532c, 4) | ? | — | 534 | 544 | 10 |
| fVar32 | (register, 0x5348, 4) | ? | — | 332 | 427 | 95 |
| fVar27 | (register, 0x5144, 4) | ? | — | 485 | 566 | 81 |
| fVar27 | (register, 0x5144, 4) | ? | — | 430 | 485 | 55 |
| fVar27 | (register, 0x5324, 4) | ? | — | 324 | 400 | 76 |
| fVar26 | (register, 0x5140, 4) | ? | — | 484 | 565 | 81 |
| fVar26 | (register, 0x5140, 4) | ? | — | 429 | 484 | 55 |
| fVar26 | (register, 0x5320, 4) | ? | — | 318 | 399 | 81 |
| fVar29 | (register, 0x514c, 4) | ? | — | 487 | 568 | 81 |
| fVar29 | (register, 0x514c, 4) | ? | — | 432 | 487 | 55 |
| fVar29 | (register, 0x532c, 4) | ? | — | 336 | 402 | 66 |
| fVar28 | (register, 0x5148, 4) | ? | — | 486 | 567 | 81 |
| fVar28 | (register, 0x5148, 4) | ? | — | 431 | 486 | 55 |
| fVar28 | (register, 0x5328, 4) | ? | — | 330 | 401 | 71 |
| fVar23 | (register, 0x5128, 4) | ? | — | 476 | 557 | 81 |
| fVar23 | (register, 0x5128, 4) | ? | — | 395 | 476 | 81 |
| fVar22 | (register, 0x5124, 4) | ? | — | 475 | 556 | 81 |
| fVar22 | (register, 0x5124, 4) | ? | — | 394 | 475 | 81 |
| fVar25 | (unique, 0x33ea00, 4) | ? | — | 245 | 473 | 228 |
| fVar25 | (register, 0x5200, 4) | ? | — | 629 | 694 | 65 |
| fVar24 | (register, 0x512c, 4) | ? | — | 477 | 558 | 81 |
| fVar24 | (register, 0x512c, 4) | ? | — | 396 | 477 | 81 |
| fVar19 | (register, 0x5108, 4) | ? | — | 466 | 547 | 81 |
| fVar19 | (register, 0x5108, 4) | ? | — | 367 | 466 | 99 |
| fVar19 | (register, 0x5220, 4) | ? | — | 707 | 737 | 30 |
| fVar19 | (register, 0x5260, 4) | ? | — | 664 | 707 | 43 |
| fVar18 | (register, 0x5104, 4) | ? | — | 465 | 546 | 81 |
| fVar18 | (register, 0x5104, 4) | ? | — | 366 | 465 | 99 |
| fVar18 | (register, 0x5220, 4) | ? | — | 635 | 692 | 57 |
| fVar21 | (register, 0x5120, 4) | ? | — | 474 | 555 | 81 |
| fVar21 | (register, 0x5120, 4) | ? | — | 393 | 474 | 81 |
| fVar20 | (register, 0x510c, 4) | ? | — | 467 | 548 | 81 |
| fVar20 | (register, 0x510c, 4) | ? | — | 368 | 467 | 99 |
| fVar15 | (unique, 0x33ea00, 4) | ? | — | 229 | 483 | 254 |
| fVar15 | (register, 0x50a0, 4) | ? | — | 20 | 67 | 47 |
| fVar15 | (register, 0x50e0, 4) | ? | — | 717 | 754 | 37 |
| fVar15 | (register, 0x5280, 4) | ? | — | 670 | 717 | 47 |
| fVar14 | (register, 0x5080, 4) | ? | — | 74 | 657 | 583 |
| fVar17 | (register, 0x5100, 4) | ? | — | 464 | 545 | 81 |
| fVar17 | (register, 0x5100, 4) | ? | — | 365 | 464 | 99 |
| fVar17 | (register, 0x5200, 4) | ? | — | 697 | 727 | 30 |
| fVar17 | (register, 0x5240, 4) | ? | — | 658 | 697 | 39 |
| fVar16 | (register, 0x50c0, 4) | ? | — | 95 | 663 | 568 |
| fVar16 | (register, 0x50c0, 4) | ? | — | 2 | 95 | 93 |
| fVar11 | (register, 0x5040, 4) | ? | — | 55 | 694 | 639 |
| fVar10 | (register, 0x5020, 4) | ? | — | 50 | 687 | 637 |
| fVar13 | (register, 0x5060, 4) | ? | — | 69 | 669 | 600 |
| fVar12 | (unique, 0x33ea00, 4) | ? | — | 213 | 463 | 250 |
| fVar12 | (register, 0x5060, 4) | ? | — | 8 | 45 | 37 |
| fVar12 | (register, 0x50e0, 4) | ? | — | 623 | 687 | 64 |
| fVar12 | (register, 0x50e0, 4) | ? | — | 695 | 716 | 21 |
| pRVar7 | (unique, 0x10000561, 8) | ? | — | 950 | 1702 | 752 |
| pRVar7 | (register, 0x3104, 8) | ? | — | 950 | 1655 | 705 |
| pRVar7 | (register, 0x4068, 8) | ? | — | 950 | 1655 | 705 |
| lVar6 | (register, 0x4060, 8) | ? | — | 342 | 944 | 602 |
| lVar6 | (register, 0x4060, 8) | ? | — | 104 | 1548 | 1444 |
| lVar6 | (register, 0x4060, 8) | ? | — | 342 | 944 | 602 |
| fVar9 | (register, 0x5020, 4) | ? | — | 14 | 50 | 36 |
| fVar9 | (register, 0x50a0, 4) | ? | — | 90 | 753 | 663 |
| fVar8 | (register, 0x5000, 4) | ? | — | 45 | 692 | 647 |
| pRVar3 | (unique, 0x23700, 8) | ? | — | 923 | 1677 | 754 |
| pRVar3 | (unique, 0x24100, 8) | ? | — | 1547 | 1699 | 152 |
| pRVar3 | (unique, 0x10000549, 8) | ? | — | 921 | 1699 | 778 |
| pRVar3 | (unique, 0x10000551, 8) | ? | — | 921 | 1700 | 779 |
| pRVar3 | (register, 0x4040, 8) | ? | — | 923 | 1677 | 754 |
| pRVar3 | (register, 0x4040, 8) | ? | — | 921 | 923 | 2 |
| pRVar2 | (unique, 0xc000, 8) | ? | — | 741 | 1674 | 933 |
| pRVar2 | (unique, 0x100002d9, 8) | ? | — | 516 | 1612 | 1096 |
| pRVar2 | (register, 0x4040, 8) | ? | — | 20 | 1680 | 1660 |
| iVar5 | (unique, 0x78c00, 4) | ? | — | 640 | 1512 | 872 |
| iVar5 | (unique, 0x79a00, 4) | ? | — | 620 | 1512 | 892 |
| iVar5 | (register, 0x4050, 4) | ? | — | 640 | 1512 | 872 |
| iVar5 | (register, 0x4050, 4) | ? | — | 620 | 1492 | 872 |
| iVar5 | (register, 0x4050, 4) | ? | — | 1491 | 1492 | 1 |
| iVar5 | (register, 0x4060, 4) | ? | — | 943 | 1492 | 549 |
| uVar4 | (register, 0x4048, 8) | ? | — | 31 | 1538 | 1507 |
| pRVar1 | (unique, 0x24100, 8) | ? | — | 1548 | 1701 | 153 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| vectorsOut | RwV3d * | 1 |
| vectorsIn | RwV3d * | 7 |
| numPoints | typedef RwInt32 sdword | 1 |
| quat | RtQuat * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| vectorsOut | RwV3d * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| vectorsIn | (register, 0x4008, 8) | 0x3b6f30 | PTRSUB@0x3b6f30, PTRSUB@0x3b6f30, PTRSUB@0x3b6f30, PTRADD@0x3b6f30, PTRADD@0x3b6f30, PT... |
| vectorsIn | (register, 0x4048, 8) | 0x3b6fb4 | PTRSUB@0x3b6fb4, PTRSUB@0x3b6fb4, PTRSUB@0x3b6fb8, PTRSUB@0x3b7010, PTRSUB@0x3b701c, PT... |
| vectorsIn | (register, 0x4048, 8) | 0x3b6fb0 | MULTIEQUAL@0x3b6fb4 |
| pRVar7 | (register, 0x4068, 8) | 0x3b6f30 | PTRSUB@0x3b6f68, PTRSUB@0x3b6f68, PTRSUB@0x3b6f68, PTRADD@0x3b6f68, PTRADD@0x3b6f68, PT... |
| lVar6 | (register, 0x4060, 8) | 0x3b6f30 | INT_ADD@0x3b6f34 |
| pRVar3 | (register, 0x4040, 8) | 0x3b6fb4 | PTRSUB@0x3b6fd8, PTRSUB@0x3b6fd8, PTRSUB@0x3b6fdc, PTRSUB@0x3b6ff4, PTRSUB@0x3b7000, PT... |
| pRVar3 | (register, 0x4040, 8) | 0x3b6fb0 | MULTIEQUAL@0x3b6fb4 |
| iVar5 | (register, 0x4050, 4) | 0x3b6fb4 | INT_ADD@0x3b6fbc |
| iVar5 | (register, 0x4050, 4) | 0x3b6fb0 | INT_SUB@0x3b6fb0 |

### SSA Def-Use Graph

Nodes: 108 | Edges: 469

## Decompiler AST

Nodes: 897 | Edges: 896

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3b6e3c | — |
| block_1 | BlockNode | B1 | 0x3b7040 | — |
| block_2 | BlockNode | B2 | 0x3b6e54 | — |
| block_3 | BlockNode | B3 | 0x3b6e88 | — |
| block_4 | BlockNode | B4 | 0x3b6e94 | — |
| block_5 | BlockNode | B5 | 0x3b6ed8 | — |
| block_6 | BlockNode | B6 | 0x3b6fa8 | — |
| block_7 | BlockNode | B7 | 0x3b6ee0 | — |
| block_8 | BlockNode | B8 | 0x3b6f30 | — |
| block_9 | BlockNode | B9 | 0x3b6f94 | — |
| block_10 | BlockNode | B10 | 0x3b7040 | — |
| block_11 | BlockNode | B11 | 0x3b6fb0 | — |
| block_12 | BlockNode | B12 | 0x3b6fb4 | — |
| block_13 | BlockNode | B13 | 0x3b7040 | — |
| stmt_0 | StmtNode | load | 0x3b6e40 | 0 |
| expr_1 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3b6e40 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4018, 8), (const, 0xc, 8) | — | — |
| stmt_4 | StmtNode | load | 0x3b6e44 | 2 |
| expr_5 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x100004e9, 8) | — | — |
| stmt_6 | StmtNode | load | 0x3b6e44 | 3 |
| expr_7 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3b6e44 | 4 |
| expr_9 | ExprNode | (unique, 0x10000049, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3b6e44 | 5 |
| expr_11 | ExprNode | (unique, 0x10000051, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3b6e44 | 6 |
| expr_13 | ExprNode | (unique, 0x100004e9, 8) (unique, 0x10000049, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3b6e44 | 7 |
| expr_15 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000051, 8), (const, 0x4, 8) | — | — |
| stmt_16 | StmtNode | load | 0x3b6e48 | 8 |
| expr_17 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3b6e48 | 9 |
| expr_19 | ExprNode | (unique, 0x10000061, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3b6e48 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (unique, 0x10000061, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3b6e4c | 11 |
| expr_23 | ExprNode | (unique, 0x7a800, 4) (register, 0x4010, 4), (const, 0x1, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x3b6e4c | 12 |
| expr_25 | ExprNode | (register, 0x4048, 8) (unique, 0x7a800, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x3b6e50 | 13 |
| expr_27 | ExprNode | (unique, 0x2400, 1) (register, 0x4010, 4), (const, 0x1, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x3b6e50 | 14 |
| expr_29 | ExprNode | None (ram, 0x3b7040, 1), (unique, 0x2400, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x3b6e54 | 15 |
| expr_31 | ExprNode | (register, 0x5080, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x3b6e58 | 16 |
| expr_33 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x3b6e58 | 17 |
| expr_35 | ExprNode | (register, 0x50e0, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x3b6e5c | 18 |
| expr_37 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x3b6e60 | 19 |
| expr_39 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x3b6e64 | 20 |
| expr_41 | ExprNode | (register, 0x5040, 4) (register, 0x50a0, 4), (register, 0x50a0, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x3b6e68 | 21 |
| expr_43 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3b6e6c | 22 |
| expr_45 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (register, 0x50a0, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x3b6e6c | 23 |
| expr_47 | ExprNode | (register, 0x50a0, 4) (register, 0x50e0, 4), (unique, 0x176400, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x3b6e70 | 24 |
| expr_49 | ExprNode | (register, 0x5060, 4) (register, 0x50c0, 4), (register, 0x5000, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x3b6e74 | 25 |
| expr_51 | ExprNode | (register, 0x5080, 4) (register, 0x50c0, 4), (register, 0x5020, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x3b6e78 | 26 |
| expr_53 | ExprNode | (register, 0x105, 1) (const, 0x3, 8), (unique, 0x23700, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3b6e7c | 27 |
| expr_55 | ExprNode | (unique, 0x199c00, 4) (register, 0x50c0, 4), (register, 0x50c0, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x3b6e7c | 28 |
| expr_57 | ExprNode | (register, 0x50a0, 4) (unique, 0x199c00, 4), (register, 0x50a0, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x3b6e80 | 29 |
| expr_59 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (register, 0x5040, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x3b6e84 | 30 |
| expr_61 | ExprNode | None (ram, 0x3b6fa4, 1), (register, 0x105, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x3b6e88 | 31 |
| expr_63 | ExprNode | (unique, 0x24300, 4) (register, 0x4010, 4), (const, 0x3, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x3b6e88 | 32 |
| expr_65 | ExprNode | (register, 0x4058, 8) (unique, 0x24300, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x3b6e8c | 33 |
| expr_67 | ExprNode | (register, 0x4060, 8) (unique, 0x23700, 8), (register, 0x4058, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3b6e90 | 34 |
| expr_69 | ExprNode | (unique, 0x31600, 1) (register, 0x4060, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x3b6e90 | 35 |
| expr_71 | ExprNode | None (ram, 0x3b6fa4, 1), (unique, 0x31600, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x3b6ea0 | 36 |
| expr_73 | ExprNode | (unique, 0x10000079, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x3b6ea0 | 37 |
| expr_75 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (unique, 0x10000079, 8), (const, ... | — | — |
| stmt_76 | StmtNode | assignment | 0x3b6ea4 | 38 |
| expr_77 | ExprNode | (unique, 0x10000089, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x3b6ea4 | 39 |
| expr_79 | ExprNode | (unique, 0x24100, 8) (register, 0x4008, 8), (unique, 0x10000089, 8), (const, ... | — | — |
| stmt_80 | StmtNode | assignment | 0x3b6eac | 40 |
| expr_81 | ExprNode | (unique, 0x10000099, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x3b6eac | 41 |
| expr_83 | ExprNode | (unique, 0x10000501, 8) (unique, 0x10000099, 8), (const, 0x8, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x3b6eac | 42 |
| expr_85 | ExprNode | (unique, 0x10000571, 8) (unique, 0x10000569, 8), (const, 0x1, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x3b6eac | 43 |
| expr_87 | ExprNode | (unique, 0x10000569, 8) (unique, 0x10000501, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x3b6eac | 44 |
| expr_89 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000571, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x3b6eb0 | 45 |
| expr_91 | ExprNode | (unique, 0x4f00, 1) (unique, 0x24100, 8), (register, 0x4000, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x3b6eb8 | 46 |
| expr_93 | ExprNode | (unique, 0x4f00, 1) (unique, 0x24100, 8), (register, 0x4008, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x3b6ec4 | 47 |
| expr_95 | ExprNode | (unique, 0x4f00, 1) (unique, 0x23700, 8), (register, 0x4000, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x3b6ec8 | 48 |
| expr_97 | ExprNode | (register, 0x105, 1) (unique, 0x24100, 8), (register, 0x4040, 8) | — | — |
| stmt_98 | StmtNode | branch | 0x3b6ed4 | 49 |
| expr_99 | ExprNode | None (ram, 0x3b6fa8, 1), (unique, 0x10000543, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x3b6ed4 | 50 |
| expr_101 | ExprNode | (unique, 0x10000543, 1) (unique, 0x4f00, 1), (unique, 0x4f00, 1) | — | — |
| stmt_102 | StmtNode | branch | 0x3b6edc | 51 |
| expr_103 | ExprNode | None (ram, 0x3b6fa8, 1), (unique, 0x10000546, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x3b6edc | 52 |
| expr_105 | ExprNode | (unique, 0x10000546, 1) (unique, 0x4f00, 1), (register, 0x105, 1) | — | — |
| stmt_106 | StmtNode | load | 0x3b6eec | 53 |
| expr_107 | ExprNode | (unique, 0x33ea00, 4) (const, 0x1b1, 4), (unique, 0x10000511, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x3b6eec | 54 |
| expr_109 | ExprNode | (unique, 0x100000a9, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x3b6eec | 55 |
| expr_111 | ExprNode | (unique, 0x100000b1, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x3b6eec | 56 |
| expr_113 | ExprNode | (unique, 0x10000511, 8) (unique, 0x100000a9, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x3b6eec | 57 |
| expr_115 | ExprNode | (register, 0x3104, 8) (unique, 0x100000b1, 8), (const, 0x4, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x3b6ef0 | 58 |
| expr_117 | ExprNode | (unique, 0x100000c1, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x3b6ef0 | 59 |
| expr_119 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000c1, 8), (const, 0x8, 8) | — | — |
| stmt_120 | StmtNode | load | 0x3b6ef4 | 60 |
| expr_121 | ExprNode | (unique, 0x33ea00, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_122 | StmtNode | load | 0x3b6efc | 61 |
| expr_123 | ExprNode | (unique, 0x33ea00, 4) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x3b6f04 | 62 |
| expr_125 | ExprNode | (register, 0x4060, 4) (register, 0x4060, 8), (const, 0x0, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x3b6f18 | 63 |
| expr_127 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (register, 0x4060, 8), (const, 0x... | — | — |
| stmt_128 | StmtNode | assignment | 0x3b6f1c | 64 |
| expr_129 | ExprNode | (unique, 0x24100, 8) (register, 0x4008, 8), (register, 0x4060, 8), (const, 0x... | — | — |
| stmt_130 | StmtNode | assignment | 0x3b6f2c | 65 |
| expr_131 | ExprNode | (unique, 0x10000561, 8) (register, 0x4000, 8) | — | — |
| stmt_132 | StmtNode | load | 0x3b6f30 | 66 |
| expr_133 | ExprNode | (register, 0x5320, 4) (const, 0x1b1, 4), (unique, 0x100000e1, 8) | — | — |
| stmt_134 | StmtNode | load | 0x3b6f30 | 67 |
| expr_135 | ExprNode | (register, 0x5340, 4) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_136 | StmtNode | load | 0x3b6f30 | 68 |
| expr_137 | ExprNode | (register, 0x5360, 4) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_138 | StmtNode | load | 0x3b6f30 | 69 |
| expr_139 | ExprNode | (register, 0x5324, 4) (const, 0x1b1, 4), (unique, 0x10000101, 8) | — | — |
| stmt_140 | StmtNode | load | 0x3b6f30 | 70 |
| expr_141 | ExprNode | (register, 0x5344, 4) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_142 | StmtNode | load | 0x3b6f30 | 71 |
| expr_143 | ExprNode | (register, 0x5364, 4) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_144 | StmtNode | load | 0x3b6f30 | 72 |
| expr_145 | ExprNode | (register, 0x5328, 4) (const, 0x1b1, 4), (unique, 0x10000131, 8) | — | — |
| stmt_146 | StmtNode | load | 0x3b6f30 | 73 |
| expr_147 | ExprNode | (register, 0x5348, 4) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_148 | StmtNode | load | 0x3b6f30 | 74 |
| expr_149 | ExprNode | (register, 0x5368, 4) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_150 | StmtNode | load | 0x3b6f30 | 75 |
| expr_151 | ExprNode | (register, 0x532c, 4) (const, 0x1b1, 4), (unique, 0x10000161, 8) | — | — |
| stmt_152 | StmtNode | load | 0x3b6f30 | 76 |
| expr_153 | ExprNode | (register, 0x534c, 4) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_154 | StmtNode | load | 0x3b6f30 | 77 |
| expr_155 | ExprNode | (register, 0x536c, 4) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x3b6f30 | 78 |
| expr_157 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (register, 0x3104, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x3b6f30 | 79 |
| expr_159 | ExprNode | (register, 0x4060, 8) (register, 0x4060, 8), (register, 0x4060, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x3b6f30 | 80 |
| expr_161 | ExprNode | (register, 0x4068, 8) (unique, 0x10000561, 8), (register, 0x3104, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x3b6f30 | 81 |
| expr_163 | ExprNode | (unique, 0x100000e1, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x3b6f30 | 82 |
| expr_165 | ExprNode | (register, 0x3104, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x3b6f30 | 83 |
| expr_167 | ExprNode | (register, 0x3104, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x3b6f30 | 84 |
| expr_169 | ExprNode | (register, 0x3104, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0xc, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x3b6f30 | 85 |
| expr_171 | ExprNode | (unique, 0x10000101, 8) (register, 0x3104, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x3b6f30 | 86 |
| expr_173 | ExprNode | (unique, 0x10000109, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0xc, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x3b6f30 | 87 |
| expr_175 | ExprNode | (register, 0x3104, 8) (unique, 0x10000109, 8), (const, 0x4, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x3b6f30 | 88 |
| expr_177 | ExprNode | (unique, 0x10000119, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0xc, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x3b6f30 | 89 |
| expr_179 | ExprNode | (register, 0x3104, 8) (unique, 0x10000119, 8), (const, 0x8, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x3b6f30 | 90 |
| expr_181 | ExprNode | (register, 0x3104, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0xc, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x3b6f30 | 91 |
| expr_183 | ExprNode | (unique, 0x10000131, 8) (register, 0x3104, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x3b6f30 | 92 |
| expr_185 | ExprNode | (unique, 0x10000139, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0xc, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x3b6f30 | 93 |
| expr_187 | ExprNode | (register, 0x3104, 8) (unique, 0x10000139, 8), (const, 0x4, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x3b6f30 | 94 |
| expr_189 | ExprNode | (unique, 0x10000149, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0xc, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x3b6f30 | 95 |
| expr_191 | ExprNode | (register, 0x3104, 8) (unique, 0x10000149, 8), (const, 0x8, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x3b6f30 | 96 |
| expr_193 | ExprNode | (register, 0x3104, 8) (register, 0x4008, 8), (const, 0x3, 8), (const, 0xc, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x3b6f30 | 97 |
| expr_195 | ExprNode | (unique, 0x10000161, 8) (register, 0x3104, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x3b6f30 | 98 |
| expr_197 | ExprNode | (unique, 0x10000169, 8) (register, 0x4008, 8), (const, 0x3, 8), (const, 0xc, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x3b6f30 | 99 |
| expr_199 | ExprNode | (register, 0x3104, 8) (unique, 0x10000169, 8), (const, 0x4, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x3b6f30 | 100 |
| expr_201 | ExprNode | (unique, 0x10000179, 8) (register, 0x4008, 8), (const, 0x3, 8), (const, 0xc, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x3b6f30 | 101 |
| expr_203 | ExprNode | (register, 0x3104, 8) (unique, 0x10000179, 8), (const, 0x8, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x3b6f34 | 102 |
| expr_205 | ExprNode | (register, 0x4060, 8) (register, 0x4060, 8), (const, 0xfffffffffffffffc, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x3b6f38 | 103 |
| expr_207 | ExprNode | (register, 0x53a0, 4) (register, 0x50c0, 4), (register, 0x5340, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x3b6f38 | 104 |
| expr_209 | ExprNode | (register, 0x53a4, 4) (register, 0x50c0, 4), (register, 0x5344, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x3b6f38 | 105 |
| expr_211 | ExprNode | (register, 0x53a8, 4) (register, 0x50c0, 4), (register, 0x5348, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x3b6f38 | 106 |
| expr_213 | ExprNode | (register, 0x53ac, 4) (register, 0x50c0, 4), (register, 0x534c, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x3b6f3c | 107 |
| expr_215 | ExprNode | (register, 0x5100, 4) (register, 0x53a0, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x3b6f3c | 108 |
| expr_217 | ExprNode | (register, 0x5104, 4) (register, 0x53a4, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x3b6f3c | 109 |
| expr_219 | ExprNode | (register, 0x5108, 4) (register, 0x53a8, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x3b6f3c | 110 |
| expr_221 | ExprNode | (register, 0x510c, 4) (register, 0x53ac, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x3b6f40 | 111 |
| expr_223 | ExprNode | (register, 0x53c0, 4) (register, 0x5060, 4), (register, 0x5360, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x3b6f40 | 112 |
| expr_225 | ExprNode | (register, 0x53c4, 4) (register, 0x5060, 4), (register, 0x5364, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x3b6f40 | 113 |
| expr_227 | ExprNode | (register, 0x53c8, 4) (register, 0x5060, 4), (register, 0x5368, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x3b6f40 | 114 |
| expr_229 | ExprNode | (register, 0x53cc, 4) (register, 0x5060, 4), (register, 0x536c, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x3b6f44 | 115 |
| expr_231 | ExprNode | (register, 0x4800, 4) (register, 0x5360, 4), (register, 0x5080, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x3b6f44 | 116 |
| expr_233 | ExprNode | (register, 0x4804, 4) (register, 0x5364, 4), (register, 0x5080, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x3b6f44 | 117 |
| expr_235 | ExprNode | (register, 0x4808, 4) (register, 0x5368, 4), (register, 0x5080, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x3b6f44 | 118 |
| expr_237 | ExprNode | (register, 0x480c, 4) (register, 0x536c, 4), (register, 0x5080, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x3b6f44 | 119 |
| expr_239 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x4800, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x3b6f44 | 120 |
| expr_241 | ExprNode | (register, 0x5104, 4) (register, 0x5104, 4), (register, 0x4804, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x3b6f44 | 121 |
| expr_243 | ExprNode | (register, 0x5108, 4) (register, 0x5108, 4), (register, 0x4808, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x3b6f44 | 122 |
| expr_245 | ExprNode | (register, 0x510c, 4) (register, 0x510c, 4), (register, 0x480c, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x3b6f48 | 123 |
| expr_247 | ExprNode | (register, 0x5120, 4) (register, 0x53c0, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x3b6f48 | 124 |
| expr_249 | ExprNode | (register, 0x5124, 4) (register, 0x53c4, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x3b6f48 | 125 |
| expr_251 | ExprNode | (register, 0x5128, 4) (register, 0x53c8, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x3b6f48 | 126 |
| expr_253 | ExprNode | (register, 0x512c, 4) (register, 0x53cc, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x3b6f4c | 127 |
| expr_255 | ExprNode | (register, 0x5380, 4) (register, 0x5020, 4), (register, 0x5340, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x3b6f4c | 128 |
| expr_257 | ExprNode | (register, 0x5384, 4) (register, 0x5020, 4), (register, 0x5344, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x3b6f4c | 129 |
| expr_259 | ExprNode | (register, 0x5388, 4) (register, 0x5020, 4), (register, 0x5348, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x3b6f4c | 130 |
| expr_261 | ExprNode | (register, 0x538c, 4) (register, 0x5020, 4), (register, 0x534c, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x3b6f50 | 131 |
| expr_263 | ExprNode | (register, 0x53a0, 4) (register, 0x5080, 4), (register, 0x5320, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x3b6f50 | 132 |
| expr_265 | ExprNode | (register, 0x53a4, 4) (register, 0x5080, 4), (register, 0x5324, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x3b6f50 | 133 |
| expr_267 | ExprNode | (register, 0x53a8, 4) (register, 0x5080, 4), (register, 0x5328, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x3b6f50 | 134 |
| expr_269 | ExprNode | (register, 0x53ac, 4) (register, 0x5080, 4), (register, 0x532c, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x3b6f54 | 135 |
| expr_271 | ExprNode | (register, 0x4800, 4) (register, 0x5320, 4), (register, 0x50c0, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x3b6f54 | 136 |
| expr_273 | ExprNode | (register, 0x4804, 4) (register, 0x5324, 4), (register, 0x50c0, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x3b6f54 | 137 |
| expr_275 | ExprNode | (register, 0x4808, 4) (register, 0x5328, 4), (register, 0x50c0, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x3b6f54 | 138 |
| expr_277 | ExprNode | (register, 0x480c, 4) (register, 0x532c, 4), (register, 0x50c0, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x3b6f54 | 139 |
| expr_279 | ExprNode | (register, 0x5120, 4) (register, 0x5120, 4), (register, 0x4800, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x3b6f54 | 140 |
| expr_281 | ExprNode | (register, 0x5124, 4) (register, 0x5124, 4), (register, 0x4804, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x3b6f54 | 141 |
| expr_283 | ExprNode | (register, 0x5128, 4) (register, 0x5128, 4), (register, 0x4808, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x3b6f54 | 142 |
| expr_285 | ExprNode | (register, 0x512c, 4) (register, 0x512c, 4), (register, 0x480c, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x3b6f58 | 143 |
| expr_287 | ExprNode | (register, 0x4800, 4) (register, 0x5320, 4), (register, 0x5000, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x3b6f58 | 144 |
| expr_289 | ExprNode | (register, 0x4804, 4) (register, 0x5324, 4), (register, 0x5000, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x3b6f58 | 145 |
| expr_291 | ExprNode | (register, 0x4808, 4) (register, 0x5328, 4), (register, 0x5000, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x3b6f58 | 146 |
| expr_293 | ExprNode | (register, 0x480c, 4) (register, 0x532c, 4), (register, 0x5000, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x3b6f58 | 147 |
| expr_295 | ExprNode | (register, 0x5380, 4) (register, 0x5380, 4), (register, 0x4800, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x3b6f58 | 148 |
| expr_297 | ExprNode | (register, 0x5384, 4) (register, 0x5384, 4), (register, 0x4804, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x3b6f58 | 149 |
| expr_299 | ExprNode | (register, 0x5388, 4) (register, 0x5388, 4), (register, 0x4808, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x3b6f58 | 150 |
| expr_301 | ExprNode | (register, 0x538c, 4) (register, 0x538c, 4), (register, 0x480c, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x3b6f5c | 151 |
| expr_303 | ExprNode | (register, 0x5140, 4) (register, 0x53a0, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x3b6f5c | 152 |
| expr_305 | ExprNode | (register, 0x5144, 4) (register, 0x53a4, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x3b6f5c | 153 |
| expr_307 | ExprNode | (register, 0x5148, 4) (register, 0x53a8, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x3b6f5c | 154 |
| expr_309 | ExprNode | (register, 0x514c, 4) (register, 0x53ac, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x3b6f60 | 155 |
| expr_311 | ExprNode | (register, 0x4800, 4) (register, 0x5360, 4), (register, 0x5040, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x3b6f60 | 156 |
| expr_313 | ExprNode | (register, 0x4804, 4) (register, 0x5364, 4), (register, 0x5040, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x3b6f60 | 157 |
| expr_315 | ExprNode | (register, 0x4808, 4) (register, 0x5368, 4), (register, 0x5040, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x3b6f60 | 158 |
| expr_317 | ExprNode | (register, 0x480c, 4) (register, 0x536c, 4), (register, 0x5040, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x3b6f60 | 159 |
| expr_319 | ExprNode | (register, 0x5380, 4) (register, 0x5380, 4), (register, 0x4800, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x3b6f60 | 160 |
| expr_321 | ExprNode | (register, 0x5384, 4) (register, 0x5384, 4), (register, 0x4804, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x3b6f60 | 161 |
| expr_323 | ExprNode | (register, 0x5388, 4) (register, 0x5388, 4), (register, 0x4808, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x3b6f60 | 162 |
| expr_325 | ExprNode | (register, 0x538c, 4) (register, 0x538c, 4), (register, 0x480c, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x3b6f64 | 163 |
| expr_327 | ExprNode | (register, 0x4800, 4) (register, 0x5340, 4), (register, 0x5060, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x3b6f64 | 164 |
| expr_329 | ExprNode | (register, 0x4804, 4) (register, 0x5344, 4), (register, 0x5060, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x3b6f64 | 165 |
| expr_331 | ExprNode | (register, 0x4808, 4) (register, 0x5348, 4), (register, 0x5060, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x3b6f64 | 166 |
| expr_333 | ExprNode | (register, 0x480c, 4) (register, 0x534c, 4), (register, 0x5060, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x3b6f64 | 167 |
| expr_335 | ExprNode | (register, 0x5140, 4) (register, 0x5140, 4), (register, 0x4800, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x3b6f64 | 168 |
| expr_337 | ExprNode | (register, 0x5144, 4) (register, 0x5144, 4), (register, 0x4804, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x3b6f64 | 169 |
| expr_339 | ExprNode | (register, 0x5148, 4) (register, 0x5148, 4), (register, 0x4808, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x3b6f64 | 170 |
| expr_341 | ExprNode | (register, 0x514c, 4) (register, 0x514c, 4), (register, 0x480c, 4) | — | — |
| stmt_342 | StmtNode | store | 0x3b6f68 | 171 |
| expr_343 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000189, 8), (register, 0x5100, 4) | — | — |
| stmt_344 | StmtNode | store | 0x3b6f68 | 172 |
| expr_345 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5120, 4) | — | — |
| stmt_346 | StmtNode | store | 0x3b6f68 | 173 |
| expr_347 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5140, 4) | — | — |
| stmt_348 | StmtNode | store | 0x3b6f68 | 174 |
| expr_349 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001a9, 8), (register, 0x5104, 4) | — | — |
| stmt_350 | StmtNode | store | 0x3b6f68 | 175 |
| expr_351 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5124, 4) | — | — |
| stmt_352 | StmtNode | store | 0x3b6f68 | 176 |
| expr_353 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5144, 4) | — | — |
| stmt_354 | StmtNode | store | 0x3b6f68 | 177 |
| expr_355 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001d9, 8), (register, 0x5108, 4) | — | — |
| stmt_356 | StmtNode | store | 0x3b6f68 | 178 |
| expr_357 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5128, 4) | — | — |
| stmt_358 | StmtNode | store | 0x3b6f68 | 179 |
| expr_359 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5148, 4) | — | — |
| stmt_360 | StmtNode | store | 0x3b6f68 | 180 |
| expr_361 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000209, 8), (register, 0x510c, 4) | — | — |
| stmt_362 | StmtNode | store | 0x3b6f68 | 181 |
| expr_363 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x512c, 4) | — | — |
| stmt_364 | StmtNode | store | 0x3b6f68 | 182 |
| expr_365 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x514c, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x3b6f68 | 183 |
| expr_367 | ExprNode | (unique, 0x10000189, 8) (register, 0x4068, 8), (const, 0x0, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x3b6f68 | 184 |
| expr_369 | ExprNode | (register, 0x3104, 8) (register, 0x4068, 8), (const, 0x4, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x3b6f68 | 185 |
| expr_371 | ExprNode | (register, 0x3104, 8) (register, 0x4068, 8), (const, 0x8, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x3b6f68 | 186 |
| expr_373 | ExprNode | (register, 0x3104, 8) (register, 0x4068, 8), (const, 0x1, 8), (const, 0xc, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x3b6f68 | 187 |
| expr_375 | ExprNode | (unique, 0x100001a9, 8) (register, 0x3104, 8), (const, 0x0, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x3b6f68 | 188 |
| expr_377 | ExprNode | (unique, 0x100001b1, 8) (register, 0x4068, 8), (const, 0x1, 8), (const, 0xc, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x3b6f68 | 189 |
| expr_379 | ExprNode | (register, 0x3104, 8) (unique, 0x100001b1, 8), (const, 0x4, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x3b6f68 | 190 |
| expr_381 | ExprNode | (unique, 0x100001c1, 8) (register, 0x4068, 8), (const, 0x1, 8), (const, 0xc, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x3b6f68 | 191 |
| expr_383 | ExprNode | (register, 0x3104, 8) (unique, 0x100001c1, 8), (const, 0x8, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x3b6f68 | 192 |
| expr_385 | ExprNode | (register, 0x3104, 8) (register, 0x4068, 8), (const, 0x2, 8), (const, 0xc, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x3b6f68 | 193 |
| expr_387 | ExprNode | (unique, 0x100001d9, 8) (register, 0x3104, 8), (const, 0x0, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x3b6f68 | 194 |
| expr_389 | ExprNode | (unique, 0x100001e1, 8) (register, 0x4068, 8), (const, 0x2, 8), (const, 0xc, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x3b6f68 | 195 |
| expr_391 | ExprNode | (register, 0x3104, 8) (unique, 0x100001e1, 8), (const, 0x4, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x3b6f68 | 196 |
| expr_393 | ExprNode | (unique, 0x100001f1, 8) (register, 0x4068, 8), (const, 0x2, 8), (const, 0xc, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x3b6f68 | 197 |
| expr_395 | ExprNode | (register, 0x3104, 8) (unique, 0x100001f1, 8), (const, 0x8, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x3b6f68 | 198 |
| expr_397 | ExprNode | (register, 0x3104, 8) (register, 0x4068, 8), (const, 0x3, 8), (const, 0xc, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x3b6f68 | 199 |
| expr_399 | ExprNode | (unique, 0x10000209, 8) (register, 0x3104, 8), (const, 0x0, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x3b6f68 | 200 |
| expr_401 | ExprNode | (unique, 0x10000211, 8) (register, 0x4068, 8), (const, 0x3, 8), (const, 0xc, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x3b6f68 | 201 |
| expr_403 | ExprNode | (register, 0x3104, 8) (unique, 0x10000211, 8), (const, 0x4, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x3b6f68 | 202 |
| expr_405 | ExprNode | (unique, 0x10000221, 8) (register, 0x4068, 8), (const, 0x3, 8), (const, 0xc, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x3b6f68 | 203 |
| expr_407 | ExprNode | (register, 0x3104, 8) (unique, 0x10000221, 8), (const, 0x8, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x3b6f6c | 204 |
| expr_409 | ExprNode | (register, 0x4800, 4) (unique, 0x33ea00, 4), (register, 0x5380, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x3b6f6c | 205 |
| expr_411 | ExprNode | (register, 0x4804, 4) (unique, 0x33ea00, 4), (register, 0x5384, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x3b6f6c | 206 |
| expr_413 | ExprNode | (register, 0x4808, 4) (unique, 0x33ea00, 4), (register, 0x5388, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x3b6f6c | 207 |
| expr_415 | ExprNode | (register, 0x480c, 4) (unique, 0x33ea00, 4), (register, 0x538c, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x3b6f6c | 208 |
| expr_417 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x4800, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x3b6f6c | 209 |
| expr_419 | ExprNode | (register, 0x5104, 4) (register, 0x5104, 4), (register, 0x4804, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x3b6f6c | 210 |
| expr_421 | ExprNode | (register, 0x5108, 4) (register, 0x5108, 4), (register, 0x4808, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x3b6f6c | 211 |
| expr_423 | ExprNode | (register, 0x510c, 4) (register, 0x510c, 4), (register, 0x480c, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x3b6f70 | 212 |
| expr_425 | ExprNode | (register, 0x4800, 4) (unique, 0x33ea00, 4), (register, 0x5380, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x3b6f70 | 213 |
| expr_427 | ExprNode | (register, 0x4804, 4) (unique, 0x33ea00, 4), (register, 0x5384, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x3b6f70 | 214 |
| expr_429 | ExprNode | (register, 0x4808, 4) (unique, 0x33ea00, 4), (register, 0x5388, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x3b6f70 | 215 |
| expr_431 | ExprNode | (register, 0x480c, 4) (unique, 0x33ea00, 4), (register, 0x538c, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x3b6f70 | 216 |
| expr_433 | ExprNode | (register, 0x5120, 4) (register, 0x5120, 4), (register, 0x4800, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x3b6f70 | 217 |
| expr_435 | ExprNode | (register, 0x5124, 4) (register, 0x5124, 4), (register, 0x4804, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x3b6f70 | 218 |
| expr_437 | ExprNode | (register, 0x5128, 4) (register, 0x5128, 4), (register, 0x4808, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x3b6f70 | 219 |
| expr_439 | ExprNode | (register, 0x512c, 4) (register, 0x512c, 4), (register, 0x480c, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x3b6f74 | 220 |
| expr_441 | ExprNode | (register, 0x4800, 4) (unique, 0x33ea00, 4), (register, 0x5380, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x3b6f74 | 221 |
| expr_443 | ExprNode | (register, 0x4804, 4) (unique, 0x33ea00, 4), (register, 0x5384, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x3b6f74 | 222 |
| expr_445 | ExprNode | (register, 0x4808, 4) (unique, 0x33ea00, 4), (register, 0x5388, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x3b6f74 | 223 |
| expr_447 | ExprNode | (register, 0x480c, 4) (unique, 0x33ea00, 4), (register, 0x538c, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x3b6f74 | 224 |
| expr_449 | ExprNode | (register, 0x5140, 4) (register, 0x5140, 4), (register, 0x4800, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x3b6f74 | 225 |
| expr_451 | ExprNode | (register, 0x5144, 4) (register, 0x5144, 4), (register, 0x4804, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x3b6f74 | 226 |
| expr_453 | ExprNode | (register, 0x5148, 4) (register, 0x5148, 4), (register, 0x4808, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x3b6f74 | 227 |
| expr_455 | ExprNode | (register, 0x514c, 4) (register, 0x514c, 4), (register, 0x480c, 4) | — | — |
| stmt_456 | StmtNode | store | 0x3b6f78 | 228 |
| expr_457 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000231, 8), (register, 0x5100, 4) | — | — |
| stmt_458 | StmtNode | store | 0x3b6f78 | 229 |
| expr_459 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5120, 4) | — | — |
| stmt_460 | StmtNode | store | 0x3b6f78 | 230 |
| expr_461 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5140, 4) | — | — |
| stmt_462 | StmtNode | store | 0x3b6f78 | 231 |
| expr_463 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000251, 8), (register, 0x5104, 4) | — | — |
| stmt_464 | StmtNode | store | 0x3b6f78 | 232 |
| expr_465 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5124, 4) | — | — |
| stmt_466 | StmtNode | store | 0x3b6f78 | 233 |
| expr_467 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5144, 4) | — | — |
| stmt_468 | StmtNode | store | 0x3b6f78 | 234 |
| expr_469 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000281, 8), (register, 0x5108, 4) | — | — |
| stmt_470 | StmtNode | store | 0x3b6f78 | 235 |
| expr_471 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5128, 4) | — | — |
| stmt_472 | StmtNode | store | 0x3b6f78 | 236 |
| expr_473 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5148, 4) | — | — |
| stmt_474 | StmtNode | store | 0x3b6f78 | 237 |
| expr_475 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002b1, 8), (register, 0x510c, 4) | — | — |
| stmt_476 | StmtNode | store | 0x3b6f78 | 238 |
| expr_477 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x512c, 4) | — | — |
| stmt_478 | StmtNode | store | 0x3b6f78 | 239 |
| expr_479 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x514c, 4) | — | — |
| stmt_480 | StmtNode | assignment | 0x3b6f78 | 240 |
| expr_481 | ExprNode | (unique, 0x10000231, 8) (register, 0x4068, 8), (const, 0x0, 8) | — | — |
| stmt_482 | StmtNode | assignment | 0x3b6f78 | 241 |
| expr_483 | ExprNode | (register, 0x3104, 8) (register, 0x4068, 8), (const, 0x4, 8) | — | — |
| stmt_484 | StmtNode | assignment | 0x3b6f78 | 242 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3b6e40 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x3b6e40 | (unique, 0xc000, 8) = ptrsub((register, 0x4018, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4018, 8), (const, 0xc, 8) | inferred |
| 2 | 0x3b6e44 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100004e9, 8) | exact |
| 3 | 0x3b6e44 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 4 | 0x3b6e44 | (unique, 0x10000049, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000049, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 5 | 0x3b6e44 | (unique, 0x10000051, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000051, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 6 | 0x3b6e44 | (unique, 0x100004e9, 8) = ptrsub((unique, 0x10000049, 8), (const, 0x0, 8)) | (unique, 0x100004e9, 8) | (unique, 0x10000049, 8), (const, 0x0, 8) | inferred |
| 7 | 0x3b6e44 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000051, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000051, 8), (const, 0x4, 8) | inferred |
| 8 | 0x3b6e48 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 9 | 0x3b6e48 | (unique, 0x10000061, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000061, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 10 | 0x3b6e48 | (register, 0x4040, 8) = ptrsub((unique, 0x10000061, 8), (const, 0x8, 8)) | (register, 0x4040, 8) | (unique, 0x10000061, 8), (const, 0x8, 8) | inferred |
| 11 | 0x3b6e4c | (unique, 0x7a800, 4) = (register, 0x4010, 4) - (const, 0x1, 4) | (unique, 0x7a800, 4) | (register, 0x4010, 4), (const, 0x1, 4) | exact |
| 12 | 0x3b6e4c | (register, 0x4048, 8) = int_zext((unique, 0x7a800, 4)) | (register, 0x4048, 8) | (unique, 0x7a800, 4) | inferred |
| 13 | 0x3b6e50 | (unique, 0x2400, 1) = int_sless((register, 0x4010, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (register, 0x4010, 4), (const, 0x1, 4) | inferred |
| 14 | 0x3b6e50 | if ((unique, 0x2400, 1)) goto (ram, 0x3b7040, 1) |  | (ram, 0x3b7040, 1), (unique, 0x2400, 1) | inferred |
| 15 | 0x3b6e54 | (register, 0x5080, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5080, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 16 | 0x3b6e58 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 17 | 0x3b6e58 | (register, 0x50e0, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x50e0, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 18 | 0x3b6e5c | (register, 0x5000, 4) = float_add((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 19 | 0x3b6e60 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 20 | 0x3b6e64 | (register, 0x5040, 4) = float_add((register, 0x50a0, 4), (register, 0x50a0, 4)) | (register, 0x5040, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4) | inferred |
| 21 | 0x3b6e68 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 22 | 0x3b6e6c | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x50a0, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4) | inferred |
| 23 | 0x3b6e6c | (register, 0x50a0, 4) = float_add((register, 0x50e0, 4), (unique, 0x176400, 4)) | (register, 0x50a0, 4) | (register, 0x50e0, 4), (unique, 0x176400, 4) | inferred |
| 24 | 0x3b6e70 | (register, 0x5060, 4) = float_mult((register, 0x50c0, 4), (register, 0x5000, 4)) | (register, 0x5060, 4) | (register, 0x50c0, 4), (register, 0x5000, 4) | inferred |
| 25 | 0x3b6e74 | (register, 0x5080, 4) = float_mult((register, 0x50c0, 4), (register, 0x5020, 4)) | (register, 0x5080, 4) | (register, 0x50c0, 4), (register, 0x5020, 4) | inferred |
| 26 | 0x3b6e78 | (register, 0x105, 1) = int_less((const, 0x3, 8), (unique, 0x23700, 8)) | (register, 0x105, 1) | (const, 0x3, 8), (unique, 0x23700, 8) | inferred |
| 27 | 0x3b6e7c | (unique, 0x199c00, 4) = float_mult((register, 0x50c0, 4), (register, 0x50c0, 4)) | (unique, 0x199c00, 4) | (register, 0x50c0, 4), (register, 0x50c0, 4) | inferred |
| 28 | 0x3b6e7c | (register, 0x50a0, 4) = float_sub((unique, 0x199c00, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (unique, 0x199c00, 4), (register, 0x50a0, 4) | inferred |
| 29 | 0x3b6e80 | (register, 0x50c0, 4) = float_mult((register, 0x50c0, 4), (register, 0x5040, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (register, 0x5040, 4) | inferred |
| 30 | 0x3b6e84 | if ((register, 0x105, 1)) goto (ram, 0x3b6fa4, 1) |  | (ram, 0x3b6fa4, 1), (register, 0x105, 1) | inferred |
| 31 | 0x3b6e88 | (unique, 0x24300, 4) = int_and((register, 0x4010, 4), (const, 0x3, 4)) | (unique, 0x24300, 4) | (register, 0x4010, 4), (const, 0x3, 4) | inferred |
| 32 | 0x3b6e88 | (register, 0x4058, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4058, 8) | (unique, 0x24300, 4) | inferred |
| 33 | 0x3b6e8c | (register, 0x4060, 8) = (unique, 0x23700, 8) - (register, 0x4058, 8) | (register, 0x4060, 8) | (unique, 0x23700, 8), (register, 0x4058, 8) | exact |
| 34 | 0x3b6e90 | (unique, 0x31600, 1) = int_notequal((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 35 | 0x3b6e90 | if ((unique, 0x31600, 1)) goto (ram, 0x3b6fa4, 1) |  | (ram, 0x3b6fa4, 1), (unique, 0x31600, 1) | inferred |
| 36 | 0x3b6ea0 | (unique, 0x10000079, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x10000079, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 37 | 0x3b6ea0 | (unique, 0x24100, 8) = ptradd((register, 0x4000, 8), (unique, 0x10000079, 8), (const, 0xc, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (unique, 0x10000079, 8), (const, 0xc, 8) | inferred |
| 38 | 0x3b6ea4 | (unique, 0x10000089, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x10000089, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 39 | 0x3b6ea4 | (unique, 0x24100, 8) = ptradd((register, 0x4008, 8), (unique, 0x10000089, 8), (const, 0xc, 8)) | (unique, 0x24100, 8) | (register, 0x4008, 8), (unique, 0x10000089, 8), (const, 0xc, 8) | inferred |
| 40 | 0x3b6eac | (unique, 0x10000099, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000099, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 41 | 0x3b6eac | (unique, 0x10000501, 8) = ptrsub((unique, 0x10000099, 8), (const, 0x8, 8)) | (unique, 0x10000501, 8) | (unique, 0x10000099, 8), (const, 0x8, 8) | inferred |
| 42 | 0x3b6eac | (unique, 0x10000571, 8) = (unique, 0x10000569, 8) + (const, 0x1, 8) | (unique, 0x10000571, 8) | (unique, 0x10000569, 8), (const, 0x1, 8) | exact |
| 43 | 0x3b6eac | (unique, 0x10000569, 8) = cast((unique, 0x10000501, 8)) | (unique, 0x10000569, 8) | (unique, 0x10000501, 8) | inferred |
| 44 | 0x3b6eac | (unique, 0x23700, 8) = cast((unique, 0x10000571, 8)) | (unique, 0x23700, 8) | (unique, 0x10000571, 8) | inferred |
| 45 | 0x3b6eb0 | (unique, 0x4f00, 1) = int_lessequal((unique, 0x24100, 8), (register, 0x4000, 8)) | (unique, 0x4f00, 1) | (unique, 0x24100, 8), (register, 0x4000, 8) | inferred |
| 46 | 0x3b6eb8 | (unique, 0x4f00, 1) = int_lessequal((unique, 0x24100, 8), (register, 0x4008, 8)) | (unique, 0x4f00, 1) | (unique, 0x24100, 8), (register, 0x4008, 8) | inferred |
| 47 | 0x3b6ec4 | (unique, 0x4f00, 1) = int_lessequal((unique, 0x23700, 8), (register, 0x4000, 8)) | (unique, 0x4f00, 1) | (unique, 0x23700, 8), (register, 0x4000, 8) | inferred |
| 48 | 0x3b6ec8 | (register, 0x105, 1) = int_lessequal((unique, 0x24100, 8), (register, 0x4040, 8)) | (register, 0x105, 1) | (unique, 0x24100, 8), (register, 0x4040, 8) | inferred |
| 49 | 0x3b6ed4 | if ((unique, 0x10000543, 1)) goto (ram, 0x3b6fa8, 1) |  | (ram, 0x3b6fa8, 1), (unique, 0x10000543, 1) | inferred |
| 50 | 0x3b6ed4 | (unique, 0x10000543, 1) = bool_or((unique, 0x4f00, 1), (unique, 0x4f00, 1)) | (unique, 0x10000543, 1) | (unique, 0x4f00, 1), (unique, 0x4f00, 1) | inferred |
| 51 | 0x3b6edc | if ((unique, 0x10000546, 1)) goto (ram, 0x3b6fa8, 1) |  | (ram, 0x3b6fa8, 1), (unique, 0x10000546, 1) | inferred |
| 52 | 0x3b6edc | (unique, 0x10000546, 1) = bool_or((unique, 0x4f00, 1), (register, 0x105, 1)) | (unique, 0x10000546, 1) | (unique, 0x4f00, 1), (register, 0x105, 1) | inferred |
| 53 | 0x3b6eec | (unique, 0x33ea00, 4) = *((const, 0x1b1, 4)) | (unique, 0x33ea00, 4) | (const, 0x1b1, 4), (unique, 0x10000511, 8) | exact |
| 54 | 0x3b6eec | (unique, 0x100000a9, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100000a9, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 55 | 0x3b6eec | (unique, 0x100000b1, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100000b1, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 56 | 0x3b6eec | (unique, 0x10000511, 8) = ptrsub((unique, 0x100000a9, 8), (const, 0x0, 8)) | (unique, 0x10000511, 8) | (unique, 0x100000a9, 8), (const, 0x0, 8) | inferred |
| 57 | 0x3b6eec | (register, 0x3104, 8) = ptrsub((unique, 0x100000b1, 8), (const, 0x4, 8)) | (register, 0x3104, 8) | (unique, 0x100000b1, 8), (const, 0x4, 8) | inferred |
| 58 | 0x3b6ef0 | (unique, 0x100000c1, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100000c1, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 59 | 0x3b6ef0 | (unique, 0x23700, 8) = ptrsub((unique, 0x100000c1, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100000c1, 8), (const, 0x8, 8) | inferred |
| 60 | 0x3b6ef4 | (unique, 0x33ea00, 4) = *((const, 0x1b1, 4)) | (unique, 0x33ea00, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 61 | 0x3b6efc | (unique, 0x33ea00, 4) = *((const, 0x1b1, 4)) | (unique, 0x33ea00, 4) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 62 | 0x3b6f04 | (register, 0x4060, 4) = subpiece((register, 0x4060, 8), (const, 0x0, 4)) | (register, 0x4060, 4) | (register, 0x4060, 8), (const, 0x0, 4) | inferred |
| 63 | 0x3b6f18 | (unique, 0x24100, 8) = ptradd((register, 0x4000, 8), (register, 0x4060, 8), (const, 0xc, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (register, 0x4060, 8), (const, 0xc, 8) | inferred |
| 64 | 0x3b6f1c | (unique, 0x24100, 8) = ptradd((register, 0x4008, 8), (register, 0x4060, 8), (const, 0xc, 8)) | (unique, 0x24100, 8) | (register, 0x4008, 8), (register, 0x4060, 8), (const, 0xc, 8) | inferred |
| 65 | 0x3b6f2c | (unique, 0x10000561, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000561, 8) | (register, 0x4000, 8) | inferred |
| 66 | 0x3b6f30 | (register, 0x5320, 4) = *((const, 0x1b1, 4)) | (register, 0x5320, 4) | (const, 0x1b1, 4), (unique, 0x100000e1, 8) | exact |
| 67 | 0x3b6f30 | (register, 0x5340, 4) = *((const, 0x1b1, 4)) | (register, 0x5340, 4) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 68 | 0x3b6f30 | (register, 0x5360, 4) = *((const, 0x1b1, 4)) | (register, 0x5360, 4) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 69 | 0x3b6f30 | (register, 0x5324, 4) = *((const, 0x1b1, 4)) | (register, 0x5324, 4) | (const, 0x1b1, 4), (unique, 0x10000101, 8) | exact |
| 70 | 0x3b6f30 | (register, 0x5344, 4) = *((const, 0x1b1, 4)) | (register, 0x5344, 4) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 71 | 0x3b6f30 | (register, 0x5364, 4) = *((const, 0x1b1, 4)) | (register, 0x5364, 4) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 72 | 0x3b6f30 | (register, 0x5328, 4) = *((const, 0x1b1, 4)) | (register, 0x5328, 4) | (const, 0x1b1, 4), (unique, 0x10000131, 8) | exact |
| 73 | 0x3b6f30 | (register, 0x5348, 4) = *((const, 0x1b1, 4)) | (register, 0x5348, 4) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 74 | 0x3b6f30 | (register, 0x5368, 4) = *((const, 0x1b1, 4)) | (register, 0x5368, 4) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 75 | 0x3b6f30 | (register, 0x532c, 4) = *((const, 0x1b1, 4)) | (register, 0x532c, 4) | (const, 0x1b1, 4), (unique, 0x10000161, 8) | exact |
| 76 | 0x3b6f30 | (register, 0x534c, 4) = *((const, 0x1b1, 4)) | (register, 0x534c, 4) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 77 | 0x3b6f30 | (register, 0x536c, 4) = *((const, 0x1b1, 4)) | (register, 0x536c, 4) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 78 | 0x3b6f30 | (register, 0x4008, 8) = phi((register, 0x4008, 8), (register, 0x3104, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (register, 0x3104, 8) | inferred |
| 79 | 0x3b6f30 | (register, 0x4060, 8) = phi((register, 0x4060, 8), (register, 0x4060, 8)) | (register, 0x4060, 8) | (register, 0x4060, 8), (register, 0x4060, 8) | inferred |
| 80 | 0x3b6f30 | (register, 0x4068, 8) = phi((unique, 0x10000561, 8), (register, 0x3104, 8)) | (register, 0x4068, 8) | (unique, 0x10000561, 8), (register, 0x3104, 8) | inferred |
| 81 | 0x3b6f30 | (unique, 0x100000e1, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000e1, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 82 | 0x3b6f30 | (register, 0x3104, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (register, 0x3104, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 83 | 0x3b6f30 | (register, 0x3104, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (register, 0x3104, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 84 | 0x3b6f30 | (register, 0x3104, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0xc, 8)) | (register, 0x3104, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 85 | 0x3b6f30 | (unique, 0x10000101, 8) = ptrsub((register, 0x3104, 8), (const, 0x0, 8)) | (unique, 0x10000101, 8) | (register, 0x3104, 8), (const, 0x0, 8) | inferred |
| 86 | 0x3b6f30 | (unique, 0x10000109, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0xc, 8)) | (unique, 0x10000109, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 87 | 0x3b6f30 | (register, 0x3104, 8) = ptrsub((unique, 0x10000109, 8), (const, 0x4, 8)) | (register, 0x3104, 8) | (unique, 0x10000109, 8), (const, 0x4, 8) | inferred |
| 88 | 0x3b6f30 | (unique, 0x10000119, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0xc, 8)) | (unique, 0x10000119, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 89 | 0x3b6f30 | (register, 0x3104, 8) = ptrsub((unique, 0x10000119, 8), (const, 0x8, 8)) | (register, 0x3104, 8) | (unique, 0x10000119, 8), (const, 0x8, 8) | inferred |
| 90 | 0x3b6f30 | (register, 0x3104, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0xc, 8)) | (register, 0x3104, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0xc, 8) | inferred |
| 91 | 0x3b6f30 | (unique, 0x10000131, 8) = ptrsub((register, 0x3104, 8), (const, 0x0, 8)) | (unique, 0x10000131, 8) | (register, 0x3104, 8), (const, 0x0, 8) | inferred |
| 92 | 0x3b6f30 | (unique, 0x10000139, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0xc, 8)) | (unique, 0x10000139, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0xc, 8) | inferred |
| 93 | 0x3b6f30 | (register, 0x3104, 8) = ptrsub((unique, 0x10000139, 8), (const, 0x4, 8)) | (register, 0x3104, 8) | (unique, 0x10000139, 8), (const, 0x4, 8) | inferred |
| 94 | 0x3b6f30 | (unique, 0x10000149, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0xc, 8)) | (unique, 0x10000149, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0xc, 8) | inferred |
| 95 | 0x3b6f30 | (register, 0x3104, 8) = ptrsub((unique, 0x10000149, 8), (const, 0x8, 8)) | (register, 0x3104, 8) | (unique, 0x10000149, 8), (const, 0x8, 8) | inferred |
| 96 | 0x3b6f30 | (register, 0x3104, 8) = ptradd((register, 0x4008, 8), (const, 0x3, 8), (const, 0xc, 8)) | (register, 0x3104, 8) | (register, 0x4008, 8), (const, 0x3, 8), (const, 0xc, 8) | inferred |
| 97 | 0x3b6f30 | (unique, 0x10000161, 8) = ptrsub((register, 0x3104, 8), (const, 0x0, 8)) | (unique, 0x10000161, 8) | (register, 0x3104, 8), (const, 0x0, 8) | inferred |
| 98 | 0x3b6f30 | (unique, 0x10000169, 8) = ptradd((register, 0x4008, 8), (const, 0x3, 8), (const, 0xc, 8)) | (unique, 0x10000169, 8) | (register, 0x4008, 8), (const, 0x3, 8), (const, 0xc, 8) | inferred |
| 99 | 0x3b6f30 | (register, 0x3104, 8) = ptrsub((unique, 0x10000169, 8), (const, 0x4, 8)) | (register, 0x3104, 8) | (unique, 0x10000169, 8), (const, 0x4, 8) | inferred |
| 100 | 0x3b6f30 | (unique, 0x10000179, 8) = ptradd((register, 0x4008, 8), (const, 0x3, 8), (const, 0xc, 8)) | (unique, 0x10000179, 8) | (register, 0x4008, 8), (const, 0x3, 8), (const, 0xc, 8) | inferred |
| 101 | 0x3b6f30 | (register, 0x3104, 8) = ptrsub((unique, 0x10000179, 8), (const, 0x8, 8)) | (register, 0x3104, 8) | (unique, 0x10000179, 8), (const, 0x8, 8) | inferred |
| 102 | 0x3b6f34 | (register, 0x4060, 8) = (register, 0x4060, 8) + (const, 0xfffffffffffffffc, 8) | (register, 0x4060, 8) | (register, 0x4060, 8), (const, 0xfffffffffffffffc, 8) | exact |
| 103 | 0x3b6f38 | (register, 0x53a0, 4) = float_mult((register, 0x50c0, 4), (register, 0x5340, 4)) | (register, 0x53a0, 4) | (register, 0x50c0, 4), (register, 0x5340, 4) | inferred |
| 104 | 0x3b6f38 | (register, 0x53a4, 4) = float_mult((register, 0x50c0, 4), (register, 0x5344, 4)) | (register, 0x53a4, 4) | (register, 0x50c0, 4), (register, 0x5344, 4) | inferred |
| 105 | 0x3b6f38 | (register, 0x53a8, 4) = float_mult((register, 0x50c0, 4), (register, 0x5348, 4)) | (register, 0x53a8, 4) | (register, 0x50c0, 4), (register, 0x5348, 4) | inferred |
| 106 | 0x3b6f38 | (register, 0x53ac, 4) = float_mult((register, 0x50c0, 4), (register, 0x534c, 4)) | (register, 0x53ac, 4) | (register, 0x50c0, 4), (register, 0x534c, 4) | inferred |
| 107 | 0x3b6f3c | (register, 0x5100, 4) = float_neg((register, 0x53a0, 4)) | (register, 0x5100, 4) | (register, 0x53a0, 4) | inferred |
| 108 | 0x3b6f3c | (register, 0x5104, 4) = float_neg((register, 0x53a4, 4)) | (register, 0x5104, 4) | (register, 0x53a4, 4) | inferred |
| 109 | 0x3b6f3c | (register, 0x5108, 4) = float_neg((register, 0x53a8, 4)) | (register, 0x5108, 4) | (register, 0x53a8, 4) | inferred |
| 110 | 0x3b6f3c | (register, 0x510c, 4) = float_neg((register, 0x53ac, 4)) | (register, 0x510c, 4) | (register, 0x53ac, 4) | inferred |
| 111 | 0x3b6f40 | (register, 0x53c0, 4) = float_mult((register, 0x5060, 4), (register, 0x5360, 4)) | (register, 0x53c0, 4) | (register, 0x5060, 4), (register, 0x5360, 4) | inferred |
| 112 | 0x3b6f40 | (register, 0x53c4, 4) = float_mult((register, 0x5060, 4), (register, 0x5364, 4)) | (register, 0x53c4, 4) | (register, 0x5060, 4), (register, 0x5364, 4) | inferred |
| 113 | 0x3b6f40 | (register, 0x53c8, 4) = float_mult((register, 0x5060, 4), (register, 0x5368, 4)) | (register, 0x53c8, 4) | (register, 0x5060, 4), (register, 0x5368, 4) | inferred |
| 114 | 0x3b6f40 | (register, 0x53cc, 4) = float_mult((register, 0x5060, 4), (register, 0x536c, 4)) | (register, 0x53cc, 4) | (register, 0x5060, 4), (register, 0x536c, 4) | inferred |
| 115 | 0x3b6f44 | (register, 0x4800, 4) = float_mult((register, 0x5360, 4), (register, 0x5080, 4)) | (register, 0x4800, 4) | (register, 0x5360, 4), (register, 0x5080, 4) | inferred |
| 116 | 0x3b6f44 | (register, 0x4804, 4) = float_mult((register, 0x5364, 4), (register, 0x5080, 4)) | (register, 0x4804, 4) | (register, 0x5364, 4), (register, 0x5080, 4) | inferred |
| 117 | 0x3b6f44 | (register, 0x4808, 4) = float_mult((register, 0x5368, 4), (register, 0x5080, 4)) | (register, 0x4808, 4) | (register, 0x5368, 4), (register, 0x5080, 4) | inferred |
| 118 | 0x3b6f44 | (register, 0x480c, 4) = float_mult((register, 0x536c, 4), (register, 0x5080, 4)) | (register, 0x480c, 4) | (register, 0x536c, 4), (register, 0x5080, 4) | inferred |
| 119 | 0x3b6f44 | (register, 0x5100, 4) = float_add((register, 0x5100, 4), (register, 0x4800, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x4800, 4) | inferred |
| 120 | 0x3b6f44 | (register, 0x5104, 4) = float_add((register, 0x5104, 4), (register, 0x4804, 4)) | (register, 0x5104, 4) | (register, 0x5104, 4), (register, 0x4804, 4) | inferred |
| 121 | 0x3b6f44 | (register, 0x5108, 4) = float_add((register, 0x5108, 4), (register, 0x4808, 4)) | (register, 0x5108, 4) | (register, 0x5108, 4), (register, 0x4808, 4) | inferred |
| 122 | 0x3b6f44 | (register, 0x510c, 4) = float_add((register, 0x510c, 4), (register, 0x480c, 4)) | (register, 0x510c, 4) | (register, 0x510c, 4), (register, 0x480c, 4) | inferred |
| 123 | 0x3b6f48 | (register, 0x5120, 4) = float_neg((register, 0x53c0, 4)) | (register, 0x5120, 4) | (register, 0x53c0, 4) | inferred |
| 124 | 0x3b6f48 | (register, 0x5124, 4) = float_neg((register, 0x53c4, 4)) | (register, 0x5124, 4) | (register, 0x53c4, 4) | inferred |
| 125 | 0x3b6f48 | (register, 0x5128, 4) = float_neg((register, 0x53c8, 4)) | (register, 0x5128, 4) | (register, 0x53c8, 4) | inferred |
| 126 | 0x3b6f48 | (register, 0x512c, 4) = float_neg((register, 0x53cc, 4)) | (register, 0x512c, 4) | (register, 0x53cc, 4) | inferred |
| 127 | 0x3b6f4c | (register, 0x5380, 4) = float_mult((register, 0x5020, 4), (register, 0x5340, 4)) | (register, 0x5380, 4) | (register, 0x5020, 4), (register, 0x5340, 4) | inferred |
| 128 | 0x3b6f4c | (register, 0x5384, 4) = float_mult((register, 0x5020, 4), (register, 0x5344, 4)) | (register, 0x5384, 4) | (register, 0x5020, 4), (register, 0x5344, 4) | inferred |
| 129 | 0x3b6f4c | (register, 0x5388, 4) = float_mult((register, 0x5020, 4), (register, 0x5348, 4)) | (register, 0x5388, 4) | (register, 0x5020, 4), (register, 0x5348, 4) | inferred |
| 130 | 0x3b6f4c | (register, 0x538c, 4) = float_mult((register, 0x5020, 4), (register, 0x534c, 4)) | (register, 0x538c, 4) | (register, 0x5020, 4), (register, 0x534c, 4) | inferred |
| 131 | 0x3b6f50 | (register, 0x53a0, 4) = float_mult((register, 0x5080, 4), (register, 0x5320, 4)) | (register, 0x53a0, 4) | (register, 0x5080, 4), (register, 0x5320, 4) | inferred |
| 132 | 0x3b6f50 | (register, 0x53a4, 4) = float_mult((register, 0x5080, 4), (register, 0x5324, 4)) | (register, 0x53a4, 4) | (register, 0x5080, 4), (register, 0x5324, 4) | inferred |
| 133 | 0x3b6f50 | (register, 0x53a8, 4) = float_mult((register, 0x5080, 4), (register, 0x5328, 4)) | (register, 0x53a8, 4) | (register, 0x5080, 4), (register, 0x5328, 4) | inferred |
| 134 | 0x3b6f50 | (register, 0x53ac, 4) = float_mult((register, 0x5080, 4), (register, 0x532c, 4)) | (register, 0x53ac, 4) | (register, 0x5080, 4), (register, 0x532c, 4) | inferred |
| 135 | 0x3b6f54 | (register, 0x4800, 4) = float_mult((register, 0x5320, 4), (register, 0x50c0, 4)) | (register, 0x4800, 4) | (register, 0x5320, 4), (register, 0x50c0, 4) | inferred |
| 136 | 0x3b6f54 | (register, 0x4804, 4) = float_mult((register, 0x5324, 4), (register, 0x50c0, 4)) | (register, 0x4804, 4) | (register, 0x5324, 4), (register, 0x50c0, 4) | inferred |
| 137 | 0x3b6f54 | (register, 0x4808, 4) = float_mult((register, 0x5328, 4), (register, 0x50c0, 4)) | (register, 0x4808, 4) | (register, 0x5328, 4), (register, 0x50c0, 4) | inferred |
| 138 | 0x3b6f54 | (register, 0x480c, 4) = float_mult((register, 0x532c, 4), (register, 0x50c0, 4)) | (register, 0x480c, 4) | (register, 0x532c, 4), (register, 0x50c0, 4) | inferred |
| 139 | 0x3b6f54 | (register, 0x5120, 4) = float_add((register, 0x5120, 4), (register, 0x4800, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x4800, 4) | inferred |
| 140 | 0x3b6f54 | (register, 0x5124, 4) = float_add((register, 0x5124, 4), (register, 0x4804, 4)) | (register, 0x5124, 4) | (register, 0x5124, 4), (register, 0x4804, 4) | inferred |
| 141 | 0x3b6f54 | (register, 0x5128, 4) = float_add((register, 0x5128, 4), (register, 0x4808, 4)) | (register, 0x5128, 4) | (register, 0x5128, 4), (register, 0x4808, 4) | inferred |
| 142 | 0x3b6f54 | (register, 0x512c, 4) = float_add((register, 0x512c, 4), (register, 0x480c, 4)) | (register, 0x512c, 4) | (register, 0x512c, 4), (register, 0x480c, 4) | inferred |
| 143 | 0x3b6f58 | (register, 0x4800, 4) = float_mult((register, 0x5320, 4), (register, 0x5000, 4)) | (register, 0x4800, 4) | (register, 0x5320, 4), (register, 0x5000, 4) | inferred |
| 144 | 0x3b6f58 | (register, 0x4804, 4) = float_mult((register, 0x5324, 4), (register, 0x5000, 4)) | (register, 0x4804, 4) | (register, 0x5324, 4), (register, 0x5000, 4) | inferred |
| 145 | 0x3b6f58 | (register, 0x4808, 4) = float_mult((register, 0x5328, 4), (register, 0x5000, 4)) | (register, 0x4808, 4) | (register, 0x5328, 4), (register, 0x5000, 4) | inferred |
| 146 | 0x3b6f58 | (register, 0x480c, 4) = float_mult((register, 0x532c, 4), (register, 0x5000, 4)) | (register, 0x480c, 4) | (register, 0x532c, 4), (register, 0x5000, 4) | inferred |
| 147 | 0x3b6f58 | (register, 0x5380, 4) = float_add((register, 0x5380, 4), (register, 0x4800, 4)) | (register, 0x5380, 4) | (register, 0x5380, 4), (register, 0x4800, 4) | inferred |
| 148 | 0x3b6f58 | (register, 0x5384, 4) = float_add((register, 0x5384, 4), (register, 0x4804, 4)) | (register, 0x5384, 4) | (register, 0x5384, 4), (register, 0x4804, 4) | inferred |
| 149 | 0x3b6f58 | (register, 0x5388, 4) = float_add((register, 0x5388, 4), (register, 0x4808, 4)) | (register, 0x5388, 4) | (register, 0x5388, 4), (register, 0x4808, 4) | inferred |
| 150 | 0x3b6f58 | (register, 0x538c, 4) = float_add((register, 0x538c, 4), (register, 0x480c, 4)) | (register, 0x538c, 4) | (register, 0x538c, 4), (register, 0x480c, 4) | inferred |
| 151 | 0x3b6f5c | (register, 0x5140, 4) = float_neg((register, 0x53a0, 4)) | (register, 0x5140, 4) | (register, 0x53a0, 4) | inferred |
| 152 | 0x3b6f5c | (register, 0x5144, 4) = float_neg((register, 0x53a4, 4)) | (register, 0x5144, 4) | (register, 0x53a4, 4) | inferred |
| 153 | 0x3b6f5c | (register, 0x5148, 4) = float_neg((register, 0x53a8, 4)) | (register, 0x5148, 4) | (register, 0x53a8, 4) | inferred |
| 154 | 0x3b6f5c | (register, 0x514c, 4) = float_neg((register, 0x53ac, 4)) | (register, 0x514c, 4) | (register, 0x53ac, 4) | inferred |
| 155 | 0x3b6f60 | (register, 0x4800, 4) = float_mult((register, 0x5360, 4), (register, 0x5040, 4)) | (register, 0x4800, 4) | (register, 0x5360, 4), (register, 0x5040, 4) | inferred |
| 156 | 0x3b6f60 | (register, 0x4804, 4) = float_mult((register, 0x5364, 4), (register, 0x5040, 4)) | (register, 0x4804, 4) | (register, 0x5364, 4), (register, 0x5040, 4) | inferred |
| 157 | 0x3b6f60 | (register, 0x4808, 4) = float_mult((register, 0x5368, 4), (register, 0x5040, 4)) | (register, 0x4808, 4) | (register, 0x5368, 4), (register, 0x5040, 4) | inferred |
| 158 | 0x3b6f60 | (register, 0x480c, 4) = float_mult((register, 0x536c, 4), (register, 0x5040, 4)) | (register, 0x480c, 4) | (register, 0x536c, 4), (register, 0x5040, 4) | inferred |
| 159 | 0x3b6f60 | (register, 0x5380, 4) = float_add((register, 0x5380, 4), (register, 0x4800, 4)) | (register, 0x5380, 4) | (register, 0x5380, 4), (register, 0x4800, 4) | inferred |
| 160 | 0x3b6f60 | (register, 0x5384, 4) = float_add((register, 0x5384, 4), (register, 0x4804, 4)) | (register, 0x5384, 4) | (register, 0x5384, 4), (register, 0x4804, 4) | inferred |
| 161 | 0x3b6f60 | (register, 0x5388, 4) = float_add((register, 0x5388, 4), (register, 0x4808, 4)) | (register, 0x5388, 4) | (register, 0x5388, 4), (register, 0x4808, 4) | inferred |
| 162 | 0x3b6f60 | (register, 0x538c, 4) = float_add((register, 0x538c, 4), (register, 0x480c, 4)) | (register, 0x538c, 4) | (register, 0x538c, 4), (register, 0x480c, 4) | inferred |
| 163 | 0x3b6f64 | (register, 0x4800, 4) = float_mult((register, 0x5340, 4), (register, 0x5060, 4)) | (register, 0x4800, 4) | (register, 0x5340, 4), (register, 0x5060, 4) | inferred |
| 164 | 0x3b6f64 | (register, 0x4804, 4) = float_mult((register, 0x5344, 4), (register, 0x5060, 4)) | (register, 0x4804, 4) | (register, 0x5344, 4), (register, 0x5060, 4) | inferred |
| 165 | 0x3b6f64 | (register, 0x4808, 4) = float_mult((register, 0x5348, 4), (register, 0x5060, 4)) | (register, 0x4808, 4) | (register, 0x5348, 4), (register, 0x5060, 4) | inferred |
| 166 | 0x3b6f64 | (register, 0x480c, 4) = float_mult((register, 0x534c, 4), (register, 0x5060, 4)) | (register, 0x480c, 4) | (register, 0x534c, 4), (register, 0x5060, 4) | inferred |
| 167 | 0x3b6f64 | (register, 0x5140, 4) = float_add((register, 0x5140, 4), (register, 0x4800, 4)) | (register, 0x5140, 4) | (register, 0x5140, 4), (register, 0x4800, 4) | inferred |
| 168 | 0x3b6f64 | (register, 0x5144, 4) = float_add((register, 0x5144, 4), (register, 0x4804, 4)) | (register, 0x5144, 4) | (register, 0x5144, 4), (register, 0x4804, 4) | inferred |
| 169 | 0x3b6f64 | (register, 0x5148, 4) = float_add((register, 0x5148, 4), (register, 0x4808, 4)) | (register, 0x5148, 4) | (register, 0x5148, 4), (register, 0x4808, 4) | inferred |
| 170 | 0x3b6f64 | (register, 0x514c, 4) = float_add((register, 0x514c, 4), (register, 0x480c, 4)) | (register, 0x514c, 4) | (register, 0x514c, 4), (register, 0x480c, 4) | inferred |
| 171 | 0x3b6f68 | *((unique, 0x10000189, 8)) = (register, 0x5100, 4) |  | (const, 0x1b1, 4), (unique, 0x10000189, 8), (register, 0x5100, 4) | exact |
| 172 | 0x3b6f68 | *((register, 0x3104, 8)) = (register, 0x5120, 4) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5120, 4) | exact |
| 173 | 0x3b6f68 | *((register, 0x3104, 8)) = (register, 0x5140, 4) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5140, 4) | exact |
| 174 | 0x3b6f68 | *((unique, 0x100001a9, 8)) = (register, 0x5104, 4) |  | (const, 0x1b1, 4), (unique, 0x100001a9, 8), (register, 0x5104, 4) | exact |
| 175 | 0x3b6f68 | *((register, 0x3104, 8)) = (register, 0x5124, 4) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5124, 4) | exact |
| 176 | 0x3b6f68 | *((register, 0x3104, 8)) = (register, 0x5144, 4) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5144, 4) | exact |
| 177 | 0x3b6f68 | *((unique, 0x100001d9, 8)) = (register, 0x5108, 4) |  | (const, 0x1b1, 4), (unique, 0x100001d9, 8), (register, 0x5108, 4) | exact |
| 178 | 0x3b6f68 | *((register, 0x3104, 8)) = (register, 0x5128, 4) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5128, 4) | exact |
| 179 | 0x3b6f68 | *((register, 0x3104, 8)) = (register, 0x5148, 4) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5148, 4) | exact |
| 180 | 0x3b6f68 | *((unique, 0x10000209, 8)) = (register, 0x510c, 4) |  | (const, 0x1b1, 4), (unique, 0x10000209, 8), (register, 0x510c, 4) | exact |
| 181 | 0x3b6f68 | *((register, 0x3104, 8)) = (register, 0x512c, 4) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x512c, 4) | exact |
| 182 | 0x3b6f68 | *((register, 0x3104, 8)) = (register, 0x514c, 4) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x514c, 4) | exact |
| 183 | 0x3b6f68 | (unique, 0x10000189, 8) = ptrsub((register, 0x4068, 8), (const, 0x0, 8)) | (unique, 0x10000189, 8) | (register, 0x4068, 8), (const, 0x0, 8) | inferred |
| 184 | 0x3b6f68 | (register, 0x3104, 8) = ptrsub((register, 0x4068, 8), (const, 0x4, 8)) | (register, 0x3104, 8) | (register, 0x4068, 8), (const, 0x4, 8) | inferred |
| 185 | 0x3b6f68 | (register, 0x3104, 8) = ptrsub((register, 0x4068, 8), (const, 0x8, 8)) | (register, 0x3104, 8) | (register, 0x4068, 8), (const, 0x8, 8) | inferred |
| 186 | 0x3b6f68 | (register, 0x3104, 8) = ptradd((register, 0x4068, 8), (const, 0x1, 8), (const, 0xc, 8)) | (register, 0x3104, 8) | (register, 0x4068, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 187 | 0x3b6f68 | (unique, 0x100001a9, 8) = ptrsub((register, 0x3104, 8), (const, 0x0, 8)) | (unique, 0x100001a9, 8) | (register, 0x3104, 8), (const, 0x0, 8) | inferred |
| 188 | 0x3b6f68 | (unique, 0x100001b1, 8) = ptradd((register, 0x4068, 8), (const, 0x1, 8), (const, 0xc, 8)) | (unique, 0x100001b1, 8) | (register, 0x4068, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 189 | 0x3b6f68 | (register, 0x3104, 8) = ptrsub((unique, 0x100001b1, 8), (const, 0x4, 8)) | (register, 0x3104, 8) | (unique, 0x100001b1, 8), (const, 0x4, 8) | inferred |
| 190 | 0x3b6f68 | (unique, 0x100001c1, 8) = ptradd((register, 0x4068, 8), (const, 0x1, 8), (const, 0xc, 8)) | (unique, 0x100001c1, 8) | (register, 0x4068, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 191 | 0x3b6f68 | (register, 0x3104, 8) = ptrsub((unique, 0x100001c1, 8), (const, 0x8, 8)) | (register, 0x3104, 8) | (unique, 0x100001c1, 8), (const, 0x8, 8) | inferred |
| 192 | 0x3b6f68 | (register, 0x3104, 8) = ptradd((register, 0x4068, 8), (const, 0x2, 8), (const, 0xc, 8)) | (register, 0x3104, 8) | (register, 0x4068, 8), (const, 0x2, 8), (const, 0xc, 8) | inferred |
| 193 | 0x3b6f68 | (unique, 0x100001d9, 8) = ptrsub((register, 0x3104, 8), (const, 0x0, 8)) | (unique, 0x100001d9, 8) | (register, 0x3104, 8), (const, 0x0, 8) | inferred |
| 194 | 0x3b6f68 | (unique, 0x100001e1, 8) = ptradd((register, 0x4068, 8), (const, 0x2, 8), (const, 0xc, 8)) | (unique, 0x100001e1, 8) | (register, 0x4068, 8), (const, 0x2, 8), (const, 0xc, 8) | inferred |
| 195 | 0x3b6f68 | (register, 0x3104, 8) = ptrsub((unique, 0x100001e1, 8), (const, 0x4, 8)) | (register, 0x3104, 8) | (unique, 0x100001e1, 8), (const, 0x4, 8) | inferred |
| 196 | 0x3b6f68 | (unique, 0x100001f1, 8) = ptradd((register, 0x4068, 8), (const, 0x2, 8), (const, 0xc, 8)) | (unique, 0x100001f1, 8) | (register, 0x4068, 8), (const, 0x2, 8), (const, 0xc, 8) | inferred |
| 197 | 0x3b6f68 | (register, 0x3104, 8) = ptrsub((unique, 0x100001f1, 8), (const, 0x8, 8)) | (register, 0x3104, 8) | (unique, 0x100001f1, 8), (const, 0x8, 8) | inferred |
| 198 | 0x3b6f68 | (register, 0x3104, 8) = ptradd((register, 0x4068, 8), (const, 0x3, 8), (const, 0xc, 8)) | (register, 0x3104, 8) | (register, 0x4068, 8), (const, 0x3, 8), (const, 0xc, 8) | inferred |
| 199 | 0x3b6f68 | (unique, 0x10000209, 8) = ptrsub((register, 0x3104, 8), (const, 0x0, 8)) | (unique, 0x10000209, 8) | (register, 0x3104, 8), (const, 0x0, 8) | inferred |
| 200 | 0x3b6f68 | (unique, 0x10000211, 8) = ptradd((register, 0x4068, 8), (const, 0x3, 8), (const, 0xc, 8)) | (unique, 0x10000211, 8) | (register, 0x4068, 8), (const, 0x3, 8), (const, 0xc, 8) | inferred |
| 201 | 0x3b6f68 | (register, 0x3104, 8) = ptrsub((unique, 0x10000211, 8), (const, 0x4, 8)) | (register, 0x3104, 8) | (unique, 0x10000211, 8), (const, 0x4, 8) | inferred |
| 202 | 0x3b6f68 | (unique, 0x10000221, 8) = ptradd((register, 0x4068, 8), (const, 0x3, 8), (const, 0xc, 8)) | (unique, 0x10000221, 8) | (register, 0x4068, 8), (const, 0x3, 8), (const, 0xc, 8) | inferred |
| 203 | 0x3b6f68 | (register, 0x3104, 8) = ptrsub((unique, 0x10000221, 8), (const, 0x8, 8)) | (register, 0x3104, 8) | (unique, 0x10000221, 8), (const, 0x8, 8) | inferred |
| 204 | 0x3b6f6c | (register, 0x4800, 4) = float_mult((unique, 0x33ea00, 4), (register, 0x5380, 4)) | (register, 0x4800, 4) | (unique, 0x33ea00, 4), (register, 0x5380, 4) | inferred |
| 205 | 0x3b6f6c | (register, 0x4804, 4) = float_mult((unique, 0x33ea00, 4), (register, 0x5384, 4)) | (register, 0x4804, 4) | (unique, 0x33ea00, 4), (register, 0x5384, 4) | inferred |
| 206 | 0x3b6f6c | (register, 0x4808, 4) = float_mult((unique, 0x33ea00, 4), (register, 0x5388, 4)) | (register, 0x4808, 4) | (unique, 0x33ea00, 4), (register, 0x5388, 4) | inferred |
| 207 | 0x3b6f6c | (register, 0x480c, 4) = float_mult((unique, 0x33ea00, 4), (register, 0x538c, 4)) | (register, 0x480c, 4) | (unique, 0x33ea00, 4), (register, 0x538c, 4) | inferred |
| 208 | 0x3b6f6c | (register, 0x5100, 4) = float_add((register, 0x5100, 4), (register, 0x4800, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x4800, 4) | inferred |
| 209 | 0x3b6f6c | (register, 0x5104, 4) = float_add((register, 0x5104, 4), (register, 0x4804, 4)) | (register, 0x5104, 4) | (register, 0x5104, 4), (register, 0x4804, 4) | inferred |
| 210 | 0x3b6f6c | (register, 0x5108, 4) = float_add((register, 0x5108, 4), (register, 0x4808, 4)) | (register, 0x5108, 4) | (register, 0x5108, 4), (register, 0x4808, 4) | inferred |
| 211 | 0x3b6f6c | (register, 0x510c, 4) = float_add((register, 0x510c, 4), (register, 0x480c, 4)) | (register, 0x510c, 4) | (register, 0x510c, 4), (register, 0x480c, 4) | inferred |
| 212 | 0x3b6f70 | (register, 0x4800, 4) = float_mult((unique, 0x33ea00, 4), (register, 0x5380, 4)) | (register, 0x4800, 4) | (unique, 0x33ea00, 4), (register, 0x5380, 4) | inferred |
| 213 | 0x3b6f70 | (register, 0x4804, 4) = float_mult((unique, 0x33ea00, 4), (register, 0x5384, 4)) | (register, 0x4804, 4) | (unique, 0x33ea00, 4), (register, 0x5384, 4) | inferred |
| 214 | 0x3b6f70 | (register, 0x4808, 4) = float_mult((unique, 0x33ea00, 4), (register, 0x5388, 4)) | (register, 0x4808, 4) | (unique, 0x33ea00, 4), (register, 0x5388, 4) | inferred |
| 215 | 0x3b6f70 | (register, 0x480c, 4) = float_mult((unique, 0x33ea00, 4), (register, 0x538c, 4)) | (register, 0x480c, 4) | (unique, 0x33ea00, 4), (register, 0x538c, 4) | inferred |
| 216 | 0x3b6f70 | (register, 0x5120, 4) = float_add((register, 0x5120, 4), (register, 0x4800, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x4800, 4) | inferred |
| 217 | 0x3b6f70 | (register, 0x5124, 4) = float_add((register, 0x5124, 4), (register, 0x4804, 4)) | (register, 0x5124, 4) | (register, 0x5124, 4), (register, 0x4804, 4) | inferred |
| 218 | 0x3b6f70 | (register, 0x5128, 4) = float_add((register, 0x5128, 4), (register, 0x4808, 4)) | (register, 0x5128, 4) | (register, 0x5128, 4), (register, 0x4808, 4) | inferred |
| 219 | 0x3b6f70 | (register, 0x512c, 4) = float_add((register, 0x512c, 4), (register, 0x480c, 4)) | (register, 0x512c, 4) | (register, 0x512c, 4), (register, 0x480c, 4) | inferred |
| 220 | 0x3b6f74 | (register, 0x4800, 4) = float_mult((unique, 0x33ea00, 4), (register, 0x5380, 4)) | (register, 0x4800, 4) | (unique, 0x33ea00, 4), (register, 0x5380, 4) | inferred |
| 221 | 0x3b6f74 | (register, 0x4804, 4) = float_mult((unique, 0x33ea00, 4), (register, 0x5384, 4)) | (register, 0x4804, 4) | (unique, 0x33ea00, 4), (register, 0x5384, 4) | inferred |
| 222 | 0x3b6f74 | (register, 0x4808, 4) = float_mult((unique, 0x33ea00, 4), (register, 0x5388, 4)) | (register, 0x4808, 4) | (unique, 0x33ea00, 4), (register, 0x5388, 4) | inferred |
| 223 | 0x3b6f74 | (register, 0x480c, 4) = float_mult((unique, 0x33ea00, 4), (register, 0x538c, 4)) | (register, 0x480c, 4) | (unique, 0x33ea00, 4), (register, 0x538c, 4) | inferred |
| 224 | 0x3b6f74 | (register, 0x5140, 4) = float_add((register, 0x5140, 4), (register, 0x4800, 4)) | (register, 0x5140, 4) | (register, 0x5140, 4), (register, 0x4800, 4) | inferred |
| 225 | 0x3b6f74 | (register, 0x5144, 4) = float_add((register, 0x5144, 4), (register, 0x4804, 4)) | (register, 0x5144, 4) | (register, 0x5144, 4), (register, 0x4804, 4) | inferred |
| 226 | 0x3b6f74 | (register, 0x5148, 4) = float_add((register, 0x5148, 4), (register, 0x4808, 4)) | (register, 0x5148, 4) | (register, 0x5148, 4), (register, 0x4808, 4) | inferred |
| 227 | 0x3b6f74 | (register, 0x514c, 4) = float_add((register, 0x514c, 4), (register, 0x480c, 4)) | (register, 0x514c, 4) | (register, 0x514c, 4), (register, 0x480c, 4) | inferred |
| 228 | 0x3b6f78 | *((unique, 0x10000231, 8)) = (register, 0x5100, 4) |  | (const, 0x1b1, 4), (unique, 0x10000231, 8), (register, 0x5100, 4) | exact |
| 229 | 0x3b6f78 | *((register, 0x3104, 8)) = (register, 0x5120, 4) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5120, 4) | exact |
| 230 | 0x3b6f78 | *((register, 0x3104, 8)) = (register, 0x5140, 4) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5140, 4) | exact |
| 231 | 0x3b6f78 | *((unique, 0x10000251, 8)) = (register, 0x5104, 4) |  | (const, 0x1b1, 4), (unique, 0x10000251, 8), (register, 0x5104, 4) | exact |
| 232 | 0x3b6f78 | *((register, 0x3104, 8)) = (register, 0x5124, 4) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5124, 4) | exact |
| 233 | 0x3b6f78 | *((register, 0x3104, 8)) = (register, 0x5144, 4) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5144, 4) | exact |
| 234 | 0x3b6f78 | *((unique, 0x10000281, 8)) = (register, 0x5108, 4) |  | (const, 0x1b1, 4), (unique, 0x10000281, 8), (register, 0x5108, 4) | exact |
| 235 | 0x3b6f78 | *((register, 0x3104, 8)) = (register, 0x5128, 4) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5128, 4) | exact |
| 236 | 0x3b6f78 | *((register, 0x3104, 8)) = (register, 0x5148, 4) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5148, 4) | exact |
| 237 | 0x3b6f78 | *((unique, 0x100002b1, 8)) = (register, 0x510c, 4) |  | (const, 0x1b1, 4), (unique, 0x100002b1, 8), (register, 0x510c, 4) | exact |
| 238 | 0x3b6f78 | *((register, 0x3104, 8)) = (register, 0x512c, 4) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x512c, 4) | exact |
| 239 | 0x3b6f78 | *((register, 0x3104, 8)) = (register, 0x514c, 4) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x514c, 4) | exact |
| 240 | 0x3b6f78 | (unique, 0x10000231, 8) = ptrsub((register, 0x4068, 8), (const, 0x0, 8)) | (unique, 0x10000231, 8) | (register, 0x4068, 8), (const, 0x0, 8) | inferred |
| 241 | 0x3b6f78 | (register, 0x3104, 8) = ptrsub((register, 0x4068, 8), (const, 0x4, 8)) | (register, 0x3104, 8) | (register, 0x4068, 8), (const, 0x4, 8) | inferred |
| 242 | 0x3b6f78 | (register, 0x3104, 8) = ptrsub((register, 0x4068, 8), (const, 0x8, 8)) | (register, 0x3104, 8) | (register, 0x4068, 8), (const, 0x8, 8) | inferred |
| 243 | 0x3b6f78 | (register, 0x3104, 8) = ptradd((register, 0x4068, 8), (const, 0x1, 8), (const, 0xc, 8)) | (register, 0x3104, 8) | (register, 0x4068, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 244 | 0x3b6f78 | (unique, 0x10000251, 8) = ptrsub((register, 0x3104, 8), (const, 0x0, 8)) | (unique, 0x10000251, 8) | (register, 0x3104, 8), (const, 0x0, 8) | inferred |
| 245 | 0x3b6f78 | (unique, 0x10000259, 8) = ptradd((register, 0x4068, 8), (const, 0x1, 8), (const, 0xc, 8)) | (unique, 0x10000259, 8) | (register, 0x4068, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 246 | 0x3b6f78 | (register, 0x3104, 8) = ptrsub((unique, 0x10000259, 8), (const, 0x4, 8)) | (register, 0x3104, 8) | (unique, 0x10000259, 8), (const, 0x4, 8) | inferred |
| 247 | 0x3b6f78 | (unique, 0x10000269, 8) = ptradd((register, 0x4068, 8), (const, 0x1, 8), (const, 0xc, 8)) | (unique, 0x10000269, 8) | (register, 0x4068, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 248 | 0x3b6f78 | (register, 0x3104, 8) = ptrsub((unique, 0x10000269, 8), (const, 0x8, 8)) | (register, 0x3104, 8) | (unique, 0x10000269, 8), (const, 0x8, 8) | inferred |
| 249 | 0x3b6f78 | (register, 0x3104, 8) = ptradd((register, 0x4068, 8), (const, 0x2, 8), (const, 0xc, 8)) | (register, 0x3104, 8) | (register, 0x4068, 8), (const, 0x2, 8), (const, 0xc, 8) | inferred |
| 250 | 0x3b6f78 | (unique, 0x10000281, 8) = ptrsub((register, 0x3104, 8), (const, 0x0, 8)) | (unique, 0x10000281, 8) | (register, 0x3104, 8), (const, 0x0, 8) | inferred |
| 251 | 0x3b6f78 | (unique, 0x10000289, 8) = ptradd((register, 0x4068, 8), (const, 0x2, 8), (const, 0xc, 8)) | (unique, 0x10000289, 8) | (register, 0x4068, 8), (const, 0x2, 8), (const, 0xc, 8) | inferred |
| 252 | 0x3b6f78 | (register, 0x3104, 8) = ptrsub((unique, 0x10000289, 8), (const, 0x4, 8)) | (register, 0x3104, 8) | (unique, 0x10000289, 8), (const, 0x4, 8) | inferred |
| 253 | 0x3b6f78 | (unique, 0x10000299, 8) = ptradd((register, 0x4068, 8), (const, 0x2, 8), (const, 0xc, 8)) | (unique, 0x10000299, 8) | (register, 0x4068, 8), (const, 0x2, 8), (const, 0xc, 8) | inferred |
| 254 | 0x3b6f78 | (register, 0x3104, 8) = ptrsub((unique, 0x10000299, 8), (const, 0x8, 8)) | (register, 0x3104, 8) | (unique, 0x10000299, 8), (const, 0x8, 8) | inferred |
| 255 | 0x3b6f78 | (register, 0x3104, 8) = ptradd((register, 0x4068, 8), (const, 0x3, 8), (const, 0xc, 8)) | (register, 0x3104, 8) | (register, 0x4068, 8), (const, 0x3, 8), (const, 0xc, 8) | inferred |
| 256 | 0x3b6f78 | (unique, 0x100002b1, 8) = ptrsub((register, 0x3104, 8), (const, 0x0, 8)) | (unique, 0x100002b1, 8) | (register, 0x3104, 8), (const, 0x0, 8) | inferred |
| 257 | 0x3b6f78 | (unique, 0x100002b9, 8) = ptradd((register, 0x4068, 8), (const, 0x3, 8), (const, 0xc, 8)) | (unique, 0x100002b9, 8) | (register, 0x4068, 8), (const, 0x3, 8), (const, 0xc, 8) | inferred |
| 258 | 0x3b6f78 | (register, 0x3104, 8) = ptrsub((unique, 0x100002b9, 8), (const, 0x4, 8)) | (register, 0x3104, 8) | (unique, 0x100002b9, 8), (const, 0x4, 8) | inferred |
| 259 | 0x3b6f78 | (unique, 0x100002c9, 8) = ptradd((register, 0x4068, 8), (const, 0x3, 8), (const, 0xc, 8)) | (unique, 0x100002c9, 8) | (register, 0x4068, 8), (const, 0x3, 8), (const, 0xc, 8) | inferred |
| 260 | 0x3b6f78 | (register, 0x3104, 8) = ptrsub((unique, 0x100002c9, 8), (const, 0x8, 8)) | (register, 0x3104, 8) | (unique, 0x100002c9, 8), (const, 0x8, 8) | inferred |
| 261 | 0x3b6f7c | (register, 0x5320, 4) = *((const, 0x1b1, 4)) | (register, 0x5320, 4) | (const, 0x1b1, 4), (unique, 0x100002d9, 8) | exact |
| 262 | 0x3b6f7c | (register, 0x5340, 4) = *((const, 0x1b1, 4)) | (register, 0x5340, 4) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 263 | 0x3b6f7c | (register, 0x5360, 4) = *((const, 0x1b1, 4)) | (register, 0x5360, 4) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 264 | 0x3b6f7c | (register, 0x5324, 4) = *((const, 0x1b1, 4)) | (register, 0x5324, 4) | (const, 0x1b1, 4), (unique, 0x100002f9, 8) | exact |
| 265 | 0x3b6f7c | (register, 0x5344, 4) = *((const, 0x1b1, 4)) | (register, 0x5344, 4) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 266 | 0x3b6f7c | (register, 0x5364, 4) = *((const, 0x1b1, 4)) | (register, 0x5364, 4) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 267 | 0x3b6f7c | (register, 0x5328, 4) = *((const, 0x1b1, 4)) | (register, 0x5328, 4) | (const, 0x1b1, 4), (unique, 0x10000329, 8) | exact |
| 268 | 0x3b6f7c | (register, 0x5348, 4) = *((const, 0x1b1, 4)) | (register, 0x5348, 4) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 269 | 0x3b6f7c | (register, 0x5368, 4) = *((const, 0x1b1, 4)) | (register, 0x5368, 4) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 270 | 0x3b6f7c | (register, 0x532c, 4) = *((const, 0x1b1, 4)) | (register, 0x532c, 4) | (const, 0x1b1, 4), (unique, 0x10000359, 8) | exact |
| 271 | 0x3b6f7c | (register, 0x534c, 4) = *((const, 0x1b1, 4)) | (register, 0x534c, 4) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 272 | 0x3b6f7c | (register, 0x536c, 4) = *((const, 0x1b1, 4)) | (register, 0x536c, 4) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 273 | 0x3b6f7c | (unique, 0x100002d9, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002d9, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 274 | 0x3b6f7c | (register, 0x3104, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (register, 0x3104, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 275 | 0x3b6f7c | (register, 0x3104, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (register, 0x3104, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 276 | 0x3b6f7c | (register, 0x3104, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0xc, 8)) | (register, 0x3104, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 277 | 0x3b6f7c | (unique, 0x100002f9, 8) = ptrsub((register, 0x3104, 8), (const, 0x0, 8)) | (unique, 0x100002f9, 8) | (register, 0x3104, 8), (const, 0x0, 8) | inferred |
| 278 | 0x3b6f7c | (unique, 0x10000301, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0xc, 8)) | (unique, 0x10000301, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 279 | 0x3b6f7c | (register, 0x3104, 8) = ptrsub((unique, 0x10000301, 8), (const, 0x4, 8)) | (register, 0x3104, 8) | (unique, 0x10000301, 8), (const, 0x4, 8) | inferred |
| 280 | 0x3b6f7c | (unique, 0x10000311, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0xc, 8)) | (unique, 0x10000311, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 281 | 0x3b6f7c | (register, 0x3104, 8) = ptrsub((unique, 0x10000311, 8), (const, 0x8, 8)) | (register, 0x3104, 8) | (unique, 0x10000311, 8), (const, 0x8, 8) | inferred |
| 282 | 0x3b6f7c | (register, 0x3104, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0xc, 8)) | (register, 0x3104, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0xc, 8) | inferred |
| 283 | 0x3b6f7c | (unique, 0x10000329, 8) = ptrsub((register, 0x3104, 8), (const, 0x0, 8)) | (unique, 0x10000329, 8) | (register, 0x3104, 8), (const, 0x0, 8) | inferred |
| 284 | 0x3b6f7c | (unique, 0x10000331, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0xc, 8)) | (unique, 0x10000331, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0xc, 8) | inferred |
| 285 | 0x3b6f7c | (register, 0x3104, 8) = ptrsub((unique, 0x10000331, 8), (const, 0x4, 8)) | (register, 0x3104, 8) | (unique, 0x10000331, 8), (const, 0x4, 8) | inferred |
| 286 | 0x3b6f7c | (unique, 0x10000341, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0xc, 8)) | (unique, 0x10000341, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0xc, 8) | inferred |
| 287 | 0x3b6f7c | (register, 0x3104, 8) = ptrsub((unique, 0x10000341, 8), (const, 0x8, 8)) | (register, 0x3104, 8) | (unique, 0x10000341, 8), (const, 0x8, 8) | inferred |
| 288 | 0x3b6f7c | (register, 0x3104, 8) = ptradd((register, 0x4008, 8), (const, 0x3, 8), (const, 0xc, 8)) | (register, 0x3104, 8) | (register, 0x4008, 8), (const, 0x3, 8), (const, 0xc, 8) | inferred |
| 289 | 0x3b6f7c | (unique, 0x10000359, 8) = ptrsub((register, 0x3104, 8), (const, 0x0, 8)) | (unique, 0x10000359, 8) | (register, 0x3104, 8), (const, 0x0, 8) | inferred |
| 290 | 0x3b6f7c | (unique, 0x10000361, 8) = ptradd((register, 0x4008, 8), (const, 0x3, 8), (const, 0xc, 8)) | (unique, 0x10000361, 8) | (register, 0x4008, 8), (const, 0x3, 8), (const, 0xc, 8) | inferred |
| 291 | 0x3b6f7c | (register, 0x3104, 8) = ptrsub((unique, 0x10000361, 8), (const, 0x4, 8)) | (register, 0x3104, 8) | (unique, 0x10000361, 8), (const, 0x4, 8) | inferred |
| 292 | 0x3b6f7c | (unique, 0x10000371, 8) = ptradd((register, 0x4008, 8), (const, 0x3, 8), (const, 0xc, 8)) | (unique, 0x10000371, 8) | (register, 0x4008, 8), (const, 0x3, 8), (const, 0xc, 8) | inferred |
| 293 | 0x3b6f7c | (register, 0x3104, 8) = ptrsub((unique, 0x10000371, 8), (const, 0x8, 8)) | (register, 0x3104, 8) | (unique, 0x10000371, 8), (const, 0x8, 8) | inferred |
| 294 | 0x3b6f7c | (register, 0x3104, 8) = ptradd((register, 0x4008, 8), (const, 0x4, 8), (const, 0xc, 8)) | (register, 0x3104, 8) | (register, 0x4008, 8), (const, 0x4, 8), (const, 0xc, 8) | inferred |
| 295 | 0x3b6f80 | (register, 0x4800, 4) = float_mult((register, 0x5320, 4), (register, 0x50a0, 4)) | (register, 0x4800, 4) | (register, 0x5320, 4), (register, 0x50a0, 4) | inferred |
| 296 | 0x3b6f80 | (register, 0x4804, 4) = float_mult((register, 0x5324, 4), (register, 0x50a0, 4)) | (register, 0x4804, 4) | (register, 0x5324, 4), (register, 0x50a0, 4) | inferred |
| 297 | 0x3b6f80 | (register, 0x4808, 4) = float_mult((register, 0x5328, 4), (register, 0x50a0, 4)) | (register, 0x4808, 4) | (register, 0x5328, 4), (register, 0x50a0, 4) | inferred |
| 298 | 0x3b6f80 | (register, 0x480c, 4) = float_mult((register, 0x532c, 4), (register, 0x50a0, 4)) | (register, 0x480c, 4) | (register, 0x532c, 4), (register, 0x50a0, 4) | inferred |
| 299 | 0x3b6f80 | (register, 0x5100, 4) = float_add((register, 0x5100, 4), (register, 0x4800, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x4800, 4) | inferred |
| 300 | 0x3b6f80 | (register, 0x5104, 4) = float_add((register, 0x5104, 4), (register, 0x4804, 4)) | (register, 0x5104, 4) | (register, 0x5104, 4), (register, 0x4804, 4) | inferred |
| 301 | 0x3b6f80 | (register, 0x5108, 4) = float_add((register, 0x5108, 4), (register, 0x4808, 4)) | (register, 0x5108, 4) | (register, 0x5108, 4), (register, 0x4808, 4) | inferred |
| 302 | 0x3b6f80 | (register, 0x510c, 4) = float_add((register, 0x510c, 4), (register, 0x480c, 4)) | (register, 0x510c, 4) | (register, 0x510c, 4), (register, 0x480c, 4) | inferred |
| 303 | 0x3b6f84 | (register, 0x4800, 4) = float_mult((register, 0x5340, 4), (register, 0x50a0, 4)) | (register, 0x4800, 4) | (register, 0x5340, 4), (register, 0x50a0, 4) | inferred |
| 304 | 0x3b6f84 | (register, 0x4804, 4) = float_mult((register, 0x5344, 4), (register, 0x50a0, 4)) | (register, 0x4804, 4) | (register, 0x5344, 4), (register, 0x50a0, 4) | inferred |
| 305 | 0x3b6f84 | (register, 0x4808, 4) = float_mult((register, 0x5348, 4), (register, 0x50a0, 4)) | (register, 0x4808, 4) | (register, 0x5348, 4), (register, 0x50a0, 4) | inferred |
| 306 | 0x3b6f84 | (register, 0x480c, 4) = float_mult((register, 0x534c, 4), (register, 0x50a0, 4)) | (register, 0x480c, 4) | (register, 0x534c, 4), (register, 0x50a0, 4) | inferred |
| 307 | 0x3b6f84 | (register, 0x5120, 4) = float_add((register, 0x5120, 4), (register, 0x4800, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x4800, 4) | inferred |
| 308 | 0x3b6f84 | (register, 0x5124, 4) = float_add((register, 0x5124, 4), (register, 0x4804, 4)) | (register, 0x5124, 4) | (register, 0x5124, 4), (register, 0x4804, 4) | inferred |
| 309 | 0x3b6f84 | (register, 0x5128, 4) = float_add((register, 0x5128, 4), (register, 0x4808, 4)) | (register, 0x5128, 4) | (register, 0x5128, 4), (register, 0x4808, 4) | inferred |
| 310 | 0x3b6f84 | (register, 0x512c, 4) = float_add((register, 0x512c, 4), (register, 0x480c, 4)) | (register, 0x512c, 4) | (register, 0x512c, 4), (register, 0x480c, 4) | inferred |
| 311 | 0x3b6f88 | (register, 0x4800, 4) = float_mult((register, 0x5360, 4), (register, 0x50a0, 4)) | (register, 0x4800, 4) | (register, 0x5360, 4), (register, 0x50a0, 4) | inferred |
| 312 | 0x3b6f88 | (register, 0x4804, 4) = float_mult((register, 0x5364, 4), (register, 0x50a0, 4)) | (register, 0x4804, 4) | (register, 0x5364, 4), (register, 0x50a0, 4) | inferred |
| 313 | 0x3b6f88 | (register, 0x4808, 4) = float_mult((register, 0x5368, 4), (register, 0x50a0, 4)) | (register, 0x4808, 4) | (register, 0x5368, 4), (register, 0x50a0, 4) | inferred |
| 314 | 0x3b6f88 | (register, 0x480c, 4) = float_mult((register, 0x536c, 4), (register, 0x50a0, 4)) | (register, 0x480c, 4) | (register, 0x536c, 4), (register, 0x50a0, 4) | inferred |
| 315 | 0x3b6f88 | (register, 0x5140, 4) = float_add((register, 0x5140, 4), (register, 0x4800, 4)) | (register, 0x5140, 4) | (register, 0x5140, 4), (register, 0x4800, 4) | inferred |
| 316 | 0x3b6f88 | (register, 0x5144, 4) = float_add((register, 0x5144, 4), (register, 0x4804, 4)) | (register, 0x5144, 4) | (register, 0x5144, 4), (register, 0x4804, 4) | inferred |
| 317 | 0x3b6f88 | (register, 0x5148, 4) = float_add((register, 0x5148, 4), (register, 0x4808, 4)) | (register, 0x5148, 4) | (register, 0x5148, 4), (register, 0x4808, 4) | inferred |
| 318 | 0x3b6f88 | (register, 0x514c, 4) = float_add((register, 0x514c, 4), (register, 0x480c, 4)) | (register, 0x514c, 4) | (register, 0x514c, 4), (register, 0x480c, 4) | inferred |
| 319 | 0x3b6f8c | *((unique, 0x10000389, 8)) = (register, 0x5100, 4) |  | (const, 0x1b1, 4), (unique, 0x10000389, 8), (register, 0x5100, 4) | exact |
| 320 | 0x3b6f8c | *((register, 0x3104, 8)) = (register, 0x5120, 4) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5120, 4) | exact |
| 321 | 0x3b6f8c | *((register, 0x3104, 8)) = (register, 0x5140, 4) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5140, 4) | exact |
| 322 | 0x3b6f8c | *((unique, 0x100003a9, 8)) = (register, 0x5104, 4) |  | (const, 0x1b1, 4), (unique, 0x100003a9, 8), (register, 0x5104, 4) | exact |
| 323 | 0x3b6f8c | *((register, 0x3104, 8)) = (register, 0x5124, 4) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5124, 4) | exact |
| 324 | 0x3b6f8c | *((register, 0x3104, 8)) = (register, 0x5144, 4) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5144, 4) | exact |
| 325 | 0x3b6f8c | *((unique, 0x100003d9, 8)) = (register, 0x5108, 4) |  | (const, 0x1b1, 4), (unique, 0x100003d9, 8), (register, 0x5108, 4) | exact |
| 326 | 0x3b6f8c | *((register, 0x3104, 8)) = (register, 0x5128, 4) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5128, 4) | exact |
| 327 | 0x3b6f8c | *((register, 0x3104, 8)) = (register, 0x5148, 4) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5148, 4) | exact |
| 328 | 0x3b6f8c | *((unique, 0x10000409, 8)) = (register, 0x510c, 4) |  | (const, 0x1b1, 4), (unique, 0x10000409, 8), (register, 0x510c, 4) | exact |
| 329 | 0x3b6f8c | *((register, 0x3104, 8)) = (register, 0x512c, 4) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x512c, 4) | exact |
| 330 | 0x3b6f8c | *((register, 0x3104, 8)) = (register, 0x514c, 4) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x514c, 4) | exact |
| 331 | 0x3b6f8c | (unique, 0x10000389, 8) = ptrsub((register, 0x4068, 8), (const, 0x0, 8)) | (unique, 0x10000389, 8) | (register, 0x4068, 8), (const, 0x0, 8) | inferred |
| 332 | 0x3b6f8c | (register, 0x3104, 8) = ptrsub((register, 0x4068, 8), (const, 0x4, 8)) | (register, 0x3104, 8) | (register, 0x4068, 8), (const, 0x4, 8) | inferred |
| 333 | 0x3b6f8c | (register, 0x3104, 8) = ptrsub((register, 0x4068, 8), (const, 0x8, 8)) | (register, 0x3104, 8) | (register, 0x4068, 8), (const, 0x8, 8) | inferred |
| 334 | 0x3b6f8c | (register, 0x3104, 8) = ptradd((register, 0x4068, 8), (const, 0x1, 8), (const, 0xc, 8)) | (register, 0x3104, 8) | (register, 0x4068, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 335 | 0x3b6f8c | (unique, 0x100003a9, 8) = ptrsub((register, 0x3104, 8), (const, 0x0, 8)) | (unique, 0x100003a9, 8) | (register, 0x3104, 8), (const, 0x0, 8) | inferred |
| 336 | 0x3b6f8c | (unique, 0x100003b1, 8) = ptradd((register, 0x4068, 8), (const, 0x1, 8), (const, 0xc, 8)) | (unique, 0x100003b1, 8) | (register, 0x4068, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 337 | 0x3b6f8c | (register, 0x3104, 8) = ptrsub((unique, 0x100003b1, 8), (const, 0x4, 8)) | (register, 0x3104, 8) | (unique, 0x100003b1, 8), (const, 0x4, 8) | inferred |
| 338 | 0x3b6f8c | (unique, 0x100003c1, 8) = ptradd((register, 0x4068, 8), (const, 0x1, 8), (const, 0xc, 8)) | (unique, 0x100003c1, 8) | (register, 0x4068, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 339 | 0x3b6f8c | (register, 0x3104, 8) = ptrsub((unique, 0x100003c1, 8), (const, 0x8, 8)) | (register, 0x3104, 8) | (unique, 0x100003c1, 8), (const, 0x8, 8) | inferred |
| 340 | 0x3b6f8c | (register, 0x3104, 8) = ptradd((register, 0x4068, 8), (const, 0x2, 8), (const, 0xc, 8)) | (register, 0x3104, 8) | (register, 0x4068, 8), (const, 0x2, 8), (const, 0xc, 8) | inferred |
| 341 | 0x3b6f8c | (unique, 0x100003d9, 8) = ptrsub((register, 0x3104, 8), (const, 0x0, 8)) | (unique, 0x100003d9, 8) | (register, 0x3104, 8), (const, 0x0, 8) | inferred |
| 342 | 0x3b6f8c | (unique, 0x100003e1, 8) = ptradd((register, 0x4068, 8), (const, 0x2, 8), (const, 0xc, 8)) | (unique, 0x100003e1, 8) | (register, 0x4068, 8), (const, 0x2, 8), (const, 0xc, 8) | inferred |
| 343 | 0x3b6f8c | (register, 0x3104, 8) = ptrsub((unique, 0x100003e1, 8), (const, 0x4, 8)) | (register, 0x3104, 8) | (unique, 0x100003e1, 8), (const, 0x4, 8) | inferred |
| 344 | 0x3b6f8c | (unique, 0x100003f1, 8) = ptradd((register, 0x4068, 8), (const, 0x2, 8), (const, 0xc, 8)) | (unique, 0x100003f1, 8) | (register, 0x4068, 8), (const, 0x2, 8), (const, 0xc, 8) | inferred |
| 345 | 0x3b6f8c | (register, 0x3104, 8) = ptrsub((unique, 0x100003f1, 8), (const, 0x8, 8)) | (register, 0x3104, 8) | (unique, 0x100003f1, 8), (const, 0x8, 8) | inferred |
| 346 | 0x3b6f8c | (register, 0x3104, 8) = ptradd((register, 0x4068, 8), (const, 0x3, 8), (const, 0xc, 8)) | (register, 0x3104, 8) | (register, 0x4068, 8), (const, 0x3, 8), (const, 0xc, 8) | inferred |
| 347 | 0x3b6f8c | (unique, 0x10000409, 8) = ptrsub((register, 0x3104, 8), (const, 0x0, 8)) | (unique, 0x10000409, 8) | (register, 0x3104, 8), (const, 0x0, 8) | inferred |
| 348 | 0x3b6f8c | (unique, 0x10000411, 8) = ptradd((register, 0x4068, 8), (const, 0x3, 8), (const, 0xc, 8)) | (unique, 0x10000411, 8) | (register, 0x4068, 8), (const, 0x3, 8), (const, 0xc, 8) | inferred |
| 349 | 0x3b6f8c | (register, 0x3104, 8) = ptrsub((unique, 0x10000411, 8), (const, 0x4, 8)) | (register, 0x3104, 8) | (unique, 0x10000411, 8), (const, 0x4, 8) | inferred |
| 350 | 0x3b6f8c | (unique, 0x10000421, 8) = ptradd((register, 0x4068, 8), (const, 0x3, 8), (const, 0xc, 8)) | (unique, 0x10000421, 8) | (register, 0x4068, 8), (const, 0x3, 8), (const, 0xc, 8) | inferred |
| 351 | 0x3b6f8c | (register, 0x3104, 8) = ptrsub((unique, 0x10000421, 8), (const, 0x8, 8)) | (register, 0x3104, 8) | (unique, 0x10000421, 8), (const, 0x8, 8) | inferred |
| 352 | 0x3b6f8c | (register, 0x3104, 8) = ptradd((register, 0x4068, 8), (const, 0x4, 8), (const, 0xc, 8)) | (register, 0x3104, 8) | (register, 0x4068, 8), (const, 0x4, 8), (const, 0xc, 8) | inferred |
| 353 | 0x3b6f90 | (unique, 0x31400, 1) = int_notequal((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 354 | 0x3b6f90 | if ((unique, 0x31400, 1)) goto (ram, 0x3b6f30, 1) |  | (ram, 0x3b6f30, 1), (unique, 0x31400, 1) | inferred |
| 355 | 0x3b6f9c | (unique, 0x31300, 1) = int_equal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 356 | 0x3b6f9c | if ((unique, 0x31300, 1)) goto (ram, 0x3b6fb0, 1) |  | (ram, 0x3b6fb0, 1), (unique, 0x31300, 1) | inferred |
| 357 | 0x3b6f9c | (unique, 0x10000549, 8) = copy((unique, 0x24100, 8)) | (unique, 0x10000549, 8) | (unique, 0x24100, 8) | inferred |
| 358 | 0x3b6f9c | (unique, 0x10000559, 8) = copy((unique, 0x24100, 8)) | (unique, 0x10000559, 8) | (unique, 0x24100, 8) | inferred |
| 359 | 0x3b6fa8 | (register, 0x4050, 4) = copy((const, 0x0, 4)) | (register, 0x4050, 4) | (const, 0x0, 4) | inferred |
| 360 | 0x3b6fac | (unique, 0x10000551, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000551, 8) | (register, 0x4000, 8) | inferred |
| 361 | 0x3b6fb0 | (unique, 0x79a00, 4) = (register, 0x4010, 4) - (register, 0x4050, 4) | (unique, 0x79a00, 4) | (register, 0x4010, 4), (register, 0x4050, 4) | exact |
| 362 | 0x3b6fb0 | (register, 0x4040, 8) = phi((unique, 0x10000549, 8), (unique, 0x10000551, 8)) | (register, 0x4040, 8) | (unique, 0x10000549, 8), (unique, 0x10000551, 8) | inferred |
| 363 | 0x3b6fb0 | (register, 0x4048, 8) = phi((unique, 0x10000559, 8), (register, 0x4008, 8)) | (register, 0x4048, 8) | (unique, 0x10000559, 8), (register, 0x4008, 8) | inferred |
| 364 | 0x3b6fb0 | (register, 0x4050, 4) = phi((register, 0x4060, 4), (register, 0x4050, 4)) | (register, 0x4050, 4) | (register, 0x4060, 4), (register, 0x4050, 4) | inferred |
| 365 | 0x3b6fb4 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 366 | 0x3b6fb4 | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 367 | 0x3b6fb4 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 368 | 0x3b6fb4 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 369 | 0x3b6fb4 | (register, 0x4050, 4) = phi((unique, 0x79a00, 4), (unique, 0x78c00, 4)) | (register, 0x4050, 4) | (unique, 0x79a00, 4), (unique, 0x78c00, 4) | inferred |
| 370 | 0x3b6fb4 | (unique, 0xef00, 8) = ptrsub((register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 371 | 0x3b6fb4 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0x1a2300, 8) | (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 372 | 0x3b6fb8 | (register, 0x5220, 4) = *((const, 0x1b1, 4)) | (register, 0x5220, 4) | (const, 0x1b1, 4), (unique, 0x10000449, 8) | exact |
| 373 | 0x3b6fb8 | (unique, 0x10000449, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000449, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 374 | 0x3b6fbc | (unique, 0x78c00, 4) = (register, 0x4050, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x4050, 4), (const, 0xffffffff, 4) | exact |
| 375 | 0x3b6fc0 | (register, 0x5240, 4) = float_mult((register, 0x50c0, 4), (register, 0x50e0, 4)) | (register, 0x5240, 4) | (register, 0x50c0, 4), (register, 0x50e0, 4) | inferred |
| 376 | 0x3b6fc4 | (register, 0x5260, 4) = float_mult((register, 0x5060, 4), (register, 0x5200, 4)) | (register, 0x5260, 4) | (register, 0x5060, 4), (register, 0x5200, 4) | inferred |
| 377 | 0x3b6fc8 | (register, 0x5280, 4) = float_mult((register, 0x5080, 4), (register, 0x5220, 4)) | (register, 0x5280, 4) | (register, 0x5080, 4), (register, 0x5220, 4) | inferred |
| 378 | 0x3b6fcc | (unique, 0x199c00, 4) = float_mult((register, 0x5080, 4), (register, 0x5200, 4)) | (unique, 0x199c00, 4) | (register, 0x5080, 4), (register, 0x5200, 4) | inferred |
| 379 | 0x3b6fcc | (register, 0x5240, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5240, 4)) | (register, 0x5240, 4) | (unique, 0x199c00, 4), (register, 0x5240, 4) | inferred |
| 380 | 0x3b6fd0 | (unique, 0x199c00, 4) = float_mult((register, 0x50c0, 4), (register, 0x5220, 4)) | (unique, 0x199c00, 4) | (register, 0x50c0, 4), (register, 0x5220, 4) | inferred |
| 381 | 0x3b6fd0 | (register, 0x5260, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5260, 4)) | (register, 0x5260, 4) | (unique, 0x199c00, 4), (register, 0x5260, 4) | inferred |
| 382 | 0x3b6fd4 | (unique, 0x199c00, 4) = float_mult((register, 0x5060, 4), (register, 0x50e0, 4)) | (unique, 0x199c00, 4) | (register, 0x5060, 4), (register, 0x50e0, 4) | inferred |
| 383 | 0x3b6fd4 | (register, 0x5280, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5280, 4)) | (register, 0x5280, 4) | (unique, 0x199c00, 4), (register, 0x5280, 4) | inferred |
| 384 | 0x3b6fd8 | *((unique, 0x10000451, 8)) = (register, 0x5240, 4) |  | (const, 0x1b1, 4), (unique, 0x10000451, 8), (register, 0x5240, 4) | exact |
| 385 | 0x3b6fd8 | *((unique, 0x282500, 8)) = (register, 0x5260, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5260, 4) | exact |
| 386 | 0x3b6fd8 | (unique, 0x10000451, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000451, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 387 | 0x3b6fd8 | (unique, 0x282500, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 388 | 0x3b6fdc | *((unique, 0xc000, 8)) = (register, 0x5280, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5280, 4) | exact |
| 389 | 0x3b6fdc | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 390 | 0x3b6fe0 | (register, 0x52a0, 4) = *((const, 0x1b1, 4)) | (register, 0x52a0, 4) | (const, 0x1b1, 4), (unique, 0x10000529, 8) | exact |
| 391 | 0x3b6fe0 | (unique, 0x10000469, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000469, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 392 | 0x3b6fe0 | (unique, 0x10000529, 8) = ptrsub((unique, 0x10000469, 8), (const, 0x0, 8)) | (unique, 0x10000529, 8) | (unique, 0x10000469, 8), (const, 0x0, 8) | inferred |
| 393 | 0x3b6fe4 | (register, 0x50e0, 4) = float_mult((register, 0x5020, 4), (register, 0x50e0, 4)) | (register, 0x50e0, 4) | (register, 0x5020, 4), (register, 0x50e0, 4) | inferred |
| 394 | 0x3b6fe8 | (unique, 0x176400, 4) = float_mult((register, 0x5220, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5220, 4), (register, 0x5000, 4) | inferred |
| 395 | 0x3b6fe8 | (register, 0x50e0, 4) = float_add((register, 0x50e0, 4), (unique, 0x176400, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4), (unique, 0x176400, 4) | inferred |
| 396 | 0x3b6fec | (unique, 0x176400, 4) = float_mult((register, 0x5200, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5200, 4), (register, 0x5040, 4) | inferred |
| 397 | 0x3b6fec | (register, 0x50e0, 4) = float_add((register, 0x50e0, 4), (unique, 0x176400, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4), (unique, 0x176400, 4) | inferred |
| 398 | 0x3b6ff0 | (unique, 0x176400, 4) = float_mult((register, 0x52a0, 4), (register, 0x50e0, 4)) | (unique, 0x176400, 4) | (register, 0x52a0, 4), (register, 0x50e0, 4) | inferred |
| 399 | 0x3b6ff0 | (register, 0x5200, 4) = float_add((register, 0x5240, 4), (unique, 0x176400, 4)) | (register, 0x5200, 4) | (register, 0x5240, 4), (unique, 0x176400, 4) | inferred |
| 400 | 0x3b6ff4 | *((unique, 0x10000471, 8)) = (register, 0x5200, 4) |  | (const, 0x1b1, 4), (unique, 0x10000471, 8), (register, 0x5200, 4) | exact |
| 401 | 0x3b6ff4 | (unique, 0x10000471, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000471, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 402 | 0x3b6ff8 | (register, 0x5220, 4) = *((const, 0x1b1, 4)) | (register, 0x5220, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 403 | 0x3b6ff8 | (unique, 0x10000479, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000479, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 404 | 0x3b6ff8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000479, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000479, 8), (const, 0x4, 8) | inferred |
| 405 | 0x3b6ffc | (unique, 0x176400, 4) = float_mult((register, 0x5220, 4), (register, 0x50e0, 4)) | (unique, 0x176400, 4) | (register, 0x5220, 4), (register, 0x50e0, 4) | inferred |
| 406 | 0x3b6ffc | (register, 0x5220, 4) = float_add((register, 0x5260, 4), (unique, 0x176400, 4)) | (register, 0x5220, 4) | (register, 0x5260, 4), (unique, 0x176400, 4) | inferred |
| 407 | 0x3b7000 | *((unique, 0xc000, 8)) = (register, 0x5220, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5220, 4) | exact |
| 408 | 0x3b7000 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 409 | 0x3b7004 | (register, 0x5240, 4) = *((const, 0x1b1, 4)) | (register, 0x5240, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 410 | 0x3b7004 | (unique, 0x10000491, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000491, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 411 | 0x3b7004 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000491, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000491, 8), (const, 0x8, 8) | inferred |
| 412 | 0x3b7008 | (unique, 0x176400, 4) = float_mult((register, 0x5240, 4), (register, 0x50e0, 4)) | (unique, 0x176400, 4) | (register, 0x5240, 4), (register, 0x50e0, 4) | inferred |
| 413 | 0x3b7008 | (register, 0x50e0, 4) = float_add((register, 0x5280, 4), (unique, 0x176400, 4)) | (register, 0x50e0, 4) | (register, 0x5280, 4), (unique, 0x176400, 4) | inferred |
| 414 | 0x3b700c | *((unique, 0xc000, 8)) = (register, 0x50e0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50e0, 4) | exact |
| 415 | 0x3b700c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 416 | 0x3b7010 | (register, 0x5240, 4) = *((const, 0x1b1, 4)) | (register, 0x5240, 4) | (const, 0x1b1, 4), (unique, 0x100004a9, 8) | exact |
| 417 | 0x3b7010 | (unique, 0x100004a9, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100004a9, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 418 | 0x3b7014 | (unique, 0x176400, 4) = float_mult((register, 0x5240, 4), (register, 0x50a0, 4)) | (unique, 0x176400, 4) | (register, 0x5240, 4), (register, 0x50a0, 4) | inferred |
| 419 | 0x3b7014 | (register, 0x5200, 4) = float_add((register, 0x5200, 4), (unique, 0x176400, 4)) | (register, 0x5200, 4) | (register, 0x5200, 4), (unique, 0x176400, 4) | inferred |
| 420 | 0x3b7018 | *((unique, 0x100004b1, 8)) = (register, 0x5200, 4) |  | (const, 0x1b1, 4), (unique, 0x100004b1, 8), (register, 0x5200, 4) | exact |
| 421 | 0x3b7018 | (unique, 0x100004b1, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100004b1, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 422 | 0x3b701c | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 423 | 0x3b701c | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 424 | 0x3b7020 | (unique, 0x176400, 4) = float_mult((register, 0x5200, 4), (register, 0x50a0, 4)) | (unique, 0x176400, 4) | (register, 0x5200, 4), (register, 0x50a0, 4) | inferred |
| 425 | 0x3b7020 | (register, 0x5200, 4) = float_add((register, 0x5220, 4), (unique, 0x176400, 4)) | (register, 0x5200, 4) | (register, 0x5220, 4), (unique, 0x176400, 4) | inferred |
| 426 | 0x3b7024 | *((unique, 0xc000, 8)) = (register, 0x5200, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5200, 4) | exact |
| 427 | 0x3b7024 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 428 | 0x3b7028 | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 429 | 0x3b7028 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 430 | 0x3b702c | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0xc, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 431 | 0x3b7030 | (unique, 0x176400, 4) = float_mult((register, 0x5200, 4), (register, 0x50a0, 4)) | (unique, 0x176400, 4) | (register, 0x5200, 4), (register, 0x50a0, 4) | inferred |
| 432 | 0x3b7030 | (register, 0x50e0, 4) = float_add((register, 0x50e0, 4), (unique, 0x176400, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4), (unique, 0x176400, 4) | inferred |
| 433 | 0x3b7034 | *((unique, 0xc000, 8)) = (register, 0x50e0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50e0, 4) | exact |
| 434 | 0x3b7034 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 435 | 0x3b7038 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0xc, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 436 | 0x3b703c | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 437 | 0x3b703c | if ((unique, 0x31300, 1)) goto (ram, 0x3b6fb4, 1) |  | (ram, 0x3b6fb4, 1), (unique, 0x31300, 1) | inferred |
| 438 | 0x3b7040 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 439 | 0x3b7040 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 440 | 0x3b7040 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x3b6e3c\n0x3b6e50"]
    BB1["Block 1\n0x3b7040\n0x3b7040"]
    BB2["Block 2\n0x3b6e54\n0x3b6e84"]
    BB3["Block 3\n0x3b6e88\n0x3b6e90"]
    BB4["Block 4\n0x3b6e94\n0x3b6ed4"]
    BB5["Block 5\n0x3b6ed8\n0x3b6edc"]
    BB6["Block 6\n0x3b6fa8\n0x3b6fac"]
    BB7["Block 7\n0x3b6ee0\n0x3b6f2c"]
    BB8["Block 8\n0x3b6f30\n0x3b6f90"]
    BB9["Block 9\n0x3b6f94\n0x3b6f9c"]
    BB10["Block 10\n0x3b7040\n0x3b7040"]
    BB11["Block 11\n0x3b6fb0\n0x3b6fb0"]
    BB12["Block 12\n0x3b6fb4\n0x3b703c"]
    BB13["Block 13\n0x3b7040\n0x3b7040"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB13
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB11
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB8
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB13
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3b6e3c | 0x3b6e50 | 0 | 2 |
| 1 | 0x3b7040 | 0x3b7040 | 1 | 0 |
| 2 | 0x3b6e54 | 0x3b6e84 | 1 | 2 |
| 3 | 0x3b6e88 | 0x3b6e90 | 1 | 2 |
| 4 | 0x3b6e94 | 0x3b6ed4 | 1 | 2 |
| 5 | 0x3b6ed8 | 0x3b6edc | 1 | 2 |
| 6 | 0x3b6fa8 | 0x3b6fac | 4 | 1 |
| 7 | 0x3b6ee0 | 0x3b6f2c | 1 | 1 |
| 8 | 0x3b6f30 | 0x3b6f90 | 2 | 2 |
| 9 | 0x3b6f94 | 0x3b6f9c | 1 | 2 |
| 10 | 0x3b7040 | 0x3b7040 | 1 | 0 |
| 11 | 0x3b6fb0 | 0x3b6fb0 | 2 | 1 |
| 12 | 0x3b6fb4 | 0x3b703c | 2 | 2 |
| 13 | 0x3b7040 | 0x3b7040 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x3b6e3c\n0x3b6e53"]
    BB1["Block 1\n0x3b6e54\n0x3b6e87"]
    BB2["Block 2\n0x3b6e88\n0x3b6e93"]
    BB3["Block 3\n0x3b6e94\n0x3b6ed7"]
    BB4["Block 4\n0x3b6ed8\n0x3b6edf"]
    BB5["Block 5\n0x3b6ee0\n0x3b6f2f"]
    BB6["Block 6\n0x3b6f30\n0x3b6f93"]
    BB7["Block 7\n0x3b6f94\n0x3b6f9f"]
    BB8["Block 8\n0x3b6fa0\n0x3b6fa3"]
    BB9["Block 9\n0x3b6fa4\n0x3b6fa7"]
    BB10["Block 10\n0x3b6fa8\n0x3b6faf"]
    BB11["Block 11\n0x3b6fb0\n0x3b6fb3"]
    BB12["Block 12\n0x3b6fb4\n0x3b703f"]
    BB13["Block 13\n0x3b7040\n0x3b7043"]
    BB0 -->|"CONDITIONAL JUMP"| BB13
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB9
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB9
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB10
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB10
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB11
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB13
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB12
    BB12 -->|"FALL THROUGH"| BB13
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3b6e3c | 0x3b6e53 | 6 |
| 1 | 0x3b6e54 | 0x3b6e87 | 13 |
| 2 | 0x3b6e88 | 0x3b6e93 | 3 |
| 3 | 0x3b6e94 | 0x3b6ed7 | 17 |
| 4 | 0x3b6ed8 | 0x3b6edf | 2 |
| 5 | 0x3b6ee0 | 0x3b6f2f | 20 |
| 6 | 0x3b6f30 | 0x3b6f93 | 25 |
| 7 | 0x3b6f94 | 0x3b6f9f | 3 |
| 8 | 0x3b6fa0 | 0x3b6fa3 | 1 |
| 9 | 0x3b6fa4 | 0x3b6fa7 | 1 |
| 10 | 0x3b6fa8 | 0x3b6faf | 2 |
| 11 | 0x3b6fb0 | 0x3b6fb3 | 1 |
| 12 | 0x3b6fb4 | 0x3b703f | 35 |
| 13 | 0x3b7040 | 0x3b7043 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 2 | 6 |
| 5 | 7 |
| 7 | 8 |
| 8 | 9 |
| 2 | 11 |
| 11 | 12 |
| 0 | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | vectorsOut | RwV3d * |
| parameter | vectorsIn | RwV3d * |
| parameter | numPoints | typedef RwInt32 sdword |
| parameter | quat | RtQuat * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000189, 8) |
| global_write | addr: (register, 0x3104, 8) |
| global_write | addr: (register, 0x3104, 8) |
| global_write | addr: (unique, 0x100001a9, 8) |
| global_write | addr: (register, 0x3104, 8) |
| global_write | addr: (register, 0x3104, 8) |
| global_write | addr: (unique, 0x100001d9, 8) |
| global_write | addr: (register, 0x3104, 8) |
| global_write | addr: (register, 0x3104, 8) |
| global_write | addr: (unique, 0x10000209, 8) |
| global_write | addr: (register, 0x3104, 8) |
| global_write | addr: (register, 0x3104, 8) |
| global_write | addr: (unique, 0x10000231, 8) |
| global_write | addr: (register, 0x3104, 8) |
| global_write | addr: (register, 0x3104, 8) |
| global_write | addr: (unique, 0x10000251, 8) |
| global_write | addr: (register, 0x3104, 8) |
| global_write | addr: (register, 0x3104, 8) |
| global_write | addr: (unique, 0x10000281, 8) |
| global_write | addr: (register, 0x3104, 8) |
| global_write | addr: (register, 0x3104, 8) |
| global_write | addr: (unique, 0x100002b1, 8) |
| global_write | addr: (register, 0x3104, 8) |
| global_write | addr: (register, 0x3104, 8) |
| global_write | addr: (unique, 0x10000389, 8) |
| global_write | addr: (register, 0x3104, 8) |
| global_write | addr: (register, 0x3104, 8) |
| global_write | addr: (unique, 0x100003a9, 8) |
| global_write | addr: (register, 0x3104, 8) |
| global_write | addr: (register, 0x3104, 8) |

## Call Graph

```mermaid
flowchart LR
    RtQuatTransformVectors["RtQuatTransformVectors"]
    RtQuatTransformVectors_caller["RtQuatTransformVectors"]
    RtQuatTransformVectors_caller --> RtQuatTransformVectors
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RtQuatTransformVectors` | `—` | `0x32cdc0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947790` | — | — | DATA | No | Yes |
| `0x32cdcc` | RtQuatTransformVectors | — | COMPUTED_CALL | Yes | Yes |
| `0x86abd8` | — | — | INDIRECTION | No | Yes |
| `0x897a20` | — | — | DATA | No | Yes |
