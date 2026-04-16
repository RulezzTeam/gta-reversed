# Function: `ClosestSquaredDistanceBetweenFiniteLines`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4a35a4` |
| **Signature** | `float ClosestSquaredDistanceBetweenFiniteLines(CVector * p1, CVector * p3, CVector * p4, CVector * u, float a)` |
| **Return Type** | `float` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 96 |
| **Body Range** | `0x4a35a4` .. `0x4a3723` |

## Function Metadata

**Comment:**

Collision.cpp:7696
DWARF DIE: 4a7991
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4a35a4
 * Signature: float ClosestSquaredDistanceBetweenFiniteLines(CVector * p1, CVector * p3, CVector * p4, CVector * u, float a)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 * TYPE: CVector * | CVector
 */

/* Collision.cpp:7696
   DWARF DIE: 4a7991
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

float ClosestSquaredDistanceBetweenFiniteLines
                (CVector *p1,CVector *p3,CVector *p4,CVector *u,float a)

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
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  
                    /* Unresolved local var: float b@[???]
                       Unresolved local var: float c@[???]
                       Unresolved local var: float tD@[???]
                       Unresolved local var: float sD@[???]
                       Unresolved local var: float D@[???]
                       Unresolved local var: float sN@[???]
                       Unresolved local var: float d@[???]
                       Unresolved local var: float e@[???]
                       Unresolved local var: float tN@[???]
                       Unresolved local var: float sc@[???]
                       Unresolved local var: float tc@[???]
                       Unresolved local var: CVector v@[???]
                       Unresolved local var: CVector w@[???]
                       Unresolved local var: CVector dP@[???]
                       Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  fVar8 = (p3->super_RwV3d).x;
  fVar9 = (p3->super_RwV3d).y;
  fVar10 = (p3->super_RwV3d).z;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
  fVar1 = (u->super_RwV3d).x;
  fVar2 = (u->super_RwV3d).y;
  fVar4 = (u->super_RwV3d).z;
  fVar6 = (p4->super_RwV3d).y - fVar9;
  fVar7 = (p4->super_RwV3d).x - fVar8;
  fVar5 = (p4->super_RwV3d).z - fVar10;
  fVar8 = (p1->super_RwV3d).x - fVar8;
  fVar10 = (p1->super_RwV3d).z - fVar10;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
  fVar9 = (p1->super_RwV3d).y - fVar9;
  fVar15 = fVar6 * fVar2 + fVar1 * fVar7 + fVar4 * fVar5;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
  fVar11 = fVar6 * fVar6 + fVar7 * fVar7 + fVar5 * fVar5;
  fVar12 = fVar11 * a - fVar15 * fVar15;
  fVar14 = fVar9 * fVar2 + fVar1 * fVar8 + fVar4 * fVar10;
  fVar13 = fVar6 * fVar9 + fVar8 * fVar7 + fVar10 * fVar5;
  fVar3 = 0.0;
  if (fVar12 < 1e-05) {
    fVar12 = 1.0;
  }
  else {
    fVar16 = fVar13 * fVar15 - fVar11 * fVar14;
    if (0.0 <= fVar16) {
      if (fVar12 < fVar16) {
        fVar13 = fVar13 + fVar15;
        fVar3 = fVar12;
      }
      else {
        fVar13 = fVar13 * a - fVar15 * fVar14;
        fVar11 = fVar12;
        fVar3 = fVar16;
      }
    }
  }
  if (fVar13 < 0.0) {
    fVar13 = 0.0;
    if (fVar14 <= -0.0) {
      fVar3 = fVar12;
      if (-fVar14 <= a) {
        fVar3 = -fVar14;
        fVar12 = a;
      }
    }
    else {
      fVar3 = 0.0;
    }
  }
  else if (fVar11 < fVar13) {
                    /* Begin: lexical_block_6
                       Unresolved local var: float x@[???] */
    fVar15 = fVar15 - fVar14;
    fVar13 = fVar11;
    fVar3 = 0.0;
    if ((0.0 <= fVar15) && (fVar3 = fVar12, fVar15 <= a)) {
      fVar3 = fVar15;
      fVar12 = a;
    }
  }
  fVar15 = 0.0;
  if (1e-05 <= ABS(fVar3)) {
    fVar15 = fVar3 / fVar12;
  }
  fVar12 = 0.0;
  if (1e-05 <= ABS(fVar13)) {
    fVar12 = fVar13 / fVar11;
  }
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  fVar3 = (fVar9 + fVar15 * fVar2) - fVar12 * fVar6;
  fVar11 = (fVar8 + fVar15 * fVar1) - fVar12 * fVar7;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
  fVar12 = (fVar10 + fVar15 * fVar4) - fVar12 * fVar5;
  return fVar3 * fVar3 + fVar11 * fVar11 + fVar12 * fVar12;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4a35a4` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1000018a, 8)` | Load value from memory address |
