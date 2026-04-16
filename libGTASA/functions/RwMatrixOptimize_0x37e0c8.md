# Function: `RwMatrixOptimize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x37e0c8` |
| **Signature** | `RwMatrix * RwMatrixOptimize(RwMatrix * matrix, RwMatrixTolerance * tolerance)` |
| **Return Type** | `RwMatrix *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 84 |
| **Body Range** | `0x37e0c8` .. `0x37e217` |

## Function Metadata

**Comment:**

bamatrix.cpp:1061
DWARF DIE: 12ef12
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x37e0c8
 * Signature: RwMatrix * RwMatrixOptimize(RwMatrix * matrix, RwMatrixTolerance * tolerance)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 * TYPE: RwMatrix * | RwMatrix
 * TYPE: RwMatrixTolerance * | RwMatrixTolerance
 * TYPE: bool | bool
 * TYPE: uint | uint
 */

/* bamatrix.cpp:1061
   DWARF DIE: 12ef12
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RwMatrix * RwMatrixOptimize(RwMatrix *matrix,RwMatrixTolerance *tolerance)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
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
  
                    /* Unresolved local var: RwUInt32 flags@[???]
                       Unresolved local var: RwBool MatrixIsNormal@[???]
                       Unresolved local var: RwBool MatrixIsOrthogonal@[???]
                       Unresolved local var: RwBool MatrixIsIdentity@[???] */
  if (tolerance == (RwMatrixTolerance *)0x0) {
    tolerance = (RwMatrixTolerance *)((long)RwEngineInstance + (long)_ZL12matrixModule_0 + 0x18);
  }
                    /* Begin: inline RwReal _rwMatrixNormalError(RwMatrix * matrix)
                       Unresolved local var: RwV3d * z@[???]
                       Unresolved local var: RwV3d dot@[???]
                       Unresolved local var: RwReal result@[???] */
  fVar4 = (matrix->right).x;
  fVar7 = (matrix->right).y;
  fVar13 = (matrix->up).x;
  fVar5 = (matrix->up).y;
  fVar16 = (matrix->at).x;
  fVar11 = (matrix->at).y;
  fVar9 = (matrix->right).z;
  fVar15 = (matrix->up).z;
  fVar6 = (matrix->at).z;
                    /* Begin: inline RwReal _rwMatrixOrthogonalError(RwMatrix * matrix)
                       Unresolved local var: RwV3d dot@[???]
                       Unresolved local var: RwReal result@[???] */
  fVar12 = fVar11 * fVar11 + fVar16 * fVar16;
  fVar17 = fVar7 * fVar11 + fVar16 * fVar4 + fVar6 * fVar9;
  fVar8 = fVar7 * fVar5 + fVar13 * fVar4 + fVar15 * fVar9;
  fVar10 = fVar7 * fVar7 + fVar4 * fVar4 + fVar9 * fVar9 + -1.0;
  fVar14 = fVar13 * fVar13 + fVar5 * fVar5 + fVar15 * fVar15 + -1.0;
  fVar16 = fVar5 * fVar11 + fVar16 * fVar13 + fVar6 * fVar15;
  fVar11 = fVar12 + fVar6 * fVar6 + -1.0;
  fVar10 = fVar14 * fVar14 + fVar10 * fVar10 + fVar11 * fVar11;
  bVar3 = false;
  fVar8 = fVar17 * fVar17 + fVar16 * fVar16 + fVar8 * fVar8;
  if ((fVar10 <= tolerance->Normal) && (fVar8 <= tolerance->Orthogonal)) {
                    /* Begin: inline RwReal _rwMatrixIdentityError(RwMatrix * matrix)
                       Unresolved local var: RwReal error_x@[???]
                       Unresolved local var: RwReal error_y@[???]
                       Unresolved local var: RwReal error_z@[???]
                       Unresolved local var: RwReal error_w@[???]
                       Unresolved local var: RwReal result@[???]
                       Unresolved local var: RwV3d * mw@[???] */
    fVar11 = (matrix->pos).x;
    fVar16 = (matrix->pos).y;
    fVar14 = (matrix->pos).z;
    bVar3 = fVar7 * fVar7 + (fVar4 + -1.0) * (fVar4 + -1.0) + fVar9 * fVar9 +
            fVar15 * fVar15 + fVar13 * fVar13 + (fVar5 + -1.0) * (fVar5 + -1.0) +
            fVar12 + (fVar6 + -1.0) * (fVar6 + -1.0) +
            fVar16 * fVar16 + fVar11 * fVar11 + fVar14 * fVar14 <= tolerance->Identity;
  }
  uVar2 = matrix->flags | 1;
  if (tolerance->Normal < fVar10) {
    uVar2 = matrix->flags & 0xfffffffe;
  }
  uVar1 = uVar2 | 2;
  if (tolerance->Orthogonal < fVar8) {
    uVar1 = uVar2 & 0xfffffffd;
  }
  uVar2 = uVar1 | 0x20000;
  if (!bVar3) {
    uVar2 = uVar1 & 0xfffdffff;
  }
  matrix->flags = uVar2;
  return matrix;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x37e0c8` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x37e0c8` | **CBRANCH** | `` | `(ram, 0x37e0e8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 2 | `0x37e0d8` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a870, 4)` | Sign-extend integer to a larger bit-width |
| 3 | `0x37e0e4` | **INT_ADD** | `(unique, 0x1000017b, 8)` | `(unique, 0x10000173, 8), (unique, 0x1000002b, 8)` | Integer addition |
| 4 | `0x37e0e4` | **INT_ADD** | `(unique, 0x1000002b, 8)` | `(register, 0x4048, 8), (const, 0x18, 8)` | Integer addition |
| 5 | `0x37e0e4` | **CAST** | `(unique, 0x10000173, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 6 | `0x37e0e4` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000017b, 8)` | Type cast without changing bit representation |
| 7 | `0x37e0e8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000113, 8)` | Load value from memory address |
| 8 | `0x37e0e8` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 9 | `0x37e0e8` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x37e0e8` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x37e0e8` | **PTRSUB** | `(unique, 0x1000003b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x37e0e8` | **PTRSUB** | `(unique, 0x10000113, 8)` | `(unique, 0x10000033, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x37e0e8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000003b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x37e0ec` | **LOAD** | `(register, 0x52a0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000053, 8)` | Load value from memory address |
| 15 | `0x37e0ec` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 16 | `0x37e0ec` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x37e0ec` | **PTRSUB** | `(unique, 0x10000053, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x37e0ec` | **PTRSUB** | `(unique, 0x1000005b, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x37e0ec` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000005b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x37e0f0` | **LOAD** | `(register, 0x52e0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000073, 8)` | Load value from memory address |
| 21 | `0x37e0f0` | **LOAD** | `(register, 0x5280, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 22 | `0x37e0f0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x37e0f0` | **PTRSUB** | `(unique, 0x10000073, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x37e0f0` | **PTRSUB** | `(unique, 0x1000007b, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x37e0f0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000007b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x37e0f4` | **LOAD** | `(register, 0x5220, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 27 | `0x37e0f4` | **PTRSUB** | `(unique, 0x1000008b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x37e0f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000008b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x37e0f8` | **LOAD** | `(register, 0x52c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 30 | `0x37e0f8` | **PTRSUB** | `(unique, 0x1000009b, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x37e0f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000009b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x37e0fc` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 33 | `0x37e0fc` | **PTRSUB** | `(unique, 0x100000ab, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x37e0fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000ab, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x37e100` | **FLOAT_MULT** | `(register, 0x5260, 4)` | `(register, 0x50e0, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 36 | `0x37e104` | **FLOAT_MULT** | `(register, 0x5240, 4)` | `(register, 0x52a0, 4), (register, 0x52a0, 4)` | Floating-point multiplication |
| 37 | `0x37e108` | **FLOAT_MULT** | `(register, 0x5300, 4)` | `(register, 0x5280, 4), (register, 0x5280, 4)` | Floating-point multiplication |
| 38 | `0x37e10c` | **FLOAT_MULT** | `(register, 0x5320, 4)` | `(register, 0x5080, 4), (register, 0x5280, 4)` | Floating-point multiplication |
| 39 | `0x37e110` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5220, 4), (register, 0x5220, 4)` | Floating-point multiplication |
| 40 | `0x37e114` | **FLOAT_MULT** | `(register, 0x5200, 4)` | `(register, 0x52c0, 4), (register, 0x52c0, 4)` | Floating-point multiplication |
| 41 | `0x37e118` | **FLOAT_MULT** | `(register, 0x5340, 4)` | `(register, 0x50e0, 4), (register, 0x5280, 4)` | Floating-point multiplication |
| 42 | `0x37e11c` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 43 | `0x37e120` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 44 | `0x37e120` | **FLOAT_ADD** | `(register, 0x5360, 4)` | `(register, 0x5260, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 45 | `0x37e124` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x52e0, 4), (register, 0x52e0, 4)` | Floating-point multiplication |
| 46 | `0x37e124` | **FLOAT_ADD** | `(register, 0x5280, 4)` | `(register, 0x5300, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 47 | `0x37e128` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x52e0, 4), (register, 0x52a0, 4)` | Floating-point multiplication |
| 48 | `0x37e128` | **FLOAT_ADD** | `(register, 0x5300, 4)` | `(register, 0x5320, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 49 | `0x37e12c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 50 | `0x37e12c` | **FLOAT_ADD** | `(register, 0x5320, 4)` | `(register, 0x5240, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 51 | `0x37e134` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x52e0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 52 | `0x37e134` | **FLOAT_ADD** | `(register, 0x52e0, 4)` | `(register, 0x5340, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 53 | `0x37e138` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x52a0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 54 | `0x37e138` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 55 | `0x37e13c` | **FLOAT_ADD** | `(register, 0x52a0, 4)` | `(register, 0x5360, 4), (register, 0x50a0, 4)` | Floating-point addition |
| 56 | `0x37e140` | **FLOAT_ADD** | `(register, 0x5320, 4)` | `(register, 0x5320, 4), (register, 0x5200, 4)` | Floating-point addition |
| 57 | `0x37e144` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100000bb, 8)` | Load value from memory address |
| 58 | `0x37e144` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 59 | `0x37e144` | **PTRSUB** | `(unique, 0x100000bb, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x37e144` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x37e148` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x5220, 4)` | Floating-point multiplication |
| 62 | `0x37e148` | **FLOAT_ADD** | `(register, 0x52e0, 4)` | `(register, 0x52e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 63 | `0x37e14c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x52c0, 4), (register, 0x5220, 4)` | Floating-point multiplication |
| 64 | `0x37e14c` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 65 | `0x37e150` | **FLOAT_ADD** | `(register, 0x5220, 4)` | `(register, 0x52a0, 4), (const, 0xbf800000, 4)` | Floating-point addition |
| 66 | `0x37e154` | **FLOAT_ADD** | `(register, 0x52a0, 4)` | `(register, 0x5320, 4), (const, 0xbf800000, 4)` | Floating-point addition |
| 67 | `0x37e158` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 68 | `0x37e158` | **FLOAT_ADD** | `(register, 0x5340, 4)` | `(register, 0x5280, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 69 | `0x37e15c` | **FLOAT_MULT** | `(register, 0x52a0, 4)` | `(register, 0x52a0, 4), (register, 0x52a0, 4)` | Floating-point multiplication |
| 70 | `0x37e160` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x52c0, 4)` | Floating-point multiplication |
| 71 | `0x37e160` | **FLOAT_ADD** | `(register, 0x5300, 4)` | `(register, 0x5300, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 72 | `0x37e164` | **FLOAT_ADD** | `(register, 0x52c0, 4)` | `(register, 0x5340, 4), (const, 0xbf800000, 4)` | Floating-point addition |
| 73 | `0x37e168` | **FLOAT_MULT** | `(register, 0x52e0, 4)` | `(register, 0x52e0, 4), (register, 0x52e0, 4)` | Floating-point multiplication |
| 74 | `0x37e16c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5220, 4), (register, 0x5220, 4)` | Floating-point multiplication |
| 75 | `0x37e16c` | **FLOAT_ADD** | `(register, 0x5220, 4)` | `(register, 0x52a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 76 | `0x37e170` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x52c0, 4), (register, 0x52c0, 4)` | Floating-point multiplication |
| 77 | `0x37e170` | **FLOAT_ADD** | `(register, 0x5220, 4)` | `(register, 0x5220, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 78 | `0x37e174` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5300, 4), (register, 0x5300, 4)` | Floating-point multiplication |
| 79 | `0x37e174` | **FLOAT_ADD** | `(register, 0x52a0, 4)` | `(register, 0x52e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 80 | `0x37e178` | **COPY** | `(unique, 0x10000029, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 81 | `0x37e17c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5220, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 82 | `0x37e180` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50e0, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 83 | `0x37e180` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x52a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 84 | `0x37e184` | **CBRANCH** | `` | `(ram, 0x37e1dc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 85 | `0x37e188` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x50e0, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 86 | `0x37e18c` | **CBRANCH** | `` | `(ram, 0x37e1dc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 87 | `0x37e190` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0xbf800000, 4)` | Floating-point addition |
| 88 | `0x37e194` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0xbf800000, 4)` | Floating-point addition |
| 89 | `0x37e198` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x50c0, 4), (const, 0xbf800000, 4)` | Floating-point addition |
| 90 | `0x37e19c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 91 | `0x37e19c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5260, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 92 | `0x37e1a0` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x100000d3, 8)` | Load value from memory address |
| 93 | `0x37e1a0` | **LOAD** | `(register, 0x5260, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 94 | `0x37e1a0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x37e1a0` | **PTRSUB** | `(unique, 0x100000d3, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x37e1a0` | **PTRSUB** | `(unique, 0x100000db, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x37e1a0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100000db, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x37e1a4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 99 | `0x37e1a4` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5240, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 100 | `0x37e1a8` | **LOAD** | `(register, 0x5240, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 101 | `0x37e1a8` | **PTRSUB** | `(unique, 0x100000eb, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x37e1a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000eb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x37e1ac` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point addition |
| 104 | `0x37e1b0` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5200, 4), (register, 0x5080, 4)` | Floating-point addition |
| 105 | `0x37e1b4` | **LOAD** | `(register, 0x52a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 106 | `0x37e1b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x37e1b8` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point addition |
| 108 | `0x37e1bc` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5260, 4), (register, 0x5260, 4)` | Floating-point multiplication |
| 109 | `0x37e1c0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 110 | `0x37e1c0` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5280, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 111 | `0x37e1c4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 112 | `0x37e1c4` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 113 | `0x37e1c8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5240, 4), (register, 0x5240, 4)` | Floating-point multiplication |
| 114 | `0x37e1c8` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 115 | `0x37e1cc` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point addition |
| 116 | `0x37e1d0` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point addition |
| 117 | `0x37e1d4` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (register, 0x52a0, 4)` | Floating-point less-than-or-equal |
| 118 | `0x37e1dc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 119 | `0x37e1dc` | **MULTIEQUAL** | `(unique, 0x10000027, 1)` | `(unique, 0x10000029, 1), (unique, 0x10000029, 1), (register, 0x100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x37e1dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x37e1e0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5220, 4)` | Floating-point less-than |
| 122 | `0x37e1e4` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Bitwise OR |
| 123 | `0x37e1e8` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0xfffffffe, 4)` | Bitwise AND |
| 124 | `0x37e1ec` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 125 | `0x37e1ec` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000016b, 4), (unique, 0x1000016f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x37e1ec` | **COPY** | `(unique, 0x1000016b, 4)` | `(unique, 0x59b00, 4)` | Direct copy/assignment of a value |
| 127 | `0x37e1ec` | **COPY** | `(unique, 0x1000016f, 4)` | `(unique, 0x24300, 4)` | Direct copy/assignment of a value |
| 128 | `0x37e1f0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x50e0, 4)` | Floating-point less-than |
| 129 | `0x37e1f4` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x3b200, 4), (const, 0x2, 4)` | Bitwise OR |
| 130 | `0x37e1f8` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x3b200, 4), (const, 0xfffffffd, 4)` | Bitwise AND |
| 131 | `0x37e1fc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 132 | `0x37e1fc` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000163, 4), (unique, 0x10000167, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x37e1fc` | **COPY** | `(unique, 0x10000163, 4)` | `(unique, 0x59b00, 4)` | Direct copy/assignment of a value |
| 134 | `0x37e1fc` | **COPY** | `(unique, 0x10000167, 4)` | `(unique, 0x24300, 4)` | Direct copy/assignment of a value |
| 135 | `0x37e200` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x3b200, 4), (const, 0x20000, 4)` | Bitwise OR |
| 136 | `0x37e204` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x3b200, 4), (const, 0xfffdffff, 4)` | Bitwise AND |
| 137 | `0x37e20c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x1000002a, 1)` | Conditional branch based on boolean condition |
| 138 | `0x37e20c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000015b, 4), (unique, 0x1000015f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x37e20c` | **BOOL_NEGATE** | `(unique, 0x1000002a, 1)` | `(unique, 0x10000027, 1)` | Boolean NOT (logical negation) |
| 140 | `0x37e20c` | **COPY** | `(unique, 0x1000015b, 4)` | `(unique, 0x59b00, 4)` | Direct copy/assignment of a value |
| 141 | `0x37e20c` | **COPY** | `(unique, 0x1000015f, 4)` | `(unique, 0x24300, 4)` | Direct copy/assignment of a value |
| 142 | `0x37e210` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4)` | Store value to memory address |
| 143 | `0x37e210` | **INDIRECT** | `(ram, 0x99a870, 4)` | `(ram, 0x99a870, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x37e210` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x37e210` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x37e214` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 147 | `0x37e214` | **COPY** | `(ram, 0x99a870, 4)` | `(ram, 0x99a870, 4)` | Direct copy/assignment of a value |
| 148 | `0x37e214` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| COPY | Direct copy/assignment of a value |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_LESS | Floating-point less-than |
| INT_OR | Bitwise OR |
| INT_AND | Bitwise AND |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar17 | (register, 0x52e0, 4) | ? | — | 159 | 186 | 27 |
| matrix | (register, 0x4000, 8) | ? | — | 389 | 583 | 194 |
| tolerance | (unique, 0x23700, 8) | ? | — | 438 | 600 | 162 |
| tolerance | (register, 0x4008, 8) | ? | — | 438 | 581 | 143 |
| tolerance | (register, 0x4008, 8) | ? | — | 0 | 438 | 438 |
| fVar7 | (register, 0x50e0, 4) | ? | — | 32 | 114 | 82 |
| fVar8 | (register, 0x50e0, 4) | ? | — | 161 | 211 | 50 |
| fVar8 | (register, 0x50e0, 4) | ? | — | 212 | 518 | 306 |
| fVar5 | (register, 0x5080, 4) | ? | — | 44 | 234 | 190 |
| fVar6 | (register, 0x50c0, 4) | ? | — | 74 | 239 | 165 |
| bVar3 | (unique, 0x10000027, 1) | ? | — | 549 | 552 | 3 |
| bVar3 | (unique, 0x10000029, 1) | ? | — | 549 | 551 | 2 |
| bVar3 | (register, 0x100, 1) | ? | — | 505 | 549 | 44 |
| fVar4 | (register, 0x5040, 4) | ? | — | 26 | 229 | 203 |
| uVar1 | (unique, 0x3b200, 4) | ? | — | 367 | 405 | 38 |
| uVar1 | (unique, 0x10000163, 4) | ? | — | 405 | 595 | 190 |
| uVar1 | (unique, 0x10000167, 4) | ? | — | 405 | 596 | 191 |
| uVar2 | (unique, 0x3b200, 4) | ? | — | 358 | 406 | 48 |
| uVar2 | (unique, 0x3b200, 4) | ? | — | 387 | 404 | 17 |
| uVar2 | (unique, 0x1000015b, 4) | ? | — | 404 | 593 | 189 |
| uVar2 | (unique, 0x1000015f, 4) | ? | — | 404 | 594 | 190 |
| uVar2 | (unique, 0x1000016b, 4) | ? | — | 406 | 597 | 191 |
| uVar2 | (unique, 0x1000016f, 4) | ? | — | 406 | 598 | 192 |
| fVar15 | (register, 0x52c0, 4) | ? | — | 68 | 179 | 111 |
| fVar16 | (register, 0x5260, 4) | ? | — | 253 | 287 | 34 |
| fVar16 | (register, 0x52e0, 4) | ? | — | 50 | 132 | 82 |
| fVar16 | (register, 0x5300, 4) | ? | — | 180 | 195 | 15 |
| fVar13 | (register, 0x52a0, 4) | ? | — | 38 | 134 | 96 |
| fVar14 | (register, 0x5240, 4) | ? | — | 261 | 296 | 35 |
| fVar14 | (register, 0x52a0, 4) | ? | — | 167 | 174 | 7 |
| fVar11 | (register, 0x50c0, 4) | ? | — | 247 | 294 | 47 |
| fVar11 | (register, 0x5280, 4) | ? | — | 56 | 109 | 53 |
| fVar11 | (register, 0x52c0, 4) | ? | — | 181 | 193 | 12 |
| fVar12 | (register, 0x5280, 4) | ? | — | 122 | 293 | 171 |
| fVar9 | (register, 0x5220, 4) | ? | — | 62 | 160 | 98 |
| fVar10 | (register, 0x5220, 4) | ? | — | 162 | 191 | 29 |
| fVar10 | (register, 0x5220, 4) | ? | — | 194 | 511 | 317 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| matrix | RwMatrix * | 1 |
| tolerance | RwMatrixTolerance * | 3 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| matrix | RwMatrix * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| tolerance | (register, 0x4008, 8) | 0x37e0e8 | PTRSUB@0x37e144, PTRSUB@0x37e144, PTRSUB@0x37e1b4 |
| bVar3 | (unique, 0x10000027, 1) | 0x37e1dc | BOOL_NEGATE@0x37e20c |
| uVar1 | (unique, 0x3b200, 4) | 0x37e1fc | INT_OR@0x37e200, INT_AND@0x37e204 |
| uVar2 | (unique, 0x3b200, 4) | 0x37e1ec | INT_OR@0x37e1f4, INT_AND@0x37e1f8 |
| uVar2 | (unique, 0x3b200, 4) | 0x37e20c | STORE@0x37e210 |

### SSA Def-Use Graph

Nodes: 37 | Edges: 134

## Decompiler AST

Nodes: 311 | Edges: 310

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x37e0c8 | — |
| block_1 | BlockNode | B1 | 0x37e0cc | — |
| block_2 | BlockNode | B2 | 0x37e0e8 | — |
| block_3 | BlockNode | B3 | 0x37e188 | — |
| block_4 | BlockNode | B4 | 0x37e190 | — |
| block_5 | BlockNode | B5 | 0x37e1dc | — |
| block_6 | BlockNode | B6 | 0x37e1ec | — |
| block_7 | BlockNode | B7 | 0x37e1ec | — |
| block_8 | BlockNode | B8 | 0x37e1fc | — |
| block_9 | BlockNode | B9 | 0x37e1fc | — |
| block_10 | BlockNode | B10 | 0x37e20c | — |
| block_11 | BlockNode | B11 | 0x37e20c | — |
| stmt_0 | StmtNode | assignment | 0x37e0c8 | 0 |
| expr_1 | ExprNode | (unique, 0x31400, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x37e0c8 | 1 |
| expr_3 | ExprNode | None (ram, 0x37e0e8, 1), (unique, 0x31400, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x37e0d8 | 2 |
| expr_5 | ExprNode | (register, 0x4048, 8) (ram, 0x99a870, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x37e0e4 | 3 |
| expr_7 | ExprNode | (unique, 0x1000017b, 8) (unique, 0x10000173, 8), (unique, 0x1000002b, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x37e0e4 | 4 |
| expr_9 | ExprNode | (unique, 0x1000002b, 8) (register, 0x4048, 8), (const, 0x18, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x37e0e4 | 5 |
| expr_11 | ExprNode | (unique, 0x10000173, 8) (ram, 0x99a358, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x37e0e4 | 6 |
| expr_13 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000017b, 8) | — | — |
| stmt_14 | StmtNode | load | 0x37e0e8 | 7 |
| expr_15 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000113, 8) | — | — |
| stmt_16 | StmtNode | load | 0x37e0e8 | 8 |
| expr_17 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x37e0e8 | 9 |
| expr_19 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (unique, 0x23700, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x37e0e8 | 10 |
| expr_21 | ExprNode | (unique, 0x10000033, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x37e0e8 | 11 |
| expr_23 | ExprNode | (unique, 0x1000003b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x37e0e8 | 12 |
| expr_25 | ExprNode | (unique, 0x10000113, 8) (unique, 0x10000033, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x37e0e8 | 13 |
| expr_27 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000003b, 8), (const, 0x4, 8) | — | — |
| stmt_28 | StmtNode | load | 0x37e0ec | 14 |
| expr_29 | ExprNode | (register, 0x52a0, 4) (const, 0x1b1, 4), (unique, 0x10000053, 8) | — | — |
| stmt_30 | StmtNode | load | 0x37e0ec | 15 |
| expr_31 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x37e0ec | 16 |
| expr_33 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x37e0ec | 17 |
| expr_35 | ExprNode | (unique, 0x10000053, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x37e0ec | 18 |
| expr_37 | ExprNode | (unique, 0x1000005b, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x37e0ec | 19 |
| expr_39 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000005b, 8), (const, 0x4, 8) | — | — |
| stmt_40 | StmtNode | load | 0x37e0f0 | 20 |
| expr_41 | ExprNode | (register, 0x52e0, 4) (const, 0x1b1, 4), (unique, 0x10000073, 8) | — | — |
| stmt_42 | StmtNode | load | 0x37e0f0 | 21 |
| expr_43 | ExprNode | (register, 0x5280, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x37e0f0 | 22 |
| expr_45 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x37e0f0 | 23 |
| expr_47 | ExprNode | (unique, 0x10000073, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x37e0f0 | 24 |
| expr_49 | ExprNode | (unique, 0x1000007b, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x37e0f0 | 25 |
| expr_51 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000007b, 8), (const, 0x4, 8) | — | — |
| stmt_52 | StmtNode | load | 0x37e0f4 | 26 |
| expr_53 | ExprNode | (register, 0x5220, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x37e0f4 | 27 |
| expr_55 | ExprNode | (unique, 0x1000008b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x37e0f4 | 28 |
| expr_57 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000008b, 8), (const, 0x8, 8) | — | — |
| stmt_58 | StmtNode | load | 0x37e0f8 | 29 |
| expr_59 | ExprNode | (register, 0x52c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x37e0f8 | 30 |
| expr_61 | ExprNode | (unique, 0x1000009b, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x37e0f8 | 31 |
| expr_63 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000009b, 8), (const, 0x8, 8) | — | — |
| stmt_64 | StmtNode | load | 0x37e0fc | 32 |
| expr_65 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x37e0fc | 33 |
| expr_67 | ExprNode | (unique, 0x100000ab, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x37e0fc | 34 |
| expr_69 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000ab, 8), (const, 0x8, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x37e100 | 35 |
| expr_71 | ExprNode | (register, 0x5260, 4) (register, 0x50e0, 4), (register, 0x50e0, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x37e104 | 36 |
| expr_73 | ExprNode | (register, 0x5240, 4) (register, 0x52a0, 4), (register, 0x52a0, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x37e108 | 37 |
| expr_75 | ExprNode | (register, 0x5300, 4) (register, 0x5280, 4), (register, 0x5280, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x37e10c | 38 |
| expr_77 | ExprNode | (register, 0x5320, 4) (register, 0x5080, 4), (register, 0x5280, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x37e110 | 39 |
| expr_79 | ExprNode | (register, 0x50a0, 4) (register, 0x5220, 4), (register, 0x5220, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x37e114 | 40 |
| expr_81 | ExprNode | (register, 0x5200, 4) (register, 0x52c0, 4), (register, 0x52c0, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x37e118 | 41 |
| expr_83 | ExprNode | (register, 0x5340, 4) (register, 0x50e0, 4), (register, 0x5280, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x37e11c | 42 |
| expr_85 | ExprNode | (register, 0x50e0, 4) (register, 0x50e0, 4), (register, 0x5080, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x37e120 | 43 |
| expr_87 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x37e120 | 44 |
| expr_89 | ExprNode | (register, 0x5360, 4) (register, 0x5260, 4), (unique, 0x176400, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x37e124 | 45 |
| expr_91 | ExprNode | (unique, 0x176400, 4) (register, 0x52e0, 4), (register, 0x52e0, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x37e124 | 46 |
| expr_93 | ExprNode | (register, 0x5280, 4) (register, 0x5300, 4), (unique, 0x176400, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x37e128 | 47 |
| expr_95 | ExprNode | (unique, 0x176400, 4) (register, 0x52e0, 4), (register, 0x52a0, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x37e128 | 48 |
| expr_97 | ExprNode | (register, 0x5300, 4) (register, 0x5320, 4), (unique, 0x176400, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x37e12c | 49 |
| expr_99 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (register, 0x5080, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x37e12c | 50 |
| expr_101 | ExprNode | (register, 0x5320, 4) (register, 0x5240, 4), (unique, 0x176400, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x37e134 | 51 |
| expr_103 | ExprNode | (unique, 0x176400, 4) (register, 0x52e0, 4), (register, 0x5040, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x37e134 | 52 |
| expr_105 | ExprNode | (register, 0x52e0, 4) (register, 0x5340, 4), (unique, 0x176400, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x37e138 | 53 |
| expr_107 | ExprNode | (unique, 0x176400, 4) (register, 0x52a0, 4), (register, 0x5040, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x37e138 | 54 |
| expr_109 | ExprNode | (register, 0x50e0, 4) (register, 0x50e0, 4), (unique, 0x176400, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x37e13c | 55 |
| expr_111 | ExprNode | (register, 0x52a0, 4) (register, 0x5360, 4), (register, 0x50a0, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x37e140 | 56 |
| expr_113 | ExprNode | (register, 0x5320, 4) (register, 0x5320, 4), (register, 0x5200, 4) | — | — |
| stmt_114 | StmtNode | load | 0x37e144 | 57 |
| expr_115 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100000bb, 8) | — | — |
| stmt_116 | StmtNode | load | 0x37e144 | 58 |
| expr_117 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x37e144 | 59 |
| expr_119 | ExprNode | (unique, 0x100000bb, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x37e144 | 60 |
| expr_121 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x37e148 | 61 |
| expr_123 | ExprNode | (unique, 0x176400, 4) (register, 0x50c0, 4), (register, 0x5220, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x37e148 | 62 |
| expr_125 | ExprNode | (register, 0x52e0, 4) (register, 0x52e0, 4), (unique, 0x176400, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x37e14c | 63 |
| expr_127 | ExprNode | (unique, 0x176400, 4) (register, 0x52c0, 4), (register, 0x5220, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x37e14c | 64 |
| expr_129 | ExprNode | (register, 0x50e0, 4) (register, 0x50e0, 4), (unique, 0x176400, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x37e150 | 65 |
| expr_131 | ExprNode | (register, 0x5220, 4) (register, 0x52a0, 4), (const, 0xbf800000, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x37e154 | 66 |
| expr_133 | ExprNode | (register, 0x52a0, 4) (register, 0x5320, 4), (const, 0xbf800000, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x37e158 | 67 |
| expr_135 | ExprNode | (unique, 0x176400, 4) (register, 0x50c0, 4), (register, 0x50c0, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x37e158 | 68 |
| expr_137 | ExprNode | (register, 0x5340, 4) (register, 0x5280, 4), (unique, 0x176400, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x37e15c | 69 |
| expr_139 | ExprNode | (register, 0x52a0, 4) (register, 0x52a0, 4), (register, 0x52a0, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x37e160 | 70 |
| expr_141 | ExprNode | (unique, 0x176400, 4) (register, 0x50c0, 4), (register, 0x52c0, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x37e160 | 71 |
| expr_143 | ExprNode | (register, 0x5300, 4) (register, 0x5300, 4), (unique, 0x176400, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x37e164 | 72 |
| expr_145 | ExprNode | (register, 0x52c0, 4) (register, 0x5340, 4), (const, 0xbf800000, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x37e168 | 73 |
| expr_147 | ExprNode | (register, 0x52e0, 4) (register, 0x52e0, 4), (register, 0x52e0, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x37e16c | 74 |
| expr_149 | ExprNode | (unique, 0x176400, 4) (register, 0x5220, 4), (register, 0x5220, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x37e16c | 75 |
| expr_151 | ExprNode | (register, 0x5220, 4) (register, 0x52a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x37e170 | 76 |
| expr_153 | ExprNode | (unique, 0x176400, 4) (register, 0x52c0, 4), (register, 0x52c0, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x37e170 | 77 |
| expr_155 | ExprNode | (register, 0x5220, 4) (register, 0x5220, 4), (unique, 0x176400, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x37e174 | 78 |
| expr_157 | ExprNode | (unique, 0x176400, 4) (register, 0x5300, 4), (register, 0x5300, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x37e174 | 79 |
| expr_159 | ExprNode | (register, 0x52a0, 4) (register, 0x52e0, 4), (unique, 0x176400, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x37e178 | 80 |
| expr_161 | ExprNode | (unique, 0x10000029, 1) (const, 0x0, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x37e17c | 81 |
| expr_163 | ExprNode | (register, 0x100, 1) (register, 0x5220, 4), (register, 0x5000, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x37e180 | 82 |
| expr_165 | ExprNode | (unique, 0x176400, 4) (register, 0x50e0, 4), (register, 0x50e0, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x37e180 | 83 |
| expr_167 | ExprNode | (register, 0x50e0, 4) (register, 0x52a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_168 | StmtNode | branch | 0x37e184 | 84 |
| expr_169 | ExprNode | None (ram, 0x37e1dc, 1), (register, 0x100, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x37e188 | 85 |
| expr_171 | ExprNode | (register, 0x100, 1) (register, 0x50e0, 4), (register, 0x5020, 4) | — | — |
| stmt_172 | StmtNode | branch | 0x37e18c | 86 |
| expr_173 | ExprNode | None (ram, 0x37e1dc, 1), (register, 0x100, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x37e190 | 87 |
| expr_175 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0xbf800000, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x37e194 | 88 |
| expr_177 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (const, 0xbf800000, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x37e198 | 89 |
| expr_179 | ExprNode | (register, 0x5060, 4) (register, 0x50c0, 4), (const, 0xbf800000, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x37e19c | 90 |
| expr_181 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x37e19c | 91 |
| expr_183 | ExprNode | (register, 0x5040, 4) (register, 0x5260, 4), (unique, 0x176400, 4) | — | — |
| stmt_184 | StmtNode | load | 0x37e1a0 | 92 |
| expr_185 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0x100000d3, 8) | — | — |
| stmt_186 | StmtNode | load | 0x37e1a0 | 93 |
| expr_187 | ExprNode | (register, 0x5260, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x37e1a0 | 94 |
| expr_189 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x37e1a0 | 95 |
| expr_191 | ExprNode | (unique, 0x100000d3, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x37e1a0 | 96 |
| expr_193 | ExprNode | (unique, 0x100000db, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x37e1a0 | 97 |
| expr_195 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100000db, 8), (const, 0x4, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x37e1a4 | 98 |
| expr_197 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (register, 0x5080, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x37e1a4 | 99 |
| expr_199 | ExprNode | (register, 0x5080, 4) (register, 0x5240, 4), (unique, 0x176400, 4) | — | — |
| stmt_200 | StmtNode | load | 0x37e1a8 | 100 |
| expr_201 | ExprNode | (register, 0x5240, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x37e1a8 | 101 |
| expr_203 | ExprNode | (unique, 0x100000eb, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x37e1a8 | 102 |
| expr_205 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000eb, 8), (const, 0x8, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x37e1ac | 103 |
| expr_207 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x50a0, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x37e1b0 | 104 |
| expr_209 | ExprNode | (register, 0x5080, 4) (register, 0x5200, 4), (register, 0x5080, 4) | — | — |
| stmt_210 | StmtNode | load | 0x37e1b4 | 105 |
| expr_211 | ExprNode | (register, 0x52a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x37e1b4 | 106 |
| expr_213 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x37e1b8 | 107 |
| expr_215 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5080, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x37e1bc | 108 |
| expr_217 | ExprNode | (register, 0x5080, 4) (register, 0x5260, 4), (register, 0x5260, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x37e1c0 | 109 |
| expr_219 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x37e1c0 | 110 |
| expr_221 | ExprNode | (register, 0x5060, 4) (register, 0x5280, 4), (unique, 0x176400, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x37e1c4 | 111 |
| expr_223 | ExprNode | (unique, 0x176400, 4) (register, 0x50c0, 4), (register, 0x50c0, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x37e1c4 | 112 |
| expr_225 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x37e1c8 | 113 |
| expr_227 | ExprNode | (unique, 0x176400, 4) (register, 0x5240, 4), (register, 0x5240, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x37e1c8 | 114 |
| expr_229 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x37e1cc | 115 |
| expr_231 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x37e1d0 | 116 |
| expr_233 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5080, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x37e1d4 | 117 |
| expr_235 | ExprNode | (register, 0x100, 1) (register, 0x5040, 4), (register, 0x52a0, 4) | — | — |
| stmt_236 | StmtNode | load | 0x37e1dc | 118 |
| expr_237 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x37e1dc | 119 |
| expr_239 | ExprNode | (unique, 0x10000027, 1) (unique, 0x10000029, 1), (unique, 0x10000029, 1), (re... | — | — |
| stmt_240 | StmtNode | assignment | 0x37e1dc | 120 |
| expr_241 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x37e1e0 | 121 |
| expr_243 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5220, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x37e1e4 | 122 |
| expr_245 | ExprNode | (unique, 0x59b00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x37e1e8 | 123 |
| expr_247 | ExprNode | (unique, 0x24300, 4) (unique, 0x48f00, 4), (const, 0xfffffffe, 4) | — | — |
| stmt_248 | StmtNode | branch | 0x37e1ec | 124 |
| expr_249 | ExprNode | None (const, 0x2, 1), (register, 0x100, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x37e1ec | 125 |
| expr_251 | ExprNode | (unique, 0x3b200, 4) (unique, 0x1000016b, 4), (unique, 0x1000016f, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x37e1ec | 126 |
| expr_253 | ExprNode | (unique, 0x1000016b, 4) (unique, 0x59b00, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x37e1ec | 127 |
| expr_255 | ExprNode | (unique, 0x1000016f, 4) (unique, 0x24300, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x37e1f0 | 128 |
| expr_257 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (register, 0x50e0, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x37e1f4 | 129 |
| expr_259 | ExprNode | (unique, 0x59b00, 4) (unique, 0x3b200, 4), (const, 0x2, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x37e1f8 | 130 |
| expr_261 | ExprNode | (unique, 0x24300, 4) (unique, 0x3b200, 4), (const, 0xfffffffd, 4) | — | — |
| stmt_262 | StmtNode | branch | 0x37e1fc | 131 |
| expr_263 | ExprNode | None (const, 0x2, 1), (register, 0x100, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x37e1fc | 132 |
| expr_265 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000163, 4), (unique, 0x10000167, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x37e1fc | 133 |
| expr_267 | ExprNode | (unique, 0x10000163, 4) (unique, 0x59b00, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x37e1fc | 134 |
| expr_269 | ExprNode | (unique, 0x10000167, 4) (unique, 0x24300, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x37e200 | 135 |
| expr_271 | ExprNode | (unique, 0x59b00, 4) (unique, 0x3b200, 4), (const, 0x20000, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x37e204 | 136 |
| expr_273 | ExprNode | (unique, 0x24300, 4) (unique, 0x3b200, 4), (const, 0xfffdffff, 4) | — | — |
| stmt_274 | StmtNode | branch | 0x37e20c | 137 |
| expr_275 | ExprNode | None (const, 0x2, 1), (unique, 0x1000002a, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x37e20c | 138 |
| expr_277 | ExprNode | (unique, 0x3b200, 4) (unique, 0x1000015b, 4), (unique, 0x1000015f, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x37e20c | 139 |
| expr_279 | ExprNode | (unique, 0x1000002a, 1) (unique, 0x10000027, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x37e20c | 140 |
| expr_281 | ExprNode | (unique, 0x1000015b, 4) (unique, 0x59b00, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x37e20c | 141 |
| expr_283 | ExprNode | (unique, 0x1000015f, 4) (unique, 0x24300, 4) | — | — |
| stmt_284 | StmtNode | store | 0x37e210 | 142 |
| expr_285 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x37e210 | 143 |
| expr_287 | ExprNode | (ram, 0x99a870, 4) (ram, 0x99a870, 4), (const, 0x183, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x37e210 | 144 |
| expr_289 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x183, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x37e210 | 145 |
| expr_291 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_292 | StmtNode | return | 0x37e214 | 146 |
| expr_293 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x37e214 | 147 |
| expr_295 | ExprNode | (ram, 0x99a870, 4) (ram, 0x99a870, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x37e214 | 148 |
| expr_297 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x37e0c8 | (unique, 0x31400, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 1 | 0x37e0c8 | if ((unique, 0x31400, 1)) goto (ram, 0x37e0e8, 1) |  | (ram, 0x37e0e8, 1), (unique, 0x31400, 1) | inferred |
| 2 | 0x37e0d8 | (register, 0x4048, 8) = int_sext((ram, 0x99a870, 4)) | (register, 0x4048, 8) | (ram, 0x99a870, 4) | inferred |
| 3 | 0x37e0e4 | (unique, 0x1000017b, 8) = (unique, 0x10000173, 8) + (unique, 0x1000002b, 8) | (unique, 0x1000017b, 8) | (unique, 0x10000173, 8), (unique, 0x1000002b, 8) | exact |
| 4 | 0x37e0e4 | (unique, 0x1000002b, 8) = (register, 0x4048, 8) + (const, 0x18, 8) | (unique, 0x1000002b, 8) | (register, 0x4048, 8), (const, 0x18, 8) | exact |
| 5 | 0x37e0e4 | (unique, 0x10000173, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000173, 8) | (ram, 0x99a358, 8) | inferred |
| 6 | 0x37e0e4 | (unique, 0x23700, 8) = cast((unique, 0x1000017b, 8)) | (unique, 0x23700, 8) | (unique, 0x1000017b, 8) | inferred |
| 7 | 0x37e0e8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000113, 8) | exact |
| 8 | 0x37e0e8 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 9 | 0x37e0e8 | (register, 0x4008, 8) = phi((register, 0x4008, 8), (unique, 0x23700, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (unique, 0x23700, 8) | inferred |
| 10 | 0x37e0e8 | (unique, 0x10000033, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000033, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x37e0e8 | (unique, 0x1000003b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x37e0e8 | (unique, 0x10000113, 8) = ptrsub((unique, 0x10000033, 8), (const, 0x0, 8)) | (unique, 0x10000113, 8) | (unique, 0x10000033, 8), (const, 0x0, 8) | inferred |
| 13 | 0x37e0e8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000003b, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000003b, 8), (const, 0x4, 8) | inferred |
| 14 | 0x37e0ec | (register, 0x52a0, 4) = *((const, 0x1b1, 4)) | (register, 0x52a0, 4) | (const, 0x1b1, 4), (unique, 0x10000053, 8) | exact |
| 15 | 0x37e0ec | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 16 | 0x37e0ec | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 17 | 0x37e0ec | (unique, 0x10000053, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000053, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 18 | 0x37e0ec | (unique, 0x1000005b, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x1000005b, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 19 | 0x37e0ec | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000005b, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000005b, 8), (const, 0x4, 8) | inferred |
| 20 | 0x37e0f0 | (register, 0x52e0, 4) = *((const, 0x1b1, 4)) | (register, 0x52e0, 4) | (const, 0x1b1, 4), (unique, 0x10000073, 8) | exact |
| 21 | 0x37e0f0 | (register, 0x5280, 4) = *((const, 0x1b1, 4)) | (register, 0x5280, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 22 | 0x37e0f0 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 23 | 0x37e0f0 | (unique, 0x10000073, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000073, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 24 | 0x37e0f0 | (unique, 0x1000007b, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000007b, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 25 | 0x37e0f0 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000007b, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000007b, 8), (const, 0x4, 8) | inferred |
| 26 | 0x37e0f4 | (register, 0x5220, 4) = *((const, 0x1b1, 4)) | (register, 0x5220, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 27 | 0x37e0f4 | (unique, 0x1000008b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000008b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x37e0f4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000008b, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000008b, 8), (const, 0x8, 8) | inferred |
| 29 | 0x37e0f8 | (register, 0x52c0, 4) = *((const, 0x1b1, 4)) | (register, 0x52c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 30 | 0x37e0f8 | (unique, 0x1000009b, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x1000009b, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 31 | 0x37e0f8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000009b, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000009b, 8), (const, 0x8, 8) | inferred |
| 32 | 0x37e0fc | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 33 | 0x37e0fc | (unique, 0x100000ab, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100000ab, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 34 | 0x37e0fc | (unique, 0xc000, 8) = ptrsub((unique, 0x100000ab, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000ab, 8), (const, 0x8, 8) | inferred |
| 35 | 0x37e100 | (register, 0x5260, 4) = float_mult((register, 0x50e0, 4), (register, 0x50e0, 4)) | (register, 0x5260, 4) | (register, 0x50e0, 4), (register, 0x50e0, 4) | inferred |
| 36 | 0x37e104 | (register, 0x5240, 4) = float_mult((register, 0x52a0, 4), (register, 0x52a0, 4)) | (register, 0x5240, 4) | (register, 0x52a0, 4), (register, 0x52a0, 4) | inferred |
| 37 | 0x37e108 | (register, 0x5300, 4) = float_mult((register, 0x5280, 4), (register, 0x5280, 4)) | (register, 0x5300, 4) | (register, 0x5280, 4), (register, 0x5280, 4) | inferred |
| 38 | 0x37e10c | (register, 0x5320, 4) = float_mult((register, 0x5080, 4), (register, 0x5280, 4)) | (register, 0x5320, 4) | (register, 0x5080, 4), (register, 0x5280, 4) | inferred |
| 39 | 0x37e110 | (register, 0x50a0, 4) = float_mult((register, 0x5220, 4), (register, 0x5220, 4)) | (register, 0x50a0, 4) | (register, 0x5220, 4), (register, 0x5220, 4) | inferred |
| 40 | 0x37e114 | (register, 0x5200, 4) = float_mult((register, 0x52c0, 4), (register, 0x52c0, 4)) | (register, 0x5200, 4) | (register, 0x52c0, 4), (register, 0x52c0, 4) | inferred |
| 41 | 0x37e118 | (register, 0x5340, 4) = float_mult((register, 0x50e0, 4), (register, 0x5280, 4)) | (register, 0x5340, 4) | (register, 0x50e0, 4), (register, 0x5280, 4) | inferred |
| 42 | 0x37e11c | (register, 0x50e0, 4) = float_mult((register, 0x50e0, 4), (register, 0x5080, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4), (register, 0x5080, 4) | inferred |
| 43 | 0x37e120 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 44 | 0x37e120 | (register, 0x5360, 4) = float_add((register, 0x5260, 4), (unique, 0x176400, 4)) | (register, 0x5360, 4) | (register, 0x5260, 4), (unique, 0x176400, 4) | inferred |
| 45 | 0x37e124 | (unique, 0x176400, 4) = float_mult((register, 0x52e0, 4), (register, 0x52e0, 4)) | (unique, 0x176400, 4) | (register, 0x52e0, 4), (register, 0x52e0, 4) | inferred |
| 46 | 0x37e124 | (register, 0x5280, 4) = float_add((register, 0x5300, 4), (unique, 0x176400, 4)) | (register, 0x5280, 4) | (register, 0x5300, 4), (unique, 0x176400, 4) | inferred |
| 47 | 0x37e128 | (unique, 0x176400, 4) = float_mult((register, 0x52e0, 4), (register, 0x52a0, 4)) | (unique, 0x176400, 4) | (register, 0x52e0, 4), (register, 0x52a0, 4) | inferred |
| 48 | 0x37e128 | (register, 0x5300, 4) = float_add((register, 0x5320, 4), (unique, 0x176400, 4)) | (register, 0x5300, 4) | (register, 0x5320, 4), (unique, 0x176400, 4) | inferred |
| 49 | 0x37e12c | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 50 | 0x37e12c | (register, 0x5320, 4) = float_add((register, 0x5240, 4), (unique, 0x176400, 4)) | (register, 0x5320, 4) | (register, 0x5240, 4), (unique, 0x176400, 4) | inferred |
| 51 | 0x37e134 | (unique, 0x176400, 4) = float_mult((register, 0x52e0, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x52e0, 4), (register, 0x5040, 4) | inferred |
| 52 | 0x37e134 | (register, 0x52e0, 4) = float_add((register, 0x5340, 4), (unique, 0x176400, 4)) | (register, 0x52e0, 4) | (register, 0x5340, 4), (unique, 0x176400, 4) | inferred |
| 53 | 0x37e138 | (unique, 0x176400, 4) = float_mult((register, 0x52a0, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x52a0, 4), (register, 0x5040, 4) | inferred |
| 54 | 0x37e138 | (register, 0x50e0, 4) = float_add((register, 0x50e0, 4), (unique, 0x176400, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4), (unique, 0x176400, 4) | inferred |
| 55 | 0x37e13c | (register, 0x52a0, 4) = float_add((register, 0x5360, 4), (register, 0x50a0, 4)) | (register, 0x52a0, 4) | (register, 0x5360, 4), (register, 0x50a0, 4) | inferred |
| 56 | 0x37e140 | (register, 0x5320, 4) = float_add((register, 0x5320, 4), (register, 0x5200, 4)) | (register, 0x5320, 4) | (register, 0x5320, 4), (register, 0x5200, 4) | inferred |
| 57 | 0x37e144 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100000bb, 8) | exact |
| 58 | 0x37e144 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 59 | 0x37e144 | (unique, 0x100000bb, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000bb, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 60 | 0x37e144 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 61 | 0x37e148 | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (register, 0x5220, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (register, 0x5220, 4) | inferred |
| 62 | 0x37e148 | (register, 0x52e0, 4) = float_add((register, 0x52e0, 4), (unique, 0x176400, 4)) | (register, 0x52e0, 4) | (register, 0x52e0, 4), (unique, 0x176400, 4) | inferred |
| 63 | 0x37e14c | (unique, 0x176400, 4) = float_mult((register, 0x52c0, 4), (register, 0x5220, 4)) | (unique, 0x176400, 4) | (register, 0x52c0, 4), (register, 0x5220, 4) | inferred |
| 64 | 0x37e14c | (register, 0x50e0, 4) = float_add((register, 0x50e0, 4), (unique, 0x176400, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4), (unique, 0x176400, 4) | inferred |
| 65 | 0x37e150 | (register, 0x5220, 4) = float_add((register, 0x52a0, 4), (const, 0xbf800000, 4)) | (register, 0x5220, 4) | (register, 0x52a0, 4), (const, 0xbf800000, 4) | inferred |
| 66 | 0x37e154 | (register, 0x52a0, 4) = float_add((register, 0x5320, 4), (const, 0xbf800000, 4)) | (register, 0x52a0, 4) | (register, 0x5320, 4), (const, 0xbf800000, 4) | inferred |
| 67 | 0x37e158 | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (register, 0x50c0, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (register, 0x50c0, 4) | inferred |
| 68 | 0x37e158 | (register, 0x5340, 4) = float_add((register, 0x5280, 4), (unique, 0x176400, 4)) | (register, 0x5340, 4) | (register, 0x5280, 4), (unique, 0x176400, 4) | inferred |
| 69 | 0x37e15c | (register, 0x52a0, 4) = float_mult((register, 0x52a0, 4), (register, 0x52a0, 4)) | (register, 0x52a0, 4) | (register, 0x52a0, 4), (register, 0x52a0, 4) | inferred |
| 70 | 0x37e160 | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (register, 0x52c0, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (register, 0x52c0, 4) | inferred |
| 71 | 0x37e160 | (register, 0x5300, 4) = float_add((register, 0x5300, 4), (unique, 0x176400, 4)) | (register, 0x5300, 4) | (register, 0x5300, 4), (unique, 0x176400, 4) | inferred |
| 72 | 0x37e164 | (register, 0x52c0, 4) = float_add((register, 0x5340, 4), (const, 0xbf800000, 4)) | (register, 0x52c0, 4) | (register, 0x5340, 4), (const, 0xbf800000, 4) | inferred |
| 73 | 0x37e168 | (register, 0x52e0, 4) = float_mult((register, 0x52e0, 4), (register, 0x52e0, 4)) | (register, 0x52e0, 4) | (register, 0x52e0, 4), (register, 0x52e0, 4) | inferred |
| 74 | 0x37e16c | (unique, 0x176400, 4) = float_mult((register, 0x5220, 4), (register, 0x5220, 4)) | (unique, 0x176400, 4) | (register, 0x5220, 4), (register, 0x5220, 4) | inferred |
| 75 | 0x37e16c | (register, 0x5220, 4) = float_add((register, 0x52a0, 4), (unique, 0x176400, 4)) | (register, 0x5220, 4) | (register, 0x52a0, 4), (unique, 0x176400, 4) | inferred |
| 76 | 0x37e170 | (unique, 0x176400, 4) = float_mult((register, 0x52c0, 4), (register, 0x52c0, 4)) | (unique, 0x176400, 4) | (register, 0x52c0, 4), (register, 0x52c0, 4) | inferred |
| 77 | 0x37e170 | (register, 0x5220, 4) = float_add((register, 0x5220, 4), (unique, 0x176400, 4)) | (register, 0x5220, 4) | (register, 0x5220, 4), (unique, 0x176400, 4) | inferred |
| 78 | 0x37e174 | (unique, 0x176400, 4) = float_mult((register, 0x5300, 4), (register, 0x5300, 4)) | (unique, 0x176400, 4) | (register, 0x5300, 4), (register, 0x5300, 4) | inferred |
| 79 | 0x37e174 | (register, 0x52a0, 4) = float_add((register, 0x52e0, 4), (unique, 0x176400, 4)) | (register, 0x52a0, 4) | (register, 0x52e0, 4), (unique, 0x176400, 4) | inferred |
| 80 | 0x37e178 | (unique, 0x10000029, 1) = copy((const, 0x0, 1)) | (unique, 0x10000029, 1) | (const, 0x0, 1) | inferred |
| 81 | 0x37e17c | (register, 0x100, 1) = float_lessequal((register, 0x5220, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5220, 4), (register, 0x5000, 4) | inferred |
| 82 | 0x37e180 | (unique, 0x176400, 4) = float_mult((register, 0x50e0, 4), (register, 0x50e0, 4)) | (unique, 0x176400, 4) | (register, 0x50e0, 4), (register, 0x50e0, 4) | inferred |
| 83 | 0x37e180 | (register, 0x50e0, 4) = float_add((register, 0x52a0, 4), (unique, 0x176400, 4)) | (register, 0x50e0, 4) | (register, 0x52a0, 4), (unique, 0x176400, 4) | inferred |
| 84 | 0x37e184 | if ((register, 0x100, 1)) goto (ram, 0x37e1dc, 1) |  | (ram, 0x37e1dc, 1), (register, 0x100, 1) | inferred |
| 85 | 0x37e188 | (register, 0x100, 1) = float_lessequal((register, 0x50e0, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x50e0, 4), (register, 0x5020, 4) | inferred |
| 86 | 0x37e18c | if ((register, 0x100, 1)) goto (ram, 0x37e1dc, 1) |  | (ram, 0x37e1dc, 1), (register, 0x100, 1) | inferred |
| 87 | 0x37e190 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (const, 0xbf800000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0xbf800000, 4) | inferred |
| 88 | 0x37e194 | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (const, 0xbf800000, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (const, 0xbf800000, 4) | inferred |
| 89 | 0x37e198 | (register, 0x5060, 4) = float_add((register, 0x50c0, 4), (const, 0xbf800000, 4)) | (register, 0x5060, 4) | (register, 0x50c0, 4), (const, 0xbf800000, 4) | inferred |
| 90 | 0x37e19c | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 91 | 0x37e19c | (register, 0x5040, 4) = float_add((register, 0x5260, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5260, 4), (unique, 0x176400, 4) | inferred |
| 92 | 0x37e1a0 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x100000d3, 8) | exact |
| 93 | 0x37e1a0 | (register, 0x5260, 4) = *((const, 0x1b1, 4)) | (register, 0x5260, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 94 | 0x37e1a0 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 95 | 0x37e1a0 | (unique, 0x100000d3, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100000d3, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 96 | 0x37e1a0 | (unique, 0x100000db, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100000db, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 97 | 0x37e1a0 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100000db, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100000db, 8), (const, 0x4, 8) | inferred |
| 98 | 0x37e1a4 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 99 | 0x37e1a4 | (register, 0x5080, 4) = float_add((register, 0x5240, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x5240, 4), (unique, 0x176400, 4) | inferred |
| 100 | 0x37e1a8 | (register, 0x5240, 4) = *((const, 0x1b1, 4)) | (register, 0x5240, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 101 | 0x37e1a8 | (unique, 0x100000eb, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100000eb, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 102 | 0x37e1a8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000eb, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000eb, 8), (const, 0x8, 8) | inferred |
| 103 | 0x37e1ac | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (register, 0x50a0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x50a0, 4) | inferred |
| 104 | 0x37e1b0 | (register, 0x5080, 4) = float_add((register, 0x5200, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5200, 4), (register, 0x5080, 4) | inferred |
| 105 | 0x37e1b4 | (register, 0x52a0, 4) = *((const, 0x1b1, 4)) | (register, 0x52a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 106 | 0x37e1b4 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 107 | 0x37e1b8 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (register, 0x5080, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5080, 4) | inferred |
| 108 | 0x37e1bc | (register, 0x5080, 4) = float_mult((register, 0x5260, 4), (register, 0x5260, 4)) | (register, 0x5080, 4) | (register, 0x5260, 4), (register, 0x5260, 4) | inferred |
| 109 | 0x37e1c0 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 110 | 0x37e1c0 | (register, 0x5060, 4) = float_add((register, 0x5280, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5280, 4), (unique, 0x176400, 4) | inferred |
| 111 | 0x37e1c4 | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (register, 0x50c0, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (register, 0x50c0, 4) | inferred |
| 112 | 0x37e1c4 | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 113 | 0x37e1c8 | (unique, 0x176400, 4) = float_mult((register, 0x5240, 4), (register, 0x5240, 4)) | (unique, 0x176400, 4) | (register, 0x5240, 4), (register, 0x5240, 4) | inferred |
| 114 | 0x37e1c8 | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 115 | 0x37e1cc | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 116 | 0x37e1d0 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (register, 0x5080, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5080, 4) | inferred |
| 117 | 0x37e1d4 | (register, 0x100, 1) = float_lessequal((register, 0x5040, 4), (register, 0x52a0, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (register, 0x52a0, 4) | inferred |
| 118 | 0x37e1dc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 119 | 0x37e1dc | (unique, 0x10000027, 1) = phi((unique, 0x10000029, 1), (unique, 0x10000029, 1), (register, 0x100, 1)) | (unique, 0x10000027, 1) | (unique, 0x10000029, 1), (unique, 0x10000029, 1), (register, 0x100, 1) | inferred |
| 120 | 0x37e1dc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 121 | 0x37e1e0 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (register, 0x5220, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5220, 4) | inferred |
| 122 | 0x37e1e4 | (unique, 0x59b00, 4) = int_or((unique, 0x48f00, 4), (const, 0x1, 4)) | (unique, 0x59b00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 123 | 0x37e1e8 | (unique, 0x24300, 4) = int_and((unique, 0x48f00, 4), (const, 0xfffffffe, 4)) | (unique, 0x24300, 4) | (unique, 0x48f00, 4), (const, 0xfffffffe, 4) | inferred |
| 124 | 0x37e1ec | if ((register, 0x100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x100, 1) | inferred |
| 125 | 0x37e1ec | (unique, 0x3b200, 4) = phi((unique, 0x1000016b, 4), (unique, 0x1000016f, 4)) | (unique, 0x3b200, 4) | (unique, 0x1000016b, 4), (unique, 0x1000016f, 4) | inferred |
| 126 | 0x37e1ec | (unique, 0x1000016b, 4) = copy((unique, 0x59b00, 4)) | (unique, 0x1000016b, 4) | (unique, 0x59b00, 4) | inferred |
| 127 | 0x37e1ec | (unique, 0x1000016f, 4) = copy((unique, 0x24300, 4)) | (unique, 0x1000016f, 4) | (unique, 0x24300, 4) | inferred |
| 128 | 0x37e1f0 | (register, 0x100, 1) = float_less((register, 0x5020, 4), (register, 0x50e0, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x50e0, 4) | inferred |
| 129 | 0x37e1f4 | (unique, 0x59b00, 4) = int_or((unique, 0x3b200, 4), (const, 0x2, 4)) | (unique, 0x59b00, 4) | (unique, 0x3b200, 4), (const, 0x2, 4) | inferred |
| 130 | 0x37e1f8 | (unique, 0x24300, 4) = int_and((unique, 0x3b200, 4), (const, 0xfffffffd, 4)) | (unique, 0x24300, 4) | (unique, 0x3b200, 4), (const, 0xfffffffd, 4) | inferred |
| 131 | 0x37e1fc | if ((register, 0x100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x100, 1) | inferred |
| 132 | 0x37e1fc | (unique, 0x3b200, 4) = phi((unique, 0x10000163, 4), (unique, 0x10000167, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000163, 4), (unique, 0x10000167, 4) | inferred |
| 133 | 0x37e1fc | (unique, 0x10000163, 4) = copy((unique, 0x59b00, 4)) | (unique, 0x10000163, 4) | (unique, 0x59b00, 4) | inferred |
| 134 | 0x37e1fc | (unique, 0x10000167, 4) = copy((unique, 0x24300, 4)) | (unique, 0x10000167, 4) | (unique, 0x24300, 4) | inferred |
| 135 | 0x37e200 | (unique, 0x59b00, 4) = int_or((unique, 0x3b200, 4), (const, 0x20000, 4)) | (unique, 0x59b00, 4) | (unique, 0x3b200, 4), (const, 0x20000, 4) | inferred |
| 136 | 0x37e204 | (unique, 0x24300, 4) = int_and((unique, 0x3b200, 4), (const, 0xfffdffff, 4)) | (unique, 0x24300, 4) | (unique, 0x3b200, 4), (const, 0xfffdffff, 4) | inferred |
| 137 | 0x37e20c | if ((unique, 0x1000002a, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x1000002a, 1) | inferred |
| 138 | 0x37e20c | (unique, 0x3b200, 4) = phi((unique, 0x1000015b, 4), (unique, 0x1000015f, 4)) | (unique, 0x3b200, 4) | (unique, 0x1000015b, 4), (unique, 0x1000015f, 4) | inferred |
| 139 | 0x37e20c | (unique, 0x1000002a, 1) = bool_negate((unique, 0x10000027, 1)) | (unique, 0x1000002a, 1) | (unique, 0x10000027, 1) | inferred |
| 140 | 0x37e20c | (unique, 0x1000015b, 4) = copy((unique, 0x59b00, 4)) | (unique, 0x1000015b, 4) | (unique, 0x59b00, 4) | inferred |
| 141 | 0x37e20c | (unique, 0x1000015f, 4) = copy((unique, 0x24300, 4)) | (unique, 0x1000015f, 4) | (unique, 0x24300, 4) | inferred |
| 142 | 0x37e210 | *((unique, 0xc000, 8)) = (unique, 0x3b200, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4) | exact |
| 143 | 0x37e210 | (ram, 0x99a870, 4) = indirect((ram, 0x99a870, 4), (const, 0x183, 4)) | (ram, 0x99a870, 4) | (ram, 0x99a870, 4), (const, 0x183, 4) | inferred |
| 144 | 0x37e210 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x183, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x183, 4) | inferred |
| 145 | 0x37e210 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 146 | 0x37e214 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 147 | 0x37e214 | (ram, 0x99a870, 4) = copy((ram, 0x99a870, 4)) | (ram, 0x99a870, 4) | (ram, 0x99a870, 4) | inferred |
| 148 | 0x37e214 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x37e0c8\n0x37e0c8"]
    BB1["Block 1\n0x37e0cc\n0x37e0e4"]
    BB2["Block 2\n0x37e0e8\n0x37e184"]
    BB3["Block 3\n0x37e188\n0x37e18c"]
    BB4["Block 4\n0x37e190\n0x37e1d8"]
    BB5["Block 5\n0x37e1dc\n0x37e1ec"]
    BB6["Block 6\n0x37e1ec\n0x37e1ec"]
    BB7["Block 7\n0x37e1ec\n0x37e1fc"]
    BB8["Block 8\n0x37e1fc\n0x37e1fc"]
    BB9["Block 9\n0x37e1fc\n0x37e20c"]
    BB10["Block 10\n0x37e20c\n0x37e20c"]
    BB11["Block 11\n0x37e20c\n0x37e214"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x37e0c8 | 0x37e0c8 | 0 | 2 |
| 1 | 0x37e0cc | 0x37e0e4 | 1 | 1 |
| 2 | 0x37e0e8 | 0x37e184 | 2 | 2 |
| 3 | 0x37e188 | 0x37e18c | 1 | 2 |
| 4 | 0x37e190 | 0x37e1d8 | 1 | 1 |
| 5 | 0x37e1dc | 0x37e1ec | 3 | 2 |
| 6 | 0x37e1ec | 0x37e1ec | 1 | 1 |
| 7 | 0x37e1ec | 0x37e1fc | 2 | 2 |
| 8 | 0x37e1fc | 0x37e1fc | 1 | 1 |
| 9 | 0x37e1fc | 0x37e20c | 2 | 2 |
| 10 | 0x37e20c | 0x37e20c | 1 | 1 |
| 11 | 0x37e20c | 0x37e214 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x37e0c8\n0x37e0cb"]
    BB1["Block 1\n0x37e0cc\n0x37e0e7"]
    BB2["Block 2\n0x37e0e8\n0x37e187"]
    BB3["Block 3\n0x37e188\n0x37e18f"]
    BB4["Block 4\n0x37e190\n0x37e1db"]
    BB5["Block 5\n0x37e1dc\n0x37e217"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x37e0c8 | 0x37e0cb | 1 |
| 1 | 0x37e0cc | 0x37e0e7 | 7 |
| 2 | 0x37e0e8 | 0x37e187 | 40 |
| 3 | 0x37e188 | 0x37e18f | 2 |
| 4 | 0x37e190 | 0x37e1db | 19 |
| 5 | 0x37e1dc | 0x37e217 | 15 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | matrix | RwMatrix * |
| parameter | tolerance | RwMatrixTolerance * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwMatrixOptimize["RwMatrixOptimize"]
    RwMatrixOptimize_caller["RwMatrixOptimize"]
    RwMatrixOptimize_caller --> RwMatrixOptimize
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RwMatrixOptimize` | `—` | `0x326a50` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9445d8` | — | — | DATA | No | Yes |
| `0x326a5c` | RwMatrixOptimize | — | COMPUTED_CALL | Yes | Yes |
| `0x869448` | — | — | INDIRECTION | No | Yes |
| `0x891a30` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x37e0e8` | RwMatrixOptimize | RwMatrixOptimize | — | CONDITIONAL_JUMP | No | Yes |
