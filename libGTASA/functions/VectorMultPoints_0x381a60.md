# Function: `VectorMultPoints`

| Property | Value |
| -------- | ----- |
| **Address** | `0x381a60` |
| **Signature** | `RwV3d * VectorMultPoints(RwV3d * pointsOut, RwV3d * pointsIn, RwInt32 numPoints, RwMatrix * matrix)` |
| **Return Type** | `RwV3d *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 122 |
| **Body Range** | `0x381a60` .. `0x381c47` |

## Function Metadata

**Comment:**

bavector.cpp:331
DWARF DIE: 140dc3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x381a60
 * Signature: RwV3d * VectorMultPoints(RwV3d * pointsOut, RwV3d * pointsIn, RwInt32 numPoints, RwMatrix * matrix)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 * TYPE: ulong | ulong
 * TYPE: RwV3d * | RwV3d
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: long | long
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: RwMatrix * | RwMatrix
 */

/* bavector.cpp:331
   DWARF DIE: 140dc3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RwV3d * VectorMultPoints(RwV3d *pointsOut,RwV3d *pointsIn,RwInt32 numPoints,RwMatrix *matrix)

{
  ulong uVar1;
  RwV3d *pRVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  uint uVar6;
  RwV3d *pRVar7;
  int iVar8;
  long lVar9;
  uint uVar10;
  RwV3d *pRVar11;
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
  
                    /* Unresolved local var: RwV3d * cachedOut@[DW_OP_reg0(x0)] */
  if (0 < numPoints) {
    uVar6 = 0xfffffffe;
    if (-2 < ~numPoints) {
      uVar6 = ~numPoints;
    }
    uVar1 = (ulong)(uVar6 + numPoints + 1) + 1;
    pRVar7 = pointsOut;
    if (3 < uVar1) {
      uVar6 = uVar6 + numPoints + 2 & 3;
      lVar9 = uVar1 - uVar6;
      if (lVar9 != 0) {
        uVar10 = 0xfffffffe;
        if (-2 < ~numPoints) {
          uVar10 = ~numPoints;
        }
        uVar1 = (ulong)(uVar10 + numPoints + 1);
        if ((pointsIn + uVar1 + 1 <= pointsOut || pointsOut + uVar1 + 1 <= pointsIn) &&
           ((RwV3d *)((long)&(matrix->pos).z + 1U) <= pointsOut ||
            pointsOut + uVar1 + 1 <= &(matrix->pos).z)) {
          fVar12 = (matrix->right).x;
          fVar13 = (matrix->right).z;
          fVar14 = (matrix->up).x;
          fVar15 = (matrix->up).y;
          fVar16 = (matrix->up).z;
          fVar17 = (matrix->at).x;
          fVar18 = (matrix->at).y;
          fVar19 = (matrix->at).z;
          fVar20 = (matrix->pos).x;
          fVar3 = (matrix->pos).y;
          fVar4 = (matrix->right).y;
          fVar5 = (matrix->pos).z;
          pRVar7 = pointsOut + lVar9;
          pRVar2 = pointsIn + lVar9;
          numPoints = numPoints - (int)lVar9;
          pRVar11 = pointsOut;
          do {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: RwReal scale@[???]
                       Unresolved local var: RwReal imageX@[???]
                       Unresolved local var: RwReal imageY@[???]
                       Unresolved local var: RwReal imageZ@[???] */
            fVar21 = pointsIn->x;
            fVar25 = pointsIn->y;
            fVar29 = pointsIn->z;
            fVar22 = pointsIn[1].x;
            fVar26 = pointsIn[1].y;
            fVar30 = pointsIn[1].z;
            fVar23 = pointsIn[2].x;
            fVar27 = pointsIn[2].y;
            fVar31 = pointsIn[2].z;
            fVar24 = pointsIn[3].x;
            fVar28 = pointsIn[3].y;
            fVar32 = pointsIn[3].z;
            pointsIn = pointsIn + 4;
            lVar9 = lVar9 + -4;
            pRVar11->x = fVar25 * fVar14 + fVar12 * fVar21 + fVar17 * fVar29 + fVar20;
            pRVar11->y = fVar25 * fVar15 + fVar4 * fVar21 + fVar18 * fVar29 + fVar3;
            pRVar11->z = fVar25 * fVar16 + fVar13 * fVar21 + fVar19 * fVar29 + fVar5;
            pRVar11[1].x = fVar26 * fVar14 + fVar12 * fVar22 + fVar17 * fVar30 + fVar20;
            pRVar11[1].y = fVar26 * fVar15 + fVar4 * fVar22 + fVar18 * fVar30 + fVar3;
            pRVar11[1].z = fVar26 * fVar16 + fVar13 * fVar22 + fVar19 * fVar30 + fVar5;
            pRVar11[2].x = fVar27 * fVar14 + fVar12 * fVar23 + fVar17 * fVar31 + fVar20;
            pRVar11[2].y = fVar27 * fVar15 + fVar4 * fVar23 + fVar18 * fVar31 + fVar3;
            pRVar11[2].z = fVar27 * fVar16 + fVar13 * fVar23 + fVar19 * fVar31 + fVar5;
            pRVar11[3].x = fVar28 * fVar14 + fVar12 * fVar24 + fVar17 * fVar32 + fVar20;
            pRVar11[3].y = fVar28 * fVar15 + fVar4 * fVar24 + fVar18 * fVar32 + fVar3;
            pRVar11[3].z = fVar28 * fVar16 + fVar13 * fVar24 + fVar19 * fVar32 + fVar5;
            pRVar11 = pRVar11 + 4;
          } while (lVar9 != 0);
          pointsIn = pRVar2;
          if (uVar6 == 0) {
            return pointsOut;
          }
        }
      }
    }
    iVar8 = numPoints + 1;
    do {
      fVar14 = pointsIn->x;
      fVar15 = pointsIn->y;
      fVar17 = (matrix->up).y;
      fVar12 = (matrix->right).y;
      fVar18 = pointsIn->z;
      fVar16 = (matrix->at).y;
      fVar13 = (matrix->right).z;
      fVar20 = (matrix->up).z;
      fVar19 = (matrix->at).z;
      pRVar7->x = fVar15 * (matrix->up).x + (matrix->right).x * fVar14 + (matrix->at).x * fVar18 +
                  (matrix->pos).x;
      iVar8 = iVar8 + -1;
      pRVar7->y = fVar15 * fVar17 + fVar12 * fVar14 + fVar16 * fVar18 + (matrix->pos).y;
      pointsIn = pointsIn + 1;
      pRVar7->z = fVar15 * fVar20 + fVar13 * fVar14 + fVar19 * fVar18 + (matrix->pos).z;
      pRVar7 = pRVar7 + 1;
    } while (1 < iVar8);
  }
  return pointsOut;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x381a64` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4010, 4)` | Signed integer less-than (<) |
| 1 | `0x381a64` | **CBRANCH** | `` | `(ram, 0x381c44, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 2 | `0x381a68` | **INT_NEGATE** | `(unique, 0x56300, 4)` | `(register, 0x4010, 4)` | Bitwise NOT (one's complement) |
| 3 | `0x381a70` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xfffffffe, 4)` | Direct copy/assignment of a value |
| 4 | `0x381a74` | **INT_SLESS** | `(unique, 0x4400, 1)` | `(const, 0xfffffffe, 4), (unique, 0x56300, 4)` | Signed integer less-than (<) |
| 5 | `0x381a74` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4400, 1)` | Conditional branch based on boolean condition |
| 6 | `0x381a74` | **INT_NEGATE** | `(unique, 0x3cc00, 4)` | `(register, 0x4010, 4)` | Bitwise NOT (one's complement) |
| 7 | `0x381a74` | **MULTIEQUAL** | `(unique, 0x3cc00, 4)` | `(register, 0x4040, 4), (unique, 0x3cc00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x381a78` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x3cc00, 4), (register, 0x4010, 4)` | Integer addition |
| 9 | `0x381a7c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0x1, 4)` | Integer addition |
| 10 | `0x381a7c` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 11 | `0x381a80` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 12 | `0x381a84` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x3, 8), (unique, 0x23700, 8)` | Unsigned integer less-than (<) |
| 13 | `0x381a88` | **CBRANCH** | `` | `(ram, 0x381bbc, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 14 | `0x381a88` | **COPY** | `(unique, 0x10000460, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 15 | `0x381a8c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0x2, 4)` | Integer addition |
| 16 | `0x381a90` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0x3, 4)` | Bitwise AND |
| 17 | `0x381a90` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 18 | `0x381a94` | **INT_SUB** | `(register, 0x4058, 8)` | `(unique, 0x23700, 8), (register, 0x4050, 8)` | Integer subtraction |
| 19 | `0x381a98` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 20 | `0x381a98` | **CBRANCH** | `` | `(ram, 0x381bbc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 21 | `0x381a9c` | **INT_NEGATE** | `(unique, 0x56300, 4)` | `(register, 0x4010, 4)` | Bitwise NOT (one's complement) |
| 22 | `0x381aa0` | **COPY** | `(register, 0x4060, 4)` | `(const, 0xfffffffe, 4)` | Direct copy/assignment of a value |
| 23 | `0x381aa8` | **INT_SLESS** | `(unique, 0x4400, 1)` | `(const, 0xfffffffe, 4), (unique, 0x56300, 4)` | Signed integer less-than (<) |
| 24 | `0x381aa8` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4400, 1)` | Conditional branch based on boolean condition |
| 25 | `0x381aa8` | **INT_NEGATE** | `(unique, 0x3cc00, 4)` | `(register, 0x4010, 4)` | Bitwise NOT (one's complement) |
| 26 | `0x381aa8` | **MULTIEQUAL** | `(unique, 0x3cc00, 4)` | `(register, 0x4060, 4), (unique, 0x3cc00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x381aac` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x3cc00, 4), (register, 0x4010, 4)` | Integer addition |
| 28 | `0x381ab4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0x1, 4)` | Integer addition |
| 29 | `0x381ab8` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 30 | `0x381ac0` | **INT_ADD** | `(unique, 0x10000047, 8)` | `(unique, 0x85000, 8), (const, 0x1, 8)` | Integer addition |
| 31 | `0x381ac0` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (unique, 0x10000047, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x381ac4` | **INT_ADD** | `(unique, 0x10000057, 8)` | `(unique, 0x85000, 8), (const, 0x1, 8)` | Integer addition |
| 33 | `0x381ac4` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4008, 8), (unique, 0x10000057, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x381acc` | **PTRSUB** | `(unique, 0x10000067, 8)` | `(register, 0x4018, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x381acc` | **PTRSUB** | `(unique, 0x100003b0, 8)` | `(unique, 0x10000067, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x381acc` | **INT_ADD** | `(unique, 0x10000498, 8)` | `(unique, 0x10000490, 8), (const, 0x1, 8)` | Integer addition |
| 37 | `0x381acc` | **CAST** | `(unique, 0x10000490, 8)` | `(unique, 0x100003b0, 8)` | Type cast without changing bit representation |
| 38 | `0x381acc` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000498, 8)` | Type cast without changing bit representation |
| 39 | `0x381ad0` | **INT_LESSEQUAL** | `(unique, 0x4f00, 1)` | `(unique, 0x24100, 8), (register, 0x4000, 8)` | Unsigned integer less-than-or-equal (<=) |
| 40 | `0x381ad8` | **PTRSUB** | `(unique, 0x10000077, 8)` | `(register, 0x4018, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x381ad8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000077, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x381adc` | **INT_LESSEQUAL** | `(unique, 0x4f00, 1)` | `(unique, 0x24100, 8), (register, 0x4008, 8)` | Unsigned integer less-than-or-equal (<=) |
| 43 | `0x381ae8` | **INT_LESSEQUAL** | `(unique, 0x4f00, 1)` | `(unique, 0x23700, 8), (register, 0x4000, 8)` | Unsigned integer less-than-or-equal (<=) |
| 44 | `0x381aec` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x24100, 8), (unique, 0x23700, 8)` | Unsigned integer less-than-or-equal (<=) |
| 45 | `0x381af4` | **CBRANCH** | `` | `(ram, 0x381bbc, 1), (unique, 0x100003aa, 1)` | Conditional branch based on boolean condition |
| 46 | `0x381af4` | **BOOL_OR** | `(unique, 0x100003aa, 1)` | `(unique, 0x4f00, 1), (unique, 0x4f00, 1)` | Boolean OR |
| 47 | `0x381afc` | **CBRANCH** | `` | `(ram, 0x381bbc, 1), (unique, 0x100003ad, 1)` | Conditional branch based on boolean condition |
| 48 | `0x381afc` | **BOOL_OR** | `(unique, 0x100003ad, 1)` | `(unique, 0x4f00, 1), (register, 0x105, 1)` | Boolean OR |
| 49 | `0x381b04` | **PTRSUB** | `(unique, 0x10000087, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x381b04` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000087, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x381b08` | **LOAD** | `(unique, 0x33ea00, 4)` | `(const, 0x1b1, 4), (unique, 0x100003d0, 8)` | Load value from memory address |
| 52 | `0x381b08` | **PTRSUB** | `(unique, 0x10000097, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x381b08` | **PTRSUB** | `(unique, 0x1000009f, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x381b08` | **PTRSUB** | `(unique, 0x100003d0, 8)` | `(unique, 0x10000097, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x381b08` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x1000009f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x381b0c` | **LOAD** | `(unique, 0x33ea00, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 57 | `0x381b10` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4018, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x381b14` | **LOAD** | `(unique, 0x33ea00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000b7, 8)` | Load value from memory address |
| 59 | `0x381b14` | **PTRSUB** | `(unique, 0x100000b7, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x381b18` | **PTRSUB** | `(unique, 0x100000bf, 8)` | `(register, 0x4018, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x381b18` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000bf, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x381b1c` | **LOAD** | `(unique, 0x33ea00, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 63 | `0x381b20` | **PTRSUB** | `(unique, 0x100000cf, 8)` | `(register, 0x4018, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x381b20` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000cf, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x381b24` | **LOAD** | `(unique, 0x33ea00, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 66 | `0x381b28` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4018, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x381b2c` | **LOAD** | `(unique, 0x33ea00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000e7, 8)` | Load value from memory address |
| 68 | `0x381b2c` | **PTRSUB** | `(unique, 0x100000e7, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x381b30` | **PTRSUB** | `(unique, 0x100000ef, 8)` | `(register, 0x4018, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x381b30` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000ef, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x381b34` | **LOAD** | `(unique, 0x33ea00, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 72 | `0x381b38` | **PTRSUB** | `(unique, 0x100000ff, 8)` | `(register, 0x4018, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x381b38` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000ff, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x381b3c` | **LOAD** | `(unique, 0x33ea00, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 75 | `0x381b40` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4018, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x381b44` | **LOAD** | `(unique, 0x33ea00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000117, 8)` | Load value from memory address |
| 77 | `0x381b44` | **PTRSUB** | `(unique, 0x10000117, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x381b48` | **PTRSUB** | `(unique, 0x1000011f, 8)` | `(register, 0x4018, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x381b48` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000011f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x381b4c` | **LOAD** | `(unique, 0x33ea00, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 81 | `0x381b50` | **PTRSUB** | `(unique, 0x1000012f, 8)` | `(register, 0x4018, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x381b50` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000012f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x381b54` | **LOAD** | `(unique, 0x33ea00, 4)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 84 | `0x381b58` | **LOAD** | `(unique, 0x33ea00, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 85 | `0x381b64` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (register, 0x4058, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 86 | `0x381b68` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4008, 8), (register, 0x4058, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 87 | `0x381b6c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4010, 4), (register, 0x4058, 4)` | Integer subtraction |
| 88 | `0x381b6c` | **SUBPIECE** | `(register, 0x4058, 4)` | `(register, 0x4058, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 89 | `0x381b70` | **COPY** | `(unique, 0x10000488, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 90 | `0x381b74` | **LOAD** | `(register, 0x5280, 4)` | `(const, 0x1b1, 4), (unique, 0x1000014f, 8)` | Load value from memory address |
| 91 | `0x381b74` | **LOAD** | `(register, 0x52a0, 4)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 92 | `0x381b74` | **LOAD** | `(register, 0x52c0, 4)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 93 | `0x381b74` | **LOAD** | `(register, 0x5284, 4)` | `(const, 0x1b1, 4), (unique, 0x1000016f, 8)` | Load value from memory address |
| 94 | `0x381b74` | **LOAD** | `(register, 0x52a4, 4)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 95 | `0x381b74` | **LOAD** | `(register, 0x52c4, 4)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 96 | `0x381b74` | **LOAD** | `(register, 0x5288, 4)` | `(const, 0x1b1, 4), (unique, 0x1000019f, 8)` | Load value from memory address |
| 97 | `0x381b74` | **LOAD** | `(register, 0x52a8, 4)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 98 | `0x381b74` | **LOAD** | `(register, 0x52c8, 4)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 99 | `0x381b74` | **LOAD** | `(register, 0x528c, 4)` | `(const, 0x1b1, 4), (unique, 0x100001cf, 8)` | Load value from memory address |
| 100 | `0x381b74` | **LOAD** | `(register, 0x52ac, 4)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 101 | `0x381b74` | **LOAD** | `(register, 0x52cc, 4)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 102 | `0x381b74` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x3104, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x381b74` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x381b74` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x10000488, 8), (register, 0x3104, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x381b74` | **PTRSUB** | `(unique, 0x1000014f, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x381b74` | **PTRSUB** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x381b74` | **PTRSUB** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x381b74` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 109 | `0x381b74` | **PTRSUB** | `(unique, 0x1000016f, 8)` | `(register, 0x3104, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x381b74` | **PTRADD** | `(unique, 0x10000177, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 111 | `0x381b74` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x10000177, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x381b74` | **PTRADD** | `(unique, 0x10000187, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 113 | `0x381b74` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x10000187, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x381b74` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 115 | `0x381b74` | **PTRSUB** | `(unique, 0x1000019f, 8)` | `(register, 0x3104, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x381b74` | **PTRADD** | `(unique, 0x100001a7, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 117 | `0x381b74` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x100001a7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x381b74` | **PTRADD** | `(unique, 0x100001b7, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 119 | `0x381b74` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x100001b7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x381b74` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0x3, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 121 | `0x381b74` | **PTRSUB** | `(unique, 0x100001cf, 8)` | `(register, 0x3104, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x381b74` | **PTRADD** | `(unique, 0x100001d7, 8)` | `(register, 0x4008, 8), (const, 0x3, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 123 | `0x381b74` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x100001d7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x381b74` | **PTRADD** | `(unique, 0x100001e7, 8)` | `(register, 0x4008, 8), (const, 0x3, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 125 | `0x381b74` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x100001e7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x381b74` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0x4, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 127 | `0x381b78` | **INT_ADD** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0xfffffffffffffffc, 8)` | Integer addition |
| 128 | `0x381b7c` | **FLOAT_MULT** | `(register, 0x52e0, 4)` | `(register, 0x52a0, 4), (unique, 0x33ea00, 4)` | Floating-point multiplication |
| 129 | `0x381b7c` | **FLOAT_MULT** | `(register, 0x52e4, 4)` | `(register, 0x52a4, 4), (unique, 0x33ea00, 4)` | Floating-point multiplication |
| 130 | `0x381b7c` | **FLOAT_MULT** | `(register, 0x52e8, 4)` | `(register, 0x52a8, 4), (unique, 0x33ea00, 4)` | Floating-point multiplication |
| 131 | `0x381b7c` | **FLOAT_MULT** | `(register, 0x52ec, 4)` | `(register, 0x52ac, 4), (unique, 0x33ea00, 4)` | Floating-point multiplication |
| 132 | `0x381b80` | **FLOAT_MULT** | `(register, 0x5300, 4)` | `(register, 0x52a0, 4), (unique, 0x33ea00, 4)` | Floating-point multiplication |
| 133 | `0x381b80` | **FLOAT_MULT** | `(register, 0x5304, 4)` | `(register, 0x52a4, 4), (unique, 0x33ea00, 4)` | Floating-point multiplication |
| 134 | `0x381b80` | **FLOAT_MULT** | `(register, 0x5308, 4)` | `(register, 0x52a8, 4), (unique, 0x33ea00, 4)` | Floating-point multiplication |
| 135 | `0x381b80` | **FLOAT_MULT** | `(register, 0x530c, 4)` | `(register, 0x52ac, 4), (unique, 0x33ea00, 4)` | Floating-point multiplication |
| 136 | `0x381b84` | **FLOAT_MULT** | `(register, 0x5320, 4)` | `(register, 0x52a0, 4), (unique, 0x33ea00, 4)` | Floating-point multiplication |
| 137 | `0x381b84` | **FLOAT_MULT** | `(register, 0x5324, 4)` | `(register, 0x52a4, 4), (unique, 0x33ea00, 4)` | Floating-point multiplication |
| 138 | `0x381b84` | **FLOAT_MULT** | `(register, 0x5328, 4)` | `(register, 0x52a8, 4), (unique, 0x33ea00, 4)` | Floating-point multiplication |
| 139 | `0x381b84` | **FLOAT_MULT** | `(register, 0x532c, 4)` | `(register, 0x52ac, 4), (unique, 0x33ea00, 4)` | Floating-point multiplication |
| 140 | `0x381b88` | **FLOAT_MULT** | `(register, 0x4800, 4)` | `(unique, 0x33ea00, 4), (register, 0x5280, 4)` | Floating-point multiplication |
| 141 | `0x381b88` | **FLOAT_MULT** | `(register, 0x4804, 4)` | `(unique, 0x33ea00, 4), (register, 0x5284, 4)` | Floating-point multiplication |
| 142 | `0x381b88` | **FLOAT_MULT** | `(register, 0x4808, 4)` | `(unique, 0x33ea00, 4), (register, 0x5288, 4)` | Floating-point multiplication |
| 143 | `0x381b88` | **FLOAT_MULT** | `(register, 0x480c, 4)` | `(unique, 0x33ea00, 4), (register, 0x528c, 4)` | Floating-point multiplication |
| 144 | `0x381b88` | **FLOAT_ADD** | `(register, 0x52e0, 4)` | `(register, 0x52e0, 4), (register, 0x4800, 4)` | Floating-point addition |
| 145 | `0x381b88` | **FLOAT_ADD** | `(register, 0x52e4, 4)` | `(register, 0x52e4, 4), (register, 0x4804, 4)` | Floating-point addition |
| 146 | `0x381b88` | **FLOAT_ADD** | `(register, 0x52e8, 4)` | `(register, 0x52e8, 4), (register, 0x4808, 4)` | Floating-point addition |
| 147 | `0x381b88` | **FLOAT_ADD** | `(register, 0x52ec, 4)` | `(register, 0x52ec, 4), (register, 0x480c, 4)` | Floating-point addition |
| 148 | `0x381b8c` | **FLOAT_MULT** | `(register, 0x4800, 4)` | `(unique, 0x33ea00, 4), (register, 0x5280, 4)` | Floating-point multiplication |
| 149 | `0x381b8c` | **FLOAT_MULT** | `(register, 0x4804, 4)` | `(unique, 0x33ea00, 4), (register, 0x5284, 4)` | Floating-point multiplication |
| 150 | `0x381b8c` | **FLOAT_MULT** | `(register, 0x4808, 4)` | `(unique, 0x33ea00, 4), (register, 0x5288, 4)` | Floating-point multiplication |
| 151 | `0x381b8c` | **FLOAT_MULT** | `(register, 0x480c, 4)` | `(unique, 0x33ea00, 4), (register, 0x528c, 4)` | Floating-point multiplication |
| 152 | `0x381b8c` | **FLOAT_ADD** | `(register, 0x5300, 4)` | `(register, 0x5300, 4), (register, 0x4800, 4)` | Floating-point addition |
| 153 | `0x381b8c` | **FLOAT_ADD** | `(register, 0x5304, 4)` | `(register, 0x5304, 4), (register, 0x4804, 4)` | Floating-point addition |
| 154 | `0x381b8c` | **FLOAT_ADD** | `(register, 0x5308, 4)` | `(register, 0x5308, 4), (register, 0x4808, 4)` | Floating-point addition |
| 155 | `0x381b8c` | **FLOAT_ADD** | `(register, 0x530c, 4)` | `(register, 0x530c, 4), (register, 0x480c, 4)` | Floating-point addition |
| 156 | `0x381b90` | **FLOAT_MULT** | `(register, 0x4800, 4)` | `(unique, 0x33ea00, 4), (register, 0x5280, 4)` | Floating-point multiplication |
| 157 | `0x381b90` | **FLOAT_MULT** | `(register, 0x4804, 4)` | `(unique, 0x33ea00, 4), (register, 0x5284, 4)` | Floating-point multiplication |
| 158 | `0x381b90` | **FLOAT_MULT** | `(register, 0x4808, 4)` | `(unique, 0x33ea00, 4), (register, 0x5288, 4)` | Floating-point multiplication |
| 159 | `0x381b90` | **FLOAT_MULT** | `(register, 0x480c, 4)` | `(unique, 0x33ea00, 4), (register, 0x528c, 4)` | Floating-point multiplication |
| 160 | `0x381b90` | **FLOAT_ADD** | `(register, 0x5320, 4)` | `(register, 0x5320, 4), (register, 0x4800, 4)` | Floating-point addition |
| 161 | `0x381b90` | **FLOAT_ADD** | `(register, 0x5324, 4)` | `(register, 0x5324, 4), (register, 0x4804, 4)` | Floating-point addition |
| 162 | `0x381b90` | **FLOAT_ADD** | `(register, 0x5328, 4)` | `(register, 0x5328, 4), (register, 0x4808, 4)` | Floating-point addition |
| 163 | `0x381b90` | **FLOAT_ADD** | `(register, 0x532c, 4)` | `(register, 0x532c, 4), (register, 0x480c, 4)` | Floating-point addition |
| 164 | `0x381b94` | **FLOAT_MULT** | `(register, 0x4800, 4)` | `(unique, 0x33ea00, 4), (register, 0x52c0, 4)` | Floating-point multiplication |
| 165 | `0x381b94` | **FLOAT_MULT** | `(register, 0x4804, 4)` | `(unique, 0x33ea00, 4), (register, 0x52c4, 4)` | Floating-point multiplication |
| 166 | `0x381b94` | **FLOAT_MULT** | `(register, 0x4808, 4)` | `(unique, 0x33ea00, 4), (register, 0x52c8, 4)` | Floating-point multiplication |
| 167 | `0x381b94` | **FLOAT_MULT** | `(register, 0x480c, 4)` | `(unique, 0x33ea00, 4), (register, 0x52cc, 4)` | Floating-point multiplication |
| 168 | `0x381b94` | **FLOAT_ADD** | `(register, 0x52e0, 4)` | `(register, 0x52e0, 4), (register, 0x4800, 4)` | Floating-point addition |
| 169 | `0x381b94` | **FLOAT_ADD** | `(register, 0x52e4, 4)` | `(register, 0x52e4, 4), (register, 0x4804, 4)` | Floating-point addition |
| 170 | `0x381b94` | **FLOAT_ADD** | `(register, 0x52e8, 4)` | `(register, 0x52e8, 4), (register, 0x4808, 4)` | Floating-point addition |
| 171 | `0x381b94` | **FLOAT_ADD** | `(register, 0x52ec, 4)` | `(register, 0x52ec, 4), (register, 0x480c, 4)` | Floating-point addition |
| 172 | `0x381b98` | **FLOAT_MULT** | `(register, 0x4800, 4)` | `(unique, 0x33ea00, 4), (register, 0x52c0, 4)` | Floating-point multiplication |
| 173 | `0x381b98` | **FLOAT_MULT** | `(register, 0x4804, 4)` | `(unique, 0x33ea00, 4), (register, 0x52c4, 4)` | Floating-point multiplication |
| 174 | `0x381b98` | **FLOAT_MULT** | `(register, 0x4808, 4)` | `(unique, 0x33ea00, 4), (register, 0x52c8, 4)` | Floating-point multiplication |
| 175 | `0x381b98` | **FLOAT_MULT** | `(register, 0x480c, 4)` | `(unique, 0x33ea00, 4), (register, 0x52cc, 4)` | Floating-point multiplication |
| 176 | `0x381b98` | **FLOAT_ADD** | `(register, 0x5300, 4)` | `(register, 0x5300, 4), (register, 0x4800, 4)` | Floating-point addition |
| 177 | `0x381b98` | **FLOAT_ADD** | `(register, 0x5304, 4)` | `(register, 0x5304, 4), (register, 0x4804, 4)` | Floating-point addition |
| 178 | `0x381b98` | **FLOAT_ADD** | `(register, 0x5308, 4)` | `(register, 0x5308, 4), (register, 0x4808, 4)` | Floating-point addition |
| 179 | `0x381b98` | **FLOAT_ADD** | `(register, 0x530c, 4)` | `(register, 0x530c, 4), (register, 0x480c, 4)` | Floating-point addition |
| 180 | `0x381b9c` | **FLOAT_MULT** | `(register, 0x4800, 4)` | `(unique, 0x33ea00, 4), (register, 0x52c0, 4)` | Floating-point multiplication |
| 181 | `0x381b9c` | **FLOAT_MULT** | `(register, 0x4804, 4)` | `(unique, 0x33ea00, 4), (register, 0x52c4, 4)` | Floating-point multiplication |
| 182 | `0x381b9c` | **FLOAT_MULT** | `(register, 0x4808, 4)` | `(unique, 0x33ea00, 4), (register, 0x52c8, 4)` | Floating-point multiplication |
| 183 | `0x381b9c` | **FLOAT_MULT** | `(register, 0x480c, 4)` | `(unique, 0x33ea00, 4), (register, 0x52cc, 4)` | Floating-point multiplication |
| 184 | `0x381b9c` | **FLOAT_ADD** | `(register, 0x5320, 4)` | `(register, 0x5320, 4), (register, 0x4800, 4)` | Floating-point addition |
| 185 | `0x381b9c` | **FLOAT_ADD** | `(register, 0x5324, 4)` | `(register, 0x5324, 4), (register, 0x4804, 4)` | Floating-point addition |
| 186 | `0x381b9c` | **FLOAT_ADD** | `(register, 0x5328, 4)` | `(register, 0x5328, 4), (register, 0x4808, 4)` | Floating-point addition |
| 187 | `0x381b9c` | **FLOAT_ADD** | `(register, 0x532c, 4)` | `(register, 0x532c, 4), (register, 0x480c, 4)` | Floating-point addition |
| 188 | `0x381ba0` | **FLOAT_ADD** | `(register, 0x5280, 4)` | `(register, 0x52e0, 4), (unique, 0x33ea00, 4)` | Floating-point addition |
| 189 | `0x381ba0` | **FLOAT_ADD** | `(register, 0x5284, 4)` | `(register, 0x52e4, 4), (unique, 0x33ea00, 4)` | Floating-point addition |
| 190 | `0x381ba0` | **FLOAT_ADD** | `(register, 0x5288, 4)` | `(register, 0x52e8, 4), (unique, 0x33ea00, 4)` | Floating-point addition |
| 191 | `0x381ba0` | **FLOAT_ADD** | `(register, 0x528c, 4)` | `(register, 0x52ec, 4), (unique, 0x33ea00, 4)` | Floating-point addition |
| 192 | `0x381ba4` | **FLOAT_ADD** | `(register, 0x52a0, 4)` | `(register, 0x5300, 4), (unique, 0x33ea00, 4)` | Floating-point addition |
| 193 | `0x381ba4` | **FLOAT_ADD** | `(register, 0x52a4, 4)` | `(register, 0x5304, 4), (unique, 0x33ea00, 4)` | Floating-point addition |
| 194 | `0x381ba4` | **FLOAT_ADD** | `(register, 0x52a8, 4)` | `(register, 0x5308, 4), (unique, 0x33ea00, 4)` | Floating-point addition |
| 195 | `0x381ba4` | **FLOAT_ADD** | `(register, 0x52ac, 4)` | `(register, 0x530c, 4), (unique, 0x33ea00, 4)` | Floating-point addition |
| 196 | `0x381ba8` | **FLOAT_ADD** | `(register, 0x52c0, 4)` | `(register, 0x5320, 4), (unique, 0x33ea00, 4)` | Floating-point addition |
| 197 | `0x381ba8` | **FLOAT_ADD** | `(register, 0x52c4, 4)` | `(register, 0x5324, 4), (unique, 0x33ea00, 4)` | Floating-point addition |
| 198 | `0x381ba8` | **FLOAT_ADD** | `(register, 0x52c8, 4)` | `(register, 0x5328, 4), (unique, 0x33ea00, 4)` | Floating-point addition |
| 199 | `0x381ba8` | **FLOAT_ADD** | `(register, 0x52cc, 4)` | `(register, 0x532c, 4), (unique, 0x33ea00, 4)` | Floating-point addition |
| 200 | `0x381bac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001ff, 8), (register, 0x5280, 4)` | Store value to memory address |
| 201 | `0x381bac` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x52a0, 4)` | Store value to memory address |
| 202 | `0x381bac` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x52c0, 4)` | Store value to memory address |
| 203 | `0x381bac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000021f, 8), (register, 0x5284, 4)` | Store value to memory address |
| 204 | `0x381bac` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x52a4, 4)` | Store value to memory address |
| 205 | `0x381bac` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x52c4, 4)` | Store value to memory address |
| 206 | `0x381bac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000024f, 8), (register, 0x5288, 4)` | Store value to memory address |
| 207 | `0x381bac` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x52a8, 4)` | Store value to memory address |
| 208 | `0x381bac` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x52c8, 4)` | Store value to memory address |
| 209 | `0x381bac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000027f, 8), (register, 0x528c, 4)` | Store value to memory address |
| 210 | `0x381bac` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x52ac, 4)` | Store value to memory address |
| 211 | `0x381bac` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x52cc, 4)` | Store value to memory address |
| 212 | `0x381bac` | **PTRSUB** | `(unique, 0x100001ff, 8)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x381bac` | **PTRSUB** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x381bac` | **PTRSUB** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x381bac` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 216 | `0x381bac` | **PTRSUB** | `(unique, 0x1000021f, 8)` | `(register, 0x3104, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x381bac` | **PTRADD** | `(unique, 0x10000227, 8)` | `(register, 0x4060, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 218 | `0x381bac` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x10000227, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x381bac` | **PTRADD** | `(unique, 0x10000237, 8)` | `(register, 0x4060, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 220 | `0x381bac` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x10000237, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x381bac` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0x2, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 222 | `0x381bac` | **PTRSUB** | `(unique, 0x1000024f, 8)` | `(register, 0x3104, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x381bac` | **PTRADD** | `(unique, 0x10000257, 8)` | `(register, 0x4060, 8), (const, 0x2, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 224 | `0x381bac` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x10000257, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x381bac` | **PTRADD** | `(unique, 0x10000267, 8)` | `(register, 0x4060, 8), (const, 0x2, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 226 | `0x381bac` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x10000267, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x381bac` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0x3, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 228 | `0x381bac` | **PTRSUB** | `(unique, 0x1000027f, 8)` | `(register, 0x3104, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x381bac` | **PTRADD** | `(unique, 0x10000287, 8)` | `(register, 0x4060, 8), (const, 0x3, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 230 | `0x381bac` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x10000287, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x381bac` | **PTRADD** | `(unique, 0x10000297, 8)` | `(register, 0x4060, 8), (const, 0x3, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 232 | `0x381bac` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x10000297, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x381bac` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0x4, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 234 | `0x381bb0` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 235 | `0x381bb0` | **CBRANCH** | `` | `(ram, 0x381b74, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 236 | `0x381bb4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 237 | `0x381bb4` | **CBRANCH** | `` | `(ram, 0x381bc4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 238 | `0x381bb4` | **COPY** | `(unique, 0x10000458, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 239 | `0x381bb4` | **COPY** | `(unique, 0x10000480, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 240 | `0x381bc4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4010, 4), (const, 0x1, 4)` | Integer addition |
| 241 | `0x381bc4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x10000458, 8), (unique, 0x10000460, 8), (unique, 0x10000460...` | SSA phi-node: merge values from multiple control-flow paths |
| 242 | `0x381bc4` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x10000480, 8), (register, 0x4008, 8), (register, 0x4008, 8)...` | SSA phi-node: merge values from multiple control-flow paths |
| 243 | `0x381bc4` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(unique, 0x79a00, 4), (register, 0x4010, 4), (register, 0x4010, 4), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x381bc8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100002af, 8)` | Load value from memory address |
| 245 | `0x381bc8` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 246 | `0x381bc8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x381bc8` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 248 | `0x381bc8` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x22f00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x381bc8` | **PTRSUB** | `(unique, 0x100002af, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x381bc8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x381bcc` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x100002c7, 8)` | Load value from memory address |
| 252 | `0x381bcc` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 253 | `0x381bcc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4018, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x381bcc` | **PTRSUB** | `(unique, 0x100002c7, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x381bcc` | **PTRSUB** | `(unique, 0x100002cf, 8)` | `(register, 0x4018, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x381bcc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100002cf, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x381bd0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000418, 8)` | Load value from memory address |
| 258 | `0x381bd0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 259 | `0x381bd0` | **PTRSUB** | `(unique, 0x100002df, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x381bd0` | **PTRSUB** | `(unique, 0x100002e7, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x381bd0` | **PTRSUB** | `(unique, 0x10000418, 8)` | `(unique, 0x100002df, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x381bd0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100002e7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x381bd4` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 264 | `0x381bd4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x381bd8` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0x10000307, 8)` | Load value from memory address |
| 266 | `0x381bd8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4018, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x381bd8` | **PTRSUB** | `(unique, 0x10000307, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x381bdc` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5080, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 269 | `0x381be0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 270 | `0x381be0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 271 | `0x381be4` | **LOAD** | `(register, 0x5220, 4)` | `(const, 0x1b1, 4), (unique, 0x10000317, 8)` | Load value from memory address |
| 272 | `0x381be4` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 273 | `0x381be4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4018, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x381be4` | **PTRSUB** | `(unique, 0x10000317, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x381be4` | **PTRSUB** | `(unique, 0x1000031f, 8)` | `(register, 0x4018, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x381be4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000031f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x381be8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 278 | `0x381be8` | **PTRSUB** | `(unique, 0x1000032f, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x381be8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000032f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x381bec` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x5080, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 281 | `0x381bf0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 282 | `0x381bf0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 283 | `0x381bf4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5220, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 284 | `0x381bf4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 285 | `0x381bf8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5200, 4)` | Floating-point addition |
| 286 | `0x381bfc` | **LOAD** | `(register, 0x5220, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 287 | `0x381bfc` | **PTRSUB** | `(unique, 0x1000033f, 8)` | `(register, 0x4018, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x381bfc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000033f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x381c00` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 290 | `0x381c00` | **PTRSUB** | `(unique, 0x1000034f, 8)` | `(register, 0x4018, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x381c00` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000034f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x381c04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000035f, 8), (register, 0x5000, 4)` | Store value to memory address |
| 293 | `0x381c04` | **PTRSUB** | `(unique, 0x1000035f, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x381c08` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 295 | `0x381c08` | **PTRSUB** | `(unique, 0x10000367, 8)` | `(register, 0x4018, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x381c08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000367, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x381c0c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 298 | `0x381c0c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 299 | `0x381c10` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5220, 4)` | Floating-point multiplication |
| 300 | `0x381c14` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4050, 4), (const, 0xffffffff, 4)` | Integer addition |
| 301 | `0x381c18` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point addition |
| 302 | `0x381c1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 303 | `0x381c1c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 304 | `0x381c20` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 305 | `0x381c20` | **PTRSUB** | `(unique, 0x1000037f, 8)` | `(register, 0x4018, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x381c20` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000037f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x381c24` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 308 | `0x381c24` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 309 | `0x381c28` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5200, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 310 | `0x381c28` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 311 | `0x381c2c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 312 | `0x381c30` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point addition |
| 313 | `0x381c38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 314 | `0x381c38` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x381c3c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 316 | `0x381c40` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x1, 4), (unique, 0x78c00, 4)` | Signed integer less-than (<) |
| 317 | `0x381c40` | **CBRANCH** | `` | `(ram, 0x381bc8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 318 | `0x381c44` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 319 | `0x381c44` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NEGATE | Bitwise NOT (one's complement) |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| INT_AND | Bitwise AND |
| INT_SUB | Integer subtraction |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| PTRADD | Pointer arithmetic with element-size scaling |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| BOOL_OR | Boolean OR |
| LOAD | Load value from memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| STORE | Store value to memory address |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar3 | (unique, 0x33ea00, 4) | ? | — | 354 | 523 | 169 |
| fVar4 | (unique, 0x33ea00, 4) | ? | — | 369 | 467 | 98 |
| uVar1 | (unique, 0x23700, 8) | ? | — | 50 | 75 | 25 |
| uVar1 | (unique, 0x85000, 8) | ? | — | 116 | 1366 | 1250 |
| pRVar2 | (unique, 0x24100, 8) | ? | — | 1396 | 1508 | 112 |
| pRVar7 | (unique, 0x23700, 8) | ? | — | 956 | 1471 | 515 |
| pRVar7 | (unique, 0x24100, 8) | ? | — | 1395 | 1503 | 108 |
| pRVar7 | (unique, 0x10000458, 8) | ? | — | 954 | 1503 | 549 |
| pRVar7 | (unique, 0x10000460, 8) | ? | — | 954 | 1504 | 550 |
| pRVar7 | (register, 0x4040, 8) | ? | — | 956 | 1471 | 515 |
| pRVar7 | (register, 0x4040, 8) | ? | — | 954 | 956 | 2 |
| iVar8 | (unique, 0x22f00, 4) | ? | — | 568 | 1350 | 782 |
| iVar8 | (unique, 0x78c00, 4) | ? | — | 686 | 1350 | 664 |
| iVar8 | (register, 0x4050, 4) | ? | — | 686 | 1350 | 664 |
| fVar5 | (unique, 0x33ea00, 4) | ? | — | 377 | 529 | 152 |
| uVar6 | (unique, 0x24300, 4) | ? | — | 73 | 560 | 487 |
| uVar6 | (unique, 0x3cc00, 4) | ? | — | 36 | 846 | 810 |
| uVar6 | (unique, 0x3cc00, 4) | ? | — | 31 | 846 | 815 |
| uVar6 | (register, 0x4040, 4) | ? | — | 846 | 1321 | 475 |
| pRVar11 | (unique, 0x10000488, 8) | ? | — | 977 | 1509 | 532 |
| pRVar11 | (register, 0x3104, 8) | ? | — | 977 | 1440 | 463 |
| pRVar11 | (register, 0x4060, 8) | ? | — | 977 | 1440 | 463 |
| fVar12 | (unique, 0x33ea00, 4) | ? | — | 225 | 457 | 232 |
| fVar12 | (register, 0x5020, 4) | ? | — | 603 | 650 | 47 |
| pointsOut | (register, 0x4000, 8) | ? | — | 157 | 1509 | 1352 |
| lVar9 | (register, 0x4058, 8) | ? | — | 435 | 972 | 537 |
| lVar9 | (register, 0x4058, 8) | ? | — | 75 | 1396 | 1321 |
| lVar9 | (register, 0x4058, 8) | ? | — | 435 | 972 | 537 |
| pointsIn | (unique, 0x23700, 8) | ? | — | 961 | 1469 | 508 |
| pointsIn | (unique, 0x10000480, 8) | ? | — | 959 | 1508 | 549 |
| pointsIn | (register, 0x3104, 8) | ? | — | 907 | 1418 | 511 |
| pointsIn | (register, 0x4008, 8) | ? | — | 907 | 1418 | 511 |
| pointsIn | (register, 0x4008, 8) | ? | — | 176 | 1396 | 1220 |
| pointsIn | (register, 0x4048, 8) | ? | — | 961 | 1469 | 508 |
| pointsIn | (register, 0x4048, 8) | ? | — | 959 | 961 | 2 |
| numPoints | (unique, 0x79a00, 4) | ? | — | 406 | 1318 | 912 |
| numPoints | (register, 0x4010, 4) | ? | — | 568 | 1318 | 750 |
| numPoints | (register, 0x4010, 4) | ? | — | 10 | 1318 | 1308 |
| uVar10 | (unique, 0x3cc00, 4) | ? | — | 102 | 842 | 740 |
| uVar10 | (unique, 0x3cc00, 4) | ? | — | 97 | 842 | 745 |
| uVar10 | (register, 0x4060, 4) | ? | — | 842 | 1327 | 485 |
| fVar15 | (unique, 0x33ea00, 4) | ? | — | 264 | 445 | 181 |
| fVar15 | (register, 0x5080, 4) | ? | — | 579 | 681 | 102 |
| matrix | (register, 0x4018, 8) | ? | — | 1368 | 1467 | 99 |
| fVar16 | (unique, 0x33ea00, 4) | ? | — | 279 | 451 | 172 |
| fVar16 | (register, 0x50a0, 4) | ? | — | 634 | 679 | 45 |
| fVar13 | (unique, 0x33ea00, 4) | ? | — | 234 | 477 | 243 |
| fVar13 | (register, 0x5040, 4) | ? | — | 640 | 701 | 61 |
| fVar14 | (unique, 0x33ea00, 4) | ? | — | 249 | 439 | 190 |
| fVar14 | (register, 0x5060, 4) | ? | — | 573 | 701 | 128 |
| fVar19 | (unique, 0x33ea00, 4) | ? | — | 324 | 507 | 183 |
| fVar19 | (register, 0x5200, 4) | ? | — | 666 | 703 | 37 |
| fVar20 | (unique, 0x33ea00, 4) | ? | — | 339 | 517 | 178 |
| fVar20 | (register, 0x5220, 4) | ? | — | 660 | 681 | 21 |
| fVar17 | (unique, 0x33ea00, 4) | ? | — | 294 | 487 | 193 |
| fVar17 | (register, 0x50c0, 4) | ? | — | 591 | 645 | 54 |
| fVar18 | (unique, 0x33ea00, 4) | ? | — | 309 | 497 | 188 |
| fVar18 | (register, 0x50e0, 4) | ? | — | 609 | 703 | 94 |
| fVar23 | (register, 0x5288, 4) | ? | — | 422 | 476 | 54 |
| fVar24 | (register, 0x528c, 4) | ? | — | 428 | 477 | 49 |
| fVar21 | (register, 0x5280, 4) | ? | — | 410 | 474 | 64 |
| fVar22 | (register, 0x5284, 4) | ? | — | 416 | 475 | 59 |
| fVar27 | (register, 0x52a8, 4) | ? | — | 424 | 450 | 26 |
| fVar28 | (register, 0x52ac, 4) | ? | — | 430 | 451 | 21 |
| fVar25 | (register, 0x52a0, 4) | ? | — | 412 | 448 | 36 |
| fVar26 | (register, 0x52a4, 4) | ? | — | 418 | 449 | 31 |
| fVar31 | (register, 0x52c8, 4) | ? | — | 426 | 506 | 80 |
| fVar32 | (register, 0x52cc, 4) | ? | — | 432 | 507 | 75 |
| fVar29 | (register, 0x52c0, 4) | ? | — | 414 | 504 | 90 |
| fVar30 | (register, 0x52c4, 4) | ? | — | 420 | 505 | 85 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pointsOut | RwV3d * | 1 |
| pointsIn | RwV3d * | 7 |
| numPoints | typedef RwInt32 sdword | 3 |
| matrix | RwMatrix * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pointsOut | RwV3d * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar7 | (register, 0x4040, 8) | 0x381bc8 | PTRSUB@0x381c04, PTRSUB@0x381c1c, PTRSUB@0x381c38, PTRADD@0x381c3c |
| pRVar7 | (register, 0x4040, 8) | 0x381bc4 | MULTIEQUAL@0x381bc8 |
| iVar8 | (register, 0x4050, 4) | 0x381bc8 | INT_ADD@0x381c14 |
| uVar6 | (unique, 0x3cc00, 4) | 0x381a74 | INT_ADD@0x381a78 |
| pRVar11 | (register, 0x4060, 8) | 0x381b74 | PTRSUB@0x381bac, PTRSUB@0x381bac, PTRSUB@0x381bac, PTRADD@0x381bac, PTRADD@0x381bac, PT... |
| lVar9 | (register, 0x4058, 8) | 0x381b74 | INT_ADD@0x381b78 |
| pointsIn | (register, 0x4008, 8) | 0x381b74 | PTRSUB@0x381b74, PTRSUB@0x381b74, PTRSUB@0x381b74, PTRADD@0x381b74, PTRADD@0x381b74, PT... |
| pointsIn | (register, 0x4048, 8) | 0x381bc8 | PTRSUB@0x381bc8, PTRSUB@0x381bc8, PTRSUB@0x381bd4, PTRADD@0x381c2c |
| pointsIn | (register, 0x4048, 8) | 0x381bc4 | MULTIEQUAL@0x381bc8 |
| numPoints | (register, 0x4010, 4) | 0x381bc4 | INT_ADD@0x381bc4 |
| uVar10 | (unique, 0x3cc00, 4) | 0x381aa8 | INT_ADD@0x381aac |

### SSA Def-Use Graph

Nodes: 70 | Edges: 294

## Decompiler AST

Nodes: 657 | Edges: 656

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x381a60 | — |
| block_1 | BlockNode | B1 | 0x381a68 | — |
| block_2 | BlockNode | B2 | 0x381a74 | — |
| block_3 | BlockNode | B3 | 0x381a74 | — |
| block_4 | BlockNode | B4 | 0x381a8c | — |
| block_5 | BlockNode | B5 | 0x381a9c | — |
| block_6 | BlockNode | B6 | 0x381aa8 | — |
| block_7 | BlockNode | B7 | 0x381aa8 | — |
| block_8 | BlockNode | B8 | 0x381af8 | — |
| block_9 | BlockNode | B9 | 0x381b00 | — |
| block_10 | BlockNode | B10 | 0x381b74 | — |
| block_11 | BlockNode | B11 | 0x381bb4 | — |
| block_12 | BlockNode | B12 | 0x381c44 | — |
| block_13 | BlockNode | B13 | 0x381bc4 | — |
| block_14 | BlockNode | B14 | 0x381bc8 | — |
| block_15 | BlockNode | B15 | 0x381c44 | — |
| stmt_0 | StmtNode | assignment | 0x381a64 | 0 |
| expr_1 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (register, 0x4010, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x381a64 | 1 |
| expr_3 | ExprNode | None (ram, 0x381c44, 1), (unique, 0x2400, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x381a68 | 2 |
| expr_5 | ExprNode | (unique, 0x56300, 4) (register, 0x4010, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x381a70 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 4) (const, 0xfffffffe, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x381a74 | 4 |
| expr_9 | ExprNode | (unique, 0x4400, 1) (const, 0xfffffffe, 4), (unique, 0x56300, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x381a74 | 5 |
| expr_11 | ExprNode | None (const, 0x2, 1), (unique, 0x4400, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x381a74 | 6 |
| expr_13 | ExprNode | (unique, 0x3cc00, 4) (register, 0x4010, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x381a74 | 7 |
| expr_15 | ExprNode | (unique, 0x3cc00, 4) (register, 0x4040, 4), (unique, 0x3cc00, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x381a78 | 8 |
| expr_17 | ExprNode | (unique, 0x23d00, 4) (unique, 0x3cc00, 4), (register, 0x4010, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x381a7c | 9 |
| expr_19 | ExprNode | (unique, 0x22f00, 4) (unique, 0x23d00, 4), (const, 0x1, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x381a7c | 10 |
| expr_21 | ExprNode | (register, 0x4048, 8) (unique, 0x22f00, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x381a80 | 11 |
| expr_23 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x381a84 | 12 |
| expr_25 | ExprNode | (register, 0x105, 1) (const, 0x3, 8), (unique, 0x23700, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x381a88 | 13 |
| expr_27 | ExprNode | None (ram, 0x381bbc, 1), (register, 0x105, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x381a88 | 14 |
| expr_29 | ExprNode | (unique, 0x10000460, 8) (register, 0x4000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x381a8c | 15 |
| expr_31 | ExprNode | (unique, 0x22f00, 4) (unique, 0x23d00, 4), (const, 0x2, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x381a90 | 16 |
| expr_33 | ExprNode | (unique, 0x24300, 4) (unique, 0x22f00, 4), (const, 0x3, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x381a90 | 17 |
| expr_35 | ExprNode | (register, 0x4050, 8) (unique, 0x24300, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x381a94 | 18 |
| expr_37 | ExprNode | (register, 0x4058, 8) (unique, 0x23700, 8), (register, 0x4050, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x381a98 | 19 |
| expr_39 | ExprNode | (unique, 0x31600, 1) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x381a98 | 20 |
| expr_41 | ExprNode | None (ram, 0x381bbc, 1), (unique, 0x31600, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x381a9c | 21 |
| expr_43 | ExprNode | (unique, 0x56300, 4) (register, 0x4010, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x381aa0 | 22 |
| expr_45 | ExprNode | (register, 0x4060, 4) (const, 0xfffffffe, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x381aa8 | 23 |
| expr_47 | ExprNode | (unique, 0x4400, 1) (const, 0xfffffffe, 4), (unique, 0x56300, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x381aa8 | 24 |
| expr_49 | ExprNode | None (const, 0x2, 1), (unique, 0x4400, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x381aa8 | 25 |
| expr_51 | ExprNode | (unique, 0x3cc00, 4) (register, 0x4010, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x381aa8 | 26 |
| expr_53 | ExprNode | (unique, 0x3cc00, 4) (register, 0x4060, 4), (unique, 0x3cc00, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x381aac | 27 |
| expr_55 | ExprNode | (unique, 0x23d00, 4) (unique, 0x3cc00, 4), (register, 0x4010, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x381ab4 | 28 |
| expr_57 | ExprNode | (unique, 0x22f00, 4) (unique, 0x23d00, 4), (const, 0x1, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x381ab8 | 29 |
| expr_59 | ExprNode | (unique, 0x85000, 8) (unique, 0x22f00, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x381ac0 | 30 |
| expr_61 | ExprNode | (unique, 0x10000047, 8) (unique, 0x85000, 8), (const, 0x1, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x381ac0 | 31 |
| expr_63 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (unique, 0x10000047, 8), (const, ... | — | — |
| stmt_64 | StmtNode | assignment | 0x381ac4 | 32 |
| expr_65 | ExprNode | (unique, 0x10000057, 8) (unique, 0x85000, 8), (const, 0x1, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x381ac4 | 33 |
| expr_67 | ExprNode | (unique, 0x24100, 8) (register, 0x4008, 8), (unique, 0x10000057, 8), (const, ... | — | — |
| stmt_68 | StmtNode | assignment | 0x381acc | 34 |
| expr_69 | ExprNode | (unique, 0x10000067, 8) (register, 0x4018, 8), (const, 0x30, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x381acc | 35 |
| expr_71 | ExprNode | (unique, 0x100003b0, 8) (unique, 0x10000067, 8), (const, 0x8, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x381acc | 36 |
| expr_73 | ExprNode | (unique, 0x10000498, 8) (unique, 0x10000490, 8), (const, 0x1, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x381acc | 37 |
| expr_75 | ExprNode | (unique, 0x10000490, 8) (unique, 0x100003b0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x381acc | 38 |
| expr_77 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000498, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x381ad0 | 39 |
| expr_79 | ExprNode | (unique, 0x4f00, 1) (unique, 0x24100, 8), (register, 0x4000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x381ad8 | 40 |
| expr_81 | ExprNode | (unique, 0x10000077, 8) (register, 0x4018, 8), (const, 0x30, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x381ad8 | 41 |
| expr_83 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000077, 8), (const, 0x8, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x381adc | 42 |
| expr_85 | ExprNode | (unique, 0x4f00, 1) (unique, 0x24100, 8), (register, 0x4008, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x381ae8 | 43 |
| expr_87 | ExprNode | (unique, 0x4f00, 1) (unique, 0x23700, 8), (register, 0x4000, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x381aec | 44 |
| expr_89 | ExprNode | (register, 0x105, 1) (unique, 0x24100, 8), (unique, 0x23700, 8) | — | — |
| stmt_90 | StmtNode | branch | 0x381af4 | 45 |
| expr_91 | ExprNode | None (ram, 0x381bbc, 1), (unique, 0x100003aa, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x381af4 | 46 |
| expr_93 | ExprNode | (unique, 0x100003aa, 1) (unique, 0x4f00, 1), (unique, 0x4f00, 1) | — | — |
| stmt_94 | StmtNode | branch | 0x381afc | 47 |
| expr_95 | ExprNode | None (ram, 0x381bbc, 1), (unique, 0x100003ad, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x381afc | 48 |
| expr_97 | ExprNode | (unique, 0x100003ad, 1) (unique, 0x4f00, 1), (register, 0x105, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x381b04 | 49 |
| expr_99 | ExprNode | (unique, 0x10000087, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x381b04 | 50 |
| expr_101 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000087, 8), (const, 0x8, 8) | — | — |
| stmt_102 | StmtNode | load | 0x381b08 | 51 |
| expr_103 | ExprNode | (unique, 0x33ea00, 4) (const, 0x1b1, 4), (unique, 0x100003d0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x381b08 | 52 |
| expr_105 | ExprNode | (unique, 0x10000097, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x381b08 | 53 |
| expr_107 | ExprNode | (unique, 0x1000009f, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x381b08 | 54 |
| expr_109 | ExprNode | (unique, 0x100003d0, 8) (unique, 0x10000097, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x381b08 | 55 |
| expr_111 | ExprNode | (register, 0x3104, 8) (unique, 0x1000009f, 8), (const, 0x4, 8) | — | — |
| stmt_112 | StmtNode | load | 0x381b0c | 56 |
| expr_113 | ExprNode | (unique, 0x33ea00, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x381b10 | 57 |
| expr_115 | ExprNode | (unique, 0x23700, 8) (register, 0x4018, 8), (const, 0x10, 8) | — | — |
| stmt_116 | StmtNode | load | 0x381b14 | 58 |
| expr_117 | ExprNode | (unique, 0x33ea00, 4) (const, 0x1b1, 4), (unique, 0x100000b7, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x381b14 | 59 |
| expr_119 | ExprNode | (unique, 0x100000b7, 8) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x381b18 | 60 |
| expr_121 | ExprNode | (unique, 0x100000bf, 8) (register, 0x4018, 8), (const, 0x10, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x381b18 | 61 |
| expr_123 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000bf, 8), (const, 0x4, 8) | — | — |
| stmt_124 | StmtNode | load | 0x381b1c | 62 |
| expr_125 | ExprNode | (unique, 0x33ea00, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x381b20 | 63 |
| expr_127 | ExprNode | (unique, 0x100000cf, 8) (register, 0x4018, 8), (const, 0x10, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x381b20 | 64 |
| expr_129 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000cf, 8), (const, 0x8, 8) | — | — |
| stmt_130 | StmtNode | load | 0x381b24 | 65 |
| expr_131 | ExprNode | (unique, 0x33ea00, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x381b28 | 66 |
| expr_133 | ExprNode | (unique, 0x23700, 8) (register, 0x4018, 8), (const, 0x20, 8) | — | — |
| stmt_134 | StmtNode | load | 0x381b2c | 67 |
| expr_135 | ExprNode | (unique, 0x33ea00, 4) (const, 0x1b1, 4), (unique, 0x100000e7, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x381b2c | 68 |
| expr_137 | ExprNode | (unique, 0x100000e7, 8) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x381b30 | 69 |
| expr_139 | ExprNode | (unique, 0x100000ef, 8) (register, 0x4018, 8), (const, 0x20, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x381b30 | 70 |
| expr_141 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000ef, 8), (const, 0x4, 8) | — | — |
| stmt_142 | StmtNode | load | 0x381b34 | 71 |
| expr_143 | ExprNode | (unique, 0x33ea00, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x381b38 | 72 |
| expr_145 | ExprNode | (unique, 0x100000ff, 8) (register, 0x4018, 8), (const, 0x20, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x381b38 | 73 |
| expr_147 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000ff, 8), (const, 0x8, 8) | — | — |
| stmt_148 | StmtNode | load | 0x381b3c | 74 |
| expr_149 | ExprNode | (unique, 0x33ea00, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x381b40 | 75 |
| expr_151 | ExprNode | (unique, 0x23700, 8) (register, 0x4018, 8), (const, 0x30, 8) | — | — |
| stmt_152 | StmtNode | load | 0x381b44 | 76 |
| expr_153 | ExprNode | (unique, 0x33ea00, 4) (const, 0x1b1, 4), (unique, 0x10000117, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x381b44 | 77 |
| expr_155 | ExprNode | (unique, 0x10000117, 8) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x381b48 | 78 |
| expr_157 | ExprNode | (unique, 0x1000011f, 8) (register, 0x4018, 8), (const, 0x30, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x381b48 | 79 |
| expr_159 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000011f, 8), (const, 0x4, 8) | — | — |
| stmt_160 | StmtNode | load | 0x381b4c | 80 |
| expr_161 | ExprNode | (unique, 0x33ea00, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x381b50 | 81 |
| expr_163 | ExprNode | (unique, 0x1000012f, 8) (register, 0x4018, 8), (const, 0x30, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x381b50 | 82 |
| expr_165 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000012f, 8), (const, 0x8, 8) | — | — |
| stmt_166 | StmtNode | load | 0x381b54 | 83 |
| expr_167 | ExprNode | (unique, 0x33ea00, 4) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_168 | StmtNode | load | 0x381b58 | 84 |
| expr_169 | ExprNode | (unique, 0x33ea00, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x381b64 | 85 |
| expr_171 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (register, 0x4058, 8), (const, 0x... | — | — |
| stmt_172 | StmtNode | assignment | 0x381b68 | 86 |
| expr_173 | ExprNode | (unique, 0x24100, 8) (register, 0x4008, 8), (register, 0x4058, 8), (const, 0x... | — | — |
| stmt_174 | StmtNode | assignment | 0x381b6c | 87 |
| expr_175 | ExprNode | (unique, 0x79a00, 4) (register, 0x4010, 4), (register, 0x4058, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x381b6c | 88 |
| expr_177 | ExprNode | (register, 0x4058, 4) (register, 0x4058, 8), (const, 0x0, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x381b70 | 89 |
| expr_179 | ExprNode | (unique, 0x10000488, 8) (register, 0x4000, 8) | — | — |
| stmt_180 | StmtNode | load | 0x381b74 | 90 |
| expr_181 | ExprNode | (register, 0x5280, 4) (const, 0x1b1, 4), (unique, 0x1000014f, 8) | — | — |
| stmt_182 | StmtNode | load | 0x381b74 | 91 |
| expr_183 | ExprNode | (register, 0x52a0, 4) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_184 | StmtNode | load | 0x381b74 | 92 |
| expr_185 | ExprNode | (register, 0x52c0, 4) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_186 | StmtNode | load | 0x381b74 | 93 |
| expr_187 | ExprNode | (register, 0x5284, 4) (const, 0x1b1, 4), (unique, 0x1000016f, 8) | — | — |
| stmt_188 | StmtNode | load | 0x381b74 | 94 |
| expr_189 | ExprNode | (register, 0x52a4, 4) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_190 | StmtNode | load | 0x381b74 | 95 |
| expr_191 | ExprNode | (register, 0x52c4, 4) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_192 | StmtNode | load | 0x381b74 | 96 |
| expr_193 | ExprNode | (register, 0x5288, 4) (const, 0x1b1, 4), (unique, 0x1000019f, 8) | — | — |
| stmt_194 | StmtNode | load | 0x381b74 | 97 |
| expr_195 | ExprNode | (register, 0x52a8, 4) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_196 | StmtNode | load | 0x381b74 | 98 |
| expr_197 | ExprNode | (register, 0x52c8, 4) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_198 | StmtNode | load | 0x381b74 | 99 |
| expr_199 | ExprNode | (register, 0x528c, 4) (const, 0x1b1, 4), (unique, 0x100001cf, 8) | — | — |
| stmt_200 | StmtNode | load | 0x381b74 | 100 |
| expr_201 | ExprNode | (register, 0x52ac, 4) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_202 | StmtNode | load | 0x381b74 | 101 |
| expr_203 | ExprNode | (register, 0x52cc, 4) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x381b74 | 102 |
| expr_205 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (register, 0x3104, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x381b74 | 103 |
| expr_207 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (register, 0x4058, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x381b74 | 104 |
| expr_209 | ExprNode | (register, 0x4060, 8) (unique, 0x10000488, 8), (register, 0x3104, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x381b74 | 105 |
| expr_211 | ExprNode | (unique, 0x1000014f, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x381b74 | 106 |
| expr_213 | ExprNode | (register, 0x3104, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x381b74 | 107 |
| expr_215 | ExprNode | (register, 0x3104, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x381b74 | 108 |
| expr_217 | ExprNode | (register, 0x3104, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0xc, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x381b74 | 109 |
| expr_219 | ExprNode | (unique, 0x1000016f, 8) (register, 0x3104, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x381b74 | 110 |
| expr_221 | ExprNode | (unique, 0x10000177, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0xc, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x381b74 | 111 |
| expr_223 | ExprNode | (register, 0x3104, 8) (unique, 0x10000177, 8), (const, 0x4, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x381b74 | 112 |
| expr_225 | ExprNode | (unique, 0x10000187, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0xc, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x381b74 | 113 |
| expr_227 | ExprNode | (register, 0x3104, 8) (unique, 0x10000187, 8), (const, 0x8, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x381b74 | 114 |
| expr_229 | ExprNode | (register, 0x3104, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0xc, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x381b74 | 115 |
| expr_231 | ExprNode | (unique, 0x1000019f, 8) (register, 0x3104, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x381b74 | 116 |
| expr_233 | ExprNode | (unique, 0x100001a7, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0xc, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x381b74 | 117 |
| expr_235 | ExprNode | (register, 0x3104, 8) (unique, 0x100001a7, 8), (const, 0x4, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x381b74 | 118 |
| expr_237 | ExprNode | (unique, 0x100001b7, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0xc, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x381b74 | 119 |
| expr_239 | ExprNode | (register, 0x3104, 8) (unique, 0x100001b7, 8), (const, 0x8, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x381b74 | 120 |
| expr_241 | ExprNode | (register, 0x3104, 8) (register, 0x4008, 8), (const, 0x3, 8), (const, 0xc, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x381b74 | 121 |
| expr_243 | ExprNode | (unique, 0x100001cf, 8) (register, 0x3104, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x381b74 | 122 |
| expr_245 | ExprNode | (unique, 0x100001d7, 8) (register, 0x4008, 8), (const, 0x3, 8), (const, 0xc, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x381b74 | 123 |
| expr_247 | ExprNode | (register, 0x3104, 8) (unique, 0x100001d7, 8), (const, 0x4, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x381b74 | 124 |
| expr_249 | ExprNode | (unique, 0x100001e7, 8) (register, 0x4008, 8), (const, 0x3, 8), (const, 0xc, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x381b74 | 125 |
| expr_251 | ExprNode | (register, 0x3104, 8) (unique, 0x100001e7, 8), (const, 0x8, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x381b74 | 126 |
| expr_253 | ExprNode | (register, 0x3104, 8) (register, 0x4008, 8), (const, 0x4, 8), (const, 0xc, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x381b78 | 127 |
| expr_255 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (const, 0xfffffffffffffffc, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x381b7c | 128 |
| expr_257 | ExprNode | (register, 0x52e0, 4) (register, 0x52a0, 4), (unique, 0x33ea00, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x381b7c | 129 |
| expr_259 | ExprNode | (register, 0x52e4, 4) (register, 0x52a4, 4), (unique, 0x33ea00, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x381b7c | 130 |
| expr_261 | ExprNode | (register, 0x52e8, 4) (register, 0x52a8, 4), (unique, 0x33ea00, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x381b7c | 131 |
| expr_263 | ExprNode | (register, 0x52ec, 4) (register, 0x52ac, 4), (unique, 0x33ea00, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x381b80 | 132 |
| expr_265 | ExprNode | (register, 0x5300, 4) (register, 0x52a0, 4), (unique, 0x33ea00, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x381b80 | 133 |
| expr_267 | ExprNode | (register, 0x5304, 4) (register, 0x52a4, 4), (unique, 0x33ea00, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x381b80 | 134 |
| expr_269 | ExprNode | (register, 0x5308, 4) (register, 0x52a8, 4), (unique, 0x33ea00, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x381b80 | 135 |
| expr_271 | ExprNode | (register, 0x530c, 4) (register, 0x52ac, 4), (unique, 0x33ea00, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x381b84 | 136 |
| expr_273 | ExprNode | (register, 0x5320, 4) (register, 0x52a0, 4), (unique, 0x33ea00, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x381b84 | 137 |
| expr_275 | ExprNode | (register, 0x5324, 4) (register, 0x52a4, 4), (unique, 0x33ea00, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x381b84 | 138 |
| expr_277 | ExprNode | (register, 0x5328, 4) (register, 0x52a8, 4), (unique, 0x33ea00, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x381b84 | 139 |
| expr_279 | ExprNode | (register, 0x532c, 4) (register, 0x52ac, 4), (unique, 0x33ea00, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x381b88 | 140 |
| expr_281 | ExprNode | (register, 0x4800, 4) (unique, 0x33ea00, 4), (register, 0x5280, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x381b88 | 141 |
| expr_283 | ExprNode | (register, 0x4804, 4) (unique, 0x33ea00, 4), (register, 0x5284, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x381b88 | 142 |
| expr_285 | ExprNode | (register, 0x4808, 4) (unique, 0x33ea00, 4), (register, 0x5288, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x381b88 | 143 |
| expr_287 | ExprNode | (register, 0x480c, 4) (unique, 0x33ea00, 4), (register, 0x528c, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x381b88 | 144 |
| expr_289 | ExprNode | (register, 0x52e0, 4) (register, 0x52e0, 4), (register, 0x4800, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x381b88 | 145 |
| expr_291 | ExprNode | (register, 0x52e4, 4) (register, 0x52e4, 4), (register, 0x4804, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x381b88 | 146 |
| expr_293 | ExprNode | (register, 0x52e8, 4) (register, 0x52e8, 4), (register, 0x4808, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x381b88 | 147 |
| expr_295 | ExprNode | (register, 0x52ec, 4) (register, 0x52ec, 4), (register, 0x480c, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x381b8c | 148 |
| expr_297 | ExprNode | (register, 0x4800, 4) (unique, 0x33ea00, 4), (register, 0x5280, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x381b8c | 149 |
| expr_299 | ExprNode | (register, 0x4804, 4) (unique, 0x33ea00, 4), (register, 0x5284, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x381b8c | 150 |
| expr_301 | ExprNode | (register, 0x4808, 4) (unique, 0x33ea00, 4), (register, 0x5288, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x381b8c | 151 |
| expr_303 | ExprNode | (register, 0x480c, 4) (unique, 0x33ea00, 4), (register, 0x528c, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x381b8c | 152 |
| expr_305 | ExprNode | (register, 0x5300, 4) (register, 0x5300, 4), (register, 0x4800, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x381b8c | 153 |
| expr_307 | ExprNode | (register, 0x5304, 4) (register, 0x5304, 4), (register, 0x4804, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x381b8c | 154 |
| expr_309 | ExprNode | (register, 0x5308, 4) (register, 0x5308, 4), (register, 0x4808, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x381b8c | 155 |
| expr_311 | ExprNode | (register, 0x530c, 4) (register, 0x530c, 4), (register, 0x480c, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x381b90 | 156 |
| expr_313 | ExprNode | (register, 0x4800, 4) (unique, 0x33ea00, 4), (register, 0x5280, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x381b90 | 157 |
| expr_315 | ExprNode | (register, 0x4804, 4) (unique, 0x33ea00, 4), (register, 0x5284, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x381b90 | 158 |
| expr_317 | ExprNode | (register, 0x4808, 4) (unique, 0x33ea00, 4), (register, 0x5288, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x381b90 | 159 |
| expr_319 | ExprNode | (register, 0x480c, 4) (unique, 0x33ea00, 4), (register, 0x528c, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x381b90 | 160 |
| expr_321 | ExprNode | (register, 0x5320, 4) (register, 0x5320, 4), (register, 0x4800, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x381b90 | 161 |
| expr_323 | ExprNode | (register, 0x5324, 4) (register, 0x5324, 4), (register, 0x4804, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x381b90 | 162 |
| expr_325 | ExprNode | (register, 0x5328, 4) (register, 0x5328, 4), (register, 0x4808, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x381b90 | 163 |
| expr_327 | ExprNode | (register, 0x532c, 4) (register, 0x532c, 4), (register, 0x480c, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x381b94 | 164 |
| expr_329 | ExprNode | (register, 0x4800, 4) (unique, 0x33ea00, 4), (register, 0x52c0, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x381b94 | 165 |
| expr_331 | ExprNode | (register, 0x4804, 4) (unique, 0x33ea00, 4), (register, 0x52c4, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x381b94 | 166 |
| expr_333 | ExprNode | (register, 0x4808, 4) (unique, 0x33ea00, 4), (register, 0x52c8, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x381b94 | 167 |
| expr_335 | ExprNode | (register, 0x480c, 4) (unique, 0x33ea00, 4), (register, 0x52cc, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x381b94 | 168 |
| expr_337 | ExprNode | (register, 0x52e0, 4) (register, 0x52e0, 4), (register, 0x4800, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x381b94 | 169 |
| expr_339 | ExprNode | (register, 0x52e4, 4) (register, 0x52e4, 4), (register, 0x4804, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x381b94 | 170 |
| expr_341 | ExprNode | (register, 0x52e8, 4) (register, 0x52e8, 4), (register, 0x4808, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x381b94 | 171 |
| expr_343 | ExprNode | (register, 0x52ec, 4) (register, 0x52ec, 4), (register, 0x480c, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x381b98 | 172 |
| expr_345 | ExprNode | (register, 0x4800, 4) (unique, 0x33ea00, 4), (register, 0x52c0, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x381b98 | 173 |
| expr_347 | ExprNode | (register, 0x4804, 4) (unique, 0x33ea00, 4), (register, 0x52c4, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x381b98 | 174 |
| expr_349 | ExprNode | (register, 0x4808, 4) (unique, 0x33ea00, 4), (register, 0x52c8, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x381b98 | 175 |
| expr_351 | ExprNode | (register, 0x480c, 4) (unique, 0x33ea00, 4), (register, 0x52cc, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x381b98 | 176 |
| expr_353 | ExprNode | (register, 0x5300, 4) (register, 0x5300, 4), (register, 0x4800, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x381b98 | 177 |
| expr_355 | ExprNode | (register, 0x5304, 4) (register, 0x5304, 4), (register, 0x4804, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x381b98 | 178 |
| expr_357 | ExprNode | (register, 0x5308, 4) (register, 0x5308, 4), (register, 0x4808, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x381b98 | 179 |
| expr_359 | ExprNode | (register, 0x530c, 4) (register, 0x530c, 4), (register, 0x480c, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x381b9c | 180 |
| expr_361 | ExprNode | (register, 0x4800, 4) (unique, 0x33ea00, 4), (register, 0x52c0, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x381b9c | 181 |
| expr_363 | ExprNode | (register, 0x4804, 4) (unique, 0x33ea00, 4), (register, 0x52c4, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x381b9c | 182 |
| expr_365 | ExprNode | (register, 0x4808, 4) (unique, 0x33ea00, 4), (register, 0x52c8, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x381b9c | 183 |
| expr_367 | ExprNode | (register, 0x480c, 4) (unique, 0x33ea00, 4), (register, 0x52cc, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x381b9c | 184 |
| expr_369 | ExprNode | (register, 0x5320, 4) (register, 0x5320, 4), (register, 0x4800, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x381b9c | 185 |
| expr_371 | ExprNode | (register, 0x5324, 4) (register, 0x5324, 4), (register, 0x4804, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x381b9c | 186 |
| expr_373 | ExprNode | (register, 0x5328, 4) (register, 0x5328, 4), (register, 0x4808, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x381b9c | 187 |
| expr_375 | ExprNode | (register, 0x532c, 4) (register, 0x532c, 4), (register, 0x480c, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x381ba0 | 188 |
| expr_377 | ExprNode | (register, 0x5280, 4) (register, 0x52e0, 4), (unique, 0x33ea00, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x381ba0 | 189 |
| expr_379 | ExprNode | (register, 0x5284, 4) (register, 0x52e4, 4), (unique, 0x33ea00, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x381ba0 | 190 |
| expr_381 | ExprNode | (register, 0x5288, 4) (register, 0x52e8, 4), (unique, 0x33ea00, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x381ba0 | 191 |
| expr_383 | ExprNode | (register, 0x528c, 4) (register, 0x52ec, 4), (unique, 0x33ea00, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x381ba4 | 192 |
| expr_385 | ExprNode | (register, 0x52a0, 4) (register, 0x5300, 4), (unique, 0x33ea00, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x381ba4 | 193 |
| expr_387 | ExprNode | (register, 0x52a4, 4) (register, 0x5304, 4), (unique, 0x33ea00, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x381ba4 | 194 |
| expr_389 | ExprNode | (register, 0x52a8, 4) (register, 0x5308, 4), (unique, 0x33ea00, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x381ba4 | 195 |
| expr_391 | ExprNode | (register, 0x52ac, 4) (register, 0x530c, 4), (unique, 0x33ea00, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x381ba8 | 196 |
| expr_393 | ExprNode | (register, 0x52c0, 4) (register, 0x5320, 4), (unique, 0x33ea00, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x381ba8 | 197 |
| expr_395 | ExprNode | (register, 0x52c4, 4) (register, 0x5324, 4), (unique, 0x33ea00, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x381ba8 | 198 |
| expr_397 | ExprNode | (register, 0x52c8, 4) (register, 0x5328, 4), (unique, 0x33ea00, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x381ba8 | 199 |
| expr_399 | ExprNode | (register, 0x52cc, 4) (register, 0x532c, 4), (unique, 0x33ea00, 4) | — | — |
| stmt_400 | StmtNode | store | 0x381bac | 200 |
| expr_401 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001ff, 8), (register, 0x5280, 4) | — | — |
| stmt_402 | StmtNode | store | 0x381bac | 201 |
| expr_403 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x52a0, 4) | — | — |
| stmt_404 | StmtNode | store | 0x381bac | 202 |
| expr_405 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x52c0, 4) | — | — |
| stmt_406 | StmtNode | store | 0x381bac | 203 |
| expr_407 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000021f, 8), (register, 0x5284, 4) | — | — |
| stmt_408 | StmtNode | store | 0x381bac | 204 |
| expr_409 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x52a4, 4) | — | — |
| stmt_410 | StmtNode | store | 0x381bac | 205 |
| expr_411 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x52c4, 4) | — | — |
| stmt_412 | StmtNode | store | 0x381bac | 206 |
| expr_413 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000024f, 8), (register, 0x5288, 4) | — | — |
| stmt_414 | StmtNode | store | 0x381bac | 207 |
| expr_415 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x52a8, 4) | — | — |
| stmt_416 | StmtNode | store | 0x381bac | 208 |
| expr_417 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x52c8, 4) | — | — |
| stmt_418 | StmtNode | store | 0x381bac | 209 |
| expr_419 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000027f, 8), (register, 0x528c, 4) | — | — |
| stmt_420 | StmtNode | store | 0x381bac | 210 |
| expr_421 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x52ac, 4) | — | — |
| stmt_422 | StmtNode | store | 0x381bac | 211 |
| expr_423 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x52cc, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x381bac | 212 |
| expr_425 | ExprNode | (unique, 0x100001ff, 8) (register, 0x4060, 8), (const, 0x0, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x381bac | 213 |
| expr_427 | ExprNode | (register, 0x3104, 8) (register, 0x4060, 8), (const, 0x4, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x381bac | 214 |
| expr_429 | ExprNode | (register, 0x3104, 8) (register, 0x4060, 8), (const, 0x8, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x381bac | 215 |
| expr_431 | ExprNode | (register, 0x3104, 8) (register, 0x4060, 8), (const, 0x1, 8), (const, 0xc, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x381bac | 216 |
| expr_433 | ExprNode | (unique, 0x1000021f, 8) (register, 0x3104, 8), (const, 0x0, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x381bac | 217 |
| expr_435 | ExprNode | (unique, 0x10000227, 8) (register, 0x4060, 8), (const, 0x1, 8), (const, 0xc, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x381bac | 218 |
| expr_437 | ExprNode | (register, 0x3104, 8) (unique, 0x10000227, 8), (const, 0x4, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x381bac | 219 |
| expr_439 | ExprNode | (unique, 0x10000237, 8) (register, 0x4060, 8), (const, 0x1, 8), (const, 0xc, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x381bac | 220 |
| expr_441 | ExprNode | (register, 0x3104, 8) (unique, 0x10000237, 8), (const, 0x8, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x381bac | 221 |
| expr_443 | ExprNode | (register, 0x3104, 8) (register, 0x4060, 8), (const, 0x2, 8), (const, 0xc, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x381bac | 222 |
| expr_445 | ExprNode | (unique, 0x1000024f, 8) (register, 0x3104, 8), (const, 0x0, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x381bac | 223 |
| expr_447 | ExprNode | (unique, 0x10000257, 8) (register, 0x4060, 8), (const, 0x2, 8), (const, 0xc, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x381bac | 224 |
| expr_449 | ExprNode | (register, 0x3104, 8) (unique, 0x10000257, 8), (const, 0x4, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x381bac | 225 |
| expr_451 | ExprNode | (unique, 0x10000267, 8) (register, 0x4060, 8), (const, 0x2, 8), (const, 0xc, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x381bac | 226 |
| expr_453 | ExprNode | (register, 0x3104, 8) (unique, 0x10000267, 8), (const, 0x8, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x381bac | 227 |
| expr_455 | ExprNode | (register, 0x3104, 8) (register, 0x4060, 8), (const, 0x3, 8), (const, 0xc, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x381bac | 228 |
| expr_457 | ExprNode | (unique, 0x1000027f, 8) (register, 0x3104, 8), (const, 0x0, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x381bac | 229 |
| expr_459 | ExprNode | (unique, 0x10000287, 8) (register, 0x4060, 8), (const, 0x3, 8), (const, 0xc, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x381bac | 230 |
| expr_461 | ExprNode | (register, 0x3104, 8) (unique, 0x10000287, 8), (const, 0x4, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x381bac | 231 |
| expr_463 | ExprNode | (unique, 0x10000297, 8) (register, 0x4060, 8), (const, 0x3, 8), (const, 0xc, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x381bac | 232 |
| expr_465 | ExprNode | (register, 0x3104, 8) (unique, 0x10000297, 8), (const, 0x8, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x381bac | 233 |
| expr_467 | ExprNode | (register, 0x3104, 8) (register, 0x4060, 8), (const, 0x4, 8), (const, 0xc, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x381bb0 | 234 |
| expr_469 | ExprNode | (unique, 0x31400, 1) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_470 | StmtNode | branch | 0x381bb0 | 235 |
| expr_471 | ExprNode | None (ram, 0x381b74, 1), (unique, 0x31400, 1) | — | — |
| stmt_472 | StmtNode | assignment | 0x381bb4 | 236 |
| expr_473 | ExprNode | (unique, 0x31300, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_474 | StmtNode | branch | 0x381bb4 | 237 |
| expr_475 | ExprNode | None (ram, 0x381bc4, 1), (unique, 0x31300, 1) | — | — |
| stmt_476 | StmtNode | assignment | 0x381bb4 | 238 |
| expr_477 | ExprNode | (unique, 0x10000458, 8) (unique, 0x24100, 8) | — | — |
| stmt_478 | StmtNode | assignment | 0x381bb4 | 239 |
| expr_479 | ExprNode | (unique, 0x10000480, 8) (unique, 0x24100, 8) | — | — |
| stmt_480 | StmtNode | assignment | 0x381bc4 | 240 |
| expr_481 | ExprNode | (unique, 0x22f00, 4) (register, 0x4010, 4), (const, 0x1, 4) | — | — |
| stmt_482 | StmtNode | assignment | 0x381bc4 | 241 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x381a64 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4010, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4010, 4) | inferred |
| 1 | 0x381a64 | if ((unique, 0x2400, 1)) goto (ram, 0x381c44, 1) |  | (ram, 0x381c44, 1), (unique, 0x2400, 1) | inferred |
| 2 | 0x381a68 | (unique, 0x56300, 4) = int_negate((register, 0x4010, 4)) | (unique, 0x56300, 4) | (register, 0x4010, 4) | inferred |
| 3 | 0x381a70 | (register, 0x4040, 4) = copy((const, 0xfffffffe, 4)) | (register, 0x4040, 4) | (const, 0xfffffffe, 4) | inferred |
| 4 | 0x381a74 | (unique, 0x4400, 1) = int_sless((const, 0xfffffffe, 4), (unique, 0x56300, 4)) | (unique, 0x4400, 1) | (const, 0xfffffffe, 4), (unique, 0x56300, 4) | inferred |
| 5 | 0x381a74 | if ((unique, 0x4400, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4400, 1) | inferred |
| 6 | 0x381a74 | (unique, 0x3cc00, 4) = int_negate((register, 0x4010, 4)) | (unique, 0x3cc00, 4) | (register, 0x4010, 4) | inferred |
| 7 | 0x381a74 | (unique, 0x3cc00, 4) = phi((register, 0x4040, 4), (unique, 0x3cc00, 4)) | (unique, 0x3cc00, 4) | (register, 0x4040, 4), (unique, 0x3cc00, 4) | inferred |
| 8 | 0x381a78 | (unique, 0x23d00, 4) = (unique, 0x3cc00, 4) + (register, 0x4010, 4) | (unique, 0x23d00, 4) | (unique, 0x3cc00, 4), (register, 0x4010, 4) | exact |
| 9 | 0x381a7c | (unique, 0x22f00, 4) = (unique, 0x23d00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x23d00, 4), (const, 0x1, 4) | exact |
| 10 | 0x381a7c | (register, 0x4048, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4048, 8) | (unique, 0x22f00, 4) | inferred |
| 11 | 0x381a80 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 12 | 0x381a84 | (register, 0x105, 1) = int_less((const, 0x3, 8), (unique, 0x23700, 8)) | (register, 0x105, 1) | (const, 0x3, 8), (unique, 0x23700, 8) | inferred |
| 13 | 0x381a88 | if ((register, 0x105, 1)) goto (ram, 0x381bbc, 1) |  | (ram, 0x381bbc, 1), (register, 0x105, 1) | inferred |
| 14 | 0x381a88 | (unique, 0x10000460, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000460, 8) | (register, 0x4000, 8) | inferred |
| 15 | 0x381a8c | (unique, 0x22f00, 4) = (unique, 0x23d00, 4) + (const, 0x2, 4) | (unique, 0x22f00, 4) | (unique, 0x23d00, 4), (const, 0x2, 4) | exact |
| 16 | 0x381a90 | (unique, 0x24300, 4) = int_and((unique, 0x22f00, 4), (const, 0x3, 4)) | (unique, 0x24300, 4) | (unique, 0x22f00, 4), (const, 0x3, 4) | inferred |
| 17 | 0x381a90 | (register, 0x4050, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4050, 8) | (unique, 0x24300, 4) | inferred |
| 18 | 0x381a94 | (register, 0x4058, 8) = (unique, 0x23700, 8) - (register, 0x4050, 8) | (register, 0x4058, 8) | (unique, 0x23700, 8), (register, 0x4050, 8) | exact |
| 19 | 0x381a98 | (unique, 0x31600, 1) = int_notequal((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 20 | 0x381a98 | if ((unique, 0x31600, 1)) goto (ram, 0x381bbc, 1) |  | (ram, 0x381bbc, 1), (unique, 0x31600, 1) | inferred |
| 21 | 0x381a9c | (unique, 0x56300, 4) = int_negate((register, 0x4010, 4)) | (unique, 0x56300, 4) | (register, 0x4010, 4) | inferred |
| 22 | 0x381aa0 | (register, 0x4060, 4) = copy((const, 0xfffffffe, 4)) | (register, 0x4060, 4) | (const, 0xfffffffe, 4) | inferred |
| 23 | 0x381aa8 | (unique, 0x4400, 1) = int_sless((const, 0xfffffffe, 4), (unique, 0x56300, 4)) | (unique, 0x4400, 1) | (const, 0xfffffffe, 4), (unique, 0x56300, 4) | inferred |
| 24 | 0x381aa8 | if ((unique, 0x4400, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4400, 1) | inferred |
| 25 | 0x381aa8 | (unique, 0x3cc00, 4) = int_negate((register, 0x4010, 4)) | (unique, 0x3cc00, 4) | (register, 0x4010, 4) | inferred |
| 26 | 0x381aa8 | (unique, 0x3cc00, 4) = phi((register, 0x4060, 4), (unique, 0x3cc00, 4)) | (unique, 0x3cc00, 4) | (register, 0x4060, 4), (unique, 0x3cc00, 4) | inferred |
| 27 | 0x381aac | (unique, 0x23d00, 4) = (unique, 0x3cc00, 4) + (register, 0x4010, 4) | (unique, 0x23d00, 4) | (unique, 0x3cc00, 4), (register, 0x4010, 4) | exact |
| 28 | 0x381ab4 | (unique, 0x22f00, 4) = (unique, 0x23d00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x23d00, 4), (const, 0x1, 4) | exact |
| 29 | 0x381ab8 | (unique, 0x85000, 8) = int_zext((unique, 0x22f00, 4)) | (unique, 0x85000, 8) | (unique, 0x22f00, 4) | inferred |
| 30 | 0x381ac0 | (unique, 0x10000047, 8) = (unique, 0x85000, 8) + (const, 0x1, 8) | (unique, 0x10000047, 8) | (unique, 0x85000, 8), (const, 0x1, 8) | exact |
| 31 | 0x381ac0 | (unique, 0x24100, 8) = ptradd((register, 0x4000, 8), (unique, 0x10000047, 8), (const, 0xc, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (unique, 0x10000047, 8), (const, 0xc, 8) | inferred |
| 32 | 0x381ac4 | (unique, 0x10000057, 8) = (unique, 0x85000, 8) + (const, 0x1, 8) | (unique, 0x10000057, 8) | (unique, 0x85000, 8), (const, 0x1, 8) | exact |
| 33 | 0x381ac4 | (unique, 0x24100, 8) = ptradd((register, 0x4008, 8), (unique, 0x10000057, 8), (const, 0xc, 8)) | (unique, 0x24100, 8) | (register, 0x4008, 8), (unique, 0x10000057, 8), (const, 0xc, 8) | inferred |
| 34 | 0x381acc | (unique, 0x10000067, 8) = ptrsub((register, 0x4018, 8), (const, 0x30, 8)) | (unique, 0x10000067, 8) | (register, 0x4018, 8), (const, 0x30, 8) | inferred |
| 35 | 0x381acc | (unique, 0x100003b0, 8) = ptrsub((unique, 0x10000067, 8), (const, 0x8, 8)) | (unique, 0x100003b0, 8) | (unique, 0x10000067, 8), (const, 0x8, 8) | inferred |
| 36 | 0x381acc | (unique, 0x10000498, 8) = (unique, 0x10000490, 8) + (const, 0x1, 8) | (unique, 0x10000498, 8) | (unique, 0x10000490, 8), (const, 0x1, 8) | exact |
| 37 | 0x381acc | (unique, 0x10000490, 8) = cast((unique, 0x100003b0, 8)) | (unique, 0x10000490, 8) | (unique, 0x100003b0, 8) | inferred |
| 38 | 0x381acc | (unique, 0x23700, 8) = cast((unique, 0x10000498, 8)) | (unique, 0x23700, 8) | (unique, 0x10000498, 8) | inferred |
| 39 | 0x381ad0 | (unique, 0x4f00, 1) = int_lessequal((unique, 0x24100, 8), (register, 0x4000, 8)) | (unique, 0x4f00, 1) | (unique, 0x24100, 8), (register, 0x4000, 8) | inferred |
| 40 | 0x381ad8 | (unique, 0x10000077, 8) = ptrsub((register, 0x4018, 8), (const, 0x30, 8)) | (unique, 0x10000077, 8) | (register, 0x4018, 8), (const, 0x30, 8) | inferred |
| 41 | 0x381ad8 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000077, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000077, 8), (const, 0x8, 8) | inferred |
| 42 | 0x381adc | (unique, 0x4f00, 1) = int_lessequal((unique, 0x24100, 8), (register, 0x4008, 8)) | (unique, 0x4f00, 1) | (unique, 0x24100, 8), (register, 0x4008, 8) | inferred |
| 43 | 0x381ae8 | (unique, 0x4f00, 1) = int_lessequal((unique, 0x23700, 8), (register, 0x4000, 8)) | (unique, 0x4f00, 1) | (unique, 0x23700, 8), (register, 0x4000, 8) | inferred |
| 44 | 0x381aec | (register, 0x105, 1) = int_lessequal((unique, 0x24100, 8), (unique, 0x23700, 8)) | (register, 0x105, 1) | (unique, 0x24100, 8), (unique, 0x23700, 8) | inferred |
| 45 | 0x381af4 | if ((unique, 0x100003aa, 1)) goto (ram, 0x381bbc, 1) |  | (ram, 0x381bbc, 1), (unique, 0x100003aa, 1) | inferred |
| 46 | 0x381af4 | (unique, 0x100003aa, 1) = bool_or((unique, 0x4f00, 1), (unique, 0x4f00, 1)) | (unique, 0x100003aa, 1) | (unique, 0x4f00, 1), (unique, 0x4f00, 1) | inferred |
| 47 | 0x381afc | if ((unique, 0x100003ad, 1)) goto (ram, 0x381bbc, 1) |  | (ram, 0x381bbc, 1), (unique, 0x100003ad, 1) | inferred |
| 48 | 0x381afc | (unique, 0x100003ad, 1) = bool_or((unique, 0x4f00, 1), (register, 0x105, 1)) | (unique, 0x100003ad, 1) | (unique, 0x4f00, 1), (register, 0x105, 1) | inferred |
| 49 | 0x381b04 | (unique, 0x10000087, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000087, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 50 | 0x381b04 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000087, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000087, 8), (const, 0x8, 8) | inferred |
| 51 | 0x381b08 | (unique, 0x33ea00, 4) = *((const, 0x1b1, 4)) | (unique, 0x33ea00, 4) | (const, 0x1b1, 4), (unique, 0x100003d0, 8) | exact |
| 52 | 0x381b08 | (unique, 0x10000097, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000097, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 53 | 0x381b08 | (unique, 0x1000009f, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x1000009f, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 54 | 0x381b08 | (unique, 0x100003d0, 8) = ptrsub((unique, 0x10000097, 8), (const, 0x0, 8)) | (unique, 0x100003d0, 8) | (unique, 0x10000097, 8), (const, 0x0, 8) | inferred |
| 55 | 0x381b08 | (register, 0x3104, 8) = ptrsub((unique, 0x1000009f, 8), (const, 0x4, 8)) | (register, 0x3104, 8) | (unique, 0x1000009f, 8), (const, 0x4, 8) | inferred |
| 56 | 0x381b0c | (unique, 0x33ea00, 4) = *((const, 0x1b1, 4)) | (unique, 0x33ea00, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 57 | 0x381b10 | (unique, 0x23700, 8) = ptrsub((register, 0x4018, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4018, 8), (const, 0x10, 8) | inferred |
| 58 | 0x381b14 | (unique, 0x33ea00, 4) = *((const, 0x1b1, 4)) | (unique, 0x33ea00, 4) | (const, 0x1b1, 4), (unique, 0x100000b7, 8) | exact |
| 59 | 0x381b14 | (unique, 0x100000b7, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x100000b7, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 60 | 0x381b18 | (unique, 0x100000bf, 8) = ptrsub((register, 0x4018, 8), (const, 0x10, 8)) | (unique, 0x100000bf, 8) | (register, 0x4018, 8), (const, 0x10, 8) | inferred |
| 61 | 0x381b18 | (unique, 0x23700, 8) = ptrsub((unique, 0x100000bf, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x100000bf, 8), (const, 0x4, 8) | inferred |
| 62 | 0x381b1c | (unique, 0x33ea00, 4) = *((const, 0x1b1, 4)) | (unique, 0x33ea00, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 63 | 0x381b20 | (unique, 0x100000cf, 8) = ptrsub((register, 0x4018, 8), (const, 0x10, 8)) | (unique, 0x100000cf, 8) | (register, 0x4018, 8), (const, 0x10, 8) | inferred |
| 64 | 0x381b20 | (unique, 0x23700, 8) = ptrsub((unique, 0x100000cf, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100000cf, 8), (const, 0x8, 8) | inferred |
| 65 | 0x381b24 | (unique, 0x33ea00, 4) = *((const, 0x1b1, 4)) | (unique, 0x33ea00, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 66 | 0x381b28 | (unique, 0x23700, 8) = ptrsub((register, 0x4018, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (register, 0x4018, 8), (const, 0x20, 8) | inferred |
| 67 | 0x381b2c | (unique, 0x33ea00, 4) = *((const, 0x1b1, 4)) | (unique, 0x33ea00, 4) | (const, 0x1b1, 4), (unique, 0x100000e7, 8) | exact |
| 68 | 0x381b2c | (unique, 0x100000e7, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x100000e7, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 69 | 0x381b30 | (unique, 0x100000ef, 8) = ptrsub((register, 0x4018, 8), (const, 0x20, 8)) | (unique, 0x100000ef, 8) | (register, 0x4018, 8), (const, 0x20, 8) | inferred |
| 70 | 0x381b30 | (unique, 0x23700, 8) = ptrsub((unique, 0x100000ef, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x100000ef, 8), (const, 0x4, 8) | inferred |
| 71 | 0x381b34 | (unique, 0x33ea00, 4) = *((const, 0x1b1, 4)) | (unique, 0x33ea00, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 72 | 0x381b38 | (unique, 0x100000ff, 8) = ptrsub((register, 0x4018, 8), (const, 0x20, 8)) | (unique, 0x100000ff, 8) | (register, 0x4018, 8), (const, 0x20, 8) | inferred |
| 73 | 0x381b38 | (unique, 0x23700, 8) = ptrsub((unique, 0x100000ff, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100000ff, 8), (const, 0x8, 8) | inferred |
| 74 | 0x381b3c | (unique, 0x33ea00, 4) = *((const, 0x1b1, 4)) | (unique, 0x33ea00, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 75 | 0x381b40 | (unique, 0x23700, 8) = ptrsub((register, 0x4018, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4018, 8), (const, 0x30, 8) | inferred |
| 76 | 0x381b44 | (unique, 0x33ea00, 4) = *((const, 0x1b1, 4)) | (unique, 0x33ea00, 4) | (const, 0x1b1, 4), (unique, 0x10000117, 8) | exact |
| 77 | 0x381b44 | (unique, 0x10000117, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x10000117, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 78 | 0x381b48 | (unique, 0x1000011f, 8) = ptrsub((register, 0x4018, 8), (const, 0x30, 8)) | (unique, 0x1000011f, 8) | (register, 0x4018, 8), (const, 0x30, 8) | inferred |
| 79 | 0x381b48 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000011f, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x1000011f, 8), (const, 0x4, 8) | inferred |
| 80 | 0x381b4c | (unique, 0x33ea00, 4) = *((const, 0x1b1, 4)) | (unique, 0x33ea00, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 81 | 0x381b50 | (unique, 0x1000012f, 8) = ptrsub((register, 0x4018, 8), (const, 0x30, 8)) | (unique, 0x1000012f, 8) | (register, 0x4018, 8), (const, 0x30, 8) | inferred |
| 82 | 0x381b50 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000012f, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000012f, 8), (const, 0x8, 8) | inferred |
| 83 | 0x381b54 | (unique, 0x33ea00, 4) = *((const, 0x1b1, 4)) | (unique, 0x33ea00, 4) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 84 | 0x381b58 | (unique, 0x33ea00, 4) = *((const, 0x1b1, 4)) | (unique, 0x33ea00, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 85 | 0x381b64 | (unique, 0x24100, 8) = ptradd((register, 0x4000, 8), (register, 0x4058, 8), (const, 0xc, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (register, 0x4058, 8), (const, 0xc, 8) | inferred |
| 86 | 0x381b68 | (unique, 0x24100, 8) = ptradd((register, 0x4008, 8), (register, 0x4058, 8), (const, 0xc, 8)) | (unique, 0x24100, 8) | (register, 0x4008, 8), (register, 0x4058, 8), (const, 0xc, 8) | inferred |
| 87 | 0x381b6c | (unique, 0x79a00, 4) = (register, 0x4010, 4) - (register, 0x4058, 4) | (unique, 0x79a00, 4) | (register, 0x4010, 4), (register, 0x4058, 4) | exact |
| 88 | 0x381b6c | (register, 0x4058, 4) = subpiece((register, 0x4058, 8), (const, 0x0, 4)) | (register, 0x4058, 4) | (register, 0x4058, 8), (const, 0x0, 4) | inferred |
| 89 | 0x381b70 | (unique, 0x10000488, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000488, 8) | (register, 0x4000, 8) | inferred |
| 90 | 0x381b74 | (register, 0x5280, 4) = *((const, 0x1b1, 4)) | (register, 0x5280, 4) | (const, 0x1b1, 4), (unique, 0x1000014f, 8) | exact |
| 91 | 0x381b74 | (register, 0x52a0, 4) = *((const, 0x1b1, 4)) | (register, 0x52a0, 4) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 92 | 0x381b74 | (register, 0x52c0, 4) = *((const, 0x1b1, 4)) | (register, 0x52c0, 4) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 93 | 0x381b74 | (register, 0x5284, 4) = *((const, 0x1b1, 4)) | (register, 0x5284, 4) | (const, 0x1b1, 4), (unique, 0x1000016f, 8) | exact |
| 94 | 0x381b74 | (register, 0x52a4, 4) = *((const, 0x1b1, 4)) | (register, 0x52a4, 4) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 95 | 0x381b74 | (register, 0x52c4, 4) = *((const, 0x1b1, 4)) | (register, 0x52c4, 4) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 96 | 0x381b74 | (register, 0x5288, 4) = *((const, 0x1b1, 4)) | (register, 0x5288, 4) | (const, 0x1b1, 4), (unique, 0x1000019f, 8) | exact |
| 97 | 0x381b74 | (register, 0x52a8, 4) = *((const, 0x1b1, 4)) | (register, 0x52a8, 4) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 98 | 0x381b74 | (register, 0x52c8, 4) = *((const, 0x1b1, 4)) | (register, 0x52c8, 4) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 99 | 0x381b74 | (register, 0x528c, 4) = *((const, 0x1b1, 4)) | (register, 0x528c, 4) | (const, 0x1b1, 4), (unique, 0x100001cf, 8) | exact |
| 100 | 0x381b74 | (register, 0x52ac, 4) = *((const, 0x1b1, 4)) | (register, 0x52ac, 4) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 101 | 0x381b74 | (register, 0x52cc, 4) = *((const, 0x1b1, 4)) | (register, 0x52cc, 4) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 102 | 0x381b74 | (register, 0x4008, 8) = phi((register, 0x4008, 8), (register, 0x3104, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (register, 0x3104, 8) | inferred |
| 103 | 0x381b74 | (register, 0x4058, 8) = phi((register, 0x4058, 8), (register, 0x4058, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (register, 0x4058, 8) | inferred |
| 104 | 0x381b74 | (register, 0x4060, 8) = phi((unique, 0x10000488, 8), (register, 0x3104, 8)) | (register, 0x4060, 8) | (unique, 0x10000488, 8), (register, 0x3104, 8) | inferred |
| 105 | 0x381b74 | (unique, 0x1000014f, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000014f, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 106 | 0x381b74 | (register, 0x3104, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (register, 0x3104, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 107 | 0x381b74 | (register, 0x3104, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (register, 0x3104, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 108 | 0x381b74 | (register, 0x3104, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0xc, 8)) | (register, 0x3104, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 109 | 0x381b74 | (unique, 0x1000016f, 8) = ptrsub((register, 0x3104, 8), (const, 0x0, 8)) | (unique, 0x1000016f, 8) | (register, 0x3104, 8), (const, 0x0, 8) | inferred |
| 110 | 0x381b74 | (unique, 0x10000177, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0xc, 8)) | (unique, 0x10000177, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 111 | 0x381b74 | (register, 0x3104, 8) = ptrsub((unique, 0x10000177, 8), (const, 0x4, 8)) | (register, 0x3104, 8) | (unique, 0x10000177, 8), (const, 0x4, 8) | inferred |
| 112 | 0x381b74 | (unique, 0x10000187, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0xc, 8)) | (unique, 0x10000187, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 113 | 0x381b74 | (register, 0x3104, 8) = ptrsub((unique, 0x10000187, 8), (const, 0x8, 8)) | (register, 0x3104, 8) | (unique, 0x10000187, 8), (const, 0x8, 8) | inferred |
| 114 | 0x381b74 | (register, 0x3104, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0xc, 8)) | (register, 0x3104, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0xc, 8) | inferred |
| 115 | 0x381b74 | (unique, 0x1000019f, 8) = ptrsub((register, 0x3104, 8), (const, 0x0, 8)) | (unique, 0x1000019f, 8) | (register, 0x3104, 8), (const, 0x0, 8) | inferred |
| 116 | 0x381b74 | (unique, 0x100001a7, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0xc, 8)) | (unique, 0x100001a7, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0xc, 8) | inferred |
| 117 | 0x381b74 | (register, 0x3104, 8) = ptrsub((unique, 0x100001a7, 8), (const, 0x4, 8)) | (register, 0x3104, 8) | (unique, 0x100001a7, 8), (const, 0x4, 8) | inferred |
| 118 | 0x381b74 | (unique, 0x100001b7, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0xc, 8)) | (unique, 0x100001b7, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0xc, 8) | inferred |
| 119 | 0x381b74 | (register, 0x3104, 8) = ptrsub((unique, 0x100001b7, 8), (const, 0x8, 8)) | (register, 0x3104, 8) | (unique, 0x100001b7, 8), (const, 0x8, 8) | inferred |
| 120 | 0x381b74 | (register, 0x3104, 8) = ptradd((register, 0x4008, 8), (const, 0x3, 8), (const, 0xc, 8)) | (register, 0x3104, 8) | (register, 0x4008, 8), (const, 0x3, 8), (const, 0xc, 8) | inferred |
| 121 | 0x381b74 | (unique, 0x100001cf, 8) = ptrsub((register, 0x3104, 8), (const, 0x0, 8)) | (unique, 0x100001cf, 8) | (register, 0x3104, 8), (const, 0x0, 8) | inferred |
| 122 | 0x381b74 | (unique, 0x100001d7, 8) = ptradd((register, 0x4008, 8), (const, 0x3, 8), (const, 0xc, 8)) | (unique, 0x100001d7, 8) | (register, 0x4008, 8), (const, 0x3, 8), (const, 0xc, 8) | inferred |
| 123 | 0x381b74 | (register, 0x3104, 8) = ptrsub((unique, 0x100001d7, 8), (const, 0x4, 8)) | (register, 0x3104, 8) | (unique, 0x100001d7, 8), (const, 0x4, 8) | inferred |
| 124 | 0x381b74 | (unique, 0x100001e7, 8) = ptradd((register, 0x4008, 8), (const, 0x3, 8), (const, 0xc, 8)) | (unique, 0x100001e7, 8) | (register, 0x4008, 8), (const, 0x3, 8), (const, 0xc, 8) | inferred |
| 125 | 0x381b74 | (register, 0x3104, 8) = ptrsub((unique, 0x100001e7, 8), (const, 0x8, 8)) | (register, 0x3104, 8) | (unique, 0x100001e7, 8), (const, 0x8, 8) | inferred |
| 126 | 0x381b74 | (register, 0x3104, 8) = ptradd((register, 0x4008, 8), (const, 0x4, 8), (const, 0xc, 8)) | (register, 0x3104, 8) | (register, 0x4008, 8), (const, 0x4, 8), (const, 0xc, 8) | inferred |
| 127 | 0x381b78 | (register, 0x4058, 8) = (register, 0x4058, 8) + (const, 0xfffffffffffffffc, 8) | (register, 0x4058, 8) | (register, 0x4058, 8), (const, 0xfffffffffffffffc, 8) | exact |
| 128 | 0x381b7c | (register, 0x52e0, 4) = float_mult((register, 0x52a0, 4), (unique, 0x33ea00, 4)) | (register, 0x52e0, 4) | (register, 0x52a0, 4), (unique, 0x33ea00, 4) | inferred |
| 129 | 0x381b7c | (register, 0x52e4, 4) = float_mult((register, 0x52a4, 4), (unique, 0x33ea00, 4)) | (register, 0x52e4, 4) | (register, 0x52a4, 4), (unique, 0x33ea00, 4) | inferred |
| 130 | 0x381b7c | (register, 0x52e8, 4) = float_mult((register, 0x52a8, 4), (unique, 0x33ea00, 4)) | (register, 0x52e8, 4) | (register, 0x52a8, 4), (unique, 0x33ea00, 4) | inferred |
| 131 | 0x381b7c | (register, 0x52ec, 4) = float_mult((register, 0x52ac, 4), (unique, 0x33ea00, 4)) | (register, 0x52ec, 4) | (register, 0x52ac, 4), (unique, 0x33ea00, 4) | inferred |
| 132 | 0x381b80 | (register, 0x5300, 4) = float_mult((register, 0x52a0, 4), (unique, 0x33ea00, 4)) | (register, 0x5300, 4) | (register, 0x52a0, 4), (unique, 0x33ea00, 4) | inferred |
| 133 | 0x381b80 | (register, 0x5304, 4) = float_mult((register, 0x52a4, 4), (unique, 0x33ea00, 4)) | (register, 0x5304, 4) | (register, 0x52a4, 4), (unique, 0x33ea00, 4) | inferred |
| 134 | 0x381b80 | (register, 0x5308, 4) = float_mult((register, 0x52a8, 4), (unique, 0x33ea00, 4)) | (register, 0x5308, 4) | (register, 0x52a8, 4), (unique, 0x33ea00, 4) | inferred |
| 135 | 0x381b80 | (register, 0x530c, 4) = float_mult((register, 0x52ac, 4), (unique, 0x33ea00, 4)) | (register, 0x530c, 4) | (register, 0x52ac, 4), (unique, 0x33ea00, 4) | inferred |
| 136 | 0x381b84 | (register, 0x5320, 4) = float_mult((register, 0x52a0, 4), (unique, 0x33ea00, 4)) | (register, 0x5320, 4) | (register, 0x52a0, 4), (unique, 0x33ea00, 4) | inferred |
| 137 | 0x381b84 | (register, 0x5324, 4) = float_mult((register, 0x52a4, 4), (unique, 0x33ea00, 4)) | (register, 0x5324, 4) | (register, 0x52a4, 4), (unique, 0x33ea00, 4) | inferred |
| 138 | 0x381b84 | (register, 0x5328, 4) = float_mult((register, 0x52a8, 4), (unique, 0x33ea00, 4)) | (register, 0x5328, 4) | (register, 0x52a8, 4), (unique, 0x33ea00, 4) | inferred |
| 139 | 0x381b84 | (register, 0x532c, 4) = float_mult((register, 0x52ac, 4), (unique, 0x33ea00, 4)) | (register, 0x532c, 4) | (register, 0x52ac, 4), (unique, 0x33ea00, 4) | inferred |
| 140 | 0x381b88 | (register, 0x4800, 4) = float_mult((unique, 0x33ea00, 4), (register, 0x5280, 4)) | (register, 0x4800, 4) | (unique, 0x33ea00, 4), (register, 0x5280, 4) | inferred |
| 141 | 0x381b88 | (register, 0x4804, 4) = float_mult((unique, 0x33ea00, 4), (register, 0x5284, 4)) | (register, 0x4804, 4) | (unique, 0x33ea00, 4), (register, 0x5284, 4) | inferred |
| 142 | 0x381b88 | (register, 0x4808, 4) = float_mult((unique, 0x33ea00, 4), (register, 0x5288, 4)) | (register, 0x4808, 4) | (unique, 0x33ea00, 4), (register, 0x5288, 4) | inferred |
| 143 | 0x381b88 | (register, 0x480c, 4) = float_mult((unique, 0x33ea00, 4), (register, 0x528c, 4)) | (register, 0x480c, 4) | (unique, 0x33ea00, 4), (register, 0x528c, 4) | inferred |
| 144 | 0x381b88 | (register, 0x52e0, 4) = float_add((register, 0x52e0, 4), (register, 0x4800, 4)) | (register, 0x52e0, 4) | (register, 0x52e0, 4), (register, 0x4800, 4) | inferred |
| 145 | 0x381b88 | (register, 0x52e4, 4) = float_add((register, 0x52e4, 4), (register, 0x4804, 4)) | (register, 0x52e4, 4) | (register, 0x52e4, 4), (register, 0x4804, 4) | inferred |
| 146 | 0x381b88 | (register, 0x52e8, 4) = float_add((register, 0x52e8, 4), (register, 0x4808, 4)) | (register, 0x52e8, 4) | (register, 0x52e8, 4), (register, 0x4808, 4) | inferred |
| 147 | 0x381b88 | (register, 0x52ec, 4) = float_add((register, 0x52ec, 4), (register, 0x480c, 4)) | (register, 0x52ec, 4) | (register, 0x52ec, 4), (register, 0x480c, 4) | inferred |
| 148 | 0x381b8c | (register, 0x4800, 4) = float_mult((unique, 0x33ea00, 4), (register, 0x5280, 4)) | (register, 0x4800, 4) | (unique, 0x33ea00, 4), (register, 0x5280, 4) | inferred |
| 149 | 0x381b8c | (register, 0x4804, 4) = float_mult((unique, 0x33ea00, 4), (register, 0x5284, 4)) | (register, 0x4804, 4) | (unique, 0x33ea00, 4), (register, 0x5284, 4) | inferred |
| 150 | 0x381b8c | (register, 0x4808, 4) = float_mult((unique, 0x33ea00, 4), (register, 0x5288, 4)) | (register, 0x4808, 4) | (unique, 0x33ea00, 4), (register, 0x5288, 4) | inferred |
| 151 | 0x381b8c | (register, 0x480c, 4) = float_mult((unique, 0x33ea00, 4), (register, 0x528c, 4)) | (register, 0x480c, 4) | (unique, 0x33ea00, 4), (register, 0x528c, 4) | inferred |
| 152 | 0x381b8c | (register, 0x5300, 4) = float_add((register, 0x5300, 4), (register, 0x4800, 4)) | (register, 0x5300, 4) | (register, 0x5300, 4), (register, 0x4800, 4) | inferred |
| 153 | 0x381b8c | (register, 0x5304, 4) = float_add((register, 0x5304, 4), (register, 0x4804, 4)) | (register, 0x5304, 4) | (register, 0x5304, 4), (register, 0x4804, 4) | inferred |
| 154 | 0x381b8c | (register, 0x5308, 4) = float_add((register, 0x5308, 4), (register, 0x4808, 4)) | (register, 0x5308, 4) | (register, 0x5308, 4), (register, 0x4808, 4) | inferred |
| 155 | 0x381b8c | (register, 0x530c, 4) = float_add((register, 0x530c, 4), (register, 0x480c, 4)) | (register, 0x530c, 4) | (register, 0x530c, 4), (register, 0x480c, 4) | inferred |
| 156 | 0x381b90 | (register, 0x4800, 4) = float_mult((unique, 0x33ea00, 4), (register, 0x5280, 4)) | (register, 0x4800, 4) | (unique, 0x33ea00, 4), (register, 0x5280, 4) | inferred |
| 157 | 0x381b90 | (register, 0x4804, 4) = float_mult((unique, 0x33ea00, 4), (register, 0x5284, 4)) | (register, 0x4804, 4) | (unique, 0x33ea00, 4), (register, 0x5284, 4) | inferred |
| 158 | 0x381b90 | (register, 0x4808, 4) = float_mult((unique, 0x33ea00, 4), (register, 0x5288, 4)) | (register, 0x4808, 4) | (unique, 0x33ea00, 4), (register, 0x5288, 4) | inferred |
| 159 | 0x381b90 | (register, 0x480c, 4) = float_mult((unique, 0x33ea00, 4), (register, 0x528c, 4)) | (register, 0x480c, 4) | (unique, 0x33ea00, 4), (register, 0x528c, 4) | inferred |
| 160 | 0x381b90 | (register, 0x5320, 4) = float_add((register, 0x5320, 4), (register, 0x4800, 4)) | (register, 0x5320, 4) | (register, 0x5320, 4), (register, 0x4800, 4) | inferred |
| 161 | 0x381b90 | (register, 0x5324, 4) = float_add((register, 0x5324, 4), (register, 0x4804, 4)) | (register, 0x5324, 4) | (register, 0x5324, 4), (register, 0x4804, 4) | inferred |
| 162 | 0x381b90 | (register, 0x5328, 4) = float_add((register, 0x5328, 4), (register, 0x4808, 4)) | (register, 0x5328, 4) | (register, 0x5328, 4), (register, 0x4808, 4) | inferred |
| 163 | 0x381b90 | (register, 0x532c, 4) = float_add((register, 0x532c, 4), (register, 0x480c, 4)) | (register, 0x532c, 4) | (register, 0x532c, 4), (register, 0x480c, 4) | inferred |
| 164 | 0x381b94 | (register, 0x4800, 4) = float_mult((unique, 0x33ea00, 4), (register, 0x52c0, 4)) | (register, 0x4800, 4) | (unique, 0x33ea00, 4), (register, 0x52c0, 4) | inferred |
| 165 | 0x381b94 | (register, 0x4804, 4) = float_mult((unique, 0x33ea00, 4), (register, 0x52c4, 4)) | (register, 0x4804, 4) | (unique, 0x33ea00, 4), (register, 0x52c4, 4) | inferred |
| 166 | 0x381b94 | (register, 0x4808, 4) = float_mult((unique, 0x33ea00, 4), (register, 0x52c8, 4)) | (register, 0x4808, 4) | (unique, 0x33ea00, 4), (register, 0x52c8, 4) | inferred |
| 167 | 0x381b94 | (register, 0x480c, 4) = float_mult((unique, 0x33ea00, 4), (register, 0x52cc, 4)) | (register, 0x480c, 4) | (unique, 0x33ea00, 4), (register, 0x52cc, 4) | inferred |
| 168 | 0x381b94 | (register, 0x52e0, 4) = float_add((register, 0x52e0, 4), (register, 0x4800, 4)) | (register, 0x52e0, 4) | (register, 0x52e0, 4), (register, 0x4800, 4) | inferred |
| 169 | 0x381b94 | (register, 0x52e4, 4) = float_add((register, 0x52e4, 4), (register, 0x4804, 4)) | (register, 0x52e4, 4) | (register, 0x52e4, 4), (register, 0x4804, 4) | inferred |
| 170 | 0x381b94 | (register, 0x52e8, 4) = float_add((register, 0x52e8, 4), (register, 0x4808, 4)) | (register, 0x52e8, 4) | (register, 0x52e8, 4), (register, 0x4808, 4) | inferred |
| 171 | 0x381b94 | (register, 0x52ec, 4) = float_add((register, 0x52ec, 4), (register, 0x480c, 4)) | (register, 0x52ec, 4) | (register, 0x52ec, 4), (register, 0x480c, 4) | inferred |
| 172 | 0x381b98 | (register, 0x4800, 4) = float_mult((unique, 0x33ea00, 4), (register, 0x52c0, 4)) | (register, 0x4800, 4) | (unique, 0x33ea00, 4), (register, 0x52c0, 4) | inferred |
| 173 | 0x381b98 | (register, 0x4804, 4) = float_mult((unique, 0x33ea00, 4), (register, 0x52c4, 4)) | (register, 0x4804, 4) | (unique, 0x33ea00, 4), (register, 0x52c4, 4) | inferred |
| 174 | 0x381b98 | (register, 0x4808, 4) = float_mult((unique, 0x33ea00, 4), (register, 0x52c8, 4)) | (register, 0x4808, 4) | (unique, 0x33ea00, 4), (register, 0x52c8, 4) | inferred |
| 175 | 0x381b98 | (register, 0x480c, 4) = float_mult((unique, 0x33ea00, 4), (register, 0x52cc, 4)) | (register, 0x480c, 4) | (unique, 0x33ea00, 4), (register, 0x52cc, 4) | inferred |
| 176 | 0x381b98 | (register, 0x5300, 4) = float_add((register, 0x5300, 4), (register, 0x4800, 4)) | (register, 0x5300, 4) | (register, 0x5300, 4), (register, 0x4800, 4) | inferred |
| 177 | 0x381b98 | (register, 0x5304, 4) = float_add((register, 0x5304, 4), (register, 0x4804, 4)) | (register, 0x5304, 4) | (register, 0x5304, 4), (register, 0x4804, 4) | inferred |
| 178 | 0x381b98 | (register, 0x5308, 4) = float_add((register, 0x5308, 4), (register, 0x4808, 4)) | (register, 0x5308, 4) | (register, 0x5308, 4), (register, 0x4808, 4) | inferred |
| 179 | 0x381b98 | (register, 0x530c, 4) = float_add((register, 0x530c, 4), (register, 0x480c, 4)) | (register, 0x530c, 4) | (register, 0x530c, 4), (register, 0x480c, 4) | inferred |
| 180 | 0x381b9c | (register, 0x4800, 4) = float_mult((unique, 0x33ea00, 4), (register, 0x52c0, 4)) | (register, 0x4800, 4) | (unique, 0x33ea00, 4), (register, 0x52c0, 4) | inferred |
| 181 | 0x381b9c | (register, 0x4804, 4) = float_mult((unique, 0x33ea00, 4), (register, 0x52c4, 4)) | (register, 0x4804, 4) | (unique, 0x33ea00, 4), (register, 0x52c4, 4) | inferred |
| 182 | 0x381b9c | (register, 0x4808, 4) = float_mult((unique, 0x33ea00, 4), (register, 0x52c8, 4)) | (register, 0x4808, 4) | (unique, 0x33ea00, 4), (register, 0x52c8, 4) | inferred |
| 183 | 0x381b9c | (register, 0x480c, 4) = float_mult((unique, 0x33ea00, 4), (register, 0x52cc, 4)) | (register, 0x480c, 4) | (unique, 0x33ea00, 4), (register, 0x52cc, 4) | inferred |
| 184 | 0x381b9c | (register, 0x5320, 4) = float_add((register, 0x5320, 4), (register, 0x4800, 4)) | (register, 0x5320, 4) | (register, 0x5320, 4), (register, 0x4800, 4) | inferred |
| 185 | 0x381b9c | (register, 0x5324, 4) = float_add((register, 0x5324, 4), (register, 0x4804, 4)) | (register, 0x5324, 4) | (register, 0x5324, 4), (register, 0x4804, 4) | inferred |
| 186 | 0x381b9c | (register, 0x5328, 4) = float_add((register, 0x5328, 4), (register, 0x4808, 4)) | (register, 0x5328, 4) | (register, 0x5328, 4), (register, 0x4808, 4) | inferred |
| 187 | 0x381b9c | (register, 0x532c, 4) = float_add((register, 0x532c, 4), (register, 0x480c, 4)) | (register, 0x532c, 4) | (register, 0x532c, 4), (register, 0x480c, 4) | inferred |
| 188 | 0x381ba0 | (register, 0x5280, 4) = float_add((register, 0x52e0, 4), (unique, 0x33ea00, 4)) | (register, 0x5280, 4) | (register, 0x52e0, 4), (unique, 0x33ea00, 4) | inferred |
| 189 | 0x381ba0 | (register, 0x5284, 4) = float_add((register, 0x52e4, 4), (unique, 0x33ea00, 4)) | (register, 0x5284, 4) | (register, 0x52e4, 4), (unique, 0x33ea00, 4) | inferred |
| 190 | 0x381ba0 | (register, 0x5288, 4) = float_add((register, 0x52e8, 4), (unique, 0x33ea00, 4)) | (register, 0x5288, 4) | (register, 0x52e8, 4), (unique, 0x33ea00, 4) | inferred |
| 191 | 0x381ba0 | (register, 0x528c, 4) = float_add((register, 0x52ec, 4), (unique, 0x33ea00, 4)) | (register, 0x528c, 4) | (register, 0x52ec, 4), (unique, 0x33ea00, 4) | inferred |
| 192 | 0x381ba4 | (register, 0x52a0, 4) = float_add((register, 0x5300, 4), (unique, 0x33ea00, 4)) | (register, 0x52a0, 4) | (register, 0x5300, 4), (unique, 0x33ea00, 4) | inferred |
| 193 | 0x381ba4 | (register, 0x52a4, 4) = float_add((register, 0x5304, 4), (unique, 0x33ea00, 4)) | (register, 0x52a4, 4) | (register, 0x5304, 4), (unique, 0x33ea00, 4) | inferred |
| 194 | 0x381ba4 | (register, 0x52a8, 4) = float_add((register, 0x5308, 4), (unique, 0x33ea00, 4)) | (register, 0x52a8, 4) | (register, 0x5308, 4), (unique, 0x33ea00, 4) | inferred |
| 195 | 0x381ba4 | (register, 0x52ac, 4) = float_add((register, 0x530c, 4), (unique, 0x33ea00, 4)) | (register, 0x52ac, 4) | (register, 0x530c, 4), (unique, 0x33ea00, 4) | inferred |
| 196 | 0x381ba8 | (register, 0x52c0, 4) = float_add((register, 0x5320, 4), (unique, 0x33ea00, 4)) | (register, 0x52c0, 4) | (register, 0x5320, 4), (unique, 0x33ea00, 4) | inferred |
| 197 | 0x381ba8 | (register, 0x52c4, 4) = float_add((register, 0x5324, 4), (unique, 0x33ea00, 4)) | (register, 0x52c4, 4) | (register, 0x5324, 4), (unique, 0x33ea00, 4) | inferred |
| 198 | 0x381ba8 | (register, 0x52c8, 4) = float_add((register, 0x5328, 4), (unique, 0x33ea00, 4)) | (register, 0x52c8, 4) | (register, 0x5328, 4), (unique, 0x33ea00, 4) | inferred |
| 199 | 0x381ba8 | (register, 0x52cc, 4) = float_add((register, 0x532c, 4), (unique, 0x33ea00, 4)) | (register, 0x52cc, 4) | (register, 0x532c, 4), (unique, 0x33ea00, 4) | inferred |
| 200 | 0x381bac | *((unique, 0x100001ff, 8)) = (register, 0x5280, 4) |  | (const, 0x1b1, 4), (unique, 0x100001ff, 8), (register, 0x5280, 4) | exact |
| 201 | 0x381bac | *((register, 0x3104, 8)) = (register, 0x52a0, 4) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x52a0, 4) | exact |
| 202 | 0x381bac | *((register, 0x3104, 8)) = (register, 0x52c0, 4) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x52c0, 4) | exact |
| 203 | 0x381bac | *((unique, 0x1000021f, 8)) = (register, 0x5284, 4) |  | (const, 0x1b1, 4), (unique, 0x1000021f, 8), (register, 0x5284, 4) | exact |
| 204 | 0x381bac | *((register, 0x3104, 8)) = (register, 0x52a4, 4) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x52a4, 4) | exact |
| 205 | 0x381bac | *((register, 0x3104, 8)) = (register, 0x52c4, 4) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x52c4, 4) | exact |
| 206 | 0x381bac | *((unique, 0x1000024f, 8)) = (register, 0x5288, 4) |  | (const, 0x1b1, 4), (unique, 0x1000024f, 8), (register, 0x5288, 4) | exact |
| 207 | 0x381bac | *((register, 0x3104, 8)) = (register, 0x52a8, 4) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x52a8, 4) | exact |
| 208 | 0x381bac | *((register, 0x3104, 8)) = (register, 0x52c8, 4) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x52c8, 4) | exact |
| 209 | 0x381bac | *((unique, 0x1000027f, 8)) = (register, 0x528c, 4) |  | (const, 0x1b1, 4), (unique, 0x1000027f, 8), (register, 0x528c, 4) | exact |
| 210 | 0x381bac | *((register, 0x3104, 8)) = (register, 0x52ac, 4) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x52ac, 4) | exact |
| 211 | 0x381bac | *((register, 0x3104, 8)) = (register, 0x52cc, 4) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x52cc, 4) | exact |
| 212 | 0x381bac | (unique, 0x100001ff, 8) = ptrsub((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x100001ff, 8) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 213 | 0x381bac | (register, 0x3104, 8) = ptrsub((register, 0x4060, 8), (const, 0x4, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0x4, 8) | inferred |
| 214 | 0x381bac | (register, 0x3104, 8) = ptrsub((register, 0x4060, 8), (const, 0x8, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0x8, 8) | inferred |
| 215 | 0x381bac | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0x1, 8), (const, 0xc, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 216 | 0x381bac | (unique, 0x1000021f, 8) = ptrsub((register, 0x3104, 8), (const, 0x0, 8)) | (unique, 0x1000021f, 8) | (register, 0x3104, 8), (const, 0x0, 8) | inferred |
| 217 | 0x381bac | (unique, 0x10000227, 8) = ptradd((register, 0x4060, 8), (const, 0x1, 8), (const, 0xc, 8)) | (unique, 0x10000227, 8) | (register, 0x4060, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 218 | 0x381bac | (register, 0x3104, 8) = ptrsub((unique, 0x10000227, 8), (const, 0x4, 8)) | (register, 0x3104, 8) | (unique, 0x10000227, 8), (const, 0x4, 8) | inferred |
| 219 | 0x381bac | (unique, 0x10000237, 8) = ptradd((register, 0x4060, 8), (const, 0x1, 8), (const, 0xc, 8)) | (unique, 0x10000237, 8) | (register, 0x4060, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 220 | 0x381bac | (register, 0x3104, 8) = ptrsub((unique, 0x10000237, 8), (const, 0x8, 8)) | (register, 0x3104, 8) | (unique, 0x10000237, 8), (const, 0x8, 8) | inferred |
| 221 | 0x381bac | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0x2, 8), (const, 0xc, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0x2, 8), (const, 0xc, 8) | inferred |
| 222 | 0x381bac | (unique, 0x1000024f, 8) = ptrsub((register, 0x3104, 8), (const, 0x0, 8)) | (unique, 0x1000024f, 8) | (register, 0x3104, 8), (const, 0x0, 8) | inferred |
| 223 | 0x381bac | (unique, 0x10000257, 8) = ptradd((register, 0x4060, 8), (const, 0x2, 8), (const, 0xc, 8)) | (unique, 0x10000257, 8) | (register, 0x4060, 8), (const, 0x2, 8), (const, 0xc, 8) | inferred |
| 224 | 0x381bac | (register, 0x3104, 8) = ptrsub((unique, 0x10000257, 8), (const, 0x4, 8)) | (register, 0x3104, 8) | (unique, 0x10000257, 8), (const, 0x4, 8) | inferred |
| 225 | 0x381bac | (unique, 0x10000267, 8) = ptradd((register, 0x4060, 8), (const, 0x2, 8), (const, 0xc, 8)) | (unique, 0x10000267, 8) | (register, 0x4060, 8), (const, 0x2, 8), (const, 0xc, 8) | inferred |
| 226 | 0x381bac | (register, 0x3104, 8) = ptrsub((unique, 0x10000267, 8), (const, 0x8, 8)) | (register, 0x3104, 8) | (unique, 0x10000267, 8), (const, 0x8, 8) | inferred |
| 227 | 0x381bac | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0x3, 8), (const, 0xc, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0x3, 8), (const, 0xc, 8) | inferred |
| 228 | 0x381bac | (unique, 0x1000027f, 8) = ptrsub((register, 0x3104, 8), (const, 0x0, 8)) | (unique, 0x1000027f, 8) | (register, 0x3104, 8), (const, 0x0, 8) | inferred |
| 229 | 0x381bac | (unique, 0x10000287, 8) = ptradd((register, 0x4060, 8), (const, 0x3, 8), (const, 0xc, 8)) | (unique, 0x10000287, 8) | (register, 0x4060, 8), (const, 0x3, 8), (const, 0xc, 8) | inferred |
| 230 | 0x381bac | (register, 0x3104, 8) = ptrsub((unique, 0x10000287, 8), (const, 0x4, 8)) | (register, 0x3104, 8) | (unique, 0x10000287, 8), (const, 0x4, 8) | inferred |
| 231 | 0x381bac | (unique, 0x10000297, 8) = ptradd((register, 0x4060, 8), (const, 0x3, 8), (const, 0xc, 8)) | (unique, 0x10000297, 8) | (register, 0x4060, 8), (const, 0x3, 8), (const, 0xc, 8) | inferred |
| 232 | 0x381bac | (register, 0x3104, 8) = ptrsub((unique, 0x10000297, 8), (const, 0x8, 8)) | (register, 0x3104, 8) | (unique, 0x10000297, 8), (const, 0x8, 8) | inferred |
| 233 | 0x381bac | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0x4, 8), (const, 0xc, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0x4, 8), (const, 0xc, 8) | inferred |
| 234 | 0x381bb0 | (unique, 0x31400, 1) = int_notequal((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 235 | 0x381bb0 | if ((unique, 0x31400, 1)) goto (ram, 0x381b74, 1) |  | (ram, 0x381b74, 1), (unique, 0x31400, 1) | inferred |
| 236 | 0x381bb4 | (unique, 0x31300, 1) = int_equal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 237 | 0x381bb4 | if ((unique, 0x31300, 1)) goto (ram, 0x381bc4, 1) |  | (ram, 0x381bc4, 1), (unique, 0x31300, 1) | inferred |
| 238 | 0x381bb4 | (unique, 0x10000458, 8) = copy((unique, 0x24100, 8)) | (unique, 0x10000458, 8) | (unique, 0x24100, 8) | inferred |
| 239 | 0x381bb4 | (unique, 0x10000480, 8) = copy((unique, 0x24100, 8)) | (unique, 0x10000480, 8) | (unique, 0x24100, 8) | inferred |
| 240 | 0x381bc4 | (unique, 0x22f00, 4) = (register, 0x4010, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4010, 4), (const, 0x1, 4) | exact |
| 241 | 0x381bc4 | (register, 0x4040, 8) = phi((unique, 0x10000458, 8), (unique, 0x10000460, 8), (unique, 0x10000460, 8), (unique, 0x10000460, 8), (unique, 0x10000460, 8)) | (register, 0x4040, 8) | (unique, 0x10000458, 8), (unique, 0x10000460, 8), (unique, 0x100004... | inferred |
| 242 | 0x381bc4 | (register, 0x4048, 8) = phi((unique, 0x10000480, 8), (register, 0x4008, 8), (register, 0x4008, 8), (register, 0x4008, 8), (register, 0x4008, 8)) | (register, 0x4048, 8) | (unique, 0x10000480, 8), (register, 0x4008, 8), (register, 0x4008, ... | inferred |
| 243 | 0x381bc4 | (register, 0x4010, 4) = phi((unique, 0x79a00, 4), (register, 0x4010, 4), (register, 0x4010, 4), (register, 0x4010, 4), (register, 0x4010, 4)) | (register, 0x4010, 4) | (unique, 0x79a00, 4), (register, 0x4010, 4), (register, 0x4010, 4),... | inferred |
| 244 | 0x381bc8 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100002af, 8) | exact |
| 245 | 0x381bc8 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 246 | 0x381bc8 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 247 | 0x381bc8 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 248 | 0x381bc8 | (register, 0x4050, 4) = phi((unique, 0x22f00, 4), (unique, 0x78c00, 4)) | (register, 0x4050, 4) | (unique, 0x22f00, 4), (unique, 0x78c00, 4) | inferred |
| 249 | 0x381bc8 | (unique, 0x100002af, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100002af, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 250 | 0x381bc8 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 251 | 0x381bcc | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x100002c7, 8) | exact |
| 252 | 0x381bcc | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 253 | 0x381bcc | (unique, 0xef00, 8) = ptrsub((register, 0x4018, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4018, 8), (const, 0x10, 8) | inferred |
| 254 | 0x381bcc | (unique, 0x100002c7, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100002c7, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 255 | 0x381bcc | (unique, 0x100002cf, 8) = ptrsub((register, 0x4018, 8), (const, 0x10, 8)) | (unique, 0x100002cf, 8) | (register, 0x4018, 8), (const, 0x10, 8) | inferred |
| 256 | 0x381bcc | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100002cf, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100002cf, 8), (const, 0x4, 8) | inferred |
| 257 | 0x381bd0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000418, 8) | exact |
| 258 | 0x381bd0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 259 | 0x381bd0 | (unique, 0x100002df, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100002df, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 260 | 0x381bd0 | (unique, 0x100002e7, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100002e7, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 261 | 0x381bd0 | (unique, 0x10000418, 8) = ptrsub((unique, 0x100002df, 8), (const, 0x0, 8)) | (unique, 0x10000418, 8) | (unique, 0x100002df, 8), (const, 0x0, 8) | inferred |
| 262 | 0x381bd0 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100002e7, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100002e7, 8), (const, 0x4, 8) | inferred |
| 263 | 0x381bd4 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 264 | 0x381bd4 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 265 | 0x381bd8 | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0x10000307, 8) | exact |
| 266 | 0x381bd8 | (unique, 0xc000, 8) = ptrsub((register, 0x4018, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4018, 8), (const, 0x30, 8) | inferred |
| 267 | 0x381bd8 | (unique, 0x10000307, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000307, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 268 | 0x381bdc | (register, 0x50a0, 4) = float_mult((register, 0x5080, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x5080, 4), (register, 0x50a0, 4) | inferred |
| 269 | 0x381be0 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 270 | 0x381be0 | (register, 0x5000, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 271 | 0x381be4 | (register, 0x5220, 4) = *((const, 0x1b1, 4)) | (register, 0x5220, 4) | (const, 0x1b1, 4), (unique, 0x10000317, 8) | exact |
| 272 | 0x381be4 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 273 | 0x381be4 | (unique, 0xef00, 8) = ptrsub((register, 0x4018, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x4018, 8), (const, 0x20, 8) | inferred |
| 274 | 0x381be4 | (unique, 0x10000317, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000317, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 275 | 0x381be4 | (unique, 0x1000031f, 8) = ptrsub((register, 0x4018, 8), (const, 0x20, 8)) | (unique, 0x1000031f, 8) | (register, 0x4018, 8), (const, 0x20, 8) | inferred |
| 276 | 0x381be4 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000031f, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000031f, 8), (const, 0x4, 8) | inferred |
| 277 | 0x381be8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 278 | 0x381be8 | (unique, 0x1000032f, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x1000032f, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 279 | 0x381be8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000032f, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000032f, 8), (const, 0x8, 8) | inferred |
| 280 | 0x381bec | (register, 0x50c0, 4) = float_mult((register, 0x5080, 4), (register, 0x50c0, 4)) | (register, 0x50c0, 4) | (register, 0x5080, 4), (register, 0x50c0, 4) | inferred |
| 281 | 0x381bf0 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 282 | 0x381bf0 | (register, 0x5020, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 283 | 0x381bf4 | (unique, 0x176400, 4) = float_mult((register, 0x5220, 4), (register, 0x50e0, 4)) | (unique, 0x176400, 4) | (register, 0x5220, 4), (register, 0x50e0, 4) | inferred |
| 284 | 0x381bf4 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 285 | 0x381bf8 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5200, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5200, 4) | inferred |
| 286 | 0x381bfc | (register, 0x5220, 4) = *((const, 0x1b1, 4)) | (register, 0x5220, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 287 | 0x381bfc | (unique, 0x1000033f, 8) = ptrsub((register, 0x4018, 8), (const, 0x10, 8)) | (unique, 0x1000033f, 8) | (register, 0x4018, 8), (const, 0x10, 8) | inferred |
| 288 | 0x381bfc | (unique, 0xc000, 8) = ptrsub((unique, 0x1000033f, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000033f, 8), (const, 0x8, 8) | inferred |
| 289 | 0x381c00 | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 290 | 0x381c00 | (unique, 0x1000034f, 8) = ptrsub((register, 0x4018, 8), (const, 0x20, 8)) | (unique, 0x1000034f, 8) | (register, 0x4018, 8), (const, 0x20, 8) | inferred |
| 291 | 0x381c00 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000034f, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000034f, 8), (const, 0x8, 8) | inferred |
| 292 | 0x381c04 | *((unique, 0x1000035f, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000035f, 8), (register, 0x5000, 4) | exact |
| 293 | 0x381c04 | (unique, 0x1000035f, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000035f, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 294 | 0x381c08 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 295 | 0x381c08 | (unique, 0x10000367, 8) = ptrsub((register, 0x4018, 8), (const, 0x30, 8)) | (unique, 0x10000367, 8) | (register, 0x4018, 8), (const, 0x30, 8) | inferred |
| 296 | 0x381c08 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000367, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000367, 8), (const, 0x4, 8) | inferred |
| 297 | 0x381c0c | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x50e0, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x50e0, 4) | inferred |
| 298 | 0x381c0c | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 299 | 0x381c10 | (register, 0x5080, 4) = float_mult((register, 0x5080, 4), (register, 0x5220, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5220, 4) | inferred |
| 300 | 0x381c14 | (unique, 0x78c00, 4) = (register, 0x4050, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x4050, 4), (const, 0xffffffff, 4) | exact |
| 301 | 0x381c18 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 302 | 0x381c1c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 303 | 0x381c1c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 304 | 0x381c20 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 305 | 0x381c20 | (unique, 0x1000037f, 8) = ptrsub((register, 0x4018, 8), (const, 0x30, 8)) | (unique, 0x1000037f, 8) | (register, 0x4018, 8), (const, 0x30, 8) | inferred |
| 306 | 0x381c20 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000037f, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000037f, 8), (const, 0x8, 8) | inferred |
| 307 | 0x381c24 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 308 | 0x381c24 | (register, 0x5020, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 309 | 0x381c28 | (unique, 0x176400, 4) = float_mult((register, 0x5200, 4), (register, 0x50e0, 4)) | (unique, 0x176400, 4) | (register, 0x5200, 4), (register, 0x50e0, 4) | inferred |
| 310 | 0x381c28 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 311 | 0x381c2c | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0xc, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 312 | 0x381c30 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 313 | 0x381c38 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 314 | 0x381c38 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 315 | 0x381c3c | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0xc, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 316 | 0x381c40 | (unique, 0x2800, 1) = int_sless((const, 0x1, 4), (unique, 0x78c00, 4)) | (unique, 0x2800, 1) | (const, 0x1, 4), (unique, 0x78c00, 4) | inferred |
| 317 | 0x381c40 | if ((unique, 0x2800, 1)) goto (ram, 0x381bc8, 1) |  | (ram, 0x381bc8, 1), (unique, 0x2800, 1) | inferred |
| 318 | 0x381c44 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 319 | 0x381c44 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x381a60\n0x381a64"]
    BB1["Block 1\n0x381a68\n0x381a74"]
    BB2["Block 2\n0x381a74\n0x381a74"]
    BB3["Block 3\n0x381a74\n0x381a88"]
    BB4["Block 4\n0x381a8c\n0x381a98"]
    BB5["Block 5\n0x381a9c\n0x381aa8"]
    BB6["Block 6\n0x381aa8\n0x381aa8"]
    BB7["Block 7\n0x381aa8\n0x381af4"]
    BB8["Block 8\n0x381af8\n0x381afc"]
    BB9["Block 9\n0x381b00\n0x381b70"]
    BB10["Block 10\n0x381b74\n0x381bb0"]
    BB11["Block 11\n0x381bb4\n0x381bb4"]
    BB12["Block 12\n0x381c44\n0x381c44"]
    BB13["Block 13\n0x381bc4\n0x381bc4"]
    BB14["Block 14\n0x381bc8\n0x381c40"]
    BB15["Block 15\n0x381c44\n0x381c44"]
    BB0 -->|"branch false"| BB15
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB13
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB13
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB13
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB13
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB10
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB15
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x381a60 | 0x381a64 | 0 | 2 |
| 1 | 0x381a68 | 0x381a74 | 1 | 2 |
| 2 | 0x381a74 | 0x381a74 | 1 | 1 |
| 3 | 0x381a74 | 0x381a88 | 2 | 2 |
| 4 | 0x381a8c | 0x381a98 | 1 | 2 |
| 5 | 0x381a9c | 0x381aa8 | 1 | 2 |
| 6 | 0x381aa8 | 0x381aa8 | 1 | 1 |
| 7 | 0x381aa8 | 0x381af4 | 2 | 2 |
| 8 | 0x381af8 | 0x381afc | 1 | 2 |
| 9 | 0x381b00 | 0x381b70 | 1 | 1 |
| 10 | 0x381b74 | 0x381bb0 | 2 | 2 |
| 11 | 0x381bb4 | 0x381bb4 | 1 | 2 |
| 12 | 0x381c44 | 0x381c44 | 1 | 0 |
| 13 | 0x381bc4 | 0x381bc4 | 5 | 1 |
| 14 | 0x381bc8 | 0x381c40 | 2 | 2 |
| 15 | 0x381c44 | 0x381c44 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x381a60\n0x381a67"]
    BB1["Block 1\n0x381a68\n0x381a8b"]
    BB2["Block 2\n0x381a8c\n0x381a9b"]
    BB3["Block 3\n0x381a9c\n0x381af7"]
    BB4["Block 4\n0x381af8\n0x381aff"]
    BB5["Block 5\n0x381b00\n0x381b73"]
    BB6["Block 6\n0x381b74\n0x381bb3"]
    BB7["Block 7\n0x381bb4\n0x381bb7"]
    BB8["Block 8\n0x381bb8\n0x381bbb"]
    BB9["Block 9\n0x381bbc\n0x381bc3"]
    BB10["Block 10\n0x381bc4\n0x381bc7"]
    BB11["Block 11\n0x381bc8\n0x381c43"]
    BB12["Block 12\n0x381c44\n0x381c47"]
    BB0 -->|"CONDITIONAL JUMP"| BB12
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB9
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB9
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB9
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB9
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB11
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x381a60 | 0x381a67 | 2 |
| 1 | 0x381a68 | 0x381a8b | 9 |
| 2 | 0x381a8c | 0x381a9b | 4 |
| 3 | 0x381a9c | 0x381af7 | 23 |
| 4 | 0x381af8 | 0x381aff | 2 |
| 5 | 0x381b00 | 0x381b73 | 29 |
| 6 | 0x381b74 | 0x381bb3 | 16 |
| 7 | 0x381bb4 | 0x381bb7 | 1 |
| 8 | 0x381bb8 | 0x381bbb | 1 |
| 9 | 0x381bbc | 0x381bc3 | 2 |
| 10 | 0x381bc4 | 0x381bc7 | 1 |
| 11 | 0x381bc8 | 0x381c43 | 31 |
| 12 | 0x381c44 | 0x381c47 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 3 | 4 |
| 4 | 5 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 13 | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pointsOut | RwV3d * |
| parameter | pointsIn | RwV3d * |
| parameter | numPoints | typedef RwInt32 sdword |
| parameter | matrix | RwMatrix * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x100001ff, 8) |
| global_write | addr: (register, 0x3104, 8) |
| global_write | addr: (register, 0x3104, 8) |
| global_write | addr: (unique, 0x1000021f, 8) |
| global_write | addr: (register, 0x3104, 8) |
| global_write | addr: (register, 0x3104, 8) |
| global_write | addr: (unique, 0x1000024f, 8) |
| global_write | addr: (register, 0x3104, 8) |
| global_write | addr: (register, 0x3104, 8) |
| global_write | addr: (unique, 0x1000027f, 8) |
| global_write | addr: (register, 0x3104, 8) |
| global_write | addr: (register, 0x3104, 8) |
| global_write | addr: (unique, 0x1000035f, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x869680` | — | — | INDIRECTION | No | Yes |
| `0x892320` | — | — | DATA | No | Yes |
| `0x382504` | _rwVectorOpen | — | DATA | No | Yes |
| `0x3819b0` | _rwVectorSetMultFn | — | DATA | No | Yes |