| 1 | `0x4a35a4` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2 | `0x4a35a4` | **PTRSUB** | `(unique, 0x100000d9, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4a35a4` | **PTRSUB** | `(unique, 0x100000e1, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4a35a4` | **PTRSUB** | `(unique, 0x1000018a, 8)` | `(unique, 0x100000d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4a35a4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100000e1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x4a35a8` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x1000019a, 8)` | Load value from memory address |
| 7 | `0x4a35a8` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 8 | `0x4a35a8` | **PTRSUB** | `(unique, 0x100000f1, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x4a35a8` | **PTRSUB** | `(unique, 0x100000f9, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x4a35a8` | **PTRSUB** | `(unique, 0x1000019a, 8)` | `(unique, 0x100000f1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x4a35a8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100000f9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x4a35ac` | **LOAD** | `(register, 0x5240, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 13 | `0x4a35ac` | **PTRSUB** | `(unique, 0x10000109, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x4a35ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000109, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x4a35b0` | **LOAD** | `(register, 0x5260, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 16 | `0x4a35b0` | **PTRSUB** | `(unique, 0x10000119, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x4a35b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000119, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x4a35b4` | **LOAD** | `(register, 0x5280, 4)` | `(const, 0x1b1, 4), (unique, 0x100001ba, 8)` | Load value from memory address |
| 19 | `0x4a35b4` | **LOAD** | `(register, 0x52a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 20 | `0x4a35b4` | **PTRSUB** | `(unique, 0x10000129, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x4a35b4` | **PTRSUB** | `(unique, 0x10000131, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x4a35b4` | **PTRSUB** | `(unique, 0x100001ba, 8)` | `(unique, 0x10000129, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x4a35b4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000131, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x4a35b8` | **LOAD** | `(register, 0x52c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 25 | `0x4a35b8` | **PTRSUB** | `(unique, 0x10000141, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x4a35b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000141, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x4a35bc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100001d2, 8)` | Load value from memory address |
| 28 | `0x4a35bc` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 29 | `0x4a35bc` | **PTRSUB** | `(unique, 0x10000151, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x4a35bc` | **PTRSUB** | `(unique, 0x10000159, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x4a35bc` | **PTRSUB** | `(unique, 0x100001d2, 8)` | `(unique, 0x10000151, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x4a35bc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000159, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x4a35c0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 34 | `0x4a35c0` | **PTRSUB** | `(unique, 0x10000169, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x4a35c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000169, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x4a35c4` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x5200, 4)` | Floating-point subtraction |
| 37 | `0x4a35cc` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(register, 0x5080, 4), (register, 0x50e0, 4)` | Floating-point subtraction |
| 38 | `0x4a35d0` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5240, 4), (register, 0x5260, 4)` | Floating-point subtraction |
| 39 | `0x4a35d4` | **FLOAT_SUB** | `(register, 0x5240, 4)` | `(register, 0x5280, 4), (register, 0x50e0, 4)` | Floating-point subtraction |
| 40 | `0x4a35d8` | **FLOAT_SUB** | `(register, 0x50e0, 4)` | `(register, 0x52c0, 4), (register, 0x5260, 4)` | Floating-point subtraction |
| 41 | `0x4a35dc` | **FLOAT_MULT** | `(register, 0x5260, 4)` | `(register, 0x50a0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 42 | `0x4a35e4` | **FLOAT_MULT** | `(register, 0x5280, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 43 | `0x4a35e8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 44 | `0x4a35e8` | **FLOAT_ADD** | `(register, 0x5260, 4)` | `(register, 0x5260, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 45 | `0x4a35ec` | **FLOAT_SUB** | `(register, 0x5200, 4)` | `(register, 0x52a0, 4), (register, 0x5200, 4)` | Floating-point subtraction |
| 46 | `0x4a35f0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 47 | `0x4a35f0` | **FLOAT_ADD** | `(register, 0x5280, 4)` | `(register, 0x5280, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 48 | `0x4a35f4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 49 | `0x4a35f4` | **FLOAT_ADD** | `(register, 0x5300, 4)` | `(register, 0x5260, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 50 | `0x4a35f8` | **FLOAT_MULT** | `(register, 0x52a0, 4)` | `(register, 0x5200, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 51 | `0x4a35fc` | **FLOAT_MULT** | `(register, 0x52c0, 4)` | `(register, 0x50a0, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 52 | `0x4a3600` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 53 | `0x4a3600` | **FLOAT_ADD** | `(register, 0x5260, 4)` | `(register, 0x5280, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 54 | `0x4a3604` | **FLOAT_MULT** | `(register, 0x5280, 4)` | `(register, 0x5300, 4), (register, 0x5300, 4)` | Floating-point multiplication |
| 55 | `0x4a3608` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5240, 4)` | Floating-point multiplication |
| 56 | `0x4a3608` | **FLOAT_ADD** | `(register, 0x52a0, 4)` | `(register, 0x52a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 57 | `0x4a360c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5240, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 58 | `0x4a360c` | **FLOAT_ADD** | `(register, 0x52c0, 4)` | `(register, 0x52c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 59 | `0x4a3610` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5260, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 60 | `0x4a3610` | **FLOAT_SUB** | `(register, 0x5280, 4)` | `(unique, 0x199c00, 4), (register, 0x5280, 4)` | Floating-point subtraction |
| 61 | `0x4a3614` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 62 | `0x4a3614` | **FLOAT_ADD** | `(register, 0x52e0, 4)` | `(register, 0x52a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 63 | `0x4a3618` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50e0, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 64 | `0x4a3618` | **FLOAT_ADD** | `(register, 0x52a0, 4)` | `(register, 0x52c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 65 | `0x4a361c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5280, 4), (const, 0x3727c5ac, 4)` | Floating-point less-than |
| 66 | `0x4a3620` | **COPY** | `(register, 0x52c0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 67 | `0x4a3624` | **CBRANCH** | `` | `(ram, 0x4a3638, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 68 | `0x4a3624` | **COPY** | `(unique, 0x10000267, 4)` | `(register, 0x52c0, 4)` | Direct copy/assignment of a value |
| 69 | `0x4a3628` | **COPY** | `(register, 0x5280, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 70 | `0x4a3630` | **COPY** | `(unique, 0x1000024f, 4)` | `(register, 0x5260, 4)` | Direct copy/assignment of a value |
| 71 | `0x4a3638` | **FLOAT_MULT** | `(register, 0x5320, 4)` | `(register, 0x5260, 4), (register, 0x52e0, 4)` | Floating-point multiplication |
| 72 | `0x4a363c` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x52a0, 4), (register, 0x5300, 4)` | Floating-point multiplication |
| 73 | `0x4a363c` | **FLOAT_SUB** | `(register, 0x5320, 4)` | `(unique, 0x199c00, 4), (register, 0x5320, 4)` | Floating-point subtraction |
| 74 | `0x4a3640` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5320, 4)` | Floating-point less-than-or-equal |
| 75 | `0x4a3644` | **CBRANCH** | `` | `(ram, 0x4a3658, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 76 | `0x4a364c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5280, 4), (register, 0x5320, 4)` | Floating-point less-than |
| 77 | `0x4a364c` | **CBRANCH** | `` | `(ram, 0x4a3694, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 78 | `0x4a3650` | **FLOAT_ADD** | `(register, 0x52a0, 4)` | `(register, 0x52a0, 4), (register, 0x5300, 4)` | Floating-point addition |
| 79 | `0x4a3654` | **COPY** | `(unique, 0x10000263, 4)` | `(register, 0x5280, 4)` | Direct copy/assignment of a value |
| 80 | `0x4a366c` | **COPY** | `(register, 0x52a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 81 | `0x4a3670` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x52e0, 4), (const, 0x80000000, 4)` | Floating-point less-than-or-equal |
| 82 | `0x4a3670` | **CBRANCH** | `` | `(ram, 0x4a367c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 83 | `0x4a3674` | **COPY** | `(register, 0x52c0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 84 | `0x4a3678` | **BRANCH** | `` | `(ram, 0x4a36d8, 1)` | Unconditional jump to target address |
| 85 | `0x4a3678` | **COPY** | `(unique, 0x100001ff, 4)` | `(register, 0x52a0, 4)` | Direct copy/assignment of a value |
| 86 | `0x4a3678` | **COPY** | `(unique, 0x1000021b, 4)` | `(register, 0x52c0, 4)` | Direct copy/assignment of a value |
| 87 | `0x4a3678` | **COPY** | `(unique, 0x10000237, 4)` | `(unique, 0x10000179, 4)` | Direct copy/assignment of a value |
| 88 | `0x4a367c` | **FLOAT_NEG** | `(register, 0x52c0, 4)` | `(register, 0x52e0, 4)` | Floating-point negation (unary minus) |
| 89 | `0x4a3684` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x52c0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 90 | `0x4a3684` | **CBRANCH** | `` | `(ram, 0x4a3688, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 91 | `0x4a3684` | **COPY** | `(unique, 0x10000203, 4)` | `(register, 0x52a0, 4)` | Direct copy/assignment of a value |
| 92 | `0x4a3684` | **COPY** | `(unique, 0x1000021f, 4)` | `(unique, 0x10000179, 4)` | Direct copy/assignment of a value |
| 93 | `0x4a3684` | **COPY** | `(unique, 0x1000023b, 4)` | `(unique, 0x10000179, 4)` | Direct copy/assignment of a value |
| 94 | `0x4a3688` | **COPY** | `(unique, 0x10000207, 4)` | `(register, 0x52a0, 4)` | Direct copy/assignment of a value |
| 95 | `0x4a3688` | **COPY** | `(unique, 0x10000223, 4)` | `(register, 0x52c0, 4)` | Direct copy/assignment of a value |
| 96 | `0x4a3688` | **COPY** | `(unique, 0x1000023f, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 97 | `0x4a3694` | **FLOAT_MULT** | `(register, 0x5260, 4)` | `(register, 0x5300, 4), (register, 0x52e0, 4)` | Floating-point multiplication |
| 98 | `0x4a3698` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x52a0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 99 | `0x4a3698` | **FLOAT_SUB** | `(register, 0x52a0, 4)` | `(unique, 0x199c00, 4), (register, 0x5260, 4)` | Floating-point subtraction |
| 100 | `0x4a36a4` | **FLOAT_LESS** | `(unique, 0x10000189, 1)` | `(unique, 0x10000185, 4), (const, 0x0, 4)` | Floating-point less-than |
| 101 | `0x4a36a4` | **COPY** | `(unique, 0x10000253, 4)` | `(register, 0x5280, 4)` | Direct copy/assignment of a value |
| 102 | `0x4a36a4` | **COPY** | `(unique, 0x1000025b, 4)` | `(register, 0x5320, 4)` | Direct copy/assignment of a value |
| 103 | `0x4a36a8` | **CBRANCH** | `` | `(ram, 0x4a3660, 1), (unique, 0x10000189, 1)` | Conditional branch based on boolean condition |
| 104 | `0x4a36a8` | **MULTIEQUAL** | `(unique, 0x10000179, 4)` | `(register, 0x5280, 4), (register, 0x5280, 4), (register, 0x5280, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x4a36a8` | **MULTIEQUAL** | `(unique, 0x1000017d, 4)` | `(unique, 0x1000024f, 4), (unique, 0x10000253, 4), (register, 0x5260, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x4a36a8` | **MULTIEQUAL** | `(unique, 0x10000181, 4)` | `(unique, 0x10000267, 4), (unique, 0x1000025b, 4), (unique, 0x10000267...` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x4a36a8` | **MULTIEQUAL** | `(unique, 0x10000185, 4)` | `(register, 0x52a0, 4), (register, 0x52a0, 4), (register, 0x52a0, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x4a36b0` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(unique, 0x1000017d, 4), (unique, 0x10000185, 4)` | Floating-point less-than |
| 109 | `0x4a36b0` | **CBRANCH** | `` | `(ram, 0x4a36d8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 110 | `0x4a36b0` | **COPY** | `(unique, 0x100001fb, 4)` | `(unique, 0x10000185, 4)` | Direct copy/assignment of a value |
| 111 | `0x4a36b0` | **COPY** | `(unique, 0x10000217, 4)` | `(unique, 0x10000181, 4)` | Direct copy/assignment of a value |
| 112 | `0x4a36b0` | **COPY** | `(unique, 0x10000233, 4)` | `(unique, 0x10000179, 4)` | Direct copy/assignment of a value |
| 113 | `0x4a36b4` | **FLOAT_SUB** | `(register, 0x52a0, 4)` | `(register, 0x5300, 4), (register, 0x52e0, 4)` | Floating-point subtraction |
| 114 | `0x4a36b8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x52a0, 4)` | Floating-point less-than-or-equal |
| 115 | `0x4a36bc` | **COPY** | `(register, 0x52c0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 116 | `0x4a36c0` | **CBRANCH** | `` | `(ram, 0x4a36d4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 117 | `0x4a36c0` | **COPY** | `(unique, 0x1000020b, 4)` | `(unique, 0x1000017d, 4)` | Direct copy/assignment of a value |
| 118 | `0x4a36c0` | **COPY** | `(unique, 0x10000227, 4)` | `(register, 0x52c0, 4)` | Direct copy/assignment of a value |
| 119 | `0x4a36c0` | **COPY** | `(unique, 0x10000243, 4)` | `(unique, 0x10000179, 4)` | Direct copy/assignment of a value |
| 120 | `0x4a36c8` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x52a0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 121 | `0x4a36c8` | **CBRANCH** | `` | `(ram, 0x4a36cc, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 122 | `0x4a36c8` | **COPY** | `(unique, 0x1000022b, 4)` | `(unique, 0x10000179, 4)` | Direct copy/assignment of a value |
| 123 | `0x4a36c8` | **COPY** | `(unique, 0x10000247, 4)` | `(unique, 0x10000179, 4)` | Direct copy/assignment of a value |
| 124 | `0x4a36cc` | **COPY** | `(unique, 0x1000022f, 4)` | `(register, 0x52a0, 4)` | Direct copy/assignment of a value |
| 125 | `0x4a36cc` | **COPY** | `(unique, 0x1000024b, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 126 | `0x4a36d8` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x52c0, 4)` | Floating-point absolute value |
| 127 | `0x4a36d8` | **MULTIEQUAL** | `(register, 0x52a0, 4)` | `(unique, 0x100001fb, 4), (unique, 0x100001ff, 4), (unique, 0x10000203...` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x4a36d8` | **MULTIEQUAL** | `(register, 0x52c0, 4)` | `(unique, 0x10000217, 4), (unique, 0x1000021b, 4), (unique, 0x1000021f...` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x4a36d8` | **MULTIEQUAL** | `(register, 0x5280, 4)` | `(unique, 0x10000233, 4), (unique, 0x10000237, 4), (unique, 0x1000023b...` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x4a36dc` | **FLOAT_DIV** | `(register, 0x5280, 4)` | `(register, 0x52c0, 4), (register, 0x5280, 4)` | Floating-point division |
| 131 | `0x4a36e0` | **COPY** | `(register, 0x52c0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 132 | `0x4a36e4` | **FLOAT_DIV** | `(register, 0x5260, 4)` | `(register, 0x52a0, 4), (unique, 0x1000017d, 4)` | Floating-point division |
| 133 | `0x4a36e8` | **FLOAT_ABS** | `(register, 0x52a0, 4)` | `(register, 0x52a0, 4)` | Floating-point absolute value |
| 134 | `0x4a36ec` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3727c5ac, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 135 | `0x4a36f0` | **CBRANCH** | `` | `(ram, 0x4a36f4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 136 | `0x4a36f0` | **COPY** | `(unique, 0x100001eb, 4)` | `(register, 0x52c0, 4)` | Direct copy/assignment of a value |
| 137 | `0x4a36f0` | **COPY** | `(unique, 0x100001ef, 4)` | `(register, 0x5280, 4)` | Direct copy/assignment of a value |
| 138 | `0x4a36f4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x100001eb, 4), (unique, 0x100001ef, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x4a36f4` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3727c5ac, 4), (register, 0x52a0, 4)` | Floating-point less-than-or-equal |
| 140 | `0x4a36f8` | **CBRANCH** | `` | `(ram, 0x4a36fc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 141 | `0x4a36f8` | **COPY** | `(unique, 0x100001f3, 4)` | `(register, 0x52c0, 4)` | Direct copy/assignment of a value |
| 142 | `0x4a36f8` | **COPY** | `(unique, 0x100001f7, 4)` | `(register, 0x5260, 4)` | Direct copy/assignment of a value |
| 143 | `0x4a36fc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 144 | `0x4a36fc` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5200, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 145 | `0x4a36fc` | **MULTIEQUAL** | `(register, 0x5220, 4)` | `(unique, 0x100001f3, 4), (unique, 0x100001f7, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x4a3700` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 147 | `0x4a3700` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5240, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 148 | `0x4a3704` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5220, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 149 | `0x4a3704` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 150 | `0x4a3708` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 151 | `0x4a3708` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 152 | `0x4a370c` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5220, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 153 | `0x4a370c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 154 | `0x4a3710` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 155 | `0x4a3714` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5220, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 156 | `0x4a3714` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 157 | `0x4a3718` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 158 | `0x4a3718` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 159 | `0x4a371c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 160 | `0x4a371c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 161 | `0x4a3720` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| COPY | Direct copy/assignment of a value |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| BRANCH | Unconditional jump to target address |
| FLOAT_NEG | Floating-point negation (unary minus) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_DIV | Floating-point division |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar6 | (register, 0x50a0, 4) | ? | — | 72 | 366 | 294 |
| fVar5 | (register, 0x5080, 4) | ? | — | 83 | 377 | 294 |
| fVar8 | (register, 0x50e0, 4) | ? | — | 13 | 88 | 75 |
| fVar8 | (register, 0x5240, 4) | ? | — | 88 | 365 | 277 |
| fVar7 | (register, 0x50c0, 4) | ? | — | 78 | 370 | 292 |
| fVar2 | (register, 0x5040, 4) | ? | — | 61 | 362 | 301 |
| p3 | (register, 0x4008, 8) | ? | — | 1252 | 1257 | 5 |
| fVar1 | (register, 0x5020, 4) | ? | — | 55 | 364 | 309 |
| p1 | (register, 0x4000, 8) | ? | — | 1259 | 1262 | 3 |
| fVar4 | (register, 0x5060, 4) | ? | — | 67 | 368 | 301 |
| u | (register, 0x4018, 8) | ? | — | 1264 | 1267 | 3 |
| fVar3 | (unique, 0x10000181, 4) | ? | — | 1271 | 1298 | 27 |
| fVar3 | (unique, 0x10000217, 4) | ? | — | 1066 | 1298 | 232 |
| fVar3 | (unique, 0x1000021b, 4) | ? | — | 1066 | 1299 | 233 |
| fVar3 | (unique, 0x1000021f, 4) | ? | — | 1066 | 1300 | 234 |
| fVar3 | (unique, 0x10000223, 4) | ? | — | 1066 | 1301 | 235 |
| fVar3 | (unique, 0x10000227, 4) | ? | — | 1066 | 1302 | 236 |
| fVar3 | (unique, 0x1000022b, 4) | ? | — | 1066 | 1303 | 237 |
| fVar3 | (unique, 0x1000022f, 4) | ? | — | 1066 | 1304 | 238 |
| fVar3 | (unique, 0x1000025b, 4) | ? | — | 1271 | 1315 | 44 |
| fVar3 | (unique, 0x10000263, 4) | ? | — | 1271 | 1317 | 46 |
| fVar3 | (unique, 0x10000267, 4) | ? | — | 1271 | 1318 | 47 |
| fVar3 | (register, 0x5040, 4) | ? | — | 367 | 372 | 5 |
| fVar3 | (register, 0x52c0, 4) | ? | — | 286 | 1066 | 780 |
| p4 | (register, 0x4010, 8) | ? | — | 1249 | 1255 | 6 |
| fVar14 | (register, 0x52e0, 4) | ? | — | 153 | 535 | 382 |
| a | (register, 0x5000, 4) | ? | — | 146 | 1311 | 1165 |
| fVar13 | (unique, 0x10000185, 4) | ? | — | 210 | 1291 | 1081 |
| fVar13 | (unique, 0x100001fb, 4) | ? | — | 1052 | 1291 | 239 |
| fVar13 | (unique, 0x100001ff, 4) | ? | — | 1052 | 1292 | 240 |
| fVar13 | (unique, 0x10000203, 4) | ? | — | 1052 | 1293 | 241 |
| fVar13 | (unique, 0x10000207, 4) | ? | — | 1052 | 1294 | 242 |
| fVar13 | (unique, 0x1000020b, 4) | ? | — | 1052 | 1295 | 243 |
| fVar13 | (register, 0x52a0, 4) | ? | — | 302 | 1052 | 750 |
| fVar13 | (register, 0x52a0, 4) | ? | — | 1053 | 1294 | 241 |
| fVar13 | (register, 0x52a0, 4) | ? | — | 155 | 1272 | 1117 |
| fVar13 | (register, 0x52a0, 4) | ? | — | 541 | 1272 | 731 |
| fVar13 | (register, 0x52a0, 4) | ? | — | 512 | 1272 | 760 |
| fVar16 | (register, 0x5320, 4) | ? | — | 477 | 1315 | 838 |
| fVar15 | (unique, 0x100001eb, 4) | ? | — | 703 | 1287 | 584 |
| fVar15 | (unique, 0x100001ef, 4) | ? | — | 703 | 1288 | 585 |
| fVar15 | (register, 0x5000, 4) | ? | — | 362 | 703 | 341 |
| fVar15 | (register, 0x52a0, 4) | ? | — | 212 | 1304 | 1092 |
| fVar15 | (register, 0x5300, 4) | ? | — | 124 | 535 | 411 |
| fVar10 | (register, 0x50e0, 4) | ? | — | 93 | 369 | 276 |
| fVar10 | (register, 0x5260, 4) | ? | — | 31 | 93 | 62 |
| fVar9 | (register, 0x5200, 4) | ? | — | 116 | 363 | 247 |
| fVar9 | (register, 0x5200, 4) | ? | — | 19 | 116 | 97 |
| fVar12 | (unique, 0x10000179, 4) | ? | — | 1269 | 1310 | 41 |
| fVar12 | (unique, 0x100001f3, 4) | ? | — | 724 | 1289 | 565 |
| fVar12 | (unique, 0x100001f7, 4) | ? | — | 724 | 1290 | 566 |
| fVar12 | (unique, 0x10000233, 4) | ? | — | 1079 | 1305 | 226 |
| fVar12 | (unique, 0x10000237, 4) | ? | — | 1079 | 1306 | 227 |
| fVar12 | (unique, 0x1000023b, 4) | ? | — | 1079 | 1307 | 228 |
| fVar12 | (unique, 0x1000023f, 4) | ? | — | 1079 | 1308 | 229 |
| fVar12 | (unique, 0x10000243, 4) | ? | — | 1079 | 1309 | 230 |
| fVar12 | (unique, 0x10000247, 4) | ? | — | 1079 | 1310 | 231 |
| fVar12 | (unique, 0x1000024b, 4) | ? | — | 1079 | 1311 | 232 |
| fVar12 | (register, 0x5000, 4) | ? | — | 378 | 381 | 3 |
| fVar12 | (register, 0x5220, 4) | ? | — | 366 | 724 | 358 |
| fVar12 | (register, 0x5280, 4) | ? | — | 291 | 1079 | 788 |
| fVar12 | (register, 0x5280, 4) | ? | — | 814 | 1269 | 455 |
| fVar12 | (register, 0x5280, 4) | ? | — | 147 | 1317 | 1170 |
| fVar11 | (unique, 0x1000017d, 4) | ? | — | 210 | 1295 | 1085 |
| fVar11 | (unique, 0x1000024f, 4) | ? | — | 1270 | 1312 | 42 |
| fVar11 | (unique, 0x10000253, 4) | ? | — | 1270 | 1313 | 43 |
| fVar11 | (register, 0x5020, 4) | ? | — | 371 | 379 | 8 |
| fVar11 | (register, 0x5260, 4) | ? | — | 136 | 1312 | 1176 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| p3 | CVector * | 1 |
| p1 | CVector * | 1 |
| u | CVector * | 1 |
| p4 | CVector * | 1 |
| a | float | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| a | float | (register, 0x5000, 4) |
| fVar15 | float | (register, 0x5000, 4) |
| fVar12 | float | (register, 0x5000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar3 | (unique, 0x10000181, 4) | 0x4a36a8 | COPY@0x4a36b0 |
| fVar3 | (register, 0x52c0, 4) | 0x4a36d8 | FLOAT_ABS@0x4a36d8, FLOAT_DIV@0x4a36dc |
| fVar13 | (unique, 0x10000185, 4) | 0x4a36a8 | FLOAT_LESS@0x4a36a4, FLOAT_LESS@0x4a36b0, COPY@0x4a36b0 |
| fVar13 | (register, 0x52a0, 4) | 0x4a36d8 | FLOAT_DIV@0x4a36e4, FLOAT_ABS@0x4a36e8 |
| fVar15 | (register, 0x5000, 4) | 0x4a36f4 | FLOAT_MULT@0x4a36fc, FLOAT_MULT@0x4a3700, FLOAT_MULT@0x4a3708 |
| fVar12 | (unique, 0x10000179, 4) | 0x4a36a8 | COPY@0x4a3684, COPY@0x4a3684, COPY@0x4a3678, COPY@0x4a36b0, COPY@0x4a36c0, COPY@0x4a36c... |
| fVar12 | (register, 0x5220, 4) | 0x4a36fc | FLOAT_MULT@0x4a3704, FLOAT_MULT@0x4a370c, FLOAT_MULT@0x4a3714 |
| fVar12 | (register, 0x5280, 4) | 0x4a36d8 | FLOAT_DIV@0x4a36dc |
| fVar11 | (unique, 0x1000017d, 4) | 0x4a36a8 | FLOAT_LESS@0x4a36b0, COPY@0x4a36c0, FLOAT_DIV@0x4a36e4 |

### SSA Def-Use Graph

Nodes: 68 | Edges: 222

## Decompiler AST

Nodes: 345 | Edges: 344

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4a35a4 | — |
| block_1 | BlockNode | B1 | 0x4a3628 | — |
| block_2 | BlockNode | B2 | 0x4a3638 | — |
| block_3 | BlockNode | B3 | 0x4a3648 | — |
| block_4 | BlockNode | B4 | 0x4a3650 | — |
| block_5 | BlockNode | B5 | 0x4a3694 | — |
| block_6 | BlockNode | B6 | 0x4a36a8 | — |
| block_7 | BlockNode | B7 | 0x4a3660 | — |
| block_8 | BlockNode | B8 | 0x4a367c | — |
| block_9 | BlockNode | B9 | 0x4a3684 | — |
| block_10 | BlockNode | B10 | 0x4a3674 | — |
| block_11 | BlockNode | B11 | 0x4a36ac | — |
| block_12 | BlockNode | B12 | 0x4a36b4 | — |
| block_13 | BlockNode | B13 | 0x4a36c4 | — |
| block_14 | BlockNode | B14 | 0x4a36c8 | — |
| block_15 | BlockNode | B15 | 0x4a36d8 | — |
| block_16 | BlockNode | B16 | 0x4a36f0 | — |
| block_17 | BlockNode | B17 | 0x4a36f4 | — |
| block_18 | BlockNode | B18 | 0x4a36f8 | — |
| block_19 | BlockNode | B19 | 0x4a36fc | — |
| stmt_0 | StmtNode | load | 0x4a35a4 | 0 |
| expr_1 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1000018a, 8) | — | — |
| stmt_2 | StmtNode | load | 0x4a35a4 | 1 |
| expr_3 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4a35a4 | 2 |
| expr_5 | ExprNode | (unique, 0x100000d9, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4a35a4 | 3 |
| expr_7 | ExprNode | (unique, 0x100000e1, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4a35a4 | 4 |
| expr_9 | ExprNode | (unique, 0x1000018a, 8) (unique, 0x100000d9, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4a35a4 | 5 |
| expr_11 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100000e1, 8), (const, 0x4, 8) | — | — |
| stmt_12 | StmtNode | load | 0x4a35a8 | 6 |
| expr_13 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0x1000019a, 8) | — | — |
| stmt_14 | StmtNode | load | 0x4a35a8 | 7 |
| expr_15 | ExprNode | (register, 0x5200, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4a35a8 | 8 |
| expr_17 | ExprNode | (unique, 0x100000f1, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4a35a8 | 9 |
| expr_19 | ExprNode | (unique, 0x100000f9, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4a35a8 | 10 |
| expr_21 | ExprNode | (unique, 0x1000019a, 8) (unique, 0x100000f1, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4a35a8 | 11 |
| expr_23 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100000f9, 8), (const, 0x4, 8) | — | — |
| stmt_24 | StmtNode | load | 0x4a35ac | 12 |
| expr_25 | ExprNode | (register, 0x5240, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4a35ac | 13 |
| expr_27 | ExprNode | (unique, 0x10000109, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4a35ac | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000109, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | load | 0x4a35b0 | 15 |
| expr_31 | ExprNode | (register, 0x5260, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4a35b0 | 16 |
| expr_33 | ExprNode | (unique, 0x10000119, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4a35b0 | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000119, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | load | 0x4a35b4 | 18 |
| expr_37 | ExprNode | (register, 0x5280, 4) (const, 0x1b1, 4), (unique, 0x100001ba, 8) | — | — |
| stmt_38 | StmtNode | load | 0x4a35b4 | 19 |
| expr_39 | ExprNode | (register, 0x52a0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4a35b4 | 20 |
| expr_41 | ExprNode | (unique, 0x10000129, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4a35b4 | 21 |
| expr_43 | ExprNode | (unique, 0x10000131, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4a35b4 | 22 |
| expr_45 | ExprNode | (unique, 0x100001ba, 8) (unique, 0x10000129, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4a35b4 | 23 |
| expr_47 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000131, 8), (const, 0x4, 8) | — | — |
| stmt_48 | StmtNode | load | 0x4a35b8 | 24 |
| expr_49 | ExprNode | (register, 0x52c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4a35b8 | 25 |
| expr_51 | ExprNode | (unique, 0x10000141, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4a35b8 | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000141, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | load | 0x4a35bc | 27 |
| expr_55 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100001d2, 8) | — | — |
| stmt_56 | StmtNode | load | 0x4a35bc | 28 |
| expr_57 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4a35bc | 29 |
| expr_59 | ExprNode | (unique, 0x10000151, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4a35bc | 30 |
| expr_61 | ExprNode | (unique, 0x10000159, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4a35bc | 31 |
| expr_63 | ExprNode | (unique, 0x100001d2, 8) (unique, 0x10000151, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4a35bc | 32 |
| expr_65 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000159, 8), (const, 0x4, 8) | — | — |
| stmt_66 | StmtNode | load | 0x4a35c0 | 33 |
| expr_67 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4a35c0 | 34 |
| expr_69 | ExprNode | (unique, 0x10000169, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4a35c0 | 35 |
| expr_71 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000169, 8), (const, 0x8, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4a35c4 | 36 |
| expr_73 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (register, 0x5200, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x4a35cc | 37 |
| expr_75 | ExprNode | (register, 0x50c0, 4) (register, 0x5080, 4), (register, 0x50e0, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x4a35d0 | 38 |
| expr_77 | ExprNode | (register, 0x5080, 4) (register, 0x5240, 4), (register, 0x5260, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x4a35d4 | 39 |
| expr_79 | ExprNode | (register, 0x5240, 4) (register, 0x5280, 4), (register, 0x50e0, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x4a35d8 | 40 |
| expr_81 | ExprNode | (register, 0x50e0, 4) (register, 0x52c0, 4), (register, 0x5260, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x4a35dc | 41 |
| expr_83 | ExprNode | (register, 0x5260, 4) (register, 0x50a0, 4), (register, 0x5040, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4a35e4 | 42 |
| expr_85 | ExprNode | (register, 0x5280, 4) (register, 0x50a0, 4), (register, 0x50a0, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x4a35e8 | 43 |
| expr_87 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x50c0, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x4a35e8 | 44 |
| expr_89 | ExprNode | (register, 0x5260, 4) (register, 0x5260, 4), (unique, 0x176400, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x4a35ec | 45 |
| expr_91 | ExprNode | (register, 0x5200, 4) (register, 0x52a0, 4), (register, 0x5200, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x4a35f0 | 46 |
| expr_93 | ExprNode | (unique, 0x176400, 4) (register, 0x50c0, 4), (register, 0x50c0, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x4a35f0 | 47 |
| expr_95 | ExprNode | (register, 0x5280, 4) (register, 0x5280, 4), (unique, 0x176400, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x4a35f4 | 48 |
| expr_97 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5080, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x4a35f4 | 49 |
| expr_99 | ExprNode | (register, 0x5300, 4) (register, 0x5260, 4), (unique, 0x176400, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x4a35f8 | 50 |
| expr_101 | ExprNode | (register, 0x52a0, 4) (register, 0x5200, 4), (register, 0x5040, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x4a35fc | 51 |
| expr_103 | ExprNode | (register, 0x52c0, 4) (register, 0x50a0, 4), (register, 0x5200, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x4a3600 | 52 |
| expr_105 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (register, 0x5080, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x4a3600 | 53 |
| expr_107 | ExprNode | (register, 0x5260, 4) (register, 0x5280, 4), (unique, 0x176400, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x4a3604 | 54 |
| expr_109 | ExprNode | (register, 0x5280, 4) (register, 0x5300, 4), (register, 0x5300, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x4a3608 | 55 |
| expr_111 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5240, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x4a3608 | 56 |
| expr_113 | ExprNode | (register, 0x52a0, 4) (register, 0x52a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x4a360c | 57 |
| expr_115 | ExprNode | (unique, 0x176400, 4) (register, 0x5240, 4), (register, 0x50c0, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x4a360c | 58 |
| expr_117 | ExprNode | (register, 0x52c0, 4) (register, 0x52c0, 4), (unique, 0x176400, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x4a3610 | 59 |
| expr_119 | ExprNode | (unique, 0x199c00, 4) (register, 0x5260, 4), (register, 0x5000, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x4a3610 | 60 |
| expr_121 | ExprNode | (register, 0x5280, 4) (unique, 0x199c00, 4), (register, 0x5280, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x4a3614 | 61 |
| expr_123 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x50e0, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x4a3614 | 62 |
| expr_125 | ExprNode | (register, 0x52e0, 4) (register, 0x52a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x4a3618 | 63 |
| expr_127 | ExprNode | (unique, 0x176400, 4) (register, 0x50e0, 4), (register, 0x5080, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x4a3618 | 64 |
| expr_129 | ExprNode | (register, 0x52a0, 4) (register, 0x52c0, 4), (unique, 0x176400, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x4a361c | 65 |
| expr_131 | ExprNode | (register, 0x100, 1) (register, 0x5280, 4), (const, 0x3727c5ac, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x4a3620 | 66 |
| expr_133 | ExprNode | (register, 0x52c0, 4) (const, 0x0, 4) | — | — |
| stmt_134 | StmtNode | branch | 0x4a3624 | 67 |
| expr_135 | ExprNode | None (ram, 0x4a3638, 1), (register, 0x100, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x4a3624 | 68 |
| expr_137 | ExprNode | (unique, 0x10000267, 4) (register, 0x52c0, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x4a3628 | 69 |
| expr_139 | ExprNode | (register, 0x5280, 4) (const, 0x3f800000, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x4a3630 | 70 |
| expr_141 | ExprNode | (unique, 0x1000024f, 4) (register, 0x5260, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x4a3638 | 71 |
| expr_143 | ExprNode | (register, 0x5320, 4) (register, 0x5260, 4), (register, 0x52e0, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x4a363c | 72 |
| expr_145 | ExprNode | (unique, 0x199c00, 4) (register, 0x52a0, 4), (register, 0x5300, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x4a363c | 73 |
| expr_147 | ExprNode | (register, 0x5320, 4) (unique, 0x199c00, 4), (register, 0x5320, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x4a3640 | 74 |
| expr_149 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5320, 4) | — | — |
| stmt_150 | StmtNode | branch | 0x4a3644 | 75 |
| expr_151 | ExprNode | None (ram, 0x4a3658, 1), (register, 0x100, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x4a364c | 76 |
| expr_153 | ExprNode | (unique, 0x2b00, 1) (register, 0x5280, 4), (register, 0x5320, 4) | — | — |
| stmt_154 | StmtNode | branch | 0x4a364c | 77 |
| expr_155 | ExprNode | None (ram, 0x4a3694, 1), (unique, 0x2b00, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x4a3650 | 78 |
| expr_157 | ExprNode | (register, 0x52a0, 4) (register, 0x52a0, 4), (register, 0x5300, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x4a3654 | 79 |
| expr_159 | ExprNode | (unique, 0x10000263, 4) (register, 0x5280, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x4a366c | 80 |
| expr_161 | ExprNode | (register, 0x52a0, 4) (const, 0x0, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x4a3670 | 81 |
| expr_163 | ExprNode | (unique, 0x2b00, 1) (register, 0x52e0, 4), (const, 0x80000000, 4) | — | — |
| stmt_164 | StmtNode | branch | 0x4a3670 | 82 |
| expr_165 | ExprNode | None (ram, 0x4a367c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x4a3674 | 83 |
| expr_167 | ExprNode | (register, 0x52c0, 4) (const, 0x0, 4) | — | — |
| stmt_168 | StmtNode | branch | 0x4a3678 | 84 |
| expr_169 | ExprNode | None (ram, 0x4a36d8, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x4a3678 | 85 |
| expr_171 | ExprNode | (unique, 0x100001ff, 4) (register, 0x52a0, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x4a3678 | 86 |
| expr_173 | ExprNode | (unique, 0x1000021b, 4) (register, 0x52c0, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x4a3678 | 87 |
| expr_175 | ExprNode | (unique, 0x10000237, 4) (unique, 0x10000179, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x4a367c | 88 |
| expr_177 | ExprNode | (register, 0x52c0, 4) (register, 0x52e0, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x4a3684 | 89 |
| expr_179 | ExprNode | (unique, 0x4100, 1) (register, 0x52c0, 4), (register, 0x5000, 4) | — | — |
| stmt_180 | StmtNode | branch | 0x4a3684 | 90 |
| expr_181 | ExprNode | None (ram, 0x4a3688, 1), (unique, 0x4100, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x4a3684 | 91 |
| expr_183 | ExprNode | (unique, 0x10000203, 4) (register, 0x52a0, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x4a3684 | 92 |
| expr_185 | ExprNode | (unique, 0x1000021f, 4) (unique, 0x10000179, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x4a3684 | 93 |
| expr_187 | ExprNode | (unique, 0x1000023b, 4) (unique, 0x10000179, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x4a3688 | 94 |
| expr_189 | ExprNode | (unique, 0x10000207, 4) (register, 0x52a0, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x4a3688 | 95 |
| expr_191 | ExprNode | (unique, 0x10000223, 4) (register, 0x52c0, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x4a3688 | 96 |
| expr_193 | ExprNode | (unique, 0x1000023f, 4) (register, 0x5000, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x4a3694 | 97 |
| expr_195 | ExprNode | (register, 0x5260, 4) (register, 0x5300, 4), (register, 0x52e0, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x4a3698 | 98 |
| expr_197 | ExprNode | (unique, 0x199c00, 4) (register, 0x52a0, 4), (register, 0x5000, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x4a3698 | 99 |
| expr_199 | ExprNode | (register, 0x52a0, 4) (unique, 0x199c00, 4), (register, 0x5260, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x4a36a4 | 100 |
| expr_201 | ExprNode | (unique, 0x10000189, 1) (unique, 0x10000185, 4), (const, 0x0, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x4a36a4 | 101 |
| expr_203 | ExprNode | (unique, 0x10000253, 4) (register, 0x5280, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x4a36a4 | 102 |
| expr_205 | ExprNode | (unique, 0x1000025b, 4) (register, 0x5320, 4) | — | — |
| stmt_206 | StmtNode | branch | 0x4a36a8 | 103 |
| expr_207 | ExprNode | None (ram, 0x4a3660, 1), (unique, 0x10000189, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x4a36a8 | 104 |
| expr_209 | ExprNode | (unique, 0x10000179, 4) (register, 0x5280, 4), (register, 0x5280, 4), (regist... | — | — |
| stmt_210 | StmtNode | assignment | 0x4a36a8 | 105 |
| expr_211 | ExprNode | (unique, 0x1000017d, 4) (unique, 0x1000024f, 4), (unique, 0x10000253, 4), (re... | — | — |
| stmt_212 | StmtNode | assignment | 0x4a36a8 | 106 |
| expr_213 | ExprNode | (unique, 0x10000181, 4) (unique, 0x10000267, 4), (unique, 0x1000025b, 4), (un... | — | — |
| stmt_214 | StmtNode | assignment | 0x4a36a8 | 107 |
| expr_215 | ExprNode | (unique, 0x10000185, 4) (register, 0x52a0, 4), (register, 0x52a0, 4), (regist... | — | — |
| stmt_216 | StmtNode | assignment | 0x4a36b0 | 108 |
| expr_217 | ExprNode | (unique, 0x2b00, 1) (unique, 0x1000017d, 4), (unique, 0x10000185, 4) | — | — |
| stmt_218 | StmtNode | branch | 0x4a36b0 | 109 |
| expr_219 | ExprNode | None (ram, 0x4a36d8, 1), (unique, 0x2b00, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x4a36b0 | 110 |
| expr_221 | ExprNode | (unique, 0x100001fb, 4) (unique, 0x10000185, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x4a36b0 | 111 |
| expr_223 | ExprNode | (unique, 0x10000217, 4) (unique, 0x10000181, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x4a36b0 | 112 |
| expr_225 | ExprNode | (unique, 0x10000233, 4) (unique, 0x10000179, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x4a36b4 | 113 |
| expr_227 | ExprNode | (register, 0x52a0, 4) (register, 0x5300, 4), (register, 0x52e0, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x4a36b8 | 114 |
| expr_229 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x52a0, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x4a36bc | 115 |
| expr_231 | ExprNode | (register, 0x52c0, 4) (const, 0x0, 4) | — | — |
| stmt_232 | StmtNode | branch | 0x4a36c0 | 116 |
| expr_233 | ExprNode | None (ram, 0x4a36d4, 1), (register, 0x100, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x4a36c0 | 117 |
| expr_235 | ExprNode | (unique, 0x1000020b, 4) (unique, 0x1000017d, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x4a36c0 | 118 |
| expr_237 | ExprNode | (unique, 0x10000227, 4) (register, 0x52c0, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x4a36c0 | 119 |
| expr_239 | ExprNode | (unique, 0x10000243, 4) (unique, 0x10000179, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x4a36c8 | 120 |
| expr_241 | ExprNode | (unique, 0x4100, 1) (register, 0x52a0, 4), (register, 0x5000, 4) | — | — |
| stmt_242 | StmtNode | branch | 0x4a36c8 | 121 |
| expr_243 | ExprNode | None (ram, 0x4a36cc, 1), (unique, 0x4100, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x4a36c8 | 122 |
| expr_245 | ExprNode | (unique, 0x1000022b, 4) (unique, 0x10000179, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x4a36c8 | 123 |
| expr_247 | ExprNode | (unique, 0x10000247, 4) (unique, 0x10000179, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x4a36cc | 124 |
| expr_249 | ExprNode | (unique, 0x1000022f, 4) (register, 0x52a0, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x4a36cc | 125 |
| expr_251 | ExprNode | (unique, 0x1000024b, 4) (register, 0x5000, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x4a36d8 | 126 |
| expr_253 | ExprNode | (register, 0x5000, 4) (register, 0x52c0, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x4a36d8 | 127 |
| expr_255 | ExprNode | (register, 0x52a0, 4) (unique, 0x100001fb, 4), (unique, 0x100001ff, 4), (uniq... | — | — |
| stmt_256 | StmtNode | assignment | 0x4a36d8 | 128 |
| expr_257 | ExprNode | (register, 0x52c0, 4) (unique, 0x10000217, 4), (unique, 0x1000021b, 4), (uniq... | — | — |
| stmt_258 | StmtNode | assignment | 0x4a36d8 | 129 |
| expr_259 | ExprNode | (register, 0x5280, 4) (unique, 0x10000233, 4), (unique, 0x10000237, 4), (uniq... | — | — |
| stmt_260 | StmtNode | assignment | 0x4a36dc | 130 |
| expr_261 | ExprNode | (register, 0x5280, 4) (register, 0x52c0, 4), (register, 0x5280, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x4a36e0 | 131 |
| expr_263 | ExprNode | (register, 0x52c0, 4) (const, 0x0, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x4a36e4 | 132 |
| expr_265 | ExprNode | (register, 0x5260, 4) (register, 0x52a0, 4), (unique, 0x1000017d, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x4a36e8 | 133 |
| expr_267 | ExprNode | (register, 0x52a0, 4) (register, 0x52a0, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x4a36ec | 134 |
| expr_269 | ExprNode | (register, 0x100, 1) (const, 0x3727c5ac, 4), (register, 0x5000, 4) | — | — |
| stmt_270 | StmtNode | branch | 0x4a36f0 | 135 |
| expr_271 | ExprNode | None (ram, 0x4a36f4, 1), (register, 0x100, 1) | — | — |
| stmt_272 | StmtNode | assignment | 0x4a36f0 | 136 |
| expr_273 | ExprNode | (unique, 0x100001eb, 4) (register, 0x52c0, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x4a36f0 | 137 |
| expr_275 | ExprNode | (unique, 0x100001ef, 4) (register, 0x5280, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x4a36f4 | 138 |
| expr_277 | ExprNode | (register, 0x5000, 4) (unique, 0x100001eb, 4), (unique, 0x100001ef, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x4a36f4 | 139 |
| expr_279 | ExprNode | (register, 0x100, 1) (const, 0x3727c5ac, 4), (register, 0x52a0, 4) | — | — |
| stmt_280 | StmtNode | branch | 0x4a36f8 | 140 |
| expr_281 | ExprNode | None (ram, 0x4a36fc, 1), (register, 0x100, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x4a36f8 | 141 |
| expr_283 | ExprNode | (unique, 0x100001f3, 4) (register, 0x52c0, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x4a36f8 | 142 |
| expr_285 | ExprNode | (unique, 0x100001f7, 4) (register, 0x5260, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x4a36fc | 143 |
| expr_287 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x4a36fc | 144 |
| expr_289 | ExprNode | (register, 0x5040, 4) (register, 0x5200, 4), (unique, 0x176400, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x4a36fc | 145 |
| expr_291 | ExprNode | (register, 0x5220, 4) (unique, 0x100001f3, 4), (unique, 0x100001f7, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x4a3700 | 146 |
| expr_293 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x4a3700 | 147 |
| expr_295 | ExprNode | (register, 0x5020, 4) (register, 0x5240, 4), (unique, 0x176400, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x4a3704 | 148 |
| expr_297 | ExprNode | (unique, 0x190f00, 4) (register, 0x5220, 4), (register, 0x50a0, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x4a3704 | 149 |
| expr_299 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (unique, 0x190f00, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x4a3708 | 150 |
| expr_301 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x4a3708 | 151 |
| expr_303 | ExprNode | (register, 0x5000, 4) (register, 0x50e0, 4), (unique, 0x176400, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x4a370c | 152 |
| expr_305 | ExprNode | (unique, 0x190f00, 4) (register, 0x5220, 4), (register, 0x50c0, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x4a370c | 153 |
| expr_307 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x190f00, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x4a3710 | 154 |
| expr_309 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x4a3714 | 155 |
| expr_311 | ExprNode | (unique, 0x190f00, 4) (register, 0x5220, 4), (register, 0x5080, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x4a3714 | 156 |
| expr_313 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x190f00, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x4a3718 | 157 |
| expr_315 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x4a3718 | 158 |
| expr_317 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x4a371c | 159 |
| expr_319 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x4a371c | 160 |
| expr_321 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_322 | StmtNode | return | 0x4a3720 | 161 |
| expr_323 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4a35a4 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1000018a, 8) | exact |
| 1 | 0x4a35a4 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 2 | 0x4a35a4 | (unique, 0x100000d9, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100000d9, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 3 | 0x4a35a4 | (unique, 0x100000e1, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100000e1, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 4 | 0x4a35a4 | (unique, 0x1000018a, 8) = ptrsub((unique, 0x100000d9, 8), (const, 0x0, 8)) | (unique, 0x1000018a, 8) | (unique, 0x100000d9, 8), (const, 0x0, 8) | inferred |
| 5 | 0x4a35a4 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100000e1, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100000e1, 8), (const, 0x4, 8) | inferred |
| 6 | 0x4a35a8 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0x1000019a, 8) | exact |
| 7 | 0x4a35a8 | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 8 | 0x4a35a8 | (unique, 0x100000f1, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000f1, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 9 | 0x4a35a8 | (unique, 0x100000f9, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000f9, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 10 | 0x4a35a8 | (unique, 0x1000019a, 8) = ptrsub((unique, 0x100000f1, 8), (const, 0x0, 8)) | (unique, 0x1000019a, 8) | (unique, 0x100000f1, 8), (const, 0x0, 8) | inferred |
| 11 | 0x4a35a8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100000f9, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100000f9, 8), (const, 0x4, 8) | inferred |
| 12 | 0x4a35ac | (register, 0x5240, 4) = *((const, 0x1b1, 4)) | (register, 0x5240, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 13 | 0x4a35ac | (unique, 0x10000109, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000109, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 14 | 0x4a35ac | (unique, 0xc000, 8) = ptrsub((unique, 0x10000109, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000109, 8), (const, 0x8, 8) | inferred |
| 15 | 0x4a35b0 | (register, 0x5260, 4) = *((const, 0x1b1, 4)) | (register, 0x5260, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 16 | 0x4a35b0 | (unique, 0x10000119, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000119, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 17 | 0x4a35b0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000119, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000119, 8), (const, 0x8, 8) | inferred |
| 18 | 0x4a35b4 | (register, 0x5280, 4) = *((const, 0x1b1, 4)) | (register, 0x5280, 4) | (const, 0x1b1, 4), (unique, 0x100001ba, 8) | exact |
| 19 | 0x4a35b4 | (register, 0x52a0, 4) = *((const, 0x1b1, 4)) | (register, 0x52a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 20 | 0x4a35b4 | (unique, 0x10000129, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000129, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x4a35b4 | (unique, 0x10000131, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000131, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x4a35b4 | (unique, 0x100001ba, 8) = ptrsub((unique, 0x10000129, 8), (const, 0x0, 8)) | (unique, 0x100001ba, 8) | (unique, 0x10000129, 8), (const, 0x0, 8) | inferred |
| 23 | 0x4a35b4 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000131, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000131, 8), (const, 0x4, 8) | inferred |
| 24 | 0x4a35b8 | (register, 0x52c0, 4) = *((const, 0x1b1, 4)) | (register, 0x52c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 25 | 0x4a35b8 | (unique, 0x10000141, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000141, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 26 | 0x4a35b8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000141, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000141, 8), (const, 0x8, 8) | inferred |
| 27 | 0x4a35bc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100001d2, 8) | exact |
| 28 | 0x4a35bc | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 29 | 0x4a35bc | (unique, 0x10000151, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000151, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 30 | 0x4a35bc | (unique, 0x10000159, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000159, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 31 | 0x4a35bc | (unique, 0x100001d2, 8) = ptrsub((unique, 0x10000151, 8), (const, 0x0, 8)) | (unique, 0x100001d2, 8) | (unique, 0x10000151, 8), (const, 0x0, 8) | inferred |
| 32 | 0x4a35bc | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000159, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000159, 8), (const, 0x4, 8) | inferred |
| 33 | 0x4a35c0 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 34 | 0x4a35c0 | (unique, 0x10000169, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000169, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 35 | 0x4a35c0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000169, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000169, 8), (const, 0x8, 8) | inferred |
| 36 | 0x4a35c4 | (register, 0x50a0, 4) = float_sub((register, 0x50a0, 4), (register, 0x5200, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x5200, 4) | inferred |
| 37 | 0x4a35cc | (register, 0x50c0, 4) = float_sub((register, 0x5080, 4), (register, 0x50e0, 4)) | (register, 0x50c0, 4) | (register, 0x5080, 4), (register, 0x50e0, 4) | inferred |
| 38 | 0x4a35d0 | (register, 0x5080, 4) = float_sub((register, 0x5240, 4), (register, 0x5260, 4)) | (register, 0x5080, 4) | (register, 0x5240, 4), (register, 0x5260, 4) | inferred |
| 39 | 0x4a35d4 | (register, 0x5240, 4) = float_sub((register, 0x5280, 4), (register, 0x50e0, 4)) | (register, 0x5240, 4) | (register, 0x5280, 4), (register, 0x50e0, 4) | inferred |
| 40 | 0x4a35d8 | (register, 0x50e0, 4) = float_sub((register, 0x52c0, 4), (register, 0x5260, 4)) | (register, 0x50e0, 4) | (register, 0x52c0, 4), (register, 0x5260, 4) | inferred |
| 41 | 0x4a35dc | (register, 0x5260, 4) = float_mult((register, 0x50a0, 4), (register, 0x5040, 4)) | (register, 0x5260, 4) | (register, 0x50a0, 4), (register, 0x5040, 4) | inferred |
| 42 | 0x4a35e4 | (register, 0x5280, 4) = float_mult((register, 0x50a0, 4), (register, 0x50a0, 4)) | (register, 0x5280, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4) | inferred |
| 43 | 0x4a35e8 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x50c0, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x50c0, 4) | inferred |
| 44 | 0x4a35e8 | (register, 0x5260, 4) = float_add((register, 0x5260, 4), (unique, 0x176400, 4)) | (register, 0x5260, 4) | (register, 0x5260, 4), (unique, 0x176400, 4) | inferred |
| 45 | 0x4a35ec | (register, 0x5200, 4) = float_sub((register, 0x52a0, 4), (register, 0x5200, 4)) | (register, 0x5200, 4) | (register, 0x52a0, 4), (register, 0x5200, 4) | inferred |
| 46 | 0x4a35f0 | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (register, 0x50c0, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (register, 0x50c0, 4) | inferred |
| 47 | 0x4a35f0 | (register, 0x5280, 4) = float_add((register, 0x5280, 4), (unique, 0x176400, 4)) | (register, 0x5280, 4) | (register, 0x5280, 4), (unique, 0x176400, 4) | inferred |
| 48 | 0x4a35f4 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5080, 4) | inferred |
| 49 | 0x4a35f4 | (register, 0x5300, 4) = float_add((register, 0x5260, 4), (unique, 0x176400, 4)) | (register, 0x5300, 4) | (register, 0x5260, 4), (unique, 0x176400, 4) | inferred |
| 50 | 0x4a35f8 | (register, 0x52a0, 4) = float_mult((register, 0x5200, 4), (register, 0x5040, 4)) | (register, 0x52a0, 4) | (register, 0x5200, 4), (register, 0x5040, 4) | inferred |
| 51 | 0x4a35fc | (register, 0x52c0, 4) = float_mult((register, 0x50a0, 4), (register, 0x5200, 4)) | (register, 0x52c0, 4) | (register, 0x50a0, 4), (register, 0x5200, 4) | inferred |
| 52 | 0x4a3600 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 53 | 0x4a3600 | (register, 0x5260, 4) = float_add((register, 0x5280, 4), (unique, 0x176400, 4)) | (register, 0x5260, 4) | (register, 0x5280, 4), (unique, 0x176400, 4) | inferred |
| 54 | 0x4a3604 | (register, 0x5280, 4) = float_mult((register, 0x5300, 4), (register, 0x5300, 4)) | (register, 0x5280, 4) | (register, 0x5300, 4), (register, 0x5300, 4) | inferred |
| 55 | 0x4a3608 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5240, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5240, 4) | inferred |
| 56 | 0x4a3608 | (register, 0x52a0, 4) = float_add((register, 0x52a0, 4), (unique, 0x176400, 4)) | (register, 0x52a0, 4) | (register, 0x52a0, 4), (unique, 0x176400, 4) | inferred |
| 57 | 0x4a360c | (unique, 0x176400, 4) = float_mult((register, 0x5240, 4), (register, 0x50c0, 4)) | (unique, 0x176400, 4) | (register, 0x5240, 4), (register, 0x50c0, 4) | inferred |
| 58 | 0x4a360c | (register, 0x52c0, 4) = float_add((register, 0x52c0, 4), (unique, 0x176400, 4)) | (register, 0x52c0, 4) | (register, 0x52c0, 4), (unique, 0x176400, 4) | inferred |
| 59 | 0x4a3610 | (unique, 0x199c00, 4) = float_mult((register, 0x5260, 4), (register, 0x5000, 4)) | (unique, 0x199c00, 4) | (register, 0x5260, 4), (register, 0x5000, 4) | inferred |
| 60 | 0x4a3610 | (register, 0x5280, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5280, 4)) | (register, 0x5280, 4) | (unique, 0x199c00, 4), (register, 0x5280, 4) | inferred |
| 61 | 0x4a3614 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x50e0, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x50e0, 4) | inferred |
| 62 | 0x4a3614 | (register, 0x52e0, 4) = float_add((register, 0x52a0, 4), (unique, 0x176400, 4)) | (register, 0x52e0, 4) | (register, 0x52a0, 4), (unique, 0x176400, 4) | inferred |
| 63 | 0x4a3618 | (unique, 0x176400, 4) = float_mult((register, 0x50e0, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x50e0, 4), (register, 0x5080, 4) | inferred |
| 64 | 0x4a3618 | (register, 0x52a0, 4) = float_add((register, 0x52c0, 4), (unique, 0x176400, 4)) | (register, 0x52a0, 4) | (register, 0x52c0, 4), (unique, 0x176400, 4) | inferred |
| 65 | 0x4a361c | (register, 0x100, 1) = float_less((register, 0x5280, 4), (const, 0x3727c5ac, 4)) | (register, 0x100, 1) | (register, 0x5280, 4), (const, 0x3727c5ac, 4) | inferred |
| 66 | 0x4a3620 | (register, 0x52c0, 4) = copy((const, 0x0, 4)) | (register, 0x52c0, 4) | (const, 0x0, 4) | inferred |
| 67 | 0x4a3624 | if ((register, 0x100, 1)) goto (ram, 0x4a3638, 1) |  | (ram, 0x4a3638, 1), (register, 0x100, 1) | inferred |
| 68 | 0x4a3624 | (unique, 0x10000267, 4) = copy((register, 0x52c0, 4)) | (unique, 0x10000267, 4) | (register, 0x52c0, 4) | inferred |
| 69 | 0x4a3628 | (register, 0x5280, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5280, 4) | (const, 0x3f800000, 4) | inferred |
| 70 | 0x4a3630 | (unique, 0x1000024f, 4) = copy((register, 0x5260, 4)) | (unique, 0x1000024f, 4) | (register, 0x5260, 4) | inferred |
| 71 | 0x4a3638 | (register, 0x5320, 4) = float_mult((register, 0x5260, 4), (register, 0x52e0, 4)) | (register, 0x5320, 4) | (register, 0x5260, 4), (register, 0x52e0, 4) | inferred |
| 72 | 0x4a363c | (unique, 0x199c00, 4) = float_mult((register, 0x52a0, 4), (register, 0x5300, 4)) | (unique, 0x199c00, 4) | (register, 0x52a0, 4), (register, 0x5300, 4) | inferred |
| 73 | 0x4a363c | (register, 0x5320, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5320, 4)) | (register, 0x5320, 4) | (unique, 0x199c00, 4), (register, 0x5320, 4) | inferred |
| 74 | 0x4a3640 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5320, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5320, 4) | inferred |
| 75 | 0x4a3644 | if ((register, 0x100, 1)) goto (ram, 0x4a3658, 1) |  | (ram, 0x4a3658, 1), (register, 0x100, 1) | inferred |
| 76 | 0x4a364c | (unique, 0x2b00, 1) = float_less((register, 0x5280, 4), (register, 0x5320, 4)) | (unique, 0x2b00, 1) | (register, 0x5280, 4), (register, 0x5320, 4) | inferred |
| 77 | 0x4a364c | if ((unique, 0x2b00, 1)) goto (ram, 0x4a3694, 1) |  | (ram, 0x4a3694, 1), (unique, 0x2b00, 1) | inferred |
| 78 | 0x4a3650 | (register, 0x52a0, 4) = float_add((register, 0x52a0, 4), (register, 0x5300, 4)) | (register, 0x52a0, 4) | (register, 0x52a0, 4), (register, 0x5300, 4) | inferred |
| 79 | 0x4a3654 | (unique, 0x10000263, 4) = copy((register, 0x5280, 4)) | (unique, 0x10000263, 4) | (register, 0x5280, 4) | inferred |
| 80 | 0x4a366c | (register, 0x52a0, 4) = copy((const, 0x0, 4)) | (register, 0x52a0, 4) | (const, 0x0, 4) | inferred |
| 81 | 0x4a3670 | (unique, 0x2b00, 1) = float_lessequal((register, 0x52e0, 4), (const, 0x80000000, 4)) | (unique, 0x2b00, 1) | (register, 0x52e0, 4), (const, 0x80000000, 4) | inferred |
| 82 | 0x4a3670 | if ((unique, 0x2b00, 1)) goto (ram, 0x4a367c, 1) |  | (ram, 0x4a367c, 1), (unique, 0x2b00, 1) | inferred |
| 83 | 0x4a3674 | (register, 0x52c0, 4) = copy((const, 0x0, 4)) | (register, 0x52c0, 4) | (const, 0x0, 4) | inferred |
| 84 | 0x4a3678 | branch((ram, 0x4a36d8, 1)) |  | (ram, 0x4a36d8, 1) | inferred |
| 85 | 0x4a3678 | (unique, 0x100001ff, 4) = copy((register, 0x52a0, 4)) | (unique, 0x100001ff, 4) | (register, 0x52a0, 4) | inferred |
| 86 | 0x4a3678 | (unique, 0x1000021b, 4) = copy((register, 0x52c0, 4)) | (unique, 0x1000021b, 4) | (register, 0x52c0, 4) | inferred |
| 87 | 0x4a3678 | (unique, 0x10000237, 4) = copy((unique, 0x10000179, 4)) | (unique, 0x10000237, 4) | (unique, 0x10000179, 4) | inferred |
| 88 | 0x4a367c | (register, 0x52c0, 4) = float_neg((register, 0x52e0, 4)) | (register, 0x52c0, 4) | (register, 0x52e0, 4) | inferred |
| 89 | 0x4a3684 | (unique, 0x4100, 1) = float_lessequal((register, 0x52c0, 4), (register, 0x5000, 4)) | (unique, 0x4100, 1) | (register, 0x52c0, 4), (register, 0x5000, 4) | inferred |
| 90 | 0x4a3684 | if ((unique, 0x4100, 1)) goto (ram, 0x4a3688, 1) |  | (ram, 0x4a3688, 1), (unique, 0x4100, 1) | inferred |
| 91 | 0x4a3684 | (unique, 0x10000203, 4) = copy((register, 0x52a0, 4)) | (unique, 0x10000203, 4) | (register, 0x52a0, 4) | inferred |
| 92 | 0x4a3684 | (unique, 0x1000021f, 4) = copy((unique, 0x10000179, 4)) | (unique, 0x1000021f, 4) | (unique, 0x10000179, 4) | inferred |
| 93 | 0x4a3684 | (unique, 0x1000023b, 4) = copy((unique, 0x10000179, 4)) | (unique, 0x1000023b, 4) | (unique, 0x10000179, 4) | inferred |
| 94 | 0x4a3688 | (unique, 0x10000207, 4) = copy((register, 0x52a0, 4)) | (unique, 0x10000207, 4) | (register, 0x52a0, 4) | inferred |
| 95 | 0x4a3688 | (unique, 0x10000223, 4) = copy((register, 0x52c0, 4)) | (unique, 0x10000223, 4) | (register, 0x52c0, 4) | inferred |
| 96 | 0x4a3688 | (unique, 0x1000023f, 4) = copy((register, 0x5000, 4)) | (unique, 0x1000023f, 4) | (register, 0x5000, 4) | inferred |
| 97 | 0x4a3694 | (register, 0x5260, 4) = float_mult((register, 0x5300, 4), (register, 0x52e0, 4)) | (register, 0x5260, 4) | (register, 0x5300, 4), (register, 0x52e0, 4) | inferred |
| 98 | 0x4a3698 | (unique, 0x199c00, 4) = float_mult((register, 0x52a0, 4), (register, 0x5000, 4)) | (unique, 0x199c00, 4) | (register, 0x52a0, 4), (register, 0x5000, 4) | inferred |
| 99 | 0x4a3698 | (register, 0x52a0, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5260, 4)) | (register, 0x52a0, 4) | (unique, 0x199c00, 4), (register, 0x5260, 4) | inferred |
| 100 | 0x4a36a4 | (unique, 0x10000189, 1) = float_less((unique, 0x10000185, 4), (const, 0x0, 4)) | (unique, 0x10000189, 1) | (unique, 0x10000185, 4), (const, 0x0, 4) | inferred |
| 101 | 0x4a36a4 | (unique, 0x10000253, 4) = copy((register, 0x5280, 4)) | (unique, 0x10000253, 4) | (register, 0x5280, 4) | inferred |
| 102 | 0x4a36a4 | (unique, 0x1000025b, 4) = copy((register, 0x5320, 4)) | (unique, 0x1000025b, 4) | (register, 0x5320, 4) | inferred |
| 103 | 0x4a36a8 | if ((unique, 0x10000189, 1)) goto (ram, 0x4a3660, 1) |  | (ram, 0x4a3660, 1), (unique, 0x10000189, 1) | inferred |
| 104 | 0x4a36a8 | (unique, 0x10000179, 4) = phi((register, 0x5280, 4), (register, 0x5280, 4), (register, 0x5280, 4), (register, 0x5280, 4)) | (unique, 0x10000179, 4) | (register, 0x5280, 4), (register, 0x5280, 4), (register, 0x5280, 4)... | inferred |
| 105 | 0x4a36a8 | (unique, 0x1000017d, 4) = phi((unique, 0x1000024f, 4), (unique, 0x10000253, 4), (register, 0x5260, 4), (register, 0x5260, 4)) | (unique, 0x1000017d, 4) | (unique, 0x1000024f, 4), (unique, 0x10000253, 4), (register, 0x5260... | inferred |
| 106 | 0x4a36a8 | (unique, 0x10000181, 4) = phi((unique, 0x10000267, 4), (unique, 0x1000025b, 4), (unique, 0x10000267, 4), (unique, 0x10000263, 4)) | (unique, 0x10000181, 4) | (unique, 0x10000267, 4), (unique, 0x1000025b, 4), (unique, 0x100002... | inferred |
| 107 | 0x4a36a8 | (unique, 0x10000185, 4) = phi((register, 0x52a0, 4), (register, 0x52a0, 4), (register, 0x52a0, 4), (register, 0x52a0, 4)) | (unique, 0x10000185, 4) | (register, 0x52a0, 4), (register, 0x52a0, 4), (register, 0x52a0, 4)... | inferred |
| 108 | 0x4a36b0 | (unique, 0x2b00, 1) = float_less((unique, 0x1000017d, 4), (unique, 0x10000185, 4)) | (unique, 0x2b00, 1) | (unique, 0x1000017d, 4), (unique, 0x10000185, 4) | inferred |
| 109 | 0x4a36b0 | if ((unique, 0x2b00, 1)) goto (ram, 0x4a36d8, 1) |  | (ram, 0x4a36d8, 1), (unique, 0x2b00, 1) | inferred |
| 110 | 0x4a36b0 | (unique, 0x100001fb, 4) = copy((unique, 0x10000185, 4)) | (unique, 0x100001fb, 4) | (unique, 0x10000185, 4) | inferred |
| 111 | 0x4a36b0 | (unique, 0x10000217, 4) = copy((unique, 0x10000181, 4)) | (unique, 0x10000217, 4) | (unique, 0x10000181, 4) | inferred |
| 112 | 0x4a36b0 | (unique, 0x10000233, 4) = copy((unique, 0x10000179, 4)) | (unique, 0x10000233, 4) | (unique, 0x10000179, 4) | inferred |
| 113 | 0x4a36b4 | (register, 0x52a0, 4) = float_sub((register, 0x5300, 4), (register, 0x52e0, 4)) | (register, 0x52a0, 4) | (register, 0x5300, 4), (register, 0x52e0, 4) | inferred |
| 114 | 0x4a36b8 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x52a0, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x52a0, 4) | inferred |
| 115 | 0x4a36bc | (register, 0x52c0, 4) = copy((const, 0x0, 4)) | (register, 0x52c0, 4) | (const, 0x0, 4) | inferred |
| 116 | 0x4a36c0 | if ((register, 0x100, 1)) goto (ram, 0x4a36d4, 1) |  | (ram, 0x4a36d4, 1), (register, 0x100, 1) | inferred |
| 117 | 0x4a36c0 | (unique, 0x1000020b, 4) = copy((unique, 0x1000017d, 4)) | (unique, 0x1000020b, 4) | (unique, 0x1000017d, 4) | inferred |
| 118 | 0x4a36c0 | (unique, 0x10000227, 4) = copy((register, 0x52c0, 4)) | (unique, 0x10000227, 4) | (register, 0x52c0, 4) | inferred |
| 119 | 0x4a36c0 | (unique, 0x10000243, 4) = copy((unique, 0x10000179, 4)) | (unique, 0x10000243, 4) | (unique, 0x10000179, 4) | inferred |
| 120 | 0x4a36c8 | (unique, 0x4100, 1) = float_lessequal((register, 0x52a0, 4), (register, 0x5000, 4)) | (unique, 0x4100, 1) | (register, 0x52a0, 4), (register, 0x5000, 4) | inferred |
| 121 | 0x4a36c8 | if ((unique, 0x4100, 1)) goto (ram, 0x4a36cc, 1) |  | (ram, 0x4a36cc, 1), (unique, 0x4100, 1) | inferred |
| 122 | 0x4a36c8 | (unique, 0x1000022b, 4) = copy((unique, 0x10000179, 4)) | (unique, 0x1000022b, 4) | (unique, 0x10000179, 4) | inferred |
| 123 | 0x4a36c8 | (unique, 0x10000247, 4) = copy((unique, 0x10000179, 4)) | (unique, 0x10000247, 4) | (unique, 0x10000179, 4) | inferred |
| 124 | 0x4a36cc | (unique, 0x1000022f, 4) = copy((register, 0x52a0, 4)) | (unique, 0x1000022f, 4) | (register, 0x52a0, 4) | inferred |
| 125 | 0x4a36cc | (unique, 0x1000024b, 4) = copy((register, 0x5000, 4)) | (unique, 0x1000024b, 4) | (register, 0x5000, 4) | inferred |
| 126 | 0x4a36d8 | (register, 0x5000, 4) = float_abs((register, 0x52c0, 4)) | (register, 0x5000, 4) | (register, 0x52c0, 4) | inferred |
| 127 | 0x4a36d8 | (register, 0x52a0, 4) = phi((unique, 0x100001fb, 4), (unique, 0x100001ff, 4), (unique, 0x10000203, 4), (unique, 0x10000207, 4), (unique, 0x1000020b, 4), (unique, 0x1000020b, 4), (unique, 0x1000020b, 4)) | (register, 0x52a0, 4) | (unique, 0x100001fb, 4), (unique, 0x100001ff, 4), (unique, 0x100002... | inferred |
| 128 | 0x4a36d8 | (register, 0x52c0, 4) = phi((unique, 0x10000217, 4), (unique, 0x1000021b, 4), (unique, 0x1000021f, 4), (unique, 0x10000223, 4), (unique, 0x10000227, 4), (unique, 0x1000022b, 4), (unique, 0x1000022f, 4)) | (register, 0x52c0, 4) | (unique, 0x10000217, 4), (unique, 0x1000021b, 4), (unique, 0x100002... | inferred |
| 129 | 0x4a36d8 | (register, 0x5280, 4) = phi((unique, 0x10000233, 4), (unique, 0x10000237, 4), (unique, 0x1000023b, 4), (unique, 0x1000023f, 4), (unique, 0x10000243, 4), (unique, 0x10000247, 4), (unique, 0x1000024b, 4)) | (register, 0x5280, 4) | (unique, 0x10000233, 4), (unique, 0x10000237, 4), (unique, 0x100002... | inferred |
| 130 | 0x4a36dc | (register, 0x5280, 4) = float_div((register, 0x52c0, 4), (register, 0x5280, 4)) | (register, 0x5280, 4) | (register, 0x52c0, 4), (register, 0x5280, 4) | inferred |
| 131 | 0x4a36e0 | (register, 0x52c0, 4) = copy((const, 0x0, 4)) | (register, 0x52c0, 4) | (const, 0x0, 4) | inferred |
| 132 | 0x4a36e4 | (register, 0x5260, 4) = float_div((register, 0x52a0, 4), (unique, 0x1000017d, 4)) | (register, 0x5260, 4) | (register, 0x52a0, 4), (unique, 0x1000017d, 4) | inferred |
| 133 | 0x4a36e8 | (register, 0x52a0, 4) = float_abs((register, 0x52a0, 4)) | (register, 0x52a0, 4) | (register, 0x52a0, 4) | inferred |
| 134 | 0x4a36ec | (register, 0x100, 1) = float_lessequal((const, 0x3727c5ac, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x3727c5ac, 4), (register, 0x5000, 4) | inferred |
| 135 | 0x4a36f0 | if ((register, 0x100, 1)) goto (ram, 0x4a36f4, 1) |  | (ram, 0x4a36f4, 1), (register, 0x100, 1) | inferred |
| 136 | 0x4a36f0 | (unique, 0x100001eb, 4) = copy((register, 0x52c0, 4)) | (unique, 0x100001eb, 4) | (register, 0x52c0, 4) | inferred |
| 137 | 0x4a36f0 | (unique, 0x100001ef, 4) = copy((register, 0x5280, 4)) | (unique, 0x100001ef, 4) | (register, 0x5280, 4) | inferred |
| 138 | 0x4a36f4 | (register, 0x5000, 4) = phi((unique, 0x100001eb, 4), (unique, 0x100001ef, 4)) | (register, 0x5000, 4) | (unique, 0x100001eb, 4), (unique, 0x100001ef, 4) | inferred |
| 139 | 0x4a36f4 | (register, 0x100, 1) = float_lessequal((const, 0x3727c5ac, 4), (register, 0x52a0, 4)) | (register, 0x100, 1) | (const, 0x3727c5ac, 4), (register, 0x52a0, 4) | inferred |
| 140 | 0x4a36f8 | if ((register, 0x100, 1)) goto (ram, 0x4a36fc, 1) |  | (ram, 0x4a36fc, 1), (register, 0x100, 1) | inferred |
| 141 | 0x4a36f8 | (unique, 0x100001f3, 4) = copy((register, 0x52c0, 4)) | (unique, 0x100001f3, 4) | (register, 0x52c0, 4) | inferred |
| 142 | 0x4a36f8 | (unique, 0x100001f7, 4) = copy((register, 0x5260, 4)) | (unique, 0x100001f7, 4) | (register, 0x5260, 4) | inferred |
| 143 | 0x4a36fc | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 144 | 0x4a36fc | (register, 0x5040, 4) = float_add((register, 0x5200, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5200, 4), (unique, 0x176400, 4) | inferred |
| 145 | 0x4a36fc | (register, 0x5220, 4) = phi((unique, 0x100001f3, 4), (unique, 0x100001f7, 4)) | (register, 0x5220, 4) | (unique, 0x100001f3, 4), (unique, 0x100001f7, 4) | inferred |
| 146 | 0x4a3700 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 147 | 0x4a3700 | (register, 0x5020, 4) = float_add((register, 0x5240, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5240, 4), (unique, 0x176400, 4) | inferred |
| 148 | 0x4a3704 | (unique, 0x190f00, 4) = float_mult((register, 0x5220, 4), (register, 0x50a0, 4)) | (unique, 0x190f00, 4) | (register, 0x5220, 4), (register, 0x50a0, 4) | inferred |
| 149 | 0x4a3704 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (unique, 0x190f00, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x190f00, 4) | inferred |
| 150 | 0x4a3708 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 151 | 0x4a3708 | (register, 0x5000, 4) = float_add((register, 0x50e0, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x50e0, 4), (unique, 0x176400, 4) | inferred |
| 152 | 0x4a370c | (unique, 0x190f00, 4) = float_mult((register, 0x5220, 4), (register, 0x50c0, 4)) | (unique, 0x190f00, 4) | (register, 0x5220, 4), (register, 0x50c0, 4) | inferred |
| 153 | 0x4a370c | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (unique, 0x190f00, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x190f00, 4) | inferred |
| 154 | 0x4a3710 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 155 | 0x4a3714 | (unique, 0x190f00, 4) = float_mult((register, 0x5220, 4), (register, 0x5080, 4)) | (unique, 0x190f00, 4) | (register, 0x5220, 4), (register, 0x5080, 4) | inferred |
| 156 | 0x4a3714 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (unique, 0x190f00, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x190f00, 4) | inferred |
| 157 | 0x4a3718 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 158 | 0x4a3718 | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 159 | 0x4a371c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 160 | 0x4a371c | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 161 | 0x4a3720 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x4a35a4\n0x4a3624"]
    BB1["Block 1\n0x4a3628\n0x4a3630"]
    BB2["Block 2\n0x4a3638\n0x4a3644"]
    BB3["Block 3\n0x4a3648\n0x4a364c"]
    BB4["Block 4\n0x4a3650\n0x4a3654"]
    BB5["Block 5\n0x4a3694\n0x4a36a4"]
    BB6["Block 6\n0x4a36a8\n0x4a36a8"]
    BB7["Block 7\n0x4a3660\n0x4a3670"]
    BB8["Block 8\n0x4a367c\n0x4a3684"]
    BB9["Block 9\n0x4a3684\n0x4a3688"]
    BB10["Block 10\n0x4a3674\n0x4a3678"]
    BB11["Block 11\n0x4a36ac\n0x4a36b0"]
    BB12["Block 12\n0x4a36b4\n0x4a36c0"]
    BB13["Block 13\n0x4a36c4\n0x4a36c8"]
    BB14["Block 14\n0x4a36c8\n0x4a36cc"]
    BB15["Block 15\n0x4a36d8\n0x4a36f0"]
    BB16["Block 16\n0x4a36f0\n0x4a36f0"]
    BB17["Block 17\n0x4a36f4\n0x4a36f8"]
    BB18["Block 18\n0x4a36f8\n0x4a36f8"]
    BB19["Block 19\n0x4a36fc\n0x4a3720"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB6
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB11
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB15
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB15
    BB10 -->|"fallthrough"| BB15
    BB11 -->|"branch false"| BB15
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4a35a4 | 0x4a3624 | 0 | 2 |
| 1 | 0x4a3628 | 0x4a3630 | 1 | 1 |
| 2 | 0x4a3638 | 0x4a3644 | 1 | 2 |
| 3 | 0x4a3648 | 0x4a364c | 1 | 2 |
| 4 | 0x4a3650 | 0x4a3654 | 1 | 1 |
| 5 | 0x4a3694 | 0x4a36a4 | 1 | 1 |
| 6 | 0x4a36a8 | 0x4a36a8 | 4 | 2 |
| 7 | 0x4a3660 | 0x4a3670 | 1 | 2 |
| 8 | 0x4a367c | 0x4a3684 | 1 | 2 |
| 9 | 0x4a3684 | 0x4a3688 | 1 | 1 |
| 10 | 0x4a3674 | 0x4a3678 | 1 | 1 |
| 11 | 0x4a36ac | 0x4a36b0 | 1 | 2 |
| 12 | 0x4a36b4 | 0x4a36c0 | 1 | 2 |
| 13 | 0x4a36c4 | 0x4a36c8 | 1 | 2 |
| 14 | 0x4a36c8 | 0x4a36cc | 1 | 1 |
| 15 | 0x4a36d8 | 0x4a36f0 | 7 | 2 |
| 16 | 0x4a36f0 | 0x4a36f0 | 1 | 1 |
| 17 | 0x4a36f4 | 0x4a36f8 | 2 | 2 |
| 18 | 0x4a36f8 | 0x4a36f8 | 1 | 1 |
| 19 | 0x4a36fc | 0x4a3720 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 16 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x4a35a4\n0x4a3627"]
    BB1["Block 1\n0x4a3628\n0x4a3633"]
    BB2["Block 2\n0x4a3634\n0x4a3637"]
    BB3["Block 3\n0x4a3638\n0x4a3647"]
    BB4["Block 4\n0x4a3648\n0x4a364f"]
    BB5["Block 5\n0x4a3650\n0x4a3657"]
    BB6["Block 6\n0x4a3658\n0x4a365f"]
    BB7["Block 7\n0x4a3660\n0x4a3673"]
    BB8["Block 8\n0x4a3674\n0x4a367b"]
    BB9["Block 9\n0x4a367c\n0x4a3693"]
    BB10["Block 10\n0x4a3694\n0x4a36ab"]
    BB11["Block 11\n0x4a36ac\n0x4a36b3"]
    BB12["Block 12\n0x4a36b4\n0x4a36c3"]
    BB13["Block 13\n0x4a36c4\n0x4a36d3"]
    BB14["Block 14\n0x4a36d4\n0x4a36d7"]
    BB15["Block 15\n0x4a36d8\n0x4a3723"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB11
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB10
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB11
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB15
    BB9 -->|"UNCONDITIONAL JUMP"| BB15
    BB10 -->|"CONDITIONAL JUMP"| BB7
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB15
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4a35a4 | 0x4a3627 | 33 |
| 1 | 0x4a3628 | 0x4a3633 | 3 |
| 2 | 0x4a3634 | 0x4a3637 | 1 |
| 3 | 0x4a3638 | 0x4a3647 | 4 |
| 4 | 0x4a3648 | 0x4a364f | 2 |
| 5 | 0x4a3650 | 0x4a3657 | 2 |
| 6 | 0x4a3658 | 0x4a365f | 2 |
| 7 | 0x4a3660 | 0x4a3673 | 5 |
| 8 | 0x4a3674 | 0x4a367b | 2 |
| 9 | 0x4a367c | 0x4a3693 | 6 |
| 10 | 0x4a3694 | 0x4a36ab | 6 |
| 11 | 0x4a36ac | 0x4a36b3 | 2 |
| 12 | 0x4a36b4 | 0x4a36c3 | 4 |
| 13 | 0x4a36c4 | 0x4a36d3 | 4 |
| 14 | 0x4a36d4 | 0x4a36d7 | 1 |
| 15 | 0x4a36d8 | 0x4a3723 | 19 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 0 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 7 | 10 |
| 6 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 6 | 15 |
| 15 | 16 |
| 15 | 17 |
| 17 | 18 |
| 17 | 19 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | p3 | CVector * |
| parameter | p1 | CVector * |
| parameter | u | CVector * |
| parameter | p4 | CVector * |
| parameter | a | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    ClosestSquaredDistanceBetweenFiniteLines["ClosestSquaredDistanceBetweenFiniteLines"]
    SphereCastVersusVsPoly_caller["SphereCastVersusVsPoly"]
    SphereCastVersusVsPoly_caller --> ClosestSquaredDistanceBetweenFiniteLines
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SphereCastVersusVsPoly` | `CCollision` | `0x4a3724` |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x870f18` | — | — | INDIRECTION | No | Yes |
| `0x8b1568` | — | — | DATA | No | Yes |
| `0x4a38bc` | CCollision::SphereCastVersusVsPoly | CCollision | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a38e0` | CCollision::SphereCastVersusVsPoly | CCollision | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a3924` | CCollision::SphereCastVersusVsPoly | CCollision | UNCONDITIONAL_CALL | Yes | Yes |
