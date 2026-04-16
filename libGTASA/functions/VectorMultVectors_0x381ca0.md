# Function: `VectorMultVectors`

| Property | Value |
| -------- | ----- |
| **Address** | `0x381ca0` |
| **Signature** | `RwV3d * VectorMultVectors(RwV3d * pointsOut, RwV3d * pointsIn, RwInt32 numPoints, RwMatrix * matrix)` |
| **Return Type** | `RwV3d *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 108 |
| **Body Range** | `0x381ca0` .. `0x381e4f` |

## Function Metadata

**Comment:**

bavector.cpp:428
DWARF DIE: 140efd
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x381ca0
 * Signature: RwV3d * VectorMultVectors(RwV3d * pointsOut, RwV3d * pointsIn, RwInt32 numPoints, RwMatrix * matrix)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 * TYPE: ulong | ulong
 * TYPE: RwV3d * | RwV3d
 * TYPE: int | int
 * TYPE: long | long
 * TYPE: uint | uint
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: RwMatrix * | RwMatrix
 */

/* bavector.cpp:428
   DWARF DIE: 140efd
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RwV3d * VectorMultVectors(RwV3d *pointsOut,RwV3d *pointsIn,RwInt32 numPoints,RwMatrix *matrix)

{
  ulong uVar1;
  RwV3d *pRVar2;
  float fVar3;
  float fVar4;
  uint uVar5;
  RwV3d *pRVar6;
  int iVar7;
  long lVar8;
  uint uVar9;
  RwV3d *pRVar10;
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
  
                    /* Unresolved local var: RwV3d * cachedOut@[DW_OP_reg0(x0)] */
  if (0 < numPoints) {
    uVar5 = 0xfffffffe;
    if (-2 < ~numPoints) {
      uVar5 = ~numPoints;
    }
    uVar1 = (ulong)(uVar5 + numPoints + 1) + 1;
    pRVar6 = pointsOut;
    if (3 < uVar1) {
      uVar5 = uVar5 + numPoints + 2 & 3;
      lVar8 = uVar1 - uVar5;
      if (lVar8 != 0) {
        uVar9 = 0xfffffffe;
        if (-2 < ~numPoints) {
          uVar9 = ~numPoints;
        }
        uVar1 = (ulong)(uVar9 + numPoints + 1);
        if ((pointsIn + uVar1 + 1 <= pointsOut || pointsOut + uVar1 + 1 <= pointsIn) &&
           ((RwV3d *)((long)&(matrix->at).z + 1U) <= pointsOut ||
            pointsOut + uVar1 + 1 <= &(matrix->at).z)) {
          fVar11 = (matrix->right).x;
          fVar12 = (matrix->right).z;
          fVar13 = (matrix->up).x;
          fVar14 = (matrix->up).y;
          fVar15 = (matrix->up).z;
          fVar16 = (matrix->at).x;
          fVar17 = (matrix->at).y;
          fVar3 = (matrix->right).y;
          fVar4 = (matrix->at).z;
          pRVar6 = pointsOut + lVar8;
          pRVar2 = pointsIn + lVar8;
          numPoints = numPoints - (int)lVar8;
          pRVar10 = pointsOut;
          do {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: RwReal scale@[???]
                       Unresolved local var: RwReal imageX@[???]
                       Unresolved local var: RwReal imageY@[???]
                       Unresolved local var: RwReal imageZ@[???] */
            fVar18 = pointsIn->x;
            fVar22 = pointsIn->y;
            fVar26 = pointsIn->z;
            fVar19 = pointsIn[1].x;
            fVar23 = pointsIn[1].y;
            fVar27 = pointsIn[1].z;
            fVar20 = pointsIn[2].x;
            fVar24 = pointsIn[2].y;
            fVar28 = pointsIn[2].z;
            fVar21 = pointsIn[3].x;
            fVar25 = pointsIn[3].y;
            fVar29 = pointsIn[3].z;
            pointsIn = pointsIn + 4;
            lVar8 = lVar8 + -4;
            pRVar10->x = fVar22 * fVar13 + fVar11 * fVar18 + fVar16 * fVar26;
            pRVar10->y = fVar22 * fVar14 + fVar3 * fVar18 + fVar17 * fVar26;
            pRVar10->z = fVar22 * fVar15 + fVar12 * fVar18 + fVar4 * fVar26;
            pRVar10[1].x = fVar23 * fVar13 + fVar11 * fVar19 + fVar16 * fVar27;
            pRVar10[1].y = fVar23 * fVar14 + fVar3 * fVar19 + fVar17 * fVar27;
            pRVar10[1].z = fVar23 * fVar15 + fVar12 * fVar19 + fVar4 * fVar27;
            pRVar10[2].x = fVar24 * fVar13 + fVar11 * fVar20 + fVar16 * fVar28;
            pRVar10[2].y = fVar24 * fVar14 + fVar3 * fVar20 + fVar17 * fVar28;
            pRVar10[2].z = fVar24 * fVar15 + fVar12 * fVar20 + fVar4 * fVar28;
            pRVar10[3].x = fVar25 * fVar13 + fVar11 * fVar21 + fVar16 * fVar29;
            pRVar10[3].y = fVar25 * fVar14 + fVar3 * fVar21 + fVar17 * fVar29;
            pRVar10[3].z = fVar25 * fVar15 + fVar12 * fVar21 + fVar4 * fVar29;
            pRVar10 = pRVar10 + 4;
          } while (lVar8 != 0);
          pointsIn = pRVar2;
          if (uVar5 == 0) {
            return pointsOut;
          }
        }
      }
    }
    iVar7 = numPoints + 1;
    do {
      fVar12 = pointsIn->x;
      fVar13 = pointsIn->y;
      fVar15 = (matrix->up).y;
      fVar11 = (matrix->right).y;
      fVar16 = pointsIn->z;
      fVar14 = (matrix->right).z;
      fVar17 = (matrix->up).z;
      pRVar6->x = fVar13 * (matrix->up).x + (matrix->right).x * fVar12 + (matrix->at).x * fVar16;
      iVar7 = iVar7 + -1;
      pRVar6->y = fVar13 * fVar15 + fVar11 * fVar12 + (matrix->at).y * fVar16;
      pointsIn = pointsIn + 1;
      pRVar6->z = fVar13 * fVar17 + fVar14 * fVar12 + (matrix->at).z * fVar16;
      pRVar6 = pRVar6 + 1;
    } while (1 < iVar7);
  }
  return pointsOut;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x381ca4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4010, 4)` | Signed integer less-than (<) |
