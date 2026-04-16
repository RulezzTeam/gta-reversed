# Function: `PointInTriangle`

> **Qualified Name:** `CCollision::PointInTriangle`

| Property | Value |
| -------- | ----- |
| **Address** | `0x49cd88` |
| **Signature** | `bool PointInTriangle(CCollision * this, CVector * testPoint, CVector * triPts)` |
| **Return Type** | `bool` |
| **Namespace** | `CCollision` |
| **Class** | `CCollision` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 49 |
| **Body Range** | `0x49cd88` .. `0x49ce4b` |

## Function Metadata

**Comment:**

Collision.cpp:1547
DWARF DIE: 49e280
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool PointInTriangle(CCollision * this, CVector * testPoint, CVector * triPts)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x49cd88
 * Qualified namespace: CCollision
 * Class / struct (namespace): CCollision
 * Signature: bool PointInTriangle(CCollision * this, CVector * testPoint, CVector * triPts)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 * TYPE: CCollision * | CCollision
 * TYPE: CVector * | CVector
 */

/* Collision.cpp:1547
   DWARF DIE: 49e280
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool PointInTriangle(CCollision * this, CVector * testPoint, CVector *
   triPts) */

bool __thiscall CCollision::PointInTriangle(CCollision *this,CVector *testPoint,CVector *triPts)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  
                    /* Unresolved local var: float b@[???]
                       Unresolved local var: float e@[???]
                       Unresolved local var: float c@[???]
                       Unresolved local var: float d@[???]
                       Unresolved local var: float x@[???]
                       Unresolved local var: float a@[???]
                       Unresolved local var: float y@[???]
                       Unresolved local var: float ac_bb@[???]
                       Unresolved local var: CVector e10@[???]
                       Unresolved local var: CVector e20@[???]
                       Unresolved local var: CVector vp@[???]
                       Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  fVar4 = (triPts->super_RwV3d).z;
  fVar5 = (triPts->super_RwV3d).x;
  fVar7 = (triPts->super_RwV3d).y;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  fVar2 = triPts[1].super_RwV3d.x - fVar5;
  fVar3 = triPts[1].super_RwV3d.y - fVar7;
  fVar1 = triPts[1].super_RwV3d.z - fVar4;
  fVar8 = triPts[2].super_RwV3d.x - fVar5;
  fVar10 = triPts[2].super_RwV3d.y - fVar7;
  fVar7 = (testPoint->super_RwV3d).y - fVar7;
  fVar5 = (testPoint->super_RwV3d).x - fVar5;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
  fVar11 = triPts[2].super_RwV3d.z - fVar4;
  fVar4 = (testPoint->super_RwV3d).z - fVar4;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
  fVar6 = fVar3 * fVar10 + fVar8 * fVar2 + fVar11 * fVar1;
  fVar9 = fVar10 * fVar7 + fVar5 * fVar8 + fVar4 * fVar11;
  fVar8 = fVar10 * fVar10 + fVar8 * fVar8 + fVar11 * fVar11;
  fVar5 = fVar3 * fVar7 + fVar5 * fVar2 + fVar4 * fVar1;
  fVar4 = fVar8 * fVar5 - fVar6 * fVar9;
  if (fVar4 < 0.0) {
    return false;
  }
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
  fVar1 = fVar3 * fVar3 + fVar2 * fVar2 + fVar1 * fVar1;
  fVar2 = fVar1 * fVar9 - fVar6 * fVar5;
  if (fVar2 < 0.0) {
    return false;
  }
  return fVar4 + fVar2 <= fVar1 * fVar8 - fVar6 * fVar6;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x49cd88` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1 | `0x49cd88` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100000e4, 8)` | Load value from memory address |
| 2 | `0x49cd88` | **PTRSUB** | `(unique, 0x10000013, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x49cd88` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(register, 0x4010, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x49cd88` | **PTRSUB** | `(unique, 0x1000002b, 8)` | `(unique, 0x1a2300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x49cd88` | **PTRSUB** | `(unique, 0x100000e4, 8)` | `(unique, 0x1000002b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x49cd88` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000013, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x49cd8c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x100000f4, 8)` | Load value from memory address |
| 8 | `0x49cd8c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 9 | `0x49cd8c` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x49cd8c` | **PTRSUB** | `(unique, 0x1000003b, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x49cd8c` | **PTRSUB** | `(unique, 0x100000f4, 8)` | `(unique, 0x10000033, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x49cd8c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000003b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x49cd90` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 14 | `0x49cd90` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 15 | `0x49cd90` | **PTRADD** | `(unique, 0x1000004b, 8)` | `(register, 0x4010, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x49cd90` | **PTRSUB** | `(unique, 0x10000053, 8)` | `(unique, 0x1000004b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x49cd90` | **PTRADD** | `(unique, 0x10000063, 8)` | `(register, 0x4010, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x49cd90` | **PTRSUB** | `(unique, 0x1000006b, 8)` | `(unique, 0x10000063, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x49cd90` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000053, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x49cd90` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000006b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x49cd94` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000114, 8)` | Load value from memory address |
| 22 | `0x49cd94` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 23 | `0x49cd94` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4010, 8), (const, 0x2, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x49cd94` | **PTRSUB** | `(unique, 0x10000083, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x49cd94` | **PTRADD** | `(unique, 0x1000008b, 8)` | `(register, 0x4010, 8), (const, 0x2, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x49cd94` | **PTRSUB** | `(unique, 0x10000093, 8)` | `(unique, 0x1000008b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x49cd94` | **PTRSUB** | `(unique, 0x10000114, 8)` | `(unique, 0x10000083, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x49cd94` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000093, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x49cd98` | **LOAD** | `(register, 0x5240, 4)` | `(const, 0x1b1, 4), (unique, 0x10000124, 8)` | Load value from memory address |
| 30 | `0x49cd98` | **LOAD** | `(register, 0x5260, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 31 | `0x49cd98` | **PTRSUB** | `(unique, 0x100000a3, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x49cd98` | **PTRSUB** | `(unique, 0x100000ab, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x49cd98` | **PTRSUB** | `(unique, 0x10000124, 8)` | `(unique, 0x100000a3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x49cd98` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100000ab, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x49cd9c` | **LOAD** | `(register, 0x5220, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 36 | `0x49cd9c` | **PTRADD** | `(unique, 0x100000bb, 8)` | `(register, 0x4010, 8), (const, 0x2, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x49cd9c` | **PTRSUB** | `(unique, 0x100000c3, 8)` | `(unique, 0x100000bb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x49cd9c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000c3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x49cda0` | **LOAD** | `(register, 0x5280, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 40 | `0x49cda0` | **PTRSUB** | `(unique, 0x100000d3, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x49cda0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000d3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x49cda4` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 43 | `0x49cda8` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 44 | `0x49cdac` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x50c0, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 45 | `0x49cdb0` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(register, 0x50e0, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 46 | `0x49cdb4` | **FLOAT_SUB** | `(register, 0x50e0, 4)` | `(register, 0x5200, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 47 | `0x49cdb8` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x5260, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 48 | `0x49cdbc` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5240, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 49 | `0x49cdc0` | **FLOAT_MULT** | `(register, 0x5240, 4)` | `(register, 0x5040, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 50 | `0x49cdc4` | **FLOAT_MULT** | `(register, 0x5260, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 51 | `0x49cdc8` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x50e0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 52 | `0x49cdcc` | **FLOAT_SUB** | `(register, 0x5200, 4)` | `(register, 0x5220, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 53 | `0x49cdd0` | **FLOAT_SUB** | `(register, 0x5220, 4)` | `(register, 0x5280, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 54 | `0x49cdd4` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x50e0, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 55 | `0x49cdd8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 56 | `0x49cdd8` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x5240, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 57 | `0x49cddc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 58 | `0x49cddc` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 59 | `0x49cde0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 60 | `0x49cde0` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 61 | `0x49cde4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 62 | `0x49cde4` | **FLOAT_ADD** | `(register, 0x5240, 4)` | `(register, 0x5260, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 63 | `0x49cde8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5200, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 64 | `0x49cde8` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 65 | `0x49cdec` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5220, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 66 | `0x49cdec` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 67 | `0x49cdf0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5200, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 68 | `0x49cdf0` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 69 | `0x49cdf4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5220, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 70 | `0x49cdf4` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x5240, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 71 | `0x49cdf8` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5080, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 72 | `0x49cdfc` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5060, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 73 | `0x49cdfc` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(unique, 0x199c00, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 74 | `0x49ce00` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x50a0, 4), (const, 0x0, 4)` | Floating-point less-than |
| 75 | `0x49ce04` | **CBRANCH** | `` | `(ram, 0x49ce10, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 76 | `0x49ce0c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 77 | `0x49ce0c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 78 | `0x49ce10` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 79 | `0x49ce14` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 80 | `0x49ce14` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 81 | `0x49ce18` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 82 | `0x49ce18` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 83 | `0x49ce1c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 84 | `0x49ce20` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5000, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 85 | `0x49ce20` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x199c00, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 86 | `0x49ce24` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point less-than |
| 87 | `0x49ce28` | **CBRANCH** | `` | `(ram, 0x49ce34, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 88 | `0x49ce30` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 89 | `0x49ce30` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 90 | `0x49ce34` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 91 | `0x49ce38` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 92 | `0x49ce38` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x199c00, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 93 | `0x49ce3c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x50a0, 4), (register, 0x5020, 4)` | Floating-point addition |
| 94 | `0x49ce44` | **FLOAT_LESSEQUAL** | `(unique, 0x5d00, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 95 | `0x49ce48` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 96 | `0x49ce48` | **COPY** | `(register, 0x4000, 1)` | `(unique, 0x5d00, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar7 | (register, 0x50a0, 4) | ? | — | 97 | 117 | 20 |
| fVar7 | (register, 0x50a0, 4) | ? | — | 19 | 97 | 78 |
| fVar6 | (register, 0x5080, 4) | ? | — | 146 | 222 | 76 |
| fVar5 | (register, 0x5080, 4) | ? | — | 102 | 143 | 41 |
| fVar5 | (register, 0x5080, 4) | ? | — | 13 | 102 | 89 |
| fVar5 | (register, 0x50e0, 4) | ? | — | 152 | 192 | 40 |
| fVar4 | (register, 0x5060, 4) | ? | — | 1 | 127 | 126 |
| fVar4 | (register, 0x50a0, 4) | ? | — | 159 | 271 | 112 |
| fVar4 | (register, 0x5220, 4) | ? | — | 127 | 151 | 24 |
| fVar3 | (register, 0x5040, 4) | ? | — | 77 | 183 | 106 |
| fVar2 | (register, 0x5020, 4) | ? | — | 72 | 188 | 116 |
| fVar2 | (register, 0x5020, 4) | ? | — | 198 | 276 | 78 |
| fVar1 | (register, 0x5000, 4) | ? | — | 82 | 190 | 108 |
| fVar1 | (register, 0x5000, 4) | ? | — | 191 | 227 | 36 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| fVar11 | (register, 0x5200, 4) | ? | — | 122 | 149 | 27 |
| fVar10 | (register, 0x50e0, 4) | ? | — | 92 | 132 | 40 |
| fVar9 | (register, 0x50c0, 4) | ? | — | 148 | 197 | 49 |
| fVar8 | (register, 0x5060, 4) | ? | — | 150 | 227 | 77 |
| fVar8 | (register, 0x50c0, 4) | ? | — | 87 | 141 | 54 |
| triPts | (register, 0x4010, 8) | ? | — | 296 | 317 | 21 |
| testPoint | (register, 0x4008, 8) | ? | — | 314 | 320 | 6 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CCollision * | 1 |
| triPts | CVector * | 1 |
| testPoint | CVector * | 1 |

### SSA Def-Use Graph

Nodes: 22 | Edges: 86

## Decompiler AST

Nodes: 200 | Edges: 199

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x49cd88 | — |
| block_1 | BlockNode | B1 | 0x49ce08 | — |
| block_2 | BlockNode | B2 | 0x49ce10 | — |
| block_3 | BlockNode | B3 | 0x49ce34 | — |
| block_4 | BlockNode | B4 | 0x49ce2c | — |
| stmt_0 | StmtNode | load | 0x49cd88 | 0 |
| expr_1 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_2 | StmtNode | load | 0x49cd88 | 1 |
| expr_3 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100000e4, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x49cd88 | 2 |
| expr_5 | ExprNode | (unique, 0x10000013, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x49cd88 | 3 |
| expr_7 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4010, 8), (const, 0x1, 8), (const, 0xc, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x49cd88 | 4 |
| expr_9 | ExprNode | (unique, 0x1000002b, 8) (unique, 0x1a2300, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x49cd88 | 5 |
| expr_11 | ExprNode | (unique, 0x100000e4, 8) (unique, 0x1000002b, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x49cd88 | 6 |
| expr_13 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000013, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | load | 0x49cd8c | 7 |
| expr_15 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x100000f4, 8) | — | — |
| stmt_16 | StmtNode | load | 0x49cd8c | 8 |
| expr_17 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x49cd8c | 9 |
| expr_19 | ExprNode | (unique, 0x10000033, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x49cd8c | 10 |
| expr_21 | ExprNode | (unique, 0x1000003b, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x49cd8c | 11 |
| expr_23 | ExprNode | (unique, 0x100000f4, 8) (unique, 0x10000033, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x49cd8c | 12 |
| expr_25 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000003b, 8), (const, 0x4, 8) | — | — |
| stmt_26 | StmtNode | load | 0x49cd90 | 13 |
| expr_27 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_28 | StmtNode | load | 0x49cd90 | 14 |
| expr_29 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x49cd90 | 15 |
| expr_31 | ExprNode | (unique, 0x1000004b, 8) (register, 0x4010, 8), (const, 0x1, 8), (const, 0xc, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x49cd90 | 16 |
| expr_33 | ExprNode | (unique, 0x10000053, 8) (unique, 0x1000004b, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x49cd90 | 17 |
| expr_35 | ExprNode | (unique, 0x10000063, 8) (register, 0x4010, 8), (const, 0x1, 8), (const, 0xc, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x49cd90 | 18 |
| expr_37 | ExprNode | (unique, 0x1000006b, 8) (unique, 0x10000063, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x49cd90 | 19 |
| expr_39 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000053, 8), (const, 0x4, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x49cd90 | 20 |
| expr_41 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000006b, 8), (const, 0x8, 8) | — | — |
| stmt_42 | StmtNode | load | 0x49cd94 | 21 |
| expr_43 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0x10000114, 8) | — | — |
| stmt_44 | StmtNode | load | 0x49cd94 | 22 |
| expr_45 | ExprNode | (register, 0x5200, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x49cd94 | 23 |
| expr_47 | ExprNode | (unique, 0xef00, 8) (register, 0x4010, 8), (const, 0x2, 8), (const, 0xc, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x49cd94 | 24 |
| expr_49 | ExprNode | (unique, 0x10000083, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x49cd94 | 25 |
| expr_51 | ExprNode | (unique, 0x1000008b, 8) (register, 0x4010, 8), (const, 0x2, 8), (const, 0xc, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x49cd94 | 26 |
| expr_53 | ExprNode | (unique, 0x10000093, 8) (unique, 0x1000008b, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x49cd94 | 27 |
| expr_55 | ExprNode | (unique, 0x10000114, 8) (unique, 0x10000083, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x49cd94 | 28 |
| expr_57 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000093, 8), (const, 0x4, 8) | — | — |
| stmt_58 | StmtNode | load | 0x49cd98 | 29 |
| expr_59 | ExprNode | (register, 0x5240, 4) (const, 0x1b1, 4), (unique, 0x10000124, 8) | — | — |
| stmt_60 | StmtNode | load | 0x49cd98 | 30 |
| expr_61 | ExprNode | (register, 0x5260, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x49cd98 | 31 |
| expr_63 | ExprNode | (unique, 0x100000a3, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x49cd98 | 32 |
| expr_65 | ExprNode | (unique, 0x100000ab, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x49cd98 | 33 |
| expr_67 | ExprNode | (unique, 0x10000124, 8) (unique, 0x100000a3, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x49cd98 | 34 |
| expr_69 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100000ab, 8), (const, 0x4, 8) | — | — |
| stmt_70 | StmtNode | load | 0x49cd9c | 35 |
| expr_71 | ExprNode | (register, 0x5220, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x49cd9c | 36 |
| expr_73 | ExprNode | (unique, 0x100000bb, 8) (register, 0x4010, 8), (const, 0x2, 8), (const, 0xc, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x49cd9c | 37 |
| expr_75 | ExprNode | (unique, 0x100000c3, 8) (unique, 0x100000bb, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x49cd9c | 38 |
| expr_77 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000c3, 8), (const, 0x8, 8) | — | — |
| stmt_78 | StmtNode | load | 0x49cda0 | 39 |
| expr_79 | ExprNode | (register, 0x5280, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x49cda0 | 40 |
| expr_81 | ExprNode | (unique, 0x100000d3, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x49cda0 | 41 |
| expr_83 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000d3, 8), (const, 0x8, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x49cda4 | 42 |
| expr_85 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (register, 0x5080, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x49cda8 | 43 |
| expr_87 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x50a0, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x49cdac | 44 |
| expr_89 | ExprNode | (register, 0x5000, 4) (register, 0x50c0, 4), (register, 0x5060, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x49cdb0 | 45 |
| expr_91 | ExprNode | (register, 0x50c0, 4) (register, 0x50e0, 4), (register, 0x5080, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x49cdb4 | 46 |
| expr_93 | ExprNode | (register, 0x50e0, 4) (register, 0x5200, 4), (register, 0x50a0, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x49cdb8 | 47 |
| expr_95 | ExprNode | (register, 0x50a0, 4) (register, 0x5260, 4), (register, 0x50a0, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x49cdbc | 48 |
| expr_97 | ExprNode | (register, 0x5080, 4) (register, 0x5240, 4), (register, 0x5080, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x49cdc0 | 49 |
| expr_99 | ExprNode | (register, 0x5240, 4) (register, 0x5040, 4), (register, 0x50e0, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x49cdc4 | 50 |
| expr_101 | ExprNode | (register, 0x5260, 4) (register, 0x5040, 4), (register, 0x50a0, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x49cdc8 | 51 |
| expr_103 | ExprNode | (register, 0x50a0, 4) (register, 0x50e0, 4), (register, 0x50a0, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x49cdcc | 52 |
| expr_105 | ExprNode | (register, 0x5200, 4) (register, 0x5220, 4), (register, 0x5060, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x49cdd0 | 53 |
| expr_107 | ExprNode | (register, 0x5220, 4) (register, 0x5280, 4), (register, 0x5060, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x49cdd4 | 54 |
| expr_109 | ExprNode | (register, 0x5060, 4) (register, 0x50e0, 4), (register, 0x50e0, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x49cdd8 | 55 |
| expr_111 | ExprNode | (unique, 0x176400, 4) (register, 0x50c0, 4), (register, 0x5020, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x49cdd8 | 56 |
| expr_113 | ExprNode | (register, 0x50e0, 4) (register, 0x5240, 4), (unique, 0x176400, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x49cddc | 57 |
| expr_115 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (register, 0x50c0, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x49cddc | 58 |
| expr_117 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x49cde0 | 59 |
| expr_119 | ExprNode | (unique, 0x176400, 4) (register, 0x50c0, 4), (register, 0x50c0, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x49cde0 | 60 |
| expr_121 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x49cde4 | 61 |
| expr_123 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (register, 0x5020, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x49cde4 | 62 |
| expr_125 | ExprNode | (register, 0x5240, 4) (register, 0x5260, 4), (unique, 0x176400, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x49cde8 | 63 |
| expr_127 | ExprNode | (unique, 0x176400, 4) (register, 0x5200, 4), (register, 0x5000, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x49cde8 | 64 |
| expr_129 | ExprNode | (register, 0x5080, 4) (register, 0x50e0, 4), (unique, 0x176400, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x49cdec | 65 |
| expr_131 | ExprNode | (unique, 0x176400, 4) (register, 0x5220, 4), (register, 0x5200, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x49cdec | 66 |
| expr_133 | ExprNode | (register, 0x50c0, 4) (register, 0x50a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x49cdf0 | 67 |
| expr_135 | ExprNode | (unique, 0x176400, 4) (register, 0x5200, 4), (register, 0x5200, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x49cdf0 | 68 |
| expr_137 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x49cdf4 | 69 |
| expr_139 | ExprNode | (unique, 0x176400, 4) (register, 0x5220, 4), (register, 0x5000, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x49cdf4 | 70 |
| expr_141 | ExprNode | (register, 0x50e0, 4) (register, 0x5240, 4), (unique, 0x176400, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x49cdf8 | 71 |
| expr_143 | ExprNode | (register, 0x50a0, 4) (register, 0x5080, 4), (register, 0x50c0, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x49cdfc | 72 |
| expr_145 | ExprNode | (unique, 0x199c00, 4) (register, 0x5060, 4), (register, 0x50e0, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x49cdfc | 73 |
| expr_147 | ExprNode | (register, 0x50a0, 4) (unique, 0x199c00, 4), (register, 0x50a0, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x49ce00 | 74 |
| expr_149 | ExprNode | (register, 0x100, 1) (register, 0x50a0, 4), (const, 0x0, 4) | — | — |
| stmt_150 | StmtNode | branch | 0x49ce04 | 75 |
| expr_151 | ExprNode | None (ram, 0x49ce10, 1), (register, 0x100, 1) | — | — |
| stmt_152 | StmtNode | return | 0x49ce0c | 76 |
| expr_153 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x49ce0c | 77 |
| expr_155 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x49ce10 | 78 |
| expr_157 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x49ce14 | 79 |
| expr_159 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x49ce14 | 80 |
| expr_161 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x49ce18 | 81 |
| expr_163 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x49ce18 | 82 |
| expr_165 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x49ce1c | 83 |
| expr_167 | ExprNode | (register, 0x5020, 4) (register, 0x5080, 4), (register, 0x50e0, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x49ce20 | 84 |
| expr_169 | ExprNode | (unique, 0x199c00, 4) (register, 0x5000, 4), (register, 0x50c0, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x49ce20 | 85 |
| expr_171 | ExprNode | (register, 0x5020, 4) (unique, 0x199c00, 4), (register, 0x5020, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x49ce24 | 86 |
| expr_173 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (const, 0x0, 4) | — | — |
| stmt_174 | StmtNode | branch | 0x49ce28 | 87 |
| expr_175 | ExprNode | None (ram, 0x49ce34, 1), (register, 0x100, 1) | — | — |
| stmt_176 | StmtNode | return | 0x49ce30 | 88 |
| expr_177 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x49ce30 | 89 |
| expr_179 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x49ce34 | 90 |
| expr_181 | ExprNode | (register, 0x5040, 4) (register, 0x5080, 4), (register, 0x5080, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x49ce38 | 91 |
| expr_183 | ExprNode | (unique, 0x199c00, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x49ce38 | 92 |
| expr_185 | ExprNode | (register, 0x5000, 4) (unique, 0x199c00, 4), (register, 0x5040, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x49ce3c | 93 |
| expr_187 | ExprNode | (register, 0x5020, 4) (register, 0x50a0, 4), (register, 0x5020, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x49ce44 | 94 |
| expr_189 | ExprNode | (unique, 0x5d00, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_190 | StmtNode | return | 0x49ce48 | 95 |
| expr_191 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x49ce48 | 96 |
| expr_193 | ExprNode | (register, 0x4000, 1) (unique, 0x5d00, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x49cd88 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 1 | 0x49cd88 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100000e4, 8) | exact |
| 2 | 0x49cd88 | (unique, 0x10000013, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000013, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 3 | 0x49cd88 | (unique, 0x1a2300, 8) = ptradd((register, 0x4010, 8), (const, 0x1, 8), (const, 0xc, 8)) | (unique, 0x1a2300, 8) | (register, 0x4010, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 4 | 0x49cd88 | (unique, 0x1000002b, 8) = ptrsub((unique, 0x1a2300, 8), (const, 0x0, 8)) | (unique, 0x1000002b, 8) | (unique, 0x1a2300, 8), (const, 0x0, 8) | inferred |
| 5 | 0x49cd88 | (unique, 0x100000e4, 8) = ptrsub((unique, 0x1000002b, 8), (const, 0x0, 8)) | (unique, 0x100000e4, 8) | (unique, 0x1000002b, 8), (const, 0x0, 8) | inferred |
| 6 | 0x49cd88 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000013, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000013, 8), (const, 0x8, 8) | inferred |
| 7 | 0x49cd8c | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x100000f4, 8) | exact |
| 8 | 0x49cd8c | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 9 | 0x49cd8c | (unique, 0x10000033, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000033, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 10 | 0x49cd8c | (unique, 0x1000003b, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000003b, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 11 | 0x49cd8c | (unique, 0x100000f4, 8) = ptrsub((unique, 0x10000033, 8), (const, 0x0, 8)) | (unique, 0x100000f4, 8) | (unique, 0x10000033, 8), (const, 0x0, 8) | inferred |
| 12 | 0x49cd8c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000003b, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000003b, 8), (const, 0x4, 8) | inferred |
| 13 | 0x49cd90 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 14 | 0x49cd90 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 15 | 0x49cd90 | (unique, 0x1000004b, 8) = ptradd((register, 0x4010, 8), (const, 0x1, 8), (const, 0xc, 8)) | (unique, 0x1000004b, 8) | (register, 0x4010, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 16 | 0x49cd90 | (unique, 0x10000053, 8) = ptrsub((unique, 0x1000004b, 8), (const, 0x0, 8)) | (unique, 0x10000053, 8) | (unique, 0x1000004b, 8), (const, 0x0, 8) | inferred |
| 17 | 0x49cd90 | (unique, 0x10000063, 8) = ptradd((register, 0x4010, 8), (const, 0x1, 8), (const, 0xc, 8)) | (unique, 0x10000063, 8) | (register, 0x4010, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 18 | 0x49cd90 | (unique, 0x1000006b, 8) = ptrsub((unique, 0x10000063, 8), (const, 0x0, 8)) | (unique, 0x1000006b, 8) | (unique, 0x10000063, 8), (const, 0x0, 8) | inferred |
| 19 | 0x49cd90 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000053, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000053, 8), (const, 0x4, 8) | inferred |
| 20 | 0x49cd90 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000006b, 8), (const, 0x8, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000006b, 8), (const, 0x8, 8) | inferred |
| 21 | 0x49cd94 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0x10000114, 8) | exact |
| 22 | 0x49cd94 | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 23 | 0x49cd94 | (unique, 0xef00, 8) = ptradd((register, 0x4010, 8), (const, 0x2, 8), (const, 0xc, 8)) | (unique, 0xef00, 8) | (register, 0x4010, 8), (const, 0x2, 8), (const, 0xc, 8) | inferred |
| 24 | 0x49cd94 | (unique, 0x10000083, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000083, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 25 | 0x49cd94 | (unique, 0x1000008b, 8) = ptradd((register, 0x4010, 8), (const, 0x2, 8), (const, 0xc, 8)) | (unique, 0x1000008b, 8) | (register, 0x4010, 8), (const, 0x2, 8), (const, 0xc, 8) | inferred |
| 26 | 0x49cd94 | (unique, 0x10000093, 8) = ptrsub((unique, 0x1000008b, 8), (const, 0x0, 8)) | (unique, 0x10000093, 8) | (unique, 0x1000008b, 8), (const, 0x0, 8) | inferred |
| 27 | 0x49cd94 | (unique, 0x10000114, 8) = ptrsub((unique, 0x10000083, 8), (const, 0x0, 8)) | (unique, 0x10000114, 8) | (unique, 0x10000083, 8), (const, 0x0, 8) | inferred |
| 28 | 0x49cd94 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000093, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000093, 8), (const, 0x4, 8) | inferred |
| 29 | 0x49cd98 | (register, 0x5240, 4) = *((const, 0x1b1, 4)) | (register, 0x5240, 4) | (const, 0x1b1, 4), (unique, 0x10000124, 8) | exact |
| 30 | 0x49cd98 | (register, 0x5260, 4) = *((const, 0x1b1, 4)) | (register, 0x5260, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 31 | 0x49cd98 | (unique, 0x100000a3, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000a3, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 32 | 0x49cd98 | (unique, 0x100000ab, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000ab, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 33 | 0x49cd98 | (unique, 0x10000124, 8) = ptrsub((unique, 0x100000a3, 8), (const, 0x0, 8)) | (unique, 0x10000124, 8) | (unique, 0x100000a3, 8), (const, 0x0, 8) | inferred |
| 34 | 0x49cd98 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100000ab, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100000ab, 8), (const, 0x4, 8) | inferred |
| 35 | 0x49cd9c | (register, 0x5220, 4) = *((const, 0x1b1, 4)) | (register, 0x5220, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 36 | 0x49cd9c | (unique, 0x100000bb, 8) = ptradd((register, 0x4010, 8), (const, 0x2, 8), (const, 0xc, 8)) | (unique, 0x100000bb, 8) | (register, 0x4010, 8), (const, 0x2, 8), (const, 0xc, 8) | inferred |
| 37 | 0x49cd9c | (unique, 0x100000c3, 8) = ptrsub((unique, 0x100000bb, 8), (const, 0x0, 8)) | (unique, 0x100000c3, 8) | (unique, 0x100000bb, 8), (const, 0x0, 8) | inferred |
| 38 | 0x49cd9c | (unique, 0xc000, 8) = ptrsub((unique, 0x100000c3, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000c3, 8), (const, 0x8, 8) | inferred |
| 39 | 0x49cda0 | (register, 0x5280, 4) = *((const, 0x1b1, 4)) | (register, 0x5280, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 40 | 0x49cda0 | (unique, 0x100000d3, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000d3, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 41 | 0x49cda0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000d3, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000d3, 8), (const, 0x8, 8) | inferred |
| 42 | 0x49cda4 | (register, 0x5020, 4) = float_sub((register, 0x5000, 4), (register, 0x5080, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5080, 4) | inferred |
| 43 | 0x49cda8 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x50a0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x50a0, 4) | inferred |
| 44 | 0x49cdac | (register, 0x5000, 4) = float_sub((register, 0x50c0, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x50c0, 4), (register, 0x5060, 4) | inferred |
| 45 | 0x49cdb0 | (register, 0x50c0, 4) = float_sub((register, 0x50e0, 4), (register, 0x5080, 4)) | (register, 0x50c0, 4) | (register, 0x50e0, 4), (register, 0x5080, 4) | inferred |
| 46 | 0x49cdb4 | (register, 0x50e0, 4) = float_sub((register, 0x5200, 4), (register, 0x50a0, 4)) | (register, 0x50e0, 4) | (register, 0x5200, 4), (register, 0x50a0, 4) | inferred |
| 47 | 0x49cdb8 | (register, 0x50a0, 4) = float_sub((register, 0x5260, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x5260, 4), (register, 0x50a0, 4) | inferred |
| 48 | 0x49cdbc | (register, 0x5080, 4) = float_sub((register, 0x5240, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5240, 4), (register, 0x5080, 4) | inferred |
| 49 | 0x49cdc0 | (register, 0x5240, 4) = float_mult((register, 0x5040, 4), (register, 0x50e0, 4)) | (register, 0x5240, 4) | (register, 0x5040, 4), (register, 0x50e0, 4) | inferred |
| 50 | 0x49cdc4 | (register, 0x5260, 4) = float_mult((register, 0x5040, 4), (register, 0x50a0, 4)) | (register, 0x5260, 4) | (register, 0x5040, 4), (register, 0x50a0, 4) | inferred |
| 51 | 0x49cdc8 | (register, 0x50a0, 4) = float_mult((register, 0x50e0, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x50e0, 4), (register, 0x50a0, 4) | inferred |
| 52 | 0x49cdcc | (register, 0x5200, 4) = float_sub((register, 0x5220, 4), (register, 0x5060, 4)) | (register, 0x5200, 4) | (register, 0x5220, 4), (register, 0x5060, 4) | inferred |
| 53 | 0x49cdd0 | (register, 0x5220, 4) = float_sub((register, 0x5280, 4), (register, 0x5060, 4)) | (register, 0x5220, 4) | (register, 0x5280, 4), (register, 0x5060, 4) | inferred |
| 54 | 0x49cdd4 | (register, 0x5060, 4) = float_mult((register, 0x50e0, 4), (register, 0x50e0, 4)) | (register, 0x5060, 4) | (register, 0x50e0, 4), (register, 0x50e0, 4) | inferred |
| 55 | 0x49cdd8 | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (register, 0x5020, 4) | inferred |
| 56 | 0x49cdd8 | (register, 0x50e0, 4) = float_add((register, 0x5240, 4), (unique, 0x176400, 4)) | (register, 0x50e0, 4) | (register, 0x5240, 4), (unique, 0x176400, 4) | inferred |
| 57 | 0x49cddc | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x50c0, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x50c0, 4) | inferred |
| 58 | 0x49cddc | (register, 0x50a0, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 59 | 0x49cde0 | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (register, 0x50c0, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (register, 0x50c0, 4) | inferred |
| 60 | 0x49cde0 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 61 | 0x49cde4 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5020, 4) | inferred |
| 62 | 0x49cde4 | (register, 0x5240, 4) = float_add((register, 0x5260, 4), (unique, 0x176400, 4)) | (register, 0x5240, 4) | (register, 0x5260, 4), (unique, 0x176400, 4) | inferred |
| 63 | 0x49cde8 | (unique, 0x176400, 4) = float_mult((register, 0x5200, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5200, 4), (register, 0x5000, 4) | inferred |
| 64 | 0x49cde8 | (register, 0x5080, 4) = float_add((register, 0x50e0, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x50e0, 4), (unique, 0x176400, 4) | inferred |
| 65 | 0x49cdec | (unique, 0x176400, 4) = float_mult((register, 0x5220, 4), (register, 0x5200, 4)) | (unique, 0x176400, 4) | (register, 0x5220, 4), (register, 0x5200, 4) | inferred |
| 66 | 0x49cdec | (register, 0x50c0, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x50c0, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 67 | 0x49cdf0 | (unique, 0x176400, 4) = float_mult((register, 0x5200, 4), (register, 0x5200, 4)) | (unique, 0x176400, 4) | (register, 0x5200, 4), (register, 0x5200, 4) | inferred |
| 68 | 0x49cdf0 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 69 | 0x49cdf4 | (unique, 0x176400, 4) = float_mult((register, 0x5220, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5220, 4), (register, 0x5000, 4) | inferred |
| 70 | 0x49cdf4 | (register, 0x50e0, 4) = float_add((register, 0x5240, 4), (unique, 0x176400, 4)) | (register, 0x50e0, 4) | (register, 0x5240, 4), (unique, 0x176400, 4) | inferred |
| 71 | 0x49cdf8 | (register, 0x50a0, 4) = float_mult((register, 0x5080, 4), (register, 0x50c0, 4)) | (register, 0x50a0, 4) | (register, 0x5080, 4), (register, 0x50c0, 4) | inferred |
| 72 | 0x49cdfc | (unique, 0x199c00, 4) = float_mult((register, 0x5060, 4), (register, 0x50e0, 4)) | (unique, 0x199c00, 4) | (register, 0x5060, 4), (register, 0x50e0, 4) | inferred |
| 73 | 0x49cdfc | (register, 0x50a0, 4) = float_sub((unique, 0x199c00, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (unique, 0x199c00, 4), (register, 0x50a0, 4) | inferred |
| 74 | 0x49ce00 | (register, 0x100, 1) = float_less((register, 0x50a0, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x50a0, 4), (const, 0x0, 4) | inferred |
| 75 | 0x49ce04 | if ((register, 0x100, 1)) goto (ram, 0x49ce10, 1) |  | (ram, 0x49ce10, 1), (register, 0x100, 1) | inferred |
| 76 | 0x49ce0c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 77 | 0x49ce0c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 78 | 0x49ce10 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 79 | 0x49ce14 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 80 | 0x49ce14 | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 81 | 0x49ce18 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 82 | 0x49ce18 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 83 | 0x49ce1c | (register, 0x5020, 4) = float_mult((register, 0x5080, 4), (register, 0x50e0, 4)) | (register, 0x5020, 4) | (register, 0x5080, 4), (register, 0x50e0, 4) | inferred |
| 84 | 0x49ce20 | (unique, 0x199c00, 4) = float_mult((register, 0x5000, 4), (register, 0x50c0, 4)) | (unique, 0x199c00, 4) | (register, 0x5000, 4), (register, 0x50c0, 4) | inferred |
| 85 | 0x49ce20 | (register, 0x5020, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (unique, 0x199c00, 4), (register, 0x5020, 4) | inferred |
| 86 | 0x49ce24 | (register, 0x100, 1) = float_less((register, 0x5020, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (const, 0x0, 4) | inferred |
| 87 | 0x49ce28 | if ((register, 0x100, 1)) goto (ram, 0x49ce34, 1) |  | (ram, 0x49ce34, 1), (register, 0x100, 1) | inferred |
| 88 | 0x49ce30 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 89 | 0x49ce30 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 90 | 0x49ce34 | (register, 0x5040, 4) = float_mult((register, 0x5080, 4), (register, 0x5080, 4)) | (register, 0x5040, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 91 | 0x49ce38 | (unique, 0x199c00, 4) = float_mult((register, 0x5000, 4), (register, 0x5060, 4)) | (unique, 0x199c00, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 92 | 0x49ce38 | (register, 0x5000, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (unique, 0x199c00, 4), (register, 0x5040, 4) | inferred |
| 93 | 0x49ce3c | (register, 0x5020, 4) = float_add((register, 0x50a0, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x50a0, 4), (register, 0x5020, 4) | inferred |
| 94 | 0x49ce44 | (unique, 0x5d00, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x5d00, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 95 | 0x49ce48 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 96 | 0x49ce48 | (register, 0x4000, 1) = copy((unique, 0x5d00, 1)) | (register, 0x4000, 1) | (unique, 0x5d00, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x49cd88\n0x49ce04"]
    BB1["Block 1\n0x49ce08\n0x49ce0c"]
    BB2["Block 2\n0x49ce10\n0x49ce28"]
    BB3["Block 3\n0x49ce34\n0x49ce48"]
    BB4["Block 4\n0x49ce2c\n0x49ce30"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x49cd88 | 0x49ce04 | 0 | 2 |
| 1 | 0x49ce08 | 0x49ce0c | 1 | 0 |
| 2 | 0x49ce10 | 0x49ce28 | 1 | 2 |
| 3 | 0x49ce34 | 0x49ce48 | 1 | 0 |
| 4 | 0x49ce2c | 0x49ce30 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x49cd88\n0x49ce07"]
    BB1["Block 1\n0x49ce08\n0x49ce0f"]
    BB2["Block 2\n0x49ce10\n0x49ce2b"]
    BB3["Block 3\n0x49ce2c\n0x49ce33"]
    BB4["Block 4\n0x49ce34\n0x49ce4b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x49cd88 | 0x49ce07 | 32 |
| 1 | 0x49ce08 | 0x49ce0f | 2 |
| 2 | 0x49ce10 | 0x49ce2b | 7 |
| 3 | 0x49ce2c | 0x49ce33 | 2 |
| 4 | 0x49ce34 | 0x49ce4b | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CCollision * |
| parameter | triPts | CVector * |
| parameter | testPoint | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x870db0` | — | — | INDIRECTION | No | Yes |
| `0x8b0f08` | — | — | DATA | No | Yes |

## Class Context: `CCollision`

```mermaid
classDiagram
    class CCollision {
        undefined ?
        DistToMathematicalLine2D()
        DistToLine()
        CalculateTrianglePlanes()
        ProcessLineSphere()
        ProcessVerticalLine()
    }
    note "No inheritance relations found"
```