| 1 | `0x381ca4` | **CBRANCH** | `` | `(ram, 0x381e4c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 2 | `0x381ca8` | **INT_NEGATE** | `(unique, 0x56300, 4)` | `(register, 0x4010, 4)` | Bitwise NOT (one's complement) |
| 3 | `0x381cb0` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xfffffffe, 4)` | Direct copy/assignment of a value |
| 4 | `0x381cb4` | **INT_SLESS** | `(unique, 0x4400, 1)` | `(const, 0xfffffffe, 4), (unique, 0x56300, 4)` | Signed integer less-than (<) |
| 5 | `0x381cb4` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4400, 1)` | Conditional branch based on boolean condition |
| 6 | `0x381cb4` | **INT_NEGATE** | `(unique, 0x3cc00, 4)` | `(register, 0x4010, 4)` | Bitwise NOT (one's complement) |
| 7 | `0x381cb4` | **MULTIEQUAL** | `(unique, 0x3cc00, 4)` | `(register, 0x4040, 4), (unique, 0x3cc00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x381cb8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x3cc00, 4), (register, 0x4010, 4)` | Integer addition |
| 9 | `0x381cbc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0x1, 4)` | Integer addition |
| 10 | `0x381cbc` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 11 | `0x381cc0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 12 | `0x381cc4` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x3, 8), (unique, 0x23700, 8)` | Unsigned integer less-than (<) |
| 13 | `0x381cc8` | **CBRANCH** | `` | `(ram, 0x381dd8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 14 | `0x381cc8` | **COPY** | `(unique, 0x100003e0, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 15 | `0x381ccc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0x2, 4)` | Integer addition |
| 16 | `0x381cd0` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0x3, 4)` | Bitwise AND |
| 17 | `0x381cd0` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 18 | `0x381cd4` | **INT_SUB** | `(register, 0x4058, 8)` | `(unique, 0x23700, 8), (register, 0x4050, 8)` | Integer subtraction |
| 19 | `0x381cd8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 20 | `0x381cd8` | **CBRANCH** | `` | `(ram, 0x381dd8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 21 | `0x381cdc` | **INT_NEGATE** | `(unique, 0x56300, 4)` | `(register, 0x4010, 4)` | Bitwise NOT (one's complement) |
| 22 | `0x381ce0` | **COPY** | `(register, 0x4060, 4)` | `(const, 0xfffffffe, 4)` | Direct copy/assignment of a value |
| 23 | `0x381ce8` | **INT_SLESS** | `(unique, 0x4400, 1)` | `(const, 0xfffffffe, 4), (unique, 0x56300, 4)` | Signed integer less-than (<) |
| 24 | `0x381ce8` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4400, 1)` | Conditional branch based on boolean condition |
| 25 | `0x381ce8` | **INT_NEGATE** | `(unique, 0x3cc00, 4)` | `(register, 0x4010, 4)` | Bitwise NOT (one's complement) |
| 26 | `0x381ce8` | **MULTIEQUAL** | `(unique, 0x3cc00, 4)` | `(register, 0x4060, 4), (unique, 0x3cc00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x381cec` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x3cc00, 4), (register, 0x4010, 4)` | Integer addition |
| 28 | `0x381cf4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0x1, 4)` | Integer addition |
| 29 | `0x381cf8` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 30 | `0x381d00` | **INT_ADD** | `(unique, 0x10000047, 8)` | `(unique, 0x85000, 8), (const, 0x1, 8)` | Integer addition |
| 31 | `0x381d00` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (unique, 0x10000047, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x381d04` | **INT_ADD** | `(unique, 0x10000057, 8)` | `(unique, 0x85000, 8), (const, 0x1, 8)` | Integer addition |
| 33 | `0x381d04` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4008, 8), (unique, 0x10000057, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x381d0c` | **PTRSUB** | `(unique, 0x10000067, 8)` | `(register, 0x4018, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x381d0c` | **PTRSUB** | `(unique, 0x10000350, 8)` | `(unique, 0x10000067, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x381d0c` | **INT_ADD** | `(unique, 0x10000418, 8)` | `(unique, 0x10000410, 8), (const, 0x1, 8)` | Integer addition |
| 37 | `0x381d0c` | **CAST** | `(unique, 0x10000410, 8)` | `(unique, 0x10000350, 8)` | Type cast without changing bit representation |
| 38 | `0x381d0c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000418, 8)` | Type cast without changing bit representation |
| 39 | `0x381d10` | **INT_LESSEQUAL** | `(unique, 0x4f00, 1)` | `(unique, 0x24100, 8), (register, 0x4000, 8)` | Unsigned integer less-than-or-equal (<=) |
| 40 | `0x381d18` | **PTRSUB** | `(unique, 0x10000077, 8)` | `(register, 0x4018, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x381d18` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000077, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x381d1c` | **INT_LESSEQUAL** | `(unique, 0x4f00, 1)` | `(unique, 0x24100, 8), (register, 0x4008, 8)` | Unsigned integer less-than-or-equal (<=) |
| 43 | `0x381d28` | **INT_LESSEQUAL** | `(unique, 0x4f00, 1)` | `(unique, 0x23700, 8), (register, 0x4000, 8)` | Unsigned integer less-than-or-equal (<=) |
| 44 | `0x381d2c` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x24100, 8), (unique, 0x23700, 8)` | Unsigned integer less-than-or-equal (<=) |
| 45 | `0x381d34` | **CBRANCH** | `` | `(ram, 0x381dd8, 1), (unique, 0x1000034a, 1)` | Conditional branch based on boolean condition |
| 46 | `0x381d34` | **BOOL_OR** | `(unique, 0x1000034a, 1)` | `(unique, 0x4f00, 1), (unique, 0x4f00, 1)` | Boolean OR |
| 47 | `0x381d3c` | **CBRANCH** | `` | `(ram, 0x381dd8, 1), (unique, 0x1000034d, 1)` | Conditional branch based on boolean condition |
| 48 | `0x381d3c` | **BOOL_OR** | `(unique, 0x1000034d, 1)` | `(unique, 0x4f00, 1), (register, 0x105, 1)` | Boolean OR |
| 49 | `0x381d44` | **PTRSUB** | `(unique, 0x10000087, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x381d44` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000087, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x381d48` | **LOAD** | `(unique, 0x33ea00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000370, 8)` | Load value from memory address |
| 52 | `0x381d48` | **PTRSUB** | `(unique, 0x10000097, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x381d48` | **PTRSUB** | `(unique, 0x1000009f, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x381d48` | **PTRSUB** | `(unique, 0x10000370, 8)` | `(unique, 0x10000097, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x381d48` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x1000009f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x381d4c` | **LOAD** | `(unique, 0x33ea00, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 57 | `0x381d50` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4018, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x381d54` | **LOAD** | `(unique, 0x33ea00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000b7, 8)` | Load value from memory address |
| 59 | `0x381d54` | **PTRSUB** | `(unique, 0x100000b7, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x381d58` | **PTRSUB** | `(unique, 0x100000bf, 8)` | `(register, 0x4018, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x381d58` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000bf, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x381d5c` | **LOAD** | `(unique, 0x33ea00, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 63 | `0x381d60` | **PTRSUB** | `(unique, 0x100000cf, 8)` | `(register, 0x4018, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x381d60` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000cf, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x381d64` | **LOAD** | `(unique, 0x33ea00, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 66 | `0x381d68` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4018, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x381d6c` | **LOAD** | `(unique, 0x33ea00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000e7, 8)` | Load value from memory address |
| 68 | `0x381d6c` | **PTRSUB** | `(unique, 0x100000e7, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x381d70` | **PTRSUB** | `(unique, 0x100000ef, 8)` | `(register, 0x4018, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x381d70` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000ef, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x381d74` | **LOAD** | `(unique, 0x33ea00, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 72 | `0x381d78` | **PTRSUB** | `(unique, 0x100000ff, 8)` | `(register, 0x4018, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x381d78` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000ff, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x381d7c` | **LOAD** | `(unique, 0x33ea00, 4)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 75 | `0x381d80` | **LOAD** | `(unique, 0x33ea00, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 76 | `0x381d8c` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (register, 0x4058, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 77 | `0x381d90` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4008, 8), (register, 0x4058, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 78 | `0x381d94` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4010, 4), (register, 0x4058, 4)` | Integer subtraction |
| 79 | `0x381d94` | **SUBPIECE** | `(register, 0x4058, 4)` | `(register, 0x4058, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 80 | `0x381d98` | **COPY** | `(unique, 0x10000408, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 81 | `0x381d9c` | **LOAD** | `(register, 0x5220, 4)` | `(const, 0x1b1, 4), (unique, 0x1000011f, 8)` | Load value from memory address |
| 82 | `0x381d9c` | **LOAD** | `(register, 0x5240, 4)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 83 | `0x381d9c` | **LOAD** | `(register, 0x5260, 4)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 84 | `0x381d9c` | **LOAD** | `(register, 0x5224, 4)` | `(const, 0x1b1, 4), (unique, 0x1000013f, 8)` | Load value from memory address |
| 85 | `0x381d9c` | **LOAD** | `(register, 0x5244, 4)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 86 | `0x381d9c` | **LOAD** | `(register, 0x5264, 4)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 87 | `0x381d9c` | **LOAD** | `(register, 0x5228, 4)` | `(const, 0x1b1, 4), (unique, 0x1000016f, 8)` | Load value from memory address |
| 88 | `0x381d9c` | **LOAD** | `(register, 0x5248, 4)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 89 | `0x381d9c` | **LOAD** | `(register, 0x5268, 4)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 90 | `0x381d9c` | **LOAD** | `(register, 0x522c, 4)` | `(const, 0x1b1, 4), (unique, 0x1000019f, 8)` | Load value from memory address |
| 91 | `0x381d9c` | **LOAD** | `(register, 0x524c, 4)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 92 | `0x381d9c` | **LOAD** | `(register, 0x526c, 4)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 93 | `0x381d9c` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x3104, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x381d9c` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x381d9c` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x10000408, 8), (register, 0x3104, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x381d9c` | **PTRSUB** | `(unique, 0x1000011f, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x381d9c` | **PTRSUB** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x381d9c` | **PTRSUB** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x381d9c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 100 | `0x381d9c` | **PTRSUB** | `(unique, 0x1000013f, 8)` | `(register, 0x3104, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x381d9c` | **PTRADD** | `(unique, 0x10000147, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 102 | `0x381d9c` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x10000147, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x381d9c` | **PTRADD** | `(unique, 0x10000157, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 104 | `0x381d9c` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x10000157, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x381d9c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 106 | `0x381d9c` | **PTRSUB** | `(unique, 0x1000016f, 8)` | `(register, 0x3104, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x381d9c` | **PTRADD** | `(unique, 0x10000177, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 108 | `0x381d9c` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x10000177, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x381d9c` | **PTRADD** | `(unique, 0x10000187, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 110 | `0x381d9c` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x10000187, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x381d9c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0x3, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 112 | `0x381d9c` | **PTRSUB** | `(unique, 0x1000019f, 8)` | `(register, 0x3104, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x381d9c` | **PTRADD** | `(unique, 0x100001a7, 8)` | `(register, 0x4008, 8), (const, 0x3, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 114 | `0x381d9c` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x100001a7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x381d9c` | **PTRADD** | `(unique, 0x100001b7, 8)` | `(register, 0x4008, 8), (const, 0x3, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 116 | `0x381d9c` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x100001b7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x381d9c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0x4, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 118 | `0x381da0` | **INT_ADD** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0xfffffffffffffffc, 8)` | Integer addition |
| 119 | `0x381da4` | **FLOAT_MULT** | `(register, 0x5280, 4)` | `(register, 0x5240, 4), (unique, 0x33ea00, 4)` | Floating-point multiplication |
| 120 | `0x381da4` | **FLOAT_MULT** | `(register, 0x5284, 4)` | `(register, 0x5244, 4), (unique, 0x33ea00, 4)` | Floating-point multiplication |
| 121 | `0x381da4` | **FLOAT_MULT** | `(register, 0x5288, 4)` | `(register, 0x5248, 4), (unique, 0x33ea00, 4)` | Floating-point multiplication |
| 122 | `0x381da4` | **FLOAT_MULT** | `(register, 0x528c, 4)` | `(register, 0x524c, 4), (unique, 0x33ea00, 4)` | Floating-point multiplication |
| 123 | `0x381da8` | **FLOAT_MULT** | `(register, 0x4800, 4)` | `(unique, 0x33ea00, 4), (register, 0x5220, 4)` | Floating-point multiplication |
| 124 | `0x381da8` | **FLOAT_MULT** | `(register, 0x4804, 4)` | `(unique, 0x33ea00, 4), (register, 0x5224, 4)` | Floating-point multiplication |
| 125 | `0x381da8` | **FLOAT_MULT** | `(register, 0x4808, 4)` | `(unique, 0x33ea00, 4), (register, 0x5228, 4)` | Floating-point multiplication |
| 126 | `0x381da8` | **FLOAT_MULT** | `(register, 0x480c, 4)` | `(unique, 0x33ea00, 4), (register, 0x522c, 4)` | Floating-point multiplication |
| 127 | `0x381da8` | **FLOAT_ADD** | `(register, 0x5280, 4)` | `(register, 0x5280, 4), (register, 0x4800, 4)` | Floating-point addition |
| 128 | `0x381da8` | **FLOAT_ADD** | `(register, 0x5284, 4)` | `(register, 0x5284, 4), (register, 0x4804, 4)` | Floating-point addition |
| 129 | `0x381da8` | **FLOAT_ADD** | `(register, 0x5288, 4)` | `(register, 0x5288, 4), (register, 0x4808, 4)` | Floating-point addition |
| 130 | `0x381da8` | **FLOAT_ADD** | `(register, 0x528c, 4)` | `(register, 0x528c, 4), (register, 0x480c, 4)` | Floating-point addition |
| 131 | `0x381dac` | **FLOAT_MULT** | `(register, 0x52a0, 4)` | `(register, 0x5240, 4), (unique, 0x33ea00, 4)` | Floating-point multiplication |
| 132 | `0x381dac` | **FLOAT_MULT** | `(register, 0x52a4, 4)` | `(register, 0x5244, 4), (unique, 0x33ea00, 4)` | Floating-point multiplication |
| 133 | `0x381dac` | **FLOAT_MULT** | `(register, 0x52a8, 4)` | `(register, 0x5248, 4), (unique, 0x33ea00, 4)` | Floating-point multiplication |
| 134 | `0x381dac` | **FLOAT_MULT** | `(register, 0x52ac, 4)` | `(register, 0x524c, 4), (unique, 0x33ea00, 4)` | Floating-point multiplication |
| 135 | `0x381db0` | **FLOAT_MULT** | `(register, 0x4800, 4)` | `(unique, 0x33ea00, 4), (register, 0x5220, 4)` | Floating-point multiplication |
| 136 | `0x381db0` | **FLOAT_MULT** | `(register, 0x4804, 4)` | `(unique, 0x33ea00, 4), (register, 0x5224, 4)` | Floating-point multiplication |
| 137 | `0x381db0` | **FLOAT_MULT** | `(register, 0x4808, 4)` | `(unique, 0x33ea00, 4), (register, 0x5228, 4)` | Floating-point multiplication |
| 138 | `0x381db0` | **FLOAT_MULT** | `(register, 0x480c, 4)` | `(unique, 0x33ea00, 4), (register, 0x522c, 4)` | Floating-point multiplication |
| 139 | `0x381db0` | **FLOAT_ADD** | `(register, 0x52a0, 4)` | `(register, 0x52a0, 4), (register, 0x4800, 4)` | Floating-point addition |
| 140 | `0x381db0` | **FLOAT_ADD** | `(register, 0x52a4, 4)` | `(register, 0x52a4, 4), (register, 0x4804, 4)` | Floating-point addition |
| 141 | `0x381db0` | **FLOAT_ADD** | `(register, 0x52a8, 4)` | `(register, 0x52a8, 4), (register, 0x4808, 4)` | Floating-point addition |
| 142 | `0x381db0` | **FLOAT_ADD** | `(register, 0x52ac, 4)` | `(register, 0x52ac, 4), (register, 0x480c, 4)` | Floating-point addition |
| 143 | `0x381db4` | **FLOAT_MULT** | `(register, 0x52c0, 4)` | `(register, 0x5240, 4), (unique, 0x33ea00, 4)` | Floating-point multiplication |
| 144 | `0x381db4` | **FLOAT_MULT** | `(register, 0x52c4, 4)` | `(register, 0x5244, 4), (unique, 0x33ea00, 4)` | Floating-point multiplication |
| 145 | `0x381db4` | **FLOAT_MULT** | `(register, 0x52c8, 4)` | `(register, 0x5248, 4), (unique, 0x33ea00, 4)` | Floating-point multiplication |
| 146 | `0x381db4` | **FLOAT_MULT** | `(register, 0x52cc, 4)` | `(register, 0x524c, 4), (unique, 0x33ea00, 4)` | Floating-point multiplication |
| 147 | `0x381db8` | **FLOAT_MULT** | `(register, 0x4800, 4)` | `(unique, 0x33ea00, 4), (register, 0x5220, 4)` | Floating-point multiplication |
| 148 | `0x381db8` | **FLOAT_MULT** | `(register, 0x4804, 4)` | `(unique, 0x33ea00, 4), (register, 0x5224, 4)` | Floating-point multiplication |
| 149 | `0x381db8` | **FLOAT_MULT** | `(register, 0x4808, 4)` | `(unique, 0x33ea00, 4), (register, 0x5228, 4)` | Floating-point multiplication |
| 150 | `0x381db8` | **FLOAT_MULT** | `(register, 0x480c, 4)` | `(unique, 0x33ea00, 4), (register, 0x522c, 4)` | Floating-point multiplication |
| 151 | `0x381db8` | **FLOAT_ADD** | `(register, 0x52c0, 4)` | `(register, 0x52c0, 4), (register, 0x4800, 4)` | Floating-point addition |
| 152 | `0x381db8` | **FLOAT_ADD** | `(register, 0x52c4, 4)` | `(register, 0x52c4, 4), (register, 0x4804, 4)` | Floating-point addition |
| 153 | `0x381db8` | **FLOAT_ADD** | `(register, 0x52c8, 4)` | `(register, 0x52c8, 4), (register, 0x4808, 4)` | Floating-point addition |
| 154 | `0x381db8` | **FLOAT_ADD** | `(register, 0x52cc, 4)` | `(register, 0x52cc, 4), (register, 0x480c, 4)` | Floating-point addition |
| 155 | `0x381dbc` | **FLOAT_MULT** | `(register, 0x4800, 4)` | `(unique, 0x33ea00, 4), (register, 0x5260, 4)` | Floating-point multiplication |
| 156 | `0x381dbc` | **FLOAT_MULT** | `(register, 0x4804, 4)` | `(unique, 0x33ea00, 4), (register, 0x5264, 4)` | Floating-point multiplication |
| 157 | `0x381dbc` | **FLOAT_MULT** | `(register, 0x4808, 4)` | `(unique, 0x33ea00, 4), (register, 0x5268, 4)` | Floating-point multiplication |
| 158 | `0x381dbc` | **FLOAT_MULT** | `(register, 0x480c, 4)` | `(unique, 0x33ea00, 4), (register, 0x526c, 4)` | Floating-point multiplication |
| 159 | `0x381dbc` | **FLOAT_ADD** | `(register, 0x5280, 4)` | `(register, 0x5280, 4), (register, 0x4800, 4)` | Floating-point addition |
| 160 | `0x381dbc` | **FLOAT_ADD** | `(register, 0x5284, 4)` | `(register, 0x5284, 4), (register, 0x4804, 4)` | Floating-point addition |
| 161 | `0x381dbc` | **FLOAT_ADD** | `(register, 0x5288, 4)` | `(register, 0x5288, 4), (register, 0x4808, 4)` | Floating-point addition |
| 162 | `0x381dbc` | **FLOAT_ADD** | `(register, 0x528c, 4)` | `(register, 0x528c, 4), (register, 0x480c, 4)` | Floating-point addition |
| 163 | `0x381dc0` | **FLOAT_MULT** | `(register, 0x4800, 4)` | `(unique, 0x33ea00, 4), (register, 0x5260, 4)` | Floating-point multiplication |
| 164 | `0x381dc0` | **FLOAT_MULT** | `(register, 0x4804, 4)` | `(unique, 0x33ea00, 4), (register, 0x5264, 4)` | Floating-point multiplication |
| 165 | `0x381dc0` | **FLOAT_MULT** | `(register, 0x4808, 4)` | `(unique, 0x33ea00, 4), (register, 0x5268, 4)` | Floating-point multiplication |
| 166 | `0x381dc0` | **FLOAT_MULT** | `(register, 0x480c, 4)` | `(unique, 0x33ea00, 4), (register, 0x526c, 4)` | Floating-point multiplication |
| 167 | `0x381dc0` | **FLOAT_ADD** | `(register, 0x52a0, 4)` | `(register, 0x52a0, 4), (register, 0x4800, 4)` | Floating-point addition |
| 168 | `0x381dc0` | **FLOAT_ADD** | `(register, 0x52a4, 4)` | `(register, 0x52a4, 4), (register, 0x4804, 4)` | Floating-point addition |
| 169 | `0x381dc0` | **FLOAT_ADD** | `(register, 0x52a8, 4)` | `(register, 0x52a8, 4), (register, 0x4808, 4)` | Floating-point addition |
| 170 | `0x381dc0` | **FLOAT_ADD** | `(register, 0x52ac, 4)` | `(register, 0x52ac, 4), (register, 0x480c, 4)` | Floating-point addition |
| 171 | `0x381dc4` | **FLOAT_MULT** | `(register, 0x4800, 4)` | `(unique, 0x33ea00, 4), (register, 0x5260, 4)` | Floating-point multiplication |
| 172 | `0x381dc4` | **FLOAT_MULT** | `(register, 0x4804, 4)` | `(unique, 0x33ea00, 4), (register, 0x5264, 4)` | Floating-point multiplication |
| 173 | `0x381dc4` | **FLOAT_MULT** | `(register, 0x4808, 4)` | `(unique, 0x33ea00, 4), (register, 0x5268, 4)` | Floating-point multiplication |
| 174 | `0x381dc4` | **FLOAT_MULT** | `(register, 0x480c, 4)` | `(unique, 0x33ea00, 4), (register, 0x526c, 4)` | Floating-point multiplication |
| 175 | `0x381dc4` | **FLOAT_ADD** | `(register, 0x52c0, 4)` | `(register, 0x52c0, 4), (register, 0x4800, 4)` | Floating-point addition |
| 176 | `0x381dc4` | **FLOAT_ADD** | `(register, 0x52c4, 4)` | `(register, 0x52c4, 4), (register, 0x4804, 4)` | Floating-point addition |
| 177 | `0x381dc4` | **FLOAT_ADD** | `(register, 0x52c8, 4)` | `(register, 0x52c8, 4), (register, 0x4808, 4)` | Floating-point addition |
| 178 | `0x381dc4` | **FLOAT_ADD** | `(register, 0x52cc, 4)` | `(register, 0x52cc, 4), (register, 0x480c, 4)` | Floating-point addition |
| 179 | `0x381dc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001cf, 8), (register, 0x5280, 4)` | Store value to memory address |
| 180 | `0x381dc8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x52a0, 4)` | Store value to memory address |
| 181 | `0x381dc8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x52c0, 4)` | Store value to memory address |
| 182 | `0x381dc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001ef, 8), (register, 0x5284, 4)` | Store value to memory address |
| 183 | `0x381dc8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x52a4, 4)` | Store value to memory address |
| 184 | `0x381dc8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x52c4, 4)` | Store value to memory address |
| 185 | `0x381dc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000021f, 8), (register, 0x5288, 4)` | Store value to memory address |
| 186 | `0x381dc8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x52a8, 4)` | Store value to memory address |
| 187 | `0x381dc8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x52c8, 4)` | Store value to memory address |
| 188 | `0x381dc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000024f, 8), (register, 0x528c, 4)` | Store value to memory address |
| 189 | `0x381dc8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x52ac, 4)` | Store value to memory address |
| 190 | `0x381dc8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x52cc, 4)` | Store value to memory address |
| 191 | `0x381dc8` | **PTRSUB** | `(unique, 0x100001cf, 8)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x381dc8` | **PTRSUB** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x381dc8` | **PTRSUB** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x381dc8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 195 | `0x381dc8` | **PTRSUB** | `(unique, 0x100001ef, 8)` | `(register, 0x3104, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x381dc8` | **PTRADD** | `(unique, 0x100001f7, 8)` | `(register, 0x4060, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 197 | `0x381dc8` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x100001f7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x381dc8` | **PTRADD** | `(unique, 0x10000207, 8)` | `(register, 0x4060, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 199 | `0x381dc8` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x10000207, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x381dc8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0x2, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 201 | `0x381dc8` | **PTRSUB** | `(unique, 0x1000021f, 8)` | `(register, 0x3104, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x381dc8` | **PTRADD** | `(unique, 0x10000227, 8)` | `(register, 0x4060, 8), (const, 0x2, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 203 | `0x381dc8` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x10000227, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x381dc8` | **PTRADD** | `(unique, 0x10000237, 8)` | `(register, 0x4060, 8), (const, 0x2, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 205 | `0x381dc8` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x10000237, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x381dc8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0x3, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 207 | `0x381dc8` | **PTRSUB** | `(unique, 0x1000024f, 8)` | `(register, 0x3104, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x381dc8` | **PTRADD** | `(unique, 0x10000257, 8)` | `(register, 0x4060, 8), (const, 0x3, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 209 | `0x381dc8` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x10000257, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x381dc8` | **PTRADD** | `(unique, 0x10000267, 8)` | `(register, 0x4060, 8), (const, 0x3, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 211 | `0x381dc8` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x10000267, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x381dc8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0x4, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 213 | `0x381dcc` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 214 | `0x381dcc` | **CBRANCH** | `` | `(ram, 0x381d9c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 215 | `0x381dd0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 216 | `0x381dd0` | **CBRANCH** | `` | `(ram, 0x381de0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 217 | `0x381dd0` | **COPY** | `(unique, 0x100003d8, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 218 | `0x381dd0` | **COPY** | `(unique, 0x10000400, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 219 | `0x381de0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4010, 4), (const, 0x1, 4)` | Integer addition |
| 220 | `0x381de0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x100003d8, 8), (unique, 0x100003e0, 8), (unique, 0x100003e0...` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x381de0` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x10000400, 8), (register, 0x4008, 8), (register, 0x4008, 8)...` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x381de0` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(unique, 0x79a00, 4), (register, 0x4010, 4), (register, 0x4010, 4), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x381de4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000027f, 8)` | Load value from memory address |
| 224 | `0x381de4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 225 | `0x381de4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 226 | `0x381de4` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x381de4` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x22f00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x381de4` | **PTRSUB** | `(unique, 0x1000027f, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x381de4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x381de8` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x10000297, 8)` | Load value from memory address |
| 231 | `0x381de8` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 232 | `0x381de8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4018, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x381de8` | **PTRSUB** | `(unique, 0x10000297, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x381de8` | **PTRSUB** | `(unique, 0x1000029f, 8)` | `(register, 0x4018, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x381de8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000029f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x381dec` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100003a8, 8)` | Load value from memory address |
| 237 | `0x381dec` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 238 | `0x381dec` | **PTRSUB** | `(unique, 0x100002af, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x381dec` | **PTRSUB** | `(unique, 0x100002b7, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x381dec` | **PTRSUB** | `(unique, 0x100003a8, 8)` | `(unique, 0x100002af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x381dec` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100002b7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x381df0` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 243 | `0x381df0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x381df4` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x100002d7, 8)` | Load value from memory address |
| 245 | `0x381df4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4018, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x381df4` | **PTRSUB** | `(unique, 0x100002d7, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x381df8` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 248 | `0x381dfc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 249 | `0x381dfc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 250 | `0x381e00` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 251 | `0x381e00` | **PTRSUB** | `(unique, 0x100002df, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x381e00` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002df, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x381e04` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50e0, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 254 | `0x381e04` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 255 | `0x381e08` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 256 | `0x381e08` | **PTRSUB** | `(unique, 0x100002ef, 8)` | `(register, 0x4018, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x381e08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002ef, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x381e0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002ff, 8), (register, 0x5000, 4)` | Store value to memory address |
| 259 | `0x381e0c` | **PTRSUB** | `(unique, 0x100002ff, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x381e10` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 261 | `0x381e10` | **PTRSUB** | `(unique, 0x10000307, 8)` | `(register, 0x4018, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x381e10` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000307, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x381e14` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5060, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 264 | `0x381e18` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 265 | `0x381e18` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 266 | `0x381e1c` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4050, 4), (const, 0xffffffff, 4)` | Integer addition |
| 267 | `0x381e20` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 268 | `0x381e20` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 269 | `0x381e24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 270 | `0x381e24` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x381e28` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 272 | `0x381e28` | **PTRSUB** | `(unique, 0x1000031f, 8)` | `(register, 0x4018, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x381e28` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000031f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x381e2c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 275 | `0x381e30` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 276 | `0x381e30` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 277 | `0x381e34` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 278 | `0x381e38` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 279 | `0x381e38` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 280 | `0x381e40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 281 | `0x381e40` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x381e44` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 283 | `0x381e48` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x1, 4), (unique, 0x78c00, 4)` | Signed integer less-than (<) |
| 284 | `0x381e48` | **CBRANCH** | `` | `(ram, 0x381de4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 285 | `0x381e4c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 286 | `0x381e4c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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
| fVar3 | (unique, 0x33ea00, 4) | ? | — | 324 | 416 | 92 |
| fVar4 | (unique, 0x33ea00, 4) | ? | — | 332 | 462 | 130 |
| uVar1 | (unique, 0x23700, 8) | ? | — | 50 | 75 | 25 |
| uVar1 | (unique, 0x85000, 8) | ? | — | 116 | 1204 | 1088 |
| pRVar2 | (unique, 0x24100, 8) | ? | — | 1228 | 1330 | 102 |
| iVar7 | (unique, 0x22f00, 4) | ? | — | 505 | 1188 | 683 |
| iVar7 | (unique, 0x78c00, 4) | ? | — | 593 | 1188 | 595 |
| iVar7 | (register, 0x4050, 4) | ? | — | 593 | 1188 | 595 |
| lVar8 | (register, 0x4058, 8) | ? | — | 390 | 876 | 486 |
| lVar8 | (register, 0x4058, 8) | ? | — | 75 | 1228 | 1153 |
| lVar8 | (register, 0x4058, 8) | ? | — | 390 | 876 | 486 |
| uVar5 | (unique, 0x24300, 4) | ? | — | 73 | 497 | 424 |
| uVar5 | (unique, 0x3cc00, 4) | ? | — | 36 | 750 | 714 |
| uVar5 | (unique, 0x3cc00, 4) | ? | — | 31 | 750 | 719 |
| uVar5 | (register, 0x4040, 4) | ? | — | 750 | 1161 | 411 |
| pRVar6 | (unique, 0x23700, 8) | ? | — | 860 | 1297 | 437 |
| pRVar6 | (unique, 0x24100, 8) | ? | — | 1227 | 1325 | 98 |
| pRVar6 | (unique, 0x100003d8, 8) | ? | — | 858 | 1325 | 467 |
| pRVar6 | (unique, 0x100003e0, 8) | ? | — | 858 | 1326 | 468 |
| pRVar6 | (register, 0x4040, 8) | ? | — | 860 | 1297 | 437 |
| pRVar6 | (register, 0x4040, 8) | ? | — | 858 | 860 | 2 |
| fVar11 | (unique, 0x33ea00, 4) | ? | — | 225 | 400 | 175 |
| fVar11 | (register, 0x5020, 4) | ? | — | 540 | 591 | 51 |
| fVar12 | (unique, 0x33ea00, 4) | ? | — | 234 | 432 | 198 |
| fVar12 | (register, 0x5040, 4) | ? | — | 510 | 610 | 100 |
| uVar9 | (unique, 0x3cc00, 4) | ? | — | 102 | 746 | 644 |
| uVar9 | (unique, 0x3cc00, 4) | ? | — | 97 | 746 | 649 |
| uVar9 | (register, 0x4060, 4) | ? | — | 746 | 1167 | 421 |
| pRVar10 | (unique, 0x10000408, 8) | ? | — | 881 | 1331 | 450 |
| pRVar10 | (register, 0x3104, 8) | ? | — | 881 | 1272 | 391 |
| pRVar10 | (register, 0x4060, 8) | ? | — | 881 | 1272 | 391 |
| fVar15 | (unique, 0x33ea00, 4) | ? | — | 279 | 426 | 147 |
| fVar15 | (register, 0x50a0, 4) | ? | — | 528 | 586 | 58 |
| fVar16 | (unique, 0x33ea00, 4) | ? | — | 294 | 442 | 148 |
| fVar16 | (register, 0x50c0, 4) | ? | — | 546 | 619 | 73 |
| fVar13 | (unique, 0x33ea00, 4) | ? | — | 249 | 394 | 145 |
| fVar13 | (register, 0x5060, 4) | ? | — | 516 | 605 | 89 |
| fVar14 | (unique, 0x33ea00, 4) | ? | — | 264 | 410 | 146 |
| fVar14 | (register, 0x5080, 4) | ? | — | 565 | 610 | 45 |
| fVar19 | (register, 0x5224, 4) | ? | — | 371 | 430 | 59 |
| fVar20 | (register, 0x5228, 4) | ? | — | 377 | 431 | 54 |
| fVar17 | (unique, 0x33ea00, 4) | ? | — | 309 | 452 | 143 |
| fVar17 | (register, 0x50e0, 4) | ? | — | 573 | 605 | 32 |
| fVar18 | (register, 0x5220, 4) | ? | — | 365 | 429 | 64 |
| fVar23 | (register, 0x5244, 4) | ? | — | 373 | 424 | 51 |
| pointsOut | (register, 0x4000, 8) | ? | — | 157 | 1331 | 1174 |
| fVar24 | (register, 0x5248, 4) | ? | — | 379 | 425 | 46 |
| pointsIn | (unique, 0x23700, 8) | ? | — | 865 | 1295 | 430 |
| pointsIn | (unique, 0x10000400, 8) | ? | — | 863 | 1330 | 467 |
| pointsIn | (register, 0x3104, 8) | ? | — | 811 | 1250 | 439 |
| pointsIn | (register, 0x4008, 8) | ? | — | 811 | 1250 | 439 |
| pointsIn | (register, 0x4008, 8) | ? | — | 176 | 1228 | 1052 |
| pointsIn | (register, 0x4048, 8) | ? | — | 865 | 1295 | 430 |
| pointsIn | (register, 0x4048, 8) | ? | — | 863 | 865 | 2 |
| fVar21 | (register, 0x522c, 4) | ? | — | 383 | 432 | 49 |
| numPoints | (unique, 0x79a00, 4) | ? | — | 361 | 1158 | 797 |
| numPoints | (register, 0x4010, 4) | ? | — | 505 | 1158 | 653 |
| numPoints | (register, 0x4010, 4) | ? | — | 10 | 1158 | 1148 |
| fVar22 | (register, 0x5240, 4) | ? | — | 367 | 423 | 56 |
| matrix | (register, 0x4018, 8) | ? | — | 1206 | 1293 | 87 |
| fVar27 | (register, 0x5264, 4) | ? | — | 375 | 460 | 85 |
| fVar28 | (register, 0x5268, 4) | ? | — | 381 | 461 | 80 |
| fVar25 | (register, 0x524c, 4) | ? | — | 385 | 426 | 41 |
| fVar26 | (register, 0x5260, 4) | ? | — | 369 | 459 | 90 |
| fVar29 | (register, 0x526c, 4) | ? | — | 387 | 462 | 75 |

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
| iVar7 | (register, 0x4050, 4) | 0x381de4 | INT_ADD@0x381e1c |
| lVar8 | (register, 0x4058, 8) | 0x381d9c | INT_ADD@0x381da0 |
| uVar5 | (unique, 0x3cc00, 4) | 0x381cb4 | INT_ADD@0x381cb8 |
| pRVar6 | (register, 0x4040, 8) | 0x381de4 | PTRSUB@0x381e0c, PTRSUB@0x381e24, PTRSUB@0x381e40, PTRADD@0x381e44 |
| pRVar6 | (register, 0x4040, 8) | 0x381de0 | MULTIEQUAL@0x381de4 |
| uVar9 | (unique, 0x3cc00, 4) | 0x381ce8 | INT_ADD@0x381cec |
| pRVar10 | (register, 0x4060, 8) | 0x381d9c | PTRSUB@0x381dc8, PTRSUB@0x381dc8, PTRSUB@0x381dc8, PTRADD@0x381dc8, PTRADD@0x381dc8, PT... |
| pointsIn | (register, 0x4008, 8) | 0x381d9c | PTRSUB@0x381d9c, PTRSUB@0x381d9c, PTRSUB@0x381d9c, PTRADD@0x381d9c, PTRADD@0x381d9c, PT... |
| pointsIn | (register, 0x4048, 8) | 0x381de4 | PTRSUB@0x381de4, PTRSUB@0x381de4, PTRSUB@0x381df0, PTRADD@0x381e34 |
| pointsIn | (register, 0x4048, 8) | 0x381de0 | MULTIEQUAL@0x381de4 |
| numPoints | (register, 0x4010, 4) | 0x381de0 | INT_ADD@0x381de0 |

### SSA Def-Use Graph

Nodes: 65 | Edges: 269

## Decompiler AST

Nodes: 591 | Edges: 590

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x381ca0 | — |
| block_1 | BlockNode | B1 | 0x381ca8 | — |
| block_2 | BlockNode | B2 | 0x381cb4 | — |
| block_3 | BlockNode | B3 | 0x381cb4 | — |
| block_4 | BlockNode | B4 | 0x381ccc | — |
| block_5 | BlockNode | B5 | 0x381cdc | — |
| block_6 | BlockNode | B6 | 0x381ce8 | — |
| block_7 | BlockNode | B7 | 0x381ce8 | — |
| block_8 | BlockNode | B8 | 0x381d38 | — |
| block_9 | BlockNode | B9 | 0x381d40 | — |
| block_10 | BlockNode | B10 | 0x381d9c | — |
| block_11 | BlockNode | B11 | 0x381dd0 | — |
| block_12 | BlockNode | B12 | 0x381e4c | — |
| block_13 | BlockNode | B13 | 0x381de0 | — |
| block_14 | BlockNode | B14 | 0x381de4 | — |
| block_15 | BlockNode | B15 | 0x381e4c | — |
| stmt_0 | StmtNode | assignment | 0x381ca4 | 0 |
| expr_1 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (register, 0x4010, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x381ca4 | 1 |
| expr_3 | ExprNode | None (ram, 0x381e4c, 1), (unique, 0x2400, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x381ca8 | 2 |
| expr_5 | ExprNode | (unique, 0x56300, 4) (register, 0x4010, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x381cb0 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 4) (const, 0xfffffffe, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x381cb4 | 4 |
| expr_9 | ExprNode | (unique, 0x4400, 1) (const, 0xfffffffe, 4), (unique, 0x56300, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x381cb4 | 5 |
| expr_11 | ExprNode | None (const, 0x2, 1), (unique, 0x4400, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x381cb4 | 6 |
| expr_13 | ExprNode | (unique, 0x3cc00, 4) (register, 0x4010, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x381cb4 | 7 |
| expr_15 | ExprNode | (unique, 0x3cc00, 4) (register, 0x4040, 4), (unique, 0x3cc00, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x381cb8 | 8 |
| expr_17 | ExprNode | (unique, 0x23d00, 4) (unique, 0x3cc00, 4), (register, 0x4010, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x381cbc | 9 |
| expr_19 | ExprNode | (unique, 0x22f00, 4) (unique, 0x23d00, 4), (const, 0x1, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x381cbc | 10 |
| expr_21 | ExprNode | (register, 0x4048, 8) (unique, 0x22f00, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x381cc0 | 11 |
| expr_23 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x381cc4 | 12 |
| expr_25 | ExprNode | (register, 0x105, 1) (const, 0x3, 8), (unique, 0x23700, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x381cc8 | 13 |
| expr_27 | ExprNode | None (ram, 0x381dd8, 1), (register, 0x105, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x381cc8 | 14 |
| expr_29 | ExprNode | (unique, 0x100003e0, 8) (register, 0x4000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x381ccc | 15 |
| expr_31 | ExprNode | (unique, 0x22f00, 4) (unique, 0x23d00, 4), (const, 0x2, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x381cd0 | 16 |
| expr_33 | ExprNode | (unique, 0x24300, 4) (unique, 0x22f00, 4), (const, 0x3, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x381cd0 | 17 |
| expr_35 | ExprNode | (register, 0x4050, 8) (unique, 0x24300, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x381cd4 | 18 |
| expr_37 | ExprNode | (register, 0x4058, 8) (unique, 0x23700, 8), (register, 0x4050, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x381cd8 | 19 |
| expr_39 | ExprNode | (unique, 0x31600, 1) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x381cd8 | 20 |
| expr_41 | ExprNode | None (ram, 0x381dd8, 1), (unique, 0x31600, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x381cdc | 21 |
| expr_43 | ExprNode | (unique, 0x56300, 4) (register, 0x4010, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x381ce0 | 22 |
| expr_45 | ExprNode | (register, 0x4060, 4) (const, 0xfffffffe, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x381ce8 | 23 |
| expr_47 | ExprNode | (unique, 0x4400, 1) (const, 0xfffffffe, 4), (unique, 0x56300, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x381ce8 | 24 |
| expr_49 | ExprNode | None (const, 0x2, 1), (unique, 0x4400, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x381ce8 | 25 |
| expr_51 | ExprNode | (unique, 0x3cc00, 4) (register, 0x4010, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x381ce8 | 26 |
| expr_53 | ExprNode | (unique, 0x3cc00, 4) (register, 0x4060, 4), (unique, 0x3cc00, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x381cec | 27 |
| expr_55 | ExprNode | (unique, 0x23d00, 4) (unique, 0x3cc00, 4), (register, 0x4010, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x381cf4 | 28 |
| expr_57 | ExprNode | (unique, 0x22f00, 4) (unique, 0x23d00, 4), (const, 0x1, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x381cf8 | 29 |
| expr_59 | ExprNode | (unique, 0x85000, 8) (unique, 0x22f00, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x381d00 | 30 |
| expr_61 | ExprNode | (unique, 0x10000047, 8) (unique, 0x85000, 8), (const, 0x1, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x381d00 | 31 |
| expr_63 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (unique, 0x10000047, 8), (const, ... | — | — |
| stmt_64 | StmtNode | assignment | 0x381d04 | 32 |
| expr_65 | ExprNode | (unique, 0x10000057, 8) (unique, 0x85000, 8), (const, 0x1, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x381d04 | 33 |
| expr_67 | ExprNode | (unique, 0x24100, 8) (register, 0x4008, 8), (unique, 0x10000057, 8), (const, ... | — | — |
| stmt_68 | StmtNode | assignment | 0x381d0c | 34 |
| expr_69 | ExprNode | (unique, 0x10000067, 8) (register, 0x4018, 8), (const, 0x20, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x381d0c | 35 |
| expr_71 | ExprNode | (unique, 0x10000350, 8) (unique, 0x10000067, 8), (const, 0x8, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x381d0c | 36 |
| expr_73 | ExprNode | (unique, 0x10000418, 8) (unique, 0x10000410, 8), (const, 0x1, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x381d0c | 37 |
| expr_75 | ExprNode | (unique, 0x10000410, 8) (unique, 0x10000350, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x381d0c | 38 |
| expr_77 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000418, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x381d10 | 39 |
| expr_79 | ExprNode | (unique, 0x4f00, 1) (unique, 0x24100, 8), (register, 0x4000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x381d18 | 40 |
| expr_81 | ExprNode | (unique, 0x10000077, 8) (register, 0x4018, 8), (const, 0x20, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x381d18 | 41 |
| expr_83 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000077, 8), (const, 0x8, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x381d1c | 42 |
| expr_85 | ExprNode | (unique, 0x4f00, 1) (unique, 0x24100, 8), (register, 0x4008, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x381d28 | 43 |
| expr_87 | ExprNode | (unique, 0x4f00, 1) (unique, 0x23700, 8), (register, 0x4000, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x381d2c | 44 |
| expr_89 | ExprNode | (register, 0x105, 1) (unique, 0x24100, 8), (unique, 0x23700, 8) | — | — |
| stmt_90 | StmtNode | branch | 0x381d34 | 45 |
| expr_91 | ExprNode | None (ram, 0x381dd8, 1), (unique, 0x1000034a, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x381d34 | 46 |
| expr_93 | ExprNode | (unique, 0x1000034a, 1) (unique, 0x4f00, 1), (unique, 0x4f00, 1) | — | — |
| stmt_94 | StmtNode | branch | 0x381d3c | 47 |
| expr_95 | ExprNode | None (ram, 0x381dd8, 1), (unique, 0x1000034d, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x381d3c | 48 |
| expr_97 | ExprNode | (unique, 0x1000034d, 1) (unique, 0x4f00, 1), (register, 0x105, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x381d44 | 49 |
| expr_99 | ExprNode | (unique, 0x10000087, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x381d44 | 50 |
| expr_101 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000087, 8), (const, 0x8, 8) | — | — |
| stmt_102 | StmtNode | load | 0x381d48 | 51 |
| expr_103 | ExprNode | (unique, 0x33ea00, 4) (const, 0x1b1, 4), (unique, 0x10000370, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x381d48 | 52 |
| expr_105 | ExprNode | (unique, 0x10000097, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x381d48 | 53 |
| expr_107 | ExprNode | (unique, 0x1000009f, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x381d48 | 54 |
| expr_109 | ExprNode | (unique, 0x10000370, 8) (unique, 0x10000097, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x381d48 | 55 |
| expr_111 | ExprNode | (register, 0x3104, 8) (unique, 0x1000009f, 8), (const, 0x4, 8) | — | — |
| stmt_112 | StmtNode | load | 0x381d4c | 56 |
| expr_113 | ExprNode | (unique, 0x33ea00, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x381d50 | 57 |
| expr_115 | ExprNode | (unique, 0x23700, 8) (register, 0x4018, 8), (const, 0x10, 8) | — | — |
| stmt_116 | StmtNode | load | 0x381d54 | 58 |
| expr_117 | ExprNode | (unique, 0x33ea00, 4) (const, 0x1b1, 4), (unique, 0x100000b7, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x381d54 | 59 |
| expr_119 | ExprNode | (unique, 0x100000b7, 8) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x381d58 | 60 |
| expr_121 | ExprNode | (unique, 0x100000bf, 8) (register, 0x4018, 8), (const, 0x10, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x381d58 | 61 |
| expr_123 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000bf, 8), (const, 0x4, 8) | — | — |
| stmt_124 | StmtNode | load | 0x381d5c | 62 |
| expr_125 | ExprNode | (unique, 0x33ea00, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x381d60 | 63 |
| expr_127 | ExprNode | (unique, 0x100000cf, 8) (register, 0x4018, 8), (const, 0x10, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x381d60 | 64 |
| expr_129 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000cf, 8), (const, 0x8, 8) | — | — |
| stmt_130 | StmtNode | load | 0x381d64 | 65 |
| expr_131 | ExprNode | (unique, 0x33ea00, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x381d68 | 66 |
| expr_133 | ExprNode | (unique, 0x23700, 8) (register, 0x4018, 8), (const, 0x20, 8) | — | — |
| stmt_134 | StmtNode | load | 0x381d6c | 67 |
| expr_135 | ExprNode | (unique, 0x33ea00, 4) (const, 0x1b1, 4), (unique, 0x100000e7, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x381d6c | 68 |
| expr_137 | ExprNode | (unique, 0x100000e7, 8) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x381d70 | 69 |
| expr_139 | ExprNode | (unique, 0x100000ef, 8) (register, 0x4018, 8), (const, 0x20, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x381d70 | 70 |
| expr_141 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000ef, 8), (const, 0x4, 8) | — | — |
| stmt_142 | StmtNode | load | 0x381d74 | 71 |
| expr_143 | ExprNode | (unique, 0x33ea00, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x381d78 | 72 |
| expr_145 | ExprNode | (unique, 0x100000ff, 8) (register, 0x4018, 8), (const, 0x20, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x381d78 | 73 |
| expr_147 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000ff, 8), (const, 0x8, 8) | — | — |
| stmt_148 | StmtNode | load | 0x381d7c | 74 |
| expr_149 | ExprNode | (unique, 0x33ea00, 4) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_150 | StmtNode | load | 0x381d80 | 75 |
| expr_151 | ExprNode | (unique, 0x33ea00, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x381d8c | 76 |
| expr_153 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (register, 0x4058, 8), (const, 0x... | — | — |
| stmt_154 | StmtNode | assignment | 0x381d90 | 77 |
| expr_155 | ExprNode | (unique, 0x24100, 8) (register, 0x4008, 8), (register, 0x4058, 8), (const, 0x... | — | — |
| stmt_156 | StmtNode | assignment | 0x381d94 | 78 |
| expr_157 | ExprNode | (unique, 0x79a00, 4) (register, 0x4010, 4), (register, 0x4058, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x381d94 | 79 |
| expr_159 | ExprNode | (register, 0x4058, 4) (register, 0x4058, 8), (const, 0x0, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x381d98 | 80 |
| expr_161 | ExprNode | (unique, 0x10000408, 8) (register, 0x4000, 8) | — | — |
| stmt_162 | StmtNode | load | 0x381d9c | 81 |
| expr_163 | ExprNode | (register, 0x5220, 4) (const, 0x1b1, 4), (unique, 0x1000011f, 8) | — | — |
| stmt_164 | StmtNode | load | 0x381d9c | 82 |
| expr_165 | ExprNode | (register, 0x5240, 4) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_166 | StmtNode | load | 0x381d9c | 83 |
| expr_167 | ExprNode | (register, 0x5260, 4) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_168 | StmtNode | load | 0x381d9c | 84 |
| expr_169 | ExprNode | (register, 0x5224, 4) (const, 0x1b1, 4), (unique, 0x1000013f, 8) | — | — |
| stmt_170 | StmtNode | load | 0x381d9c | 85 |
| expr_171 | ExprNode | (register, 0x5244, 4) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_172 | StmtNode | load | 0x381d9c | 86 |
| expr_173 | ExprNode | (register, 0x5264, 4) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_174 | StmtNode | load | 0x381d9c | 87 |
| expr_175 | ExprNode | (register, 0x5228, 4) (const, 0x1b1, 4), (unique, 0x1000016f, 8) | — | — |
| stmt_176 | StmtNode | load | 0x381d9c | 88 |
| expr_177 | ExprNode | (register, 0x5248, 4) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_178 | StmtNode | load | 0x381d9c | 89 |
| expr_179 | ExprNode | (register, 0x5268, 4) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_180 | StmtNode | load | 0x381d9c | 90 |
| expr_181 | ExprNode | (register, 0x522c, 4) (const, 0x1b1, 4), (unique, 0x1000019f, 8) | — | — |
| stmt_182 | StmtNode | load | 0x381d9c | 91 |
| expr_183 | ExprNode | (register, 0x524c, 4) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_184 | StmtNode | load | 0x381d9c | 92 |
| expr_185 | ExprNode | (register, 0x526c, 4) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x381d9c | 93 |
| expr_187 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (register, 0x3104, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x381d9c | 94 |
| expr_189 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (register, 0x4058, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x381d9c | 95 |
| expr_191 | ExprNode | (register, 0x4060, 8) (unique, 0x10000408, 8), (register, 0x3104, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x381d9c | 96 |
| expr_193 | ExprNode | (unique, 0x1000011f, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x381d9c | 97 |
| expr_195 | ExprNode | (register, 0x3104, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x381d9c | 98 |
| expr_197 | ExprNode | (register, 0x3104, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x381d9c | 99 |
| expr_199 | ExprNode | (register, 0x3104, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0xc, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x381d9c | 100 |
| expr_201 | ExprNode | (unique, 0x1000013f, 8) (register, 0x3104, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x381d9c | 101 |
| expr_203 | ExprNode | (unique, 0x10000147, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0xc, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x381d9c | 102 |
| expr_205 | ExprNode | (register, 0x3104, 8) (unique, 0x10000147, 8), (const, 0x4, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x381d9c | 103 |
| expr_207 | ExprNode | (unique, 0x10000157, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0xc, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x381d9c | 104 |
| expr_209 | ExprNode | (register, 0x3104, 8) (unique, 0x10000157, 8), (const, 0x8, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x381d9c | 105 |
| expr_211 | ExprNode | (register, 0x3104, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0xc, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x381d9c | 106 |
| expr_213 | ExprNode | (unique, 0x1000016f, 8) (register, 0x3104, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x381d9c | 107 |
| expr_215 | ExprNode | (unique, 0x10000177, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0xc, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x381d9c | 108 |
| expr_217 | ExprNode | (register, 0x3104, 8) (unique, 0x10000177, 8), (const, 0x4, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x381d9c | 109 |
| expr_219 | ExprNode | (unique, 0x10000187, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0xc, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x381d9c | 110 |
| expr_221 | ExprNode | (register, 0x3104, 8) (unique, 0x10000187, 8), (const, 0x8, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x381d9c | 111 |
| expr_223 | ExprNode | (register, 0x3104, 8) (register, 0x4008, 8), (const, 0x3, 8), (const, 0xc, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x381d9c | 112 |
| expr_225 | ExprNode | (unique, 0x1000019f, 8) (register, 0x3104, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x381d9c | 113 |
| expr_227 | ExprNode | (unique, 0x100001a7, 8) (register, 0x4008, 8), (const, 0x3, 8), (const, 0xc, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x381d9c | 114 |
| expr_229 | ExprNode | (register, 0x3104, 8) (unique, 0x100001a7, 8), (const, 0x4, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x381d9c | 115 |
| expr_231 | ExprNode | (unique, 0x100001b7, 8) (register, 0x4008, 8), (const, 0x3, 8), (const, 0xc, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x381d9c | 116 |
| expr_233 | ExprNode | (register, 0x3104, 8) (unique, 0x100001b7, 8), (const, 0x8, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x381d9c | 117 |
| expr_235 | ExprNode | (register, 0x3104, 8) (register, 0x4008, 8), (const, 0x4, 8), (const, 0xc, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x381da0 | 118 |
| expr_237 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (const, 0xfffffffffffffffc, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x381da4 | 119 |
| expr_239 | ExprNode | (register, 0x5280, 4) (register, 0x5240, 4), (unique, 0x33ea00, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x381da4 | 120 |
| expr_241 | ExprNode | (register, 0x5284, 4) (register, 0x5244, 4), (unique, 0x33ea00, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x381da4 | 121 |
| expr_243 | ExprNode | (register, 0x5288, 4) (register, 0x5248, 4), (unique, 0x33ea00, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x381da4 | 122 |
| expr_245 | ExprNode | (register, 0x528c, 4) (register, 0x524c, 4), (unique, 0x33ea00, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x381da8 | 123 |
| expr_247 | ExprNode | (register, 0x4800, 4) (unique, 0x33ea00, 4), (register, 0x5220, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x381da8 | 124 |
| expr_249 | ExprNode | (register, 0x4804, 4) (unique, 0x33ea00, 4), (register, 0x5224, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x381da8 | 125 |
| expr_251 | ExprNode | (register, 0x4808, 4) (unique, 0x33ea00, 4), (register, 0x5228, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x381da8 | 126 |
| expr_253 | ExprNode | (register, 0x480c, 4) (unique, 0x33ea00, 4), (register, 0x522c, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x381da8 | 127 |
| expr_255 | ExprNode | (register, 0x5280, 4) (register, 0x5280, 4), (register, 0x4800, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x381da8 | 128 |
| expr_257 | ExprNode | (register, 0x5284, 4) (register, 0x5284, 4), (register, 0x4804, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x381da8 | 129 |
| expr_259 | ExprNode | (register, 0x5288, 4) (register, 0x5288, 4), (register, 0x4808, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x381da8 | 130 |
| expr_261 | ExprNode | (register, 0x528c, 4) (register, 0x528c, 4), (register, 0x480c, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x381dac | 131 |
| expr_263 | ExprNode | (register, 0x52a0, 4) (register, 0x5240, 4), (unique, 0x33ea00, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x381dac | 132 |
| expr_265 | ExprNode | (register, 0x52a4, 4) (register, 0x5244, 4), (unique, 0x33ea00, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x381dac | 133 |
| expr_267 | ExprNode | (register, 0x52a8, 4) (register, 0x5248, 4), (unique, 0x33ea00, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x381dac | 134 |
| expr_269 | ExprNode | (register, 0x52ac, 4) (register, 0x524c, 4), (unique, 0x33ea00, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x381db0 | 135 |
| expr_271 | ExprNode | (register, 0x4800, 4) (unique, 0x33ea00, 4), (register, 0x5220, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x381db0 | 136 |
| expr_273 | ExprNode | (register, 0x4804, 4) (unique, 0x33ea00, 4), (register, 0x5224, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x381db0 | 137 |
| expr_275 | ExprNode | (register, 0x4808, 4) (unique, 0x33ea00, 4), (register, 0x5228, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x381db0 | 138 |
| expr_277 | ExprNode | (register, 0x480c, 4) (unique, 0x33ea00, 4), (register, 0x522c, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x381db0 | 139 |
| expr_279 | ExprNode | (register, 0x52a0, 4) (register, 0x52a0, 4), (register, 0x4800, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x381db0 | 140 |
| expr_281 | ExprNode | (register, 0x52a4, 4) (register, 0x52a4, 4), (register, 0x4804, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x381db0 | 141 |
| expr_283 | ExprNode | (register, 0x52a8, 4) (register, 0x52a8, 4), (register, 0x4808, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x381db0 | 142 |
| expr_285 | ExprNode | (register, 0x52ac, 4) (register, 0x52ac, 4), (register, 0x480c, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x381db4 | 143 |
| expr_287 | ExprNode | (register, 0x52c0, 4) (register, 0x5240, 4), (unique, 0x33ea00, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x381db4 | 144 |
| expr_289 | ExprNode | (register, 0x52c4, 4) (register, 0x5244, 4), (unique, 0x33ea00, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x381db4 | 145 |
| expr_291 | ExprNode | (register, 0x52c8, 4) (register, 0x5248, 4), (unique, 0x33ea00, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x381db4 | 146 |
| expr_293 | ExprNode | (register, 0x52cc, 4) (register, 0x524c, 4), (unique, 0x33ea00, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x381db8 | 147 |
| expr_295 | ExprNode | (register, 0x4800, 4) (unique, 0x33ea00, 4), (register, 0x5220, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x381db8 | 148 |
| expr_297 | ExprNode | (register, 0x4804, 4) (unique, 0x33ea00, 4), (register, 0x5224, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x381db8 | 149 |
| expr_299 | ExprNode | (register, 0x4808, 4) (unique, 0x33ea00, 4), (register, 0x5228, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x381db8 | 150 |
| expr_301 | ExprNode | (register, 0x480c, 4) (unique, 0x33ea00, 4), (register, 0x522c, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x381db8 | 151 |
| expr_303 | ExprNode | (register, 0x52c0, 4) (register, 0x52c0, 4), (register, 0x4800, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x381db8 | 152 |
| expr_305 | ExprNode | (register, 0x52c4, 4) (register, 0x52c4, 4), (register, 0x4804, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x381db8 | 153 |
| expr_307 | ExprNode | (register, 0x52c8, 4) (register, 0x52c8, 4), (register, 0x4808, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x381db8 | 154 |
| expr_309 | ExprNode | (register, 0x52cc, 4) (register, 0x52cc, 4), (register, 0x480c, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x381dbc | 155 |
| expr_311 | ExprNode | (register, 0x4800, 4) (unique, 0x33ea00, 4), (register, 0x5260, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x381dbc | 156 |
| expr_313 | ExprNode | (register, 0x4804, 4) (unique, 0x33ea00, 4), (register, 0x5264, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x381dbc | 157 |
| expr_315 | ExprNode | (register, 0x4808, 4) (unique, 0x33ea00, 4), (register, 0x5268, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x381dbc | 158 |
| expr_317 | ExprNode | (register, 0x480c, 4) (unique, 0x33ea00, 4), (register, 0x526c, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x381dbc | 159 |
| expr_319 | ExprNode | (register, 0x5280, 4) (register, 0x5280, 4), (register, 0x4800, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x381dbc | 160 |
| expr_321 | ExprNode | (register, 0x5284, 4) (register, 0x5284, 4), (register, 0x4804, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x381dbc | 161 |
| expr_323 | ExprNode | (register, 0x5288, 4) (register, 0x5288, 4), (register, 0x4808, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x381dbc | 162 |
| expr_325 | ExprNode | (register, 0x528c, 4) (register, 0x528c, 4), (register, 0x480c, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x381dc0 | 163 |
| expr_327 | ExprNode | (register, 0x4800, 4) (unique, 0x33ea00, 4), (register, 0x5260, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x381dc0 | 164 |
| expr_329 | ExprNode | (register, 0x4804, 4) (unique, 0x33ea00, 4), (register, 0x5264, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x381dc0 | 165 |
| expr_331 | ExprNode | (register, 0x4808, 4) (unique, 0x33ea00, 4), (register, 0x5268, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x381dc0 | 166 |
| expr_333 | ExprNode | (register, 0x480c, 4) (unique, 0x33ea00, 4), (register, 0x526c, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x381dc0 | 167 |
| expr_335 | ExprNode | (register, 0x52a0, 4) (register, 0x52a0, 4), (register, 0x4800, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x381dc0 | 168 |
| expr_337 | ExprNode | (register, 0x52a4, 4) (register, 0x52a4, 4), (register, 0x4804, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x381dc0 | 169 |
| expr_339 | ExprNode | (register, 0x52a8, 4) (register, 0x52a8, 4), (register, 0x4808, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x381dc0 | 170 |
| expr_341 | ExprNode | (register, 0x52ac, 4) (register, 0x52ac, 4), (register, 0x480c, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x381dc4 | 171 |
| expr_343 | ExprNode | (register, 0x4800, 4) (unique, 0x33ea00, 4), (register, 0x5260, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x381dc4 | 172 |
| expr_345 | ExprNode | (register, 0x4804, 4) (unique, 0x33ea00, 4), (register, 0x5264, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x381dc4 | 173 |
| expr_347 | ExprNode | (register, 0x4808, 4) (unique, 0x33ea00, 4), (register, 0x5268, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x381dc4 | 174 |
| expr_349 | ExprNode | (register, 0x480c, 4) (unique, 0x33ea00, 4), (register, 0x526c, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x381dc4 | 175 |
| expr_351 | ExprNode | (register, 0x52c0, 4) (register, 0x52c0, 4), (register, 0x4800, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x381dc4 | 176 |
| expr_353 | ExprNode | (register, 0x52c4, 4) (register, 0x52c4, 4), (register, 0x4804, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x381dc4 | 177 |
| expr_355 | ExprNode | (register, 0x52c8, 4) (register, 0x52c8, 4), (register, 0x4808, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x381dc4 | 178 |
| expr_357 | ExprNode | (register, 0x52cc, 4) (register, 0x52cc, 4), (register, 0x480c, 4) | — | — |
| stmt_358 | StmtNode | store | 0x381dc8 | 179 |
| expr_359 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001cf, 8), (register, 0x5280, 4) | — | — |
| stmt_360 | StmtNode | store | 0x381dc8 | 180 |
| expr_361 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x52a0, 4) | — | — |
| stmt_362 | StmtNode | store | 0x381dc8 | 181 |
| expr_363 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x52c0, 4) | — | — |
| stmt_364 | StmtNode | store | 0x381dc8 | 182 |
| expr_365 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001ef, 8), (register, 0x5284, 4) | — | — |
| stmt_366 | StmtNode | store | 0x381dc8 | 183 |
| expr_367 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x52a4, 4) | — | — |
| stmt_368 | StmtNode | store | 0x381dc8 | 184 |
| expr_369 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x52c4, 4) | — | — |
| stmt_370 | StmtNode | store | 0x381dc8 | 185 |
| expr_371 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000021f, 8), (register, 0x5288, 4) | — | — |
| stmt_372 | StmtNode | store | 0x381dc8 | 186 |
| expr_373 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x52a8, 4) | — | — |
| stmt_374 | StmtNode | store | 0x381dc8 | 187 |
| expr_375 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x52c8, 4) | — | — |
| stmt_376 | StmtNode | store | 0x381dc8 | 188 |
| expr_377 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000024f, 8), (register, 0x528c, 4) | — | — |
| stmt_378 | StmtNode | store | 0x381dc8 | 189 |
| expr_379 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x52ac, 4) | — | — |
| stmt_380 | StmtNode | store | 0x381dc8 | 190 |
| expr_381 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x52cc, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x381dc8 | 191 |
| expr_383 | ExprNode | (unique, 0x100001cf, 8) (register, 0x4060, 8), (const, 0x0, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x381dc8 | 192 |
| expr_385 | ExprNode | (register, 0x3104, 8) (register, 0x4060, 8), (const, 0x4, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x381dc8 | 193 |
| expr_387 | ExprNode | (register, 0x3104, 8) (register, 0x4060, 8), (const, 0x8, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x381dc8 | 194 |
| expr_389 | ExprNode | (register, 0x3104, 8) (register, 0x4060, 8), (const, 0x1, 8), (const, 0xc, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x381dc8 | 195 |
| expr_391 | ExprNode | (unique, 0x100001ef, 8) (register, 0x3104, 8), (const, 0x0, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x381dc8 | 196 |
| expr_393 | ExprNode | (unique, 0x100001f7, 8) (register, 0x4060, 8), (const, 0x1, 8), (const, 0xc, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x381dc8 | 197 |
| expr_395 | ExprNode | (register, 0x3104, 8) (unique, 0x100001f7, 8), (const, 0x4, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x381dc8 | 198 |
| expr_397 | ExprNode | (unique, 0x10000207, 8) (register, 0x4060, 8), (const, 0x1, 8), (const, 0xc, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x381dc8 | 199 |
| expr_399 | ExprNode | (register, 0x3104, 8) (unique, 0x10000207, 8), (const, 0x8, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x381dc8 | 200 |
| expr_401 | ExprNode | (register, 0x3104, 8) (register, 0x4060, 8), (const, 0x2, 8), (const, 0xc, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x381dc8 | 201 |
| expr_403 | ExprNode | (unique, 0x1000021f, 8) (register, 0x3104, 8), (const, 0x0, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x381dc8 | 202 |
| expr_405 | ExprNode | (unique, 0x10000227, 8) (register, 0x4060, 8), (const, 0x2, 8), (const, 0xc, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x381dc8 | 203 |
| expr_407 | ExprNode | (register, 0x3104, 8) (unique, 0x10000227, 8), (const, 0x4, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x381dc8 | 204 |
| expr_409 | ExprNode | (unique, 0x10000237, 8) (register, 0x4060, 8), (const, 0x2, 8), (const, 0xc, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x381dc8 | 205 |
| expr_411 | ExprNode | (register, 0x3104, 8) (unique, 0x10000237, 8), (const, 0x8, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x381dc8 | 206 |
| expr_413 | ExprNode | (register, 0x3104, 8) (register, 0x4060, 8), (const, 0x3, 8), (const, 0xc, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x381dc8 | 207 |
| expr_415 | ExprNode | (unique, 0x1000024f, 8) (register, 0x3104, 8), (const, 0x0, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x381dc8 | 208 |
| expr_417 | ExprNode | (unique, 0x10000257, 8) (register, 0x4060, 8), (const, 0x3, 8), (const, 0xc, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x381dc8 | 209 |
| expr_419 | ExprNode | (register, 0x3104, 8) (unique, 0x10000257, 8), (const, 0x4, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x381dc8 | 210 |
| expr_421 | ExprNode | (unique, 0x10000267, 8) (register, 0x4060, 8), (const, 0x3, 8), (const, 0xc, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x381dc8 | 211 |
| expr_423 | ExprNode | (register, 0x3104, 8) (unique, 0x10000267, 8), (const, 0x8, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x381dc8 | 212 |
| expr_425 | ExprNode | (register, 0x3104, 8) (register, 0x4060, 8), (const, 0x4, 8), (const, 0xc, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x381dcc | 213 |
| expr_427 | ExprNode | (unique, 0x31400, 1) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_428 | StmtNode | branch | 0x381dcc | 214 |
| expr_429 | ExprNode | None (ram, 0x381d9c, 1), (unique, 0x31400, 1) | — | — |
| stmt_430 | StmtNode | assignment | 0x381dd0 | 215 |
| expr_431 | ExprNode | (unique, 0x31300, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_432 | StmtNode | branch | 0x381dd0 | 216 |
| expr_433 | ExprNode | None (ram, 0x381de0, 1), (unique, 0x31300, 1) | — | — |
| stmt_434 | StmtNode | assignment | 0x381dd0 | 217 |
| expr_435 | ExprNode | (unique, 0x100003d8, 8) (unique, 0x24100, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x381dd0 | 218 |
| expr_437 | ExprNode | (unique, 0x10000400, 8) (unique, 0x24100, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x381de0 | 219 |
| expr_439 | ExprNode | (unique, 0x22f00, 4) (register, 0x4010, 4), (const, 0x1, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x381de0 | 220 |
| expr_441 | ExprNode | (register, 0x4040, 8) (unique, 0x100003d8, 8), (unique, 0x100003e0, 8), (uniq... | — | — |
| stmt_442 | StmtNode | assignment | 0x381de0 | 221 |
| expr_443 | ExprNode | (register, 0x4048, 8) (unique, 0x10000400, 8), (register, 0x4008, 8), (regist... | — | — |
| stmt_444 | StmtNode | assignment | 0x381de0 | 222 |
| expr_445 | ExprNode | (register, 0x4010, 4) (unique, 0x79a00, 4), (register, 0x4010, 4), (register,... | — | — |
| stmt_446 | StmtNode | load | 0x381de4 | 223 |
| expr_447 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1000027f, 8) | — | — |
| stmt_448 | StmtNode | load | 0x381de4 | 224 |
| expr_449 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x381de4 | 225 |
| expr_451 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x381de4 | 226 |
| expr_453 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x381de4 | 227 |
| expr_455 | ExprNode | (register, 0x4050, 4) (unique, 0x22f00, 4), (unique, 0x78c00, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x381de4 | 228 |
| expr_457 | ExprNode | (unique, 0x1000027f, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x381de4 | 229 |
| expr_459 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4048, 8), (const, 0x4, 8) | — | — |
| stmt_460 | StmtNode | load | 0x381de8 | 230 |
| expr_461 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x10000297, 8) | — | — |
| stmt_462 | StmtNode | load | 0x381de8 | 231 |
| expr_463 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x381de8 | 232 |
| expr_465 | ExprNode | (unique, 0xef00, 8) (register, 0x4018, 8), (const, 0x10, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x381de8 | 233 |
| expr_467 | ExprNode | (unique, 0x10000297, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x381de8 | 234 |
| expr_469 | ExprNode | (unique, 0x1000029f, 8) (register, 0x4018, 8), (const, 0x10, 8) | — | — |
| stmt_470 | StmtNode | assignment | 0x381de8 | 235 |
| expr_471 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000029f, 8), (const, 0x4, 8) | — | — |
| stmt_472 | StmtNode | load | 0x381dec | 236 |
| expr_473 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100003a8, 8) | — | — |
| stmt_474 | StmtNode | load | 0x381dec | 237 |
| expr_475 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_476 | StmtNode | assignment | 0x381dec | 238 |
| expr_477 | ExprNode | (unique, 0x100002af, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_478 | StmtNode | assignment | 0x381dec | 239 |
| expr_479 | ExprNode | (unique, 0x100002b7, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_480 | StmtNode | assignment | 0x381dec | 240 |
| expr_481 | ExprNode | (unique, 0x100003a8, 8) (unique, 0x100002af, 8), (const, 0x0, 8) | — | — |
| stmt_482 | StmtNode | assignment | 0x381dec | 241 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x381ca4 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4010, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4010, 4) | inferred |
| 1 | 0x381ca4 | if ((unique, 0x2400, 1)) goto (ram, 0x381e4c, 1) |  | (ram, 0x381e4c, 1), (unique, 0x2400, 1) | inferred |
| 2 | 0x381ca8 | (unique, 0x56300, 4) = int_negate((register, 0x4010, 4)) | (unique, 0x56300, 4) | (register, 0x4010, 4) | inferred |
| 3 | 0x381cb0 | (register, 0x4040, 4) = copy((const, 0xfffffffe, 4)) | (register, 0x4040, 4) | (const, 0xfffffffe, 4) | inferred |
| 4 | 0x381cb4 | (unique, 0x4400, 1) = int_sless((const, 0xfffffffe, 4), (unique, 0x56300, 4)) | (unique, 0x4400, 1) | (const, 0xfffffffe, 4), (unique, 0x56300, 4) | inferred |
| 5 | 0x381cb4 | if ((unique, 0x4400, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4400, 1) | inferred |
| 6 | 0x381cb4 | (unique, 0x3cc00, 4) = int_negate((register, 0x4010, 4)) | (unique, 0x3cc00, 4) | (register, 0x4010, 4) | inferred |
| 7 | 0x381cb4 | (unique, 0x3cc00, 4) = phi((register, 0x4040, 4), (unique, 0x3cc00, 4)) | (unique, 0x3cc00, 4) | (register, 0x4040, 4), (unique, 0x3cc00, 4) | inferred |
| 8 | 0x381cb8 | (unique, 0x23d00, 4) = (unique, 0x3cc00, 4) + (register, 0x4010, 4) | (unique, 0x23d00, 4) | (unique, 0x3cc00, 4), (register, 0x4010, 4) | exact |
| 9 | 0x381cbc | (unique, 0x22f00, 4) = (unique, 0x23d00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x23d00, 4), (const, 0x1, 4) | exact |
| 10 | 0x381cbc | (register, 0x4048, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4048, 8) | (unique, 0x22f00, 4) | inferred |
| 11 | 0x381cc0 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 12 | 0x381cc4 | (register, 0x105, 1) = int_less((const, 0x3, 8), (unique, 0x23700, 8)) | (register, 0x105, 1) | (const, 0x3, 8), (unique, 0x23700, 8) | inferred |
| 13 | 0x381cc8 | if ((register, 0x105, 1)) goto (ram, 0x381dd8, 1) |  | (ram, 0x381dd8, 1), (register, 0x105, 1) | inferred |
| 14 | 0x381cc8 | (unique, 0x100003e0, 8) = copy((register, 0x4000, 8)) | (unique, 0x100003e0, 8) | (register, 0x4000, 8) | inferred |
| 15 | 0x381ccc | (unique, 0x22f00, 4) = (unique, 0x23d00, 4) + (const, 0x2, 4) | (unique, 0x22f00, 4) | (unique, 0x23d00, 4), (const, 0x2, 4) | exact |
| 16 | 0x381cd0 | (unique, 0x24300, 4) = int_and((unique, 0x22f00, 4), (const, 0x3, 4)) | (unique, 0x24300, 4) | (unique, 0x22f00, 4), (const, 0x3, 4) | inferred |
| 17 | 0x381cd0 | (register, 0x4050, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4050, 8) | (unique, 0x24300, 4) | inferred |
| 18 | 0x381cd4 | (register, 0x4058, 8) = (unique, 0x23700, 8) - (register, 0x4050, 8) | (register, 0x4058, 8) | (unique, 0x23700, 8), (register, 0x4050, 8) | exact |
| 19 | 0x381cd8 | (unique, 0x31600, 1) = int_notequal((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 20 | 0x381cd8 | if ((unique, 0x31600, 1)) goto (ram, 0x381dd8, 1) |  | (ram, 0x381dd8, 1), (unique, 0x31600, 1) | inferred |
| 21 | 0x381cdc | (unique, 0x56300, 4) = int_negate((register, 0x4010, 4)) | (unique, 0x56300, 4) | (register, 0x4010, 4) | inferred |
| 22 | 0x381ce0 | (register, 0x4060, 4) = copy((const, 0xfffffffe, 4)) | (register, 0x4060, 4) | (const, 0xfffffffe, 4) | inferred |
| 23 | 0x381ce8 | (unique, 0x4400, 1) = int_sless((const, 0xfffffffe, 4), (unique, 0x56300, 4)) | (unique, 0x4400, 1) | (const, 0xfffffffe, 4), (unique, 0x56300, 4) | inferred |
| 24 | 0x381ce8 | if ((unique, 0x4400, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4400, 1) | inferred |
| 25 | 0x381ce8 | (unique, 0x3cc00, 4) = int_negate((register, 0x4010, 4)) | (unique, 0x3cc00, 4) | (register, 0x4010, 4) | inferred |
| 26 | 0x381ce8 | (unique, 0x3cc00, 4) = phi((register, 0x4060, 4), (unique, 0x3cc00, 4)) | (unique, 0x3cc00, 4) | (register, 0x4060, 4), (unique, 0x3cc00, 4) | inferred |
| 27 | 0x381cec | (unique, 0x23d00, 4) = (unique, 0x3cc00, 4) + (register, 0x4010, 4) | (unique, 0x23d00, 4) | (unique, 0x3cc00, 4), (register, 0x4010, 4) | exact |
| 28 | 0x381cf4 | (unique, 0x22f00, 4) = (unique, 0x23d00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x23d00, 4), (const, 0x1, 4) | exact |
| 29 | 0x381cf8 | (unique, 0x85000, 8) = int_zext((unique, 0x22f00, 4)) | (unique, 0x85000, 8) | (unique, 0x22f00, 4) | inferred |
| 30 | 0x381d00 | (unique, 0x10000047, 8) = (unique, 0x85000, 8) + (const, 0x1, 8) | (unique, 0x10000047, 8) | (unique, 0x85000, 8), (const, 0x1, 8) | exact |
| 31 | 0x381d00 | (unique, 0x24100, 8) = ptradd((register, 0x4000, 8), (unique, 0x10000047, 8), (const, 0xc, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (unique, 0x10000047, 8), (const, 0xc, 8) | inferred |
| 32 | 0x381d04 | (unique, 0x10000057, 8) = (unique, 0x85000, 8) + (const, 0x1, 8) | (unique, 0x10000057, 8) | (unique, 0x85000, 8), (const, 0x1, 8) | exact |
| 33 | 0x381d04 | (unique, 0x24100, 8) = ptradd((register, 0x4008, 8), (unique, 0x10000057, 8), (const, 0xc, 8)) | (unique, 0x24100, 8) | (register, 0x4008, 8), (unique, 0x10000057, 8), (const, 0xc, 8) | inferred |
| 34 | 0x381d0c | (unique, 0x10000067, 8) = ptrsub((register, 0x4018, 8), (const, 0x20, 8)) | (unique, 0x10000067, 8) | (register, 0x4018, 8), (const, 0x20, 8) | inferred |
| 35 | 0x381d0c | (unique, 0x10000350, 8) = ptrsub((unique, 0x10000067, 8), (const, 0x8, 8)) | (unique, 0x10000350, 8) | (unique, 0x10000067, 8), (const, 0x8, 8) | inferred |
| 36 | 0x381d0c | (unique, 0x10000418, 8) = (unique, 0x10000410, 8) + (const, 0x1, 8) | (unique, 0x10000418, 8) | (unique, 0x10000410, 8), (const, 0x1, 8) | exact |
| 37 | 0x381d0c | (unique, 0x10000410, 8) = cast((unique, 0x10000350, 8)) | (unique, 0x10000410, 8) | (unique, 0x10000350, 8) | inferred |
| 38 | 0x381d0c | (unique, 0x23700, 8) = cast((unique, 0x10000418, 8)) | (unique, 0x23700, 8) | (unique, 0x10000418, 8) | inferred |
| 39 | 0x381d10 | (unique, 0x4f00, 1) = int_lessequal((unique, 0x24100, 8), (register, 0x4000, 8)) | (unique, 0x4f00, 1) | (unique, 0x24100, 8), (register, 0x4000, 8) | inferred |
| 40 | 0x381d18 | (unique, 0x10000077, 8) = ptrsub((register, 0x4018, 8), (const, 0x20, 8)) | (unique, 0x10000077, 8) | (register, 0x4018, 8), (const, 0x20, 8) | inferred |
| 41 | 0x381d18 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000077, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000077, 8), (const, 0x8, 8) | inferred |
| 42 | 0x381d1c | (unique, 0x4f00, 1) = int_lessequal((unique, 0x24100, 8), (register, 0x4008, 8)) | (unique, 0x4f00, 1) | (unique, 0x24100, 8), (register, 0x4008, 8) | inferred |
| 43 | 0x381d28 | (unique, 0x4f00, 1) = int_lessequal((unique, 0x23700, 8), (register, 0x4000, 8)) | (unique, 0x4f00, 1) | (unique, 0x23700, 8), (register, 0x4000, 8) | inferred |
| 44 | 0x381d2c | (register, 0x105, 1) = int_lessequal((unique, 0x24100, 8), (unique, 0x23700, 8)) | (register, 0x105, 1) | (unique, 0x24100, 8), (unique, 0x23700, 8) | inferred |
| 45 | 0x381d34 | if ((unique, 0x1000034a, 1)) goto (ram, 0x381dd8, 1) |  | (ram, 0x381dd8, 1), (unique, 0x1000034a, 1) | inferred |
| 46 | 0x381d34 | (unique, 0x1000034a, 1) = bool_or((unique, 0x4f00, 1), (unique, 0x4f00, 1)) | (unique, 0x1000034a, 1) | (unique, 0x4f00, 1), (unique, 0x4f00, 1) | inferred |
| 47 | 0x381d3c | if ((unique, 0x1000034d, 1)) goto (ram, 0x381dd8, 1) |  | (ram, 0x381dd8, 1), (unique, 0x1000034d, 1) | inferred |
| 48 | 0x381d3c | (unique, 0x1000034d, 1) = bool_or((unique, 0x4f00, 1), (register, 0x105, 1)) | (unique, 0x1000034d, 1) | (unique, 0x4f00, 1), (register, 0x105, 1) | inferred |
| 49 | 0x381d44 | (unique, 0x10000087, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000087, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 50 | 0x381d44 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000087, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000087, 8), (const, 0x8, 8) | inferred |
| 51 | 0x381d48 | (unique, 0x33ea00, 4) = *((const, 0x1b1, 4)) | (unique, 0x33ea00, 4) | (const, 0x1b1, 4), (unique, 0x10000370, 8) | exact |
| 52 | 0x381d48 | (unique, 0x10000097, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000097, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 53 | 0x381d48 | (unique, 0x1000009f, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x1000009f, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 54 | 0x381d48 | (unique, 0x10000370, 8) = ptrsub((unique, 0x10000097, 8), (const, 0x0, 8)) | (unique, 0x10000370, 8) | (unique, 0x10000097, 8), (const, 0x0, 8) | inferred |
| 55 | 0x381d48 | (register, 0x3104, 8) = ptrsub((unique, 0x1000009f, 8), (const, 0x4, 8)) | (register, 0x3104, 8) | (unique, 0x1000009f, 8), (const, 0x4, 8) | inferred |
| 56 | 0x381d4c | (unique, 0x33ea00, 4) = *((const, 0x1b1, 4)) | (unique, 0x33ea00, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 57 | 0x381d50 | (unique, 0x23700, 8) = ptrsub((register, 0x4018, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4018, 8), (const, 0x10, 8) | inferred |
| 58 | 0x381d54 | (unique, 0x33ea00, 4) = *((const, 0x1b1, 4)) | (unique, 0x33ea00, 4) | (const, 0x1b1, 4), (unique, 0x100000b7, 8) | exact |
| 59 | 0x381d54 | (unique, 0x100000b7, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x100000b7, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 60 | 0x381d58 | (unique, 0x100000bf, 8) = ptrsub((register, 0x4018, 8), (const, 0x10, 8)) | (unique, 0x100000bf, 8) | (register, 0x4018, 8), (const, 0x10, 8) | inferred |
| 61 | 0x381d58 | (unique, 0x23700, 8) = ptrsub((unique, 0x100000bf, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x100000bf, 8), (const, 0x4, 8) | inferred |
| 62 | 0x381d5c | (unique, 0x33ea00, 4) = *((const, 0x1b1, 4)) | (unique, 0x33ea00, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 63 | 0x381d60 | (unique, 0x100000cf, 8) = ptrsub((register, 0x4018, 8), (const, 0x10, 8)) | (unique, 0x100000cf, 8) | (register, 0x4018, 8), (const, 0x10, 8) | inferred |
| 64 | 0x381d60 | (unique, 0x23700, 8) = ptrsub((unique, 0x100000cf, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100000cf, 8), (const, 0x8, 8) | inferred |
| 65 | 0x381d64 | (unique, 0x33ea00, 4) = *((const, 0x1b1, 4)) | (unique, 0x33ea00, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 66 | 0x381d68 | (unique, 0x23700, 8) = ptrsub((register, 0x4018, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (register, 0x4018, 8), (const, 0x20, 8) | inferred |
| 67 | 0x381d6c | (unique, 0x33ea00, 4) = *((const, 0x1b1, 4)) | (unique, 0x33ea00, 4) | (const, 0x1b1, 4), (unique, 0x100000e7, 8) | exact |
| 68 | 0x381d6c | (unique, 0x100000e7, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x100000e7, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 69 | 0x381d70 | (unique, 0x100000ef, 8) = ptrsub((register, 0x4018, 8), (const, 0x20, 8)) | (unique, 0x100000ef, 8) | (register, 0x4018, 8), (const, 0x20, 8) | inferred |
| 70 | 0x381d70 | (unique, 0x23700, 8) = ptrsub((unique, 0x100000ef, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x100000ef, 8), (const, 0x4, 8) | inferred |
| 71 | 0x381d74 | (unique, 0x33ea00, 4) = *((const, 0x1b1, 4)) | (unique, 0x33ea00, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 72 | 0x381d78 | (unique, 0x100000ff, 8) = ptrsub((register, 0x4018, 8), (const, 0x20, 8)) | (unique, 0x100000ff, 8) | (register, 0x4018, 8), (const, 0x20, 8) | inferred |
| 73 | 0x381d78 | (unique, 0x23700, 8) = ptrsub((unique, 0x100000ff, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100000ff, 8), (const, 0x8, 8) | inferred |
| 74 | 0x381d7c | (unique, 0x33ea00, 4) = *((const, 0x1b1, 4)) | (unique, 0x33ea00, 4) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 75 | 0x381d80 | (unique, 0x33ea00, 4) = *((const, 0x1b1, 4)) | (unique, 0x33ea00, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 76 | 0x381d8c | (unique, 0x24100, 8) = ptradd((register, 0x4000, 8), (register, 0x4058, 8), (const, 0xc, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (register, 0x4058, 8), (const, 0xc, 8) | inferred |
| 77 | 0x381d90 | (unique, 0x24100, 8) = ptradd((register, 0x4008, 8), (register, 0x4058, 8), (const, 0xc, 8)) | (unique, 0x24100, 8) | (register, 0x4008, 8), (register, 0x4058, 8), (const, 0xc, 8) | inferred |
| 78 | 0x381d94 | (unique, 0x79a00, 4) = (register, 0x4010, 4) - (register, 0x4058, 4) | (unique, 0x79a00, 4) | (register, 0x4010, 4), (register, 0x4058, 4) | exact |
| 79 | 0x381d94 | (register, 0x4058, 4) = subpiece((register, 0x4058, 8), (const, 0x0, 4)) | (register, 0x4058, 4) | (register, 0x4058, 8), (const, 0x0, 4) | inferred |
| 80 | 0x381d98 | (unique, 0x10000408, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000408, 8) | (register, 0x4000, 8) | inferred |
| 81 | 0x381d9c | (register, 0x5220, 4) = *((const, 0x1b1, 4)) | (register, 0x5220, 4) | (const, 0x1b1, 4), (unique, 0x1000011f, 8) | exact |
| 82 | 0x381d9c | (register, 0x5240, 4) = *((const, 0x1b1, 4)) | (register, 0x5240, 4) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 83 | 0x381d9c | (register, 0x5260, 4) = *((const, 0x1b1, 4)) | (register, 0x5260, 4) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 84 | 0x381d9c | (register, 0x5224, 4) = *((const, 0x1b1, 4)) | (register, 0x5224, 4) | (const, 0x1b1, 4), (unique, 0x1000013f, 8) | exact |
| 85 | 0x381d9c | (register, 0x5244, 4) = *((const, 0x1b1, 4)) | (register, 0x5244, 4) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 86 | 0x381d9c | (register, 0x5264, 4) = *((const, 0x1b1, 4)) | (register, 0x5264, 4) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 87 | 0x381d9c | (register, 0x5228, 4) = *((const, 0x1b1, 4)) | (register, 0x5228, 4) | (const, 0x1b1, 4), (unique, 0x1000016f, 8) | exact |
| 88 | 0x381d9c | (register, 0x5248, 4) = *((const, 0x1b1, 4)) | (register, 0x5248, 4) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 89 | 0x381d9c | (register, 0x5268, 4) = *((const, 0x1b1, 4)) | (register, 0x5268, 4) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 90 | 0x381d9c | (register, 0x522c, 4) = *((const, 0x1b1, 4)) | (register, 0x522c, 4) | (const, 0x1b1, 4), (unique, 0x1000019f, 8) | exact |
| 91 | 0x381d9c | (register, 0x524c, 4) = *((const, 0x1b1, 4)) | (register, 0x524c, 4) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 92 | 0x381d9c | (register, 0x526c, 4) = *((const, 0x1b1, 4)) | (register, 0x526c, 4) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 93 | 0x381d9c | (register, 0x4008, 8) = phi((register, 0x4008, 8), (register, 0x3104, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (register, 0x3104, 8) | inferred |
| 94 | 0x381d9c | (register, 0x4058, 8) = phi((register, 0x4058, 8), (register, 0x4058, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (register, 0x4058, 8) | inferred |
| 95 | 0x381d9c | (register, 0x4060, 8) = phi((unique, 0x10000408, 8), (register, 0x3104, 8)) | (register, 0x4060, 8) | (unique, 0x10000408, 8), (register, 0x3104, 8) | inferred |
| 96 | 0x381d9c | (unique, 0x1000011f, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000011f, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 97 | 0x381d9c | (register, 0x3104, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (register, 0x3104, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 98 | 0x381d9c | (register, 0x3104, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (register, 0x3104, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 99 | 0x381d9c | (register, 0x3104, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0xc, 8)) | (register, 0x3104, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 100 | 0x381d9c | (unique, 0x1000013f, 8) = ptrsub((register, 0x3104, 8), (const, 0x0, 8)) | (unique, 0x1000013f, 8) | (register, 0x3104, 8), (const, 0x0, 8) | inferred |
| 101 | 0x381d9c | (unique, 0x10000147, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0xc, 8)) | (unique, 0x10000147, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 102 | 0x381d9c | (register, 0x3104, 8) = ptrsub((unique, 0x10000147, 8), (const, 0x4, 8)) | (register, 0x3104, 8) | (unique, 0x10000147, 8), (const, 0x4, 8) | inferred |
| 103 | 0x381d9c | (unique, 0x10000157, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0xc, 8)) | (unique, 0x10000157, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 104 | 0x381d9c | (register, 0x3104, 8) = ptrsub((unique, 0x10000157, 8), (const, 0x8, 8)) | (register, 0x3104, 8) | (unique, 0x10000157, 8), (const, 0x8, 8) | inferred |
| 105 | 0x381d9c | (register, 0x3104, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0xc, 8)) | (register, 0x3104, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0xc, 8) | inferred |
| 106 | 0x381d9c | (unique, 0x1000016f, 8) = ptrsub((register, 0x3104, 8), (const, 0x0, 8)) | (unique, 0x1000016f, 8) | (register, 0x3104, 8), (const, 0x0, 8) | inferred |
| 107 | 0x381d9c | (unique, 0x10000177, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0xc, 8)) | (unique, 0x10000177, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0xc, 8) | inferred |
| 108 | 0x381d9c | (register, 0x3104, 8) = ptrsub((unique, 0x10000177, 8), (const, 0x4, 8)) | (register, 0x3104, 8) | (unique, 0x10000177, 8), (const, 0x4, 8) | inferred |
| 109 | 0x381d9c | (unique, 0x10000187, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0xc, 8)) | (unique, 0x10000187, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0xc, 8) | inferred |
| 110 | 0x381d9c | (register, 0x3104, 8) = ptrsub((unique, 0x10000187, 8), (const, 0x8, 8)) | (register, 0x3104, 8) | (unique, 0x10000187, 8), (const, 0x8, 8) | inferred |
| 111 | 0x381d9c | (register, 0x3104, 8) = ptradd((register, 0x4008, 8), (const, 0x3, 8), (const, 0xc, 8)) | (register, 0x3104, 8) | (register, 0x4008, 8), (const, 0x3, 8), (const, 0xc, 8) | inferred |
| 112 | 0x381d9c | (unique, 0x1000019f, 8) = ptrsub((register, 0x3104, 8), (const, 0x0, 8)) | (unique, 0x1000019f, 8) | (register, 0x3104, 8), (const, 0x0, 8) | inferred |
| 113 | 0x381d9c | (unique, 0x100001a7, 8) = ptradd((register, 0x4008, 8), (const, 0x3, 8), (const, 0xc, 8)) | (unique, 0x100001a7, 8) | (register, 0x4008, 8), (const, 0x3, 8), (const, 0xc, 8) | inferred |
| 114 | 0x381d9c | (register, 0x3104, 8) = ptrsub((unique, 0x100001a7, 8), (const, 0x4, 8)) | (register, 0x3104, 8) | (unique, 0x100001a7, 8), (const, 0x4, 8) | inferred |
| 115 | 0x381d9c | (unique, 0x100001b7, 8) = ptradd((register, 0x4008, 8), (const, 0x3, 8), (const, 0xc, 8)) | (unique, 0x100001b7, 8) | (register, 0x4008, 8), (const, 0x3, 8), (const, 0xc, 8) | inferred |
| 116 | 0x381d9c | (register, 0x3104, 8) = ptrsub((unique, 0x100001b7, 8), (const, 0x8, 8)) | (register, 0x3104, 8) | (unique, 0x100001b7, 8), (const, 0x8, 8) | inferred |
| 117 | 0x381d9c | (register, 0x3104, 8) = ptradd((register, 0x4008, 8), (const, 0x4, 8), (const, 0xc, 8)) | (register, 0x3104, 8) | (register, 0x4008, 8), (const, 0x4, 8), (const, 0xc, 8) | inferred |
| 118 | 0x381da0 | (register, 0x4058, 8) = (register, 0x4058, 8) + (const, 0xfffffffffffffffc, 8) | (register, 0x4058, 8) | (register, 0x4058, 8), (const, 0xfffffffffffffffc, 8) | exact |
| 119 | 0x381da4 | (register, 0x5280, 4) = float_mult((register, 0x5240, 4), (unique, 0x33ea00, 4)) | (register, 0x5280, 4) | (register, 0x5240, 4), (unique, 0x33ea00, 4) | inferred |
| 120 | 0x381da4 | (register, 0x5284, 4) = float_mult((register, 0x5244, 4), (unique, 0x33ea00, 4)) | (register, 0x5284, 4) | (register, 0x5244, 4), (unique, 0x33ea00, 4) | inferred |
| 121 | 0x381da4 | (register, 0x5288, 4) = float_mult((register, 0x5248, 4), (unique, 0x33ea00, 4)) | (register, 0x5288, 4) | (register, 0x5248, 4), (unique, 0x33ea00, 4) | inferred |
| 122 | 0x381da4 | (register, 0x528c, 4) = float_mult((register, 0x524c, 4), (unique, 0x33ea00, 4)) | (register, 0x528c, 4) | (register, 0x524c, 4), (unique, 0x33ea00, 4) | inferred |
| 123 | 0x381da8 | (register, 0x4800, 4) = float_mult((unique, 0x33ea00, 4), (register, 0x5220, 4)) | (register, 0x4800, 4) | (unique, 0x33ea00, 4), (register, 0x5220, 4) | inferred |
| 124 | 0x381da8 | (register, 0x4804, 4) = float_mult((unique, 0x33ea00, 4), (register, 0x5224, 4)) | (register, 0x4804, 4) | (unique, 0x33ea00, 4), (register, 0x5224, 4) | inferred |
| 125 | 0x381da8 | (register, 0x4808, 4) = float_mult((unique, 0x33ea00, 4), (register, 0x5228, 4)) | (register, 0x4808, 4) | (unique, 0x33ea00, 4), (register, 0x5228, 4) | inferred |
| 126 | 0x381da8 | (register, 0x480c, 4) = float_mult((unique, 0x33ea00, 4), (register, 0x522c, 4)) | (register, 0x480c, 4) | (unique, 0x33ea00, 4), (register, 0x522c, 4) | inferred |
| 127 | 0x381da8 | (register, 0x5280, 4) = float_add((register, 0x5280, 4), (register, 0x4800, 4)) | (register, 0x5280, 4) | (register, 0x5280, 4), (register, 0x4800, 4) | inferred |
| 128 | 0x381da8 | (register, 0x5284, 4) = float_add((register, 0x5284, 4), (register, 0x4804, 4)) | (register, 0x5284, 4) | (register, 0x5284, 4), (register, 0x4804, 4) | inferred |
| 129 | 0x381da8 | (register, 0x5288, 4) = float_add((register, 0x5288, 4), (register, 0x4808, 4)) | (register, 0x5288, 4) | (register, 0x5288, 4), (register, 0x4808, 4) | inferred |
| 130 | 0x381da8 | (register, 0x528c, 4) = float_add((register, 0x528c, 4), (register, 0x480c, 4)) | (register, 0x528c, 4) | (register, 0x528c, 4), (register, 0x480c, 4) | inferred |
| 131 | 0x381dac | (register, 0x52a0, 4) = float_mult((register, 0x5240, 4), (unique, 0x33ea00, 4)) | (register, 0x52a0, 4) | (register, 0x5240, 4), (unique, 0x33ea00, 4) | inferred |
| 132 | 0x381dac | (register, 0x52a4, 4) = float_mult((register, 0x5244, 4), (unique, 0x33ea00, 4)) | (register, 0x52a4, 4) | (register, 0x5244, 4), (unique, 0x33ea00, 4) | inferred |
| 133 | 0x381dac | (register, 0x52a8, 4) = float_mult((register, 0x5248, 4), (unique, 0x33ea00, 4)) | (register, 0x52a8, 4) | (register, 0x5248, 4), (unique, 0x33ea00, 4) | inferred |
| 134 | 0x381dac | (register, 0x52ac, 4) = float_mult((register, 0x524c, 4), (unique, 0x33ea00, 4)) | (register, 0x52ac, 4) | (register, 0x524c, 4), (unique, 0x33ea00, 4) | inferred |
| 135 | 0x381db0 | (register, 0x4800, 4) = float_mult((unique, 0x33ea00, 4), (register, 0x5220, 4)) | (register, 0x4800, 4) | (unique, 0x33ea00, 4), (register, 0x5220, 4) | inferred |
| 136 | 0x381db0 | (register, 0x4804, 4) = float_mult((unique, 0x33ea00, 4), (register, 0x5224, 4)) | (register, 0x4804, 4) | (unique, 0x33ea00, 4), (register, 0x5224, 4) | inferred |
| 137 | 0x381db0 | (register, 0x4808, 4) = float_mult((unique, 0x33ea00, 4), (register, 0x5228, 4)) | (register, 0x4808, 4) | (unique, 0x33ea00, 4), (register, 0x5228, 4) | inferred |
| 138 | 0x381db0 | (register, 0x480c, 4) = float_mult((unique, 0x33ea00, 4), (register, 0x522c, 4)) | (register, 0x480c, 4) | (unique, 0x33ea00, 4), (register, 0x522c, 4) | inferred |
| 139 | 0x381db0 | (register, 0x52a0, 4) = float_add((register, 0x52a0, 4), (register, 0x4800, 4)) | (register, 0x52a0, 4) | (register, 0x52a0, 4), (register, 0x4800, 4) | inferred |
| 140 | 0x381db0 | (register, 0x52a4, 4) = float_add((register, 0x52a4, 4), (register, 0x4804, 4)) | (register, 0x52a4, 4) | (register, 0x52a4, 4), (register, 0x4804, 4) | inferred |
| 141 | 0x381db0 | (register, 0x52a8, 4) = float_add((register, 0x52a8, 4), (register, 0x4808, 4)) | (register, 0x52a8, 4) | (register, 0x52a8, 4), (register, 0x4808, 4) | inferred |
| 142 | 0x381db0 | (register, 0x52ac, 4) = float_add((register, 0x52ac, 4), (register, 0x480c, 4)) | (register, 0x52ac, 4) | (register, 0x52ac, 4), (register, 0x480c, 4) | inferred |
| 143 | 0x381db4 | (register, 0x52c0, 4) = float_mult((register, 0x5240, 4), (unique, 0x33ea00, 4)) | (register, 0x52c0, 4) | (register, 0x5240, 4), (unique, 0x33ea00, 4) | inferred |
| 144 | 0x381db4 | (register, 0x52c4, 4) = float_mult((register, 0x5244, 4), (unique, 0x33ea00, 4)) | (register, 0x52c4, 4) | (register, 0x5244, 4), (unique, 0x33ea00, 4) | inferred |
| 145 | 0x381db4 | (register, 0x52c8, 4) = float_mult((register, 0x5248, 4), (unique, 0x33ea00, 4)) | (register, 0x52c8, 4) | (register, 0x5248, 4), (unique, 0x33ea00, 4) | inferred |
| 146 | 0x381db4 | (register, 0x52cc, 4) = float_mult((register, 0x524c, 4), (unique, 0x33ea00, 4)) | (register, 0x52cc, 4) | (register, 0x524c, 4), (unique, 0x33ea00, 4) | inferred |
| 147 | 0x381db8 | (register, 0x4800, 4) = float_mult((unique, 0x33ea00, 4), (register, 0x5220, 4)) | (register, 0x4800, 4) | (unique, 0x33ea00, 4), (register, 0x5220, 4) | inferred |
| 148 | 0x381db8 | (register, 0x4804, 4) = float_mult((unique, 0x33ea00, 4), (register, 0x5224, 4)) | (register, 0x4804, 4) | (unique, 0x33ea00, 4), (register, 0x5224, 4) | inferred |
| 149 | 0x381db8 | (register, 0x4808, 4) = float_mult((unique, 0x33ea00, 4), (register, 0x5228, 4)) | (register, 0x4808, 4) | (unique, 0x33ea00, 4), (register, 0x5228, 4) | inferred |
| 150 | 0x381db8 | (register, 0x480c, 4) = float_mult((unique, 0x33ea00, 4), (register, 0x522c, 4)) | (register, 0x480c, 4) | (unique, 0x33ea00, 4), (register, 0x522c, 4) | inferred |
| 151 | 0x381db8 | (register, 0x52c0, 4) = float_add((register, 0x52c0, 4), (register, 0x4800, 4)) | (register, 0x52c0, 4) | (register, 0x52c0, 4), (register, 0x4800, 4) | inferred |
| 152 | 0x381db8 | (register, 0x52c4, 4) = float_add((register, 0x52c4, 4), (register, 0x4804, 4)) | (register, 0x52c4, 4) | (register, 0x52c4, 4), (register, 0x4804, 4) | inferred |
| 153 | 0x381db8 | (register, 0x52c8, 4) = float_add((register, 0x52c8, 4), (register, 0x4808, 4)) | (register, 0x52c8, 4) | (register, 0x52c8, 4), (register, 0x4808, 4) | inferred |
| 154 | 0x381db8 | (register, 0x52cc, 4) = float_add((register, 0x52cc, 4), (register, 0x480c, 4)) | (register, 0x52cc, 4) | (register, 0x52cc, 4), (register, 0x480c, 4) | inferred |
| 155 | 0x381dbc | (register, 0x4800, 4) = float_mult((unique, 0x33ea00, 4), (register, 0x5260, 4)) | (register, 0x4800, 4) | (unique, 0x33ea00, 4), (register, 0x5260, 4) | inferred |
| 156 | 0x381dbc | (register, 0x4804, 4) = float_mult((unique, 0x33ea00, 4), (register, 0x5264, 4)) | (register, 0x4804, 4) | (unique, 0x33ea00, 4), (register, 0x5264, 4) | inferred |
| 157 | 0x381dbc | (register, 0x4808, 4) = float_mult((unique, 0x33ea00, 4), (register, 0x5268, 4)) | (register, 0x4808, 4) | (unique, 0x33ea00, 4), (register, 0x5268, 4) | inferred |
| 158 | 0x381dbc | (register, 0x480c, 4) = float_mult((unique, 0x33ea00, 4), (register, 0x526c, 4)) | (register, 0x480c, 4) | (unique, 0x33ea00, 4), (register, 0x526c, 4) | inferred |
| 159 | 0x381dbc | (register, 0x5280, 4) = float_add((register, 0x5280, 4), (register, 0x4800, 4)) | (register, 0x5280, 4) | (register, 0x5280, 4), (register, 0x4800, 4) | inferred |
| 160 | 0x381dbc | (register, 0x5284, 4) = float_add((register, 0x5284, 4), (register, 0x4804, 4)) | (register, 0x5284, 4) | (register, 0x5284, 4), (register, 0x4804, 4) | inferred |
| 161 | 0x381dbc | (register, 0x5288, 4) = float_add((register, 0x5288, 4), (register, 0x4808, 4)) | (register, 0x5288, 4) | (register, 0x5288, 4), (register, 0x4808, 4) | inferred |
| 162 | 0x381dbc | (register, 0x528c, 4) = float_add((register, 0x528c, 4), (register, 0x480c, 4)) | (register, 0x528c, 4) | (register, 0x528c, 4), (register, 0x480c, 4) | inferred |
| 163 | 0x381dc0 | (register, 0x4800, 4) = float_mult((unique, 0x33ea00, 4), (register, 0x5260, 4)) | (register, 0x4800, 4) | (unique, 0x33ea00, 4), (register, 0x5260, 4) | inferred |
| 164 | 0x381dc0 | (register, 0x4804, 4) = float_mult((unique, 0x33ea00, 4), (register, 0x5264, 4)) | (register, 0x4804, 4) | (unique, 0x33ea00, 4), (register, 0x5264, 4) | inferred |
| 165 | 0x381dc0 | (register, 0x4808, 4) = float_mult((unique, 0x33ea00, 4), (register, 0x5268, 4)) | (register, 0x4808, 4) | (unique, 0x33ea00, 4), (register, 0x5268, 4) | inferred |
| 166 | 0x381dc0 | (register, 0x480c, 4) = float_mult((unique, 0x33ea00, 4), (register, 0x526c, 4)) | (register, 0x480c, 4) | (unique, 0x33ea00, 4), (register, 0x526c, 4) | inferred |
| 167 | 0x381dc0 | (register, 0x52a0, 4) = float_add((register, 0x52a0, 4), (register, 0x4800, 4)) | (register, 0x52a0, 4) | (register, 0x52a0, 4), (register, 0x4800, 4) | inferred |
| 168 | 0x381dc0 | (register, 0x52a4, 4) = float_add((register, 0x52a4, 4), (register, 0x4804, 4)) | (register, 0x52a4, 4) | (register, 0x52a4, 4), (register, 0x4804, 4) | inferred |
| 169 | 0x381dc0 | (register, 0x52a8, 4) = float_add((register, 0x52a8, 4), (register, 0x4808, 4)) | (register, 0x52a8, 4) | (register, 0x52a8, 4), (register, 0x4808, 4) | inferred |
| 170 | 0x381dc0 | (register, 0x52ac, 4) = float_add((register, 0x52ac, 4), (register, 0x480c, 4)) | (register, 0x52ac, 4) | (register, 0x52ac, 4), (register, 0x480c, 4) | inferred |
| 171 | 0x381dc4 | (register, 0x4800, 4) = float_mult((unique, 0x33ea00, 4), (register, 0x5260, 4)) | (register, 0x4800, 4) | (unique, 0x33ea00, 4), (register, 0x5260, 4) | inferred |
| 172 | 0x381dc4 | (register, 0x4804, 4) = float_mult((unique, 0x33ea00, 4), (register, 0x5264, 4)) | (register, 0x4804, 4) | (unique, 0x33ea00, 4), (register, 0x5264, 4) | inferred |
| 173 | 0x381dc4 | (register, 0x4808, 4) = float_mult((unique, 0x33ea00, 4), (register, 0x5268, 4)) | (register, 0x4808, 4) | (unique, 0x33ea00, 4), (register, 0x5268, 4) | inferred |
| 174 | 0x381dc4 | (register, 0x480c, 4) = float_mult((unique, 0x33ea00, 4), (register, 0x526c, 4)) | (register, 0x480c, 4) | (unique, 0x33ea00, 4), (register, 0x526c, 4) | inferred |
| 175 | 0x381dc4 | (register, 0x52c0, 4) = float_add((register, 0x52c0, 4), (register, 0x4800, 4)) | (register, 0x52c0, 4) | (register, 0x52c0, 4), (register, 0x4800, 4) | inferred |
| 176 | 0x381dc4 | (register, 0x52c4, 4) = float_add((register, 0x52c4, 4), (register, 0x4804, 4)) | (register, 0x52c4, 4) | (register, 0x52c4, 4), (register, 0x4804, 4) | inferred |
| 177 | 0x381dc4 | (register, 0x52c8, 4) = float_add((register, 0x52c8, 4), (register, 0x4808, 4)) | (register, 0x52c8, 4) | (register, 0x52c8, 4), (register, 0x4808, 4) | inferred |
| 178 | 0x381dc4 | (register, 0x52cc, 4) = float_add((register, 0x52cc, 4), (register, 0x480c, 4)) | (register, 0x52cc, 4) | (register, 0x52cc, 4), (register, 0x480c, 4) | inferred |
| 179 | 0x381dc8 | *((unique, 0x100001cf, 8)) = (register, 0x5280, 4) |  | (const, 0x1b1, 4), (unique, 0x100001cf, 8), (register, 0x5280, 4) | exact |
| 180 | 0x381dc8 | *((register, 0x3104, 8)) = (register, 0x52a0, 4) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x52a0, 4) | exact |
| 181 | 0x381dc8 | *((register, 0x3104, 8)) = (register, 0x52c0, 4) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x52c0, 4) | exact |
| 182 | 0x381dc8 | *((unique, 0x100001ef, 8)) = (register, 0x5284, 4) |  | (const, 0x1b1, 4), (unique, 0x100001ef, 8), (register, 0x5284, 4) | exact |
| 183 | 0x381dc8 | *((register, 0x3104, 8)) = (register, 0x52a4, 4) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x52a4, 4) | exact |
| 184 | 0x381dc8 | *((register, 0x3104, 8)) = (register, 0x52c4, 4) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x52c4, 4) | exact |
| 185 | 0x381dc8 | *((unique, 0x1000021f, 8)) = (register, 0x5288, 4) |  | (const, 0x1b1, 4), (unique, 0x1000021f, 8), (register, 0x5288, 4) | exact |
| 186 | 0x381dc8 | *((register, 0x3104, 8)) = (register, 0x52a8, 4) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x52a8, 4) | exact |
| 187 | 0x381dc8 | *((register, 0x3104, 8)) = (register, 0x52c8, 4) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x52c8, 4) | exact |
| 188 | 0x381dc8 | *((unique, 0x1000024f, 8)) = (register, 0x528c, 4) |  | (const, 0x1b1, 4), (unique, 0x1000024f, 8), (register, 0x528c, 4) | exact |
| 189 | 0x381dc8 | *((register, 0x3104, 8)) = (register, 0x52ac, 4) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x52ac, 4) | exact |
| 190 | 0x381dc8 | *((register, 0x3104, 8)) = (register, 0x52cc, 4) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x52cc, 4) | exact |
| 191 | 0x381dc8 | (unique, 0x100001cf, 8) = ptrsub((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x100001cf, 8) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 192 | 0x381dc8 | (register, 0x3104, 8) = ptrsub((register, 0x4060, 8), (const, 0x4, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0x4, 8) | inferred |
| 193 | 0x381dc8 | (register, 0x3104, 8) = ptrsub((register, 0x4060, 8), (const, 0x8, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0x8, 8) | inferred |
| 194 | 0x381dc8 | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0x1, 8), (const, 0xc, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 195 | 0x381dc8 | (unique, 0x100001ef, 8) = ptrsub((register, 0x3104, 8), (const, 0x0, 8)) | (unique, 0x100001ef, 8) | (register, 0x3104, 8), (const, 0x0, 8) | inferred |
| 196 | 0x381dc8 | (unique, 0x100001f7, 8) = ptradd((register, 0x4060, 8), (const, 0x1, 8), (const, 0xc, 8)) | (unique, 0x100001f7, 8) | (register, 0x4060, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 197 | 0x381dc8 | (register, 0x3104, 8) = ptrsub((unique, 0x100001f7, 8), (const, 0x4, 8)) | (register, 0x3104, 8) | (unique, 0x100001f7, 8), (const, 0x4, 8) | inferred |
| 198 | 0x381dc8 | (unique, 0x10000207, 8) = ptradd((register, 0x4060, 8), (const, 0x1, 8), (const, 0xc, 8)) | (unique, 0x10000207, 8) | (register, 0x4060, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 199 | 0x381dc8 | (register, 0x3104, 8) = ptrsub((unique, 0x10000207, 8), (const, 0x8, 8)) | (register, 0x3104, 8) | (unique, 0x10000207, 8), (const, 0x8, 8) | inferred |
| 200 | 0x381dc8 | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0x2, 8), (const, 0xc, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0x2, 8), (const, 0xc, 8) | inferred |
| 201 | 0x381dc8 | (unique, 0x1000021f, 8) = ptrsub((register, 0x3104, 8), (const, 0x0, 8)) | (unique, 0x1000021f, 8) | (register, 0x3104, 8), (const, 0x0, 8) | inferred |
| 202 | 0x381dc8 | (unique, 0x10000227, 8) = ptradd((register, 0x4060, 8), (const, 0x2, 8), (const, 0xc, 8)) | (unique, 0x10000227, 8) | (register, 0x4060, 8), (const, 0x2, 8), (const, 0xc, 8) | inferred |
| 203 | 0x381dc8 | (register, 0x3104, 8) = ptrsub((unique, 0x10000227, 8), (const, 0x4, 8)) | (register, 0x3104, 8) | (unique, 0x10000227, 8), (const, 0x4, 8) | inferred |
| 204 | 0x381dc8 | (unique, 0x10000237, 8) = ptradd((register, 0x4060, 8), (const, 0x2, 8), (const, 0xc, 8)) | (unique, 0x10000237, 8) | (register, 0x4060, 8), (const, 0x2, 8), (const, 0xc, 8) | inferred |
| 205 | 0x381dc8 | (register, 0x3104, 8) = ptrsub((unique, 0x10000237, 8), (const, 0x8, 8)) | (register, 0x3104, 8) | (unique, 0x10000237, 8), (const, 0x8, 8) | inferred |
| 206 | 0x381dc8 | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0x3, 8), (const, 0xc, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0x3, 8), (const, 0xc, 8) | inferred |
| 207 | 0x381dc8 | (unique, 0x1000024f, 8) = ptrsub((register, 0x3104, 8), (const, 0x0, 8)) | (unique, 0x1000024f, 8) | (register, 0x3104, 8), (const, 0x0, 8) | inferred |
| 208 | 0x381dc8 | (unique, 0x10000257, 8) = ptradd((register, 0x4060, 8), (const, 0x3, 8), (const, 0xc, 8)) | (unique, 0x10000257, 8) | (register, 0x4060, 8), (const, 0x3, 8), (const, 0xc, 8) | inferred |
| 209 | 0x381dc8 | (register, 0x3104, 8) = ptrsub((unique, 0x10000257, 8), (const, 0x4, 8)) | (register, 0x3104, 8) | (unique, 0x10000257, 8), (const, 0x4, 8) | inferred |
| 210 | 0x381dc8 | (unique, 0x10000267, 8) = ptradd((register, 0x4060, 8), (const, 0x3, 8), (const, 0xc, 8)) | (unique, 0x10000267, 8) | (register, 0x4060, 8), (const, 0x3, 8), (const, 0xc, 8) | inferred |
| 211 | 0x381dc8 | (register, 0x3104, 8) = ptrsub((unique, 0x10000267, 8), (const, 0x8, 8)) | (register, 0x3104, 8) | (unique, 0x10000267, 8), (const, 0x8, 8) | inferred |
| 212 | 0x381dc8 | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0x4, 8), (const, 0xc, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0x4, 8), (const, 0xc, 8) | inferred |
| 213 | 0x381dcc | (unique, 0x31400, 1) = int_notequal((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 214 | 0x381dcc | if ((unique, 0x31400, 1)) goto (ram, 0x381d9c, 1) |  | (ram, 0x381d9c, 1), (unique, 0x31400, 1) | inferred |
| 215 | 0x381dd0 | (unique, 0x31300, 1) = int_equal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 216 | 0x381dd0 | if ((unique, 0x31300, 1)) goto (ram, 0x381de0, 1) |  | (ram, 0x381de0, 1), (unique, 0x31300, 1) | inferred |
| 217 | 0x381dd0 | (unique, 0x100003d8, 8) = copy((unique, 0x24100, 8)) | (unique, 0x100003d8, 8) | (unique, 0x24100, 8) | inferred |
| 218 | 0x381dd0 | (unique, 0x10000400, 8) = copy((unique, 0x24100, 8)) | (unique, 0x10000400, 8) | (unique, 0x24100, 8) | inferred |
| 219 | 0x381de0 | (unique, 0x22f00, 4) = (register, 0x4010, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4010, 4), (const, 0x1, 4) | exact |
| 220 | 0x381de0 | (register, 0x4040, 8) = phi((unique, 0x100003d8, 8), (unique, 0x100003e0, 8), (unique, 0x100003e0, 8), (unique, 0x100003e0, 8), (unique, 0x100003e0, 8)) | (register, 0x4040, 8) | (unique, 0x100003d8, 8), (unique, 0x100003e0, 8), (unique, 0x100003... | inferred |
| 221 | 0x381de0 | (register, 0x4048, 8) = phi((unique, 0x10000400, 8), (register, 0x4008, 8), (register, 0x4008, 8), (register, 0x4008, 8), (register, 0x4008, 8)) | (register, 0x4048, 8) | (unique, 0x10000400, 8), (register, 0x4008, 8), (register, 0x4008, ... | inferred |
| 222 | 0x381de0 | (register, 0x4010, 4) = phi((unique, 0x79a00, 4), (register, 0x4010, 4), (register, 0x4010, 4), (register, 0x4010, 4), (register, 0x4010, 4)) | (register, 0x4010, 4) | (unique, 0x79a00, 4), (register, 0x4010, 4), (register, 0x4010, 4),... | inferred |
| 223 | 0x381de4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1000027f, 8) | exact |
| 224 | 0x381de4 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 225 | 0x381de4 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 226 | 0x381de4 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 227 | 0x381de4 | (register, 0x4050, 4) = phi((unique, 0x22f00, 4), (unique, 0x78c00, 4)) | (register, 0x4050, 4) | (unique, 0x22f00, 4), (unique, 0x78c00, 4) | inferred |
| 228 | 0x381de4 | (unique, 0x1000027f, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x1000027f, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 229 | 0x381de4 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 230 | 0x381de8 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x10000297, 8) | exact |
| 231 | 0x381de8 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 232 | 0x381de8 | (unique, 0xef00, 8) = ptrsub((register, 0x4018, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4018, 8), (const, 0x10, 8) | inferred |
| 233 | 0x381de8 | (unique, 0x10000297, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000297, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 234 | 0x381de8 | (unique, 0x1000029f, 8) = ptrsub((register, 0x4018, 8), (const, 0x10, 8)) | (unique, 0x1000029f, 8) | (register, 0x4018, 8), (const, 0x10, 8) | inferred |
| 235 | 0x381de8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000029f, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000029f, 8), (const, 0x4, 8) | inferred |
| 236 | 0x381dec | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100003a8, 8) | exact |
| 237 | 0x381dec | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 238 | 0x381dec | (unique, 0x100002af, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100002af, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 239 | 0x381dec | (unique, 0x100002b7, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100002b7, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 240 | 0x381dec | (unique, 0x100003a8, 8) = ptrsub((unique, 0x100002af, 8), (const, 0x0, 8)) | (unique, 0x100003a8, 8) | (unique, 0x100002af, 8), (const, 0x0, 8) | inferred |
| 241 | 0x381dec | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100002b7, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100002b7, 8), (const, 0x4, 8) | inferred |
| 242 | 0x381df0 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 243 | 0x381df0 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 244 | 0x381df4 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0x100002d7, 8) | exact |
| 245 | 0x381df4 | (unique, 0xc000, 8) = ptrsub((register, 0x4018, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4018, 8), (const, 0x20, 8) | inferred |
| 246 | 0x381df4 | (unique, 0x100002d7, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100002d7, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 247 | 0x381df8 | (register, 0x5080, 4) = float_mult((register, 0x5060, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5060, 4), (register, 0x5080, 4) | inferred |
| 248 | 0x381dfc | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 249 | 0x381dfc | (register, 0x5000, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 250 | 0x381e00 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 251 | 0x381e00 | (unique, 0x100002df, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100002df, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 252 | 0x381e00 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002df, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002df, 8), (const, 0x8, 8) | inferred |
| 253 | 0x381e04 | (unique, 0x176400, 4) = float_mult((register, 0x50e0, 4), (register, 0x50c0, 4)) | (unique, 0x176400, 4) | (register, 0x50e0, 4), (register, 0x50c0, 4) | inferred |
| 254 | 0x381e04 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 255 | 0x381e08 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 256 | 0x381e08 | (unique, 0x100002ef, 8) = ptrsub((register, 0x4018, 8), (const, 0x10, 8)) | (unique, 0x100002ef, 8) | (register, 0x4018, 8), (const, 0x10, 8) | inferred |
| 257 | 0x381e08 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002ef, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002ef, 8), (const, 0x8, 8) | inferred |
| 258 | 0x381e0c | *((unique, 0x100002ff, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x100002ff, 8), (register, 0x5000, 4) | exact |
| 259 | 0x381e0c | (unique, 0x100002ff, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100002ff, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 260 | 0x381e10 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 261 | 0x381e10 | (unique, 0x10000307, 8) = ptrsub((register, 0x4018, 8), (const, 0x20, 8)) | (unique, 0x10000307, 8) | (register, 0x4018, 8), (const, 0x20, 8) | inferred |
| 262 | 0x381e10 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000307, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000307, 8), (const, 0x4, 8) | inferred |
| 263 | 0x381e14 | (register, 0x50a0, 4) = float_mult((register, 0x5060, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x5060, 4), (register, 0x50a0, 4) | inferred |
| 264 | 0x381e18 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 265 | 0x381e18 | (register, 0x5020, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 266 | 0x381e1c | (unique, 0x78c00, 4) = (register, 0x4050, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x4050, 4), (const, 0xffffffff, 4) | exact |
| 267 | 0x381e20 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x50c0, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x50c0, 4) | inferred |
| 268 | 0x381e20 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 269 | 0x381e24 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 270 | 0x381e24 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 271 | 0x381e28 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 272 | 0x381e28 | (unique, 0x1000031f, 8) = ptrsub((register, 0x4018, 8), (const, 0x20, 8)) | (unique, 0x1000031f, 8) | (register, 0x4018, 8), (const, 0x20, 8) | inferred |
| 273 | 0x381e28 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000031f, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000031f, 8), (const, 0x8, 8) | inferred |
| 274 | 0x381e2c | (register, 0x5020, 4) = float_mult((register, 0x5060, 4), (register, 0x50e0, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (register, 0x50e0, 4) | inferred |
| 275 | 0x381e30 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5040, 4) | inferred |
| 276 | 0x381e30 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 277 | 0x381e34 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0xc, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 278 | 0x381e38 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x50c0, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x50c0, 4) | inferred |
| 279 | 0x381e38 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 280 | 0x381e40 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 281 | 0x381e40 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 282 | 0x381e44 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0xc, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 283 | 0x381e48 | (unique, 0x2800, 1) = int_sless((const, 0x1, 4), (unique, 0x78c00, 4)) | (unique, 0x2800, 1) | (const, 0x1, 4), (unique, 0x78c00, 4) | inferred |
| 284 | 0x381e48 | if ((unique, 0x2800, 1)) goto (ram, 0x381de4, 1) |  | (ram, 0x381de4, 1), (unique, 0x2800, 1) | inferred |
| 285 | 0x381e4c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 286 | 0x381e4c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x381ca0\n0x381ca4"]
    BB1["Block 1\n0x381ca8\n0x381cb4"]
    BB2["Block 2\n0x381cb4\n0x381cb4"]
    BB3["Block 3\n0x381cb4\n0x381cc8"]
    BB4["Block 4\n0x381ccc\n0x381cd8"]
    BB5["Block 5\n0x381cdc\n0x381ce8"]
    BB6["Block 6\n0x381ce8\n0x381ce8"]
    BB7["Block 7\n0x381ce8\n0x381d34"]
    BB8["Block 8\n0x381d38\n0x381d3c"]
    BB9["Block 9\n0x381d40\n0x381d98"]
    BB10["Block 10\n0x381d9c\n0x381dcc"]
    BB11["Block 11\n0x381dd0\n0x381dd0"]
    BB12["Block 12\n0x381e4c\n0x381e4c"]
    BB13["Block 13\n0x381de0\n0x381de0"]
    BB14["Block 14\n0x381de4\n0x381e48"]
    BB15["Block 15\n0x381e4c\n0x381e4c"]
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
| 0 | 0x381ca0 | 0x381ca4 | 0 | 2 |
| 1 | 0x381ca8 | 0x381cb4 | 1 | 2 |
| 2 | 0x381cb4 | 0x381cb4 | 1 | 1 |
| 3 | 0x381cb4 | 0x381cc8 | 2 | 2 |
| 4 | 0x381ccc | 0x381cd8 | 1 | 2 |
| 5 | 0x381cdc | 0x381ce8 | 1 | 2 |
| 6 | 0x381ce8 | 0x381ce8 | 1 | 1 |
| 7 | 0x381ce8 | 0x381d34 | 2 | 2 |
| 8 | 0x381d38 | 0x381d3c | 1 | 2 |
| 9 | 0x381d40 | 0x381d98 | 1 | 1 |
| 10 | 0x381d9c | 0x381dcc | 2 | 2 |
| 11 | 0x381dd0 | 0x381dd0 | 1 | 2 |
| 12 | 0x381e4c | 0x381e4c | 1 | 0 |
| 13 | 0x381de0 | 0x381de0 | 5 | 1 |
| 14 | 0x381de4 | 0x381e48 | 2 | 2 |
| 15 | 0x381e4c | 0x381e4c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x381ca0\n0x381ca7"]
    BB1["Block 1\n0x381ca8\n0x381ccb"]
    BB2["Block 2\n0x381ccc\n0x381cdb"]
    BB3["Block 3\n0x381cdc\n0x381d37"]
    BB4["Block 4\n0x381d38\n0x381d3f"]
    BB5["Block 5\n0x381d40\n0x381d9b"]
    BB6["Block 6\n0x381d9c\n0x381dcf"]
    BB7["Block 7\n0x381dd0\n0x381dd3"]
    BB8["Block 8\n0x381dd4\n0x381dd7"]
    BB9["Block 9\n0x381dd8\n0x381ddf"]
    BB10["Block 10\n0x381de0\n0x381de3"]
    BB11["Block 11\n0x381de4\n0x381e4b"]
    BB12["Block 12\n0x381e4c\n0x381e4f"]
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
| 0 | 0x381ca0 | 0x381ca7 | 2 |
| 1 | 0x381ca8 | 0x381ccb | 9 |
| 2 | 0x381ccc | 0x381cdb | 4 |
| 3 | 0x381cdc | 0x381d37 | 23 |
| 4 | 0x381d38 | 0x381d3f | 2 |
| 5 | 0x381d40 | 0x381d9b | 23 |
| 6 | 0x381d9c | 0x381dcf | 13 |
| 7 | 0x381dd0 | 0x381dd3 | 1 |
| 8 | 0x381dd4 | 0x381dd7 | 1 |
| 9 | 0x381dd8 | 0x381ddf | 2 |
| 10 | 0x381de0 | 0x381de3 | 1 |
| 11 | 0x381de4 | 0x381e4b | 26 |
| 12 | 0x381e4c | 0x381e4f | 1 |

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
| global_write | addr: (unique, 0x100001cf, 8) |
| global_write | addr: (register, 0x3104, 8) |
| global_write | addr: (register, 0x3104, 8) |
| global_write | addr: (unique, 0x100001ef, 8) |
| global_write | addr: (register, 0x3104, 8) |
| global_write | addr: (register, 0x3104, 8) |
| global_write | addr: (unique, 0x1000021f, 8) |
| global_write | addr: (register, 0x3104, 8) |
| global_write | addr: (register, 0x3104, 8) |
| global_write | addr: (unique, 0x1000024f, 8) |
| global_write | addr: (register, 0x3104, 8) |
| global_write | addr: (register, 0x3104, 8) |
| global_write | addr: (unique, 0x100002ff, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x869690` | — | — | INDIRECTION | No | Yes |
| `0x892350` | — | — | DATA | No | Yes |
| `0x38252c` | _rwVectorOpen | — | DATA | No | Yes |
| `0x3819ec` | _rwVectorSetMultFn | — | DATA | No | Yes |
