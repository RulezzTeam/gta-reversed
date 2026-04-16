# Function: `TestLineSphere`

> **Qualified Name:** `CCollision::TestLineSphere`

| Property | Value |
| -------- | ----- |
| **Address** | `0x49d5c4` |
| **Signature** | `bool TestLineSphere(CColLine * line, CColSphere * sphere)` |
| **Return Type** | `bool` |
| **Namespace** | `CCollision` |
| **Class** | `CCollision` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 67 |
| **Body Range** | `0x49d5c4` .. `0x49d6cf` |

## Function Metadata

**Comment:**

Collision.cpp:1945
DWARF DIE: 49f01f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x49d5c4
 * Qualified namespace: CCollision
 * Class / struct (namespace): CCollision
 * Signature: bool TestLineSphere(CColLine * line, CColSphere * sphere)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 * TYPE: CColSphere * | CColSphere
 * TYPE: CColLine * | CColLine
 */

/* Collision.cpp:1945
   DWARF DIE: 49f01f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

bool CCollision::TestLineSphere(CColLine *line,CColSphere *sphere)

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
  
                    /* Unresolved local var: float fMagnitude@[???]
                       Unresolved local var: float fDistance@[???]
                       Unresolved local var: float c@[???]
                       Unresolved local var: float b@[???]
                       Unresolved local var: float d@[???]
                       Unresolved local var: float fRatio@[???]
                       Unresolved local var: CVector vecDirection@[???]
                       Unresolved local var: CVector vec@[???]
                       Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  fVar1 = (line->m_vecStart).super_RwV3d.x;
  fVar3 = (line->m_vecStart).super_RwV3d.y;
  fVar2 = (line->m_vecStart).super_RwV3d.z;
  fVar12 = (line->m_vecEnd).super_RwV3d.y - fVar3;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  fVar4 = (sphere->super_CSphere).m_vecCentre.super_RwV3d.x;
  fVar8 = (sphere->super_CSphere).m_vecCentre.super_RwV3d.y;
  fVar5 = (sphere->super_CSphere).m_vecCentre.super_RwV3d.z;
  fVar11 = (line->m_vecEnd).super_RwV3d.x - fVar1;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
  fVar6 = (line->m_vecEnd).super_RwV3d.z - fVar2;
  fVar9 = SQRT(fVar12 * fVar12 + fVar11 * fVar11 + fVar6 * fVar6);
  fVar10 = fVar4 - fVar1;
  fVar13 = fVar8 - fVar3;
  fVar7 = fVar5 - fVar2;
  if (fVar9 < 1e-06) {
    fVar1 = (sphere->super_CSphere).m_fRadius;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
    return fVar13 * fVar13 + fVar10 * fVar10 + fVar7 * fVar7 <= fVar1 * fVar1;
  }
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
  fVar14 = (sphere->super_CSphere).m_fRadius;
  fVar9 = fVar9 * fVar9;
  fVar6 = (fVar12 * fVar13 + fVar10 * fVar11 + fVar7 * fVar6) * -2.0;
  fVar1 = fVar9 * -4.0 *
          ((fVar3 * fVar3 + fVar1 * fVar1 + fVar2 * fVar2 +
            fVar8 * fVar8 + fVar4 * fVar4 + fVar5 * fVar5 +
           (fVar3 * fVar8 + fVar4 * fVar1 + fVar5 * fVar2) * -2.0) - fVar14 * fVar14) +
          fVar6 * fVar6;
  if (fVar1 < 0.0) {
    return false;
  }
  fVar1 = (-fVar6 - SQRT(fVar1)) / (fVar9 + fVar9);
  return fVar1 <= 1.0 && 0.0 <= fVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x49d5c4` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x100000c1, 8)` | Load value from memory address |
| 1 | `0x49d5c4` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2 | `0x49d5c4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x49d5c4` | **PTRSUB** | `(unique, 0x10000028, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x49d5c4` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x49d5c4` | **PTRSUB** | `(unique, 0x100000c1, 8)` | `(unique, 0x10000028, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x49d5c4` | **PTRSUB** | `(unique, 0x100000c9, 8)` | `(unique, 0x10000030, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x49d5c4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100000c9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x49d5c8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000152, 8)` | Load value from memory address |
| 9 | `0x49d5c8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 10 | `0x49d5c8` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x49d5c8` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x49d5c8` | **PTRSUB** | `(unique, 0x100000d9, 8)` | `(unique, 0x10000040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x49d5c8` | **PTRSUB** | `(unique, 0x100000e1, 8)` | `(unique, 0x10000048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x49d5c8` | **PTRSUB** | `(unique, 0x10000152, 8)` | `(unique, 0x100000d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x49d5c8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100000e1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x49d5cc` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 17 | `0x49d5cc` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x49d5cc` | **PTRSUB** | `(unique, 0x100000f1, 8)` | `(unique, 0x10000058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x49d5cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000f1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x49d5d0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 21 | `0x49d5d0` | **PTRSUB** | `(unique, 0x10000068, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x49d5d0` | **PTRSUB** | `(unique, 0x10000101, 8)` | `(unique, 0x10000068, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x49d5d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000101, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x49d5d8` | **FLOAT_SUB** | `(register, 0x5260, 4)` | `(register, 0x50c0, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 25 | `0x49d5dc` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1000019a, 8)` | Load value from memory address |
| 26 | `0x49d5dc` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 27 | `0x49d5dc` | **PTRSUB** | `(unique, 0x10000078, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x49d5dc` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x49d5dc` | **PTRSUB** | `(unique, 0x10000111, 8)` | `(unique, 0x10000078, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x49d5dc` | **PTRSUB** | `(unique, 0x10000119, 8)` | `(unique, 0x10000080, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x49d5dc` | **PTRSUB** | `(unique, 0x10000172, 8)` | `(unique, 0x10000111, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x49d5dc` | **PTRSUB** | `(unique, 0x1000017a, 8)` | `(unique, 0x10000119, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x49d5dc` | **PTRSUB** | `(unique, 0x1000019a, 8)` | `(unique, 0x10000172, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x49d5dc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000017a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x49d5e0` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 36 | `0x49d5e0` | **PTRSUB** | `(unique, 0x10000090, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x49d5e0` | **PTRSUB** | `(unique, 0x10000129, 8)` | `(unique, 0x10000090, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x49d5e0` | **PTRSUB** | `(unique, 0x1000018a, 8)` | `(unique, 0x10000129, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x49d5e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000018a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x49d5e8` | **FLOAT_SUB** | `(register, 0x5240, 4)` | `(register, 0x50a0, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 41 | `0x49d5ec` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x5260, 4), (register, 0x5260, 4)` | Floating-point multiplication |
| 42 | `0x49d5f0` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x5200, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 43 | `0x49d5f4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5240, 4), (register, 0x5240, 4)` | Floating-point multiplication |
| 44 | `0x49d5f4` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 45 | `0x49d5f8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 46 | `0x49d5f8` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 47 | `0x49d5fc` | **FLOAT_SQRT** | `(register, 0x5200, 4)` | `(register, 0x50c0, 4)` | Floating-point square root |
| 48 | `0x49d600` | **FLOAT_SUB** | `(register, 0x5220, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 49 | `0x49d604` | **FLOAT_SUB** | `(register, 0x5280, 4)` | `(register, 0x50e0, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 50 | `0x49d608` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5200, 4), (const, 0x358637bd, 4)` | Floating-point less-than |
| 51 | `0x49d60c` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 52 | `0x49d610` | **CBRANCH** | `` | `(ram, 0x49d634, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 53 | `0x49d614` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 54 | `0x49d614` | **PTRSUB** | `(unique, 0x100000a0, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x49d614` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000a0, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x49d618` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5280, 4), (register, 0x5280, 4)` | Floating-point multiplication |
| 57 | `0x49d61c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5220, 4), (register, 0x5220, 4)` | Floating-point multiplication |
| 58 | `0x49d61c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 59 | `0x49d620` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 60 | `0x49d620` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 61 | `0x49d624` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 62 | `0x49d62c` | **FLOAT_LESSEQUAL** | `(unique, 0x5d00, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 63 | `0x49d630` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 64 | `0x49d630` | **COPY** | `(register, 0x4000, 1)` | `(unique, 0x5d00, 1)` | Direct copy/assignment of a value |
| 65 | `0x49d634` | **FLOAT_MULT** | `(register, 0x5260, 4)` | `(register, 0x5260, 4), (register, 0x5280, 4)` | Floating-point multiplication |
| 66 | `0x49d638` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5220, 4), (register, 0x5240, 4)` | Floating-point multiplication |
| 67 | `0x49d638` | **FLOAT_ADD** | `(register, 0x5220, 4)` | `(register, 0x5260, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 68 | `0x49d63c` | **FLOAT_MULT** | `(register, 0x5240, 4)` | `(register, 0x50e0, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 69 | `0x49d640` | **FLOAT_MULT** | `(register, 0x5260, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 70 | `0x49d644` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x5040, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 71 | `0x49d648` | **LOAD** | `(register, 0x52a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 72 | `0x49d648` | **PTRSUB** | `(unique, 0x100000b0, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x49d648` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000b0, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x49d64c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5200, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 75 | `0x49d650` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 76 | `0x49d650` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(register, 0x5240, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 77 | `0x49d654` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 78 | `0x49d654` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 79 | `0x49d658` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 80 | `0x49d658` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5260, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 81 | `0x49d65c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 82 | `0x49d65c` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x5220, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 83 | `0x49d660` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 84 | `0x49d660` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x5200, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 85 | `0x49d664` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 86 | `0x49d664` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 87 | `0x49d66c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 88 | `0x49d66c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 89 | `0x49d670` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5200, 4), (register, 0x50c0, 4)` | Floating-point addition |
| 90 | `0x49d678` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0xc0000000, 4)` | Floating-point multiplication |
| 91 | `0x49d678` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 92 | `0x49d67c` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x52a0, 4), (register, 0x52a0, 4)` | Floating-point multiplication |
| 93 | `0x49d67c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 94 | `0x49d680` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5040, 4), (const, 0xc0800000, 4)` | Floating-point multiplication |
| 95 | `0x49d684` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x50a0, 4), (const, 0xc0000000, 4)` | Floating-point multiplication |
| 96 | `0x49d688` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 97 | `0x49d68c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 98 | `0x49d68c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 99 | `0x49d690` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point less-than |
| 100 | `0x49d694` | **CBRANCH** | `` | `(ram, 0x49d6a0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 101 | `0x49d69c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 102 | `0x49d69c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 103 | `0x49d6a0` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 104 | `0x49d6a4` | **FLOAT_SQRT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point square root |
| 105 | `0x49d6a8` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point addition |
| 106 | `0x49d6ac` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 107 | `0x49d6b0` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point division |
| 108 | `0x49d6b8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 109 | `0x49d6c4` | **FLOAT_LESSEQUAL** | `(unique, 0x5d00, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| 110 | `0x49d6c8` | **BOOL_AND** | `(unique, 0x24900, 1)` | `(unique, 0x5d00, 1), (register, 0x100, 1)` | Boolean AND |
| 111 | `0x49d6cc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 112 | `0x49d6cc` | **COPY** | `(register, 0x4000, 1)` | `(unique, 0x24900, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESS | Floating-point less-than |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| FLOAT_NEG | Floating-point negation (unary minus) |
| FLOAT_DIV | Floating-point division |
| BOOL_AND | Boolean AND |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar9 | (register, 0x5040, 4) | ? | — | 184 | 268 | 84 |
| fVar9 | (register, 0x5200, 4) | ? | — | 85 | 348 | 263 |
| fVar10 | (register, 0x5220, 4) | ? | — | 90 | 161 | 71 |
| fVar11 | (register, 0x5240, 4) | ? | — | 66 | 161 | 95 |
| sphere | (register, 0x4008, 8) | ? | — | 405 | 412 | 7 |
| fVar12 | (register, 0x5260, 4) | ? | — | 37 | 156 | 119 |
| line | (register, 0x4000, 8) | ? | — | 394 | 403 | 9 |
| fVar13 | (register, 0x5280, 4) | ? | — | 95 | 156 | 61 |
| fVar14 | (register, 0x52a0, 4) | ? | — | 179 | 220 | 41 |
| fVar1 | (register, 0x5000, 4) | ? | — | 13 | 193 | 180 |
| fVar1 | (register, 0x5000, 4) | ? | — | 120 | 134 | 14 |
| fVar1 | (register, 0x5000, 4) | ? | — | 278 | 372 | 94 |
| fVar1 | (register, 0x5020, 4) | ? | — | 238 | 361 | 123 |
| fVar2 | (register, 0x5020, 4) | ? | — | 31 | 206 | 175 |
| fVar3 | (register, 0x5040, 4) | ? | — | 19 | 173 | 154 |
| fVar4 | (register, 0x5060, 4) | ? | — | 43 | 191 | 148 |
| fVar5 | (register, 0x5080, 4) | ? | — | 55 | 206 | 151 |
| fVar6 | (register, 0x5000, 4) | ? | — | 227 | 258 | 31 |
| fVar6 | (register, 0x50a0, 4) | ? | — | 76 | 195 | 119 |
| fVar7 | (register, 0x50c0, 4) | ? | — | 112 | 195 | 83 |
| fVar8 | (register, 0x50e0, 4) | ? | — | 49 | 173 | 124 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| sphere | CColSphere * | 1 |
| line | CColLine * | 1 |

### SSA Def-Use Graph

Nodes: 21 | Edges: 92

## Decompiler AST

Nodes: 232 | Edges: 231

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x49d5c4 | — |
| block_1 | BlockNode | B1 | 0x49d614 | — |
| block_2 | BlockNode | B2 | 0x49d634 | — |
| block_3 | BlockNode | B3 | 0x49d6a0 | — |
| block_4 | BlockNode | B4 | 0x49d698 | — |
| stmt_0 | StmtNode | load | 0x49d5c4 | 0 |
| expr_1 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x100000c1, 8) | — | — |
| stmt_2 | StmtNode | load | 0x49d5c4 | 1 |
| expr_3 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x49d5c4 | 2 |
| expr_5 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x49d5c4 | 3 |
| expr_7 | ExprNode | (unique, 0x10000028, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x49d5c4 | 4 |
| expr_9 | ExprNode | (unique, 0x10000030, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x49d5c4 | 5 |
| expr_11 | ExprNode | (unique, 0x100000c1, 8) (unique, 0x10000028, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x49d5c4 | 6 |
| expr_13 | ExprNode | (unique, 0x100000c9, 8) (unique, 0x10000030, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x49d5c4 | 7 |
| expr_15 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100000c9, 8), (const, 0x4, 8) | — | — |
| stmt_16 | StmtNode | load | 0x49d5c8 | 8 |
| expr_17 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000152, 8) | — | — |
| stmt_18 | StmtNode | load | 0x49d5c8 | 9 |
| expr_19 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x49d5c8 | 10 |
| expr_21 | ExprNode | (unique, 0x10000040, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x49d5c8 | 11 |
| expr_23 | ExprNode | (unique, 0x10000048, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x49d5c8 | 12 |
| expr_25 | ExprNode | (unique, 0x100000d9, 8) (unique, 0x10000040, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x49d5c8 | 13 |
| expr_27 | ExprNode | (unique, 0x100000e1, 8) (unique, 0x10000048, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x49d5c8 | 14 |
| expr_29 | ExprNode | (unique, 0x10000152, 8) (unique, 0x100000d9, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x49d5c8 | 15 |
| expr_31 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100000e1, 8), (const, 0x4, 8) | — | — |
| stmt_32 | StmtNode | load | 0x49d5cc | 16 |
| expr_33 | ExprNode | (register, 0x5200, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x49d5cc | 17 |
| expr_35 | ExprNode | (unique, 0x10000058, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x49d5cc | 18 |
| expr_37 | ExprNode | (unique, 0x100000f1, 8) (unique, 0x10000058, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x49d5cc | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000f1, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | load | 0x49d5d0 | 20 |
| expr_41 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x49d5d0 | 21 |
| expr_43 | ExprNode | (unique, 0x10000068, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x49d5d0 | 22 |
| expr_45 | ExprNode | (unique, 0x10000101, 8) (unique, 0x10000068, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x49d5d0 | 23 |
| expr_47 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000101, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x49d5d8 | 24 |
| expr_49 | ExprNode | (register, 0x5260, 4) (register, 0x50c0, 4), (register, 0x5040, 4) | — | — |
| stmt_50 | StmtNode | load | 0x49d5dc | 25 |
| expr_51 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1000019a, 8) | — | — |
| stmt_52 | StmtNode | load | 0x49d5dc | 26 |
| expr_53 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x49d5dc | 27 |
| expr_55 | ExprNode | (unique, 0x10000078, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x49d5dc | 28 |
| expr_57 | ExprNode | (unique, 0x10000080, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x49d5dc | 29 |
| expr_59 | ExprNode | (unique, 0x10000111, 8) (unique, 0x10000078, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x49d5dc | 30 |
| expr_61 | ExprNode | (unique, 0x10000119, 8) (unique, 0x10000080, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x49d5dc | 31 |
| expr_63 | ExprNode | (unique, 0x10000172, 8) (unique, 0x10000111, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x49d5dc | 32 |
| expr_65 | ExprNode | (unique, 0x1000017a, 8) (unique, 0x10000119, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x49d5dc | 33 |
| expr_67 | ExprNode | (unique, 0x1000019a, 8) (unique, 0x10000172, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x49d5dc | 34 |
| expr_69 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000017a, 8), (const, 0x4, 8) | — | — |
| stmt_70 | StmtNode | load | 0x49d5e0 | 35 |
| expr_71 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x49d5e0 | 36 |
| expr_73 | ExprNode | (unique, 0x10000090, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x49d5e0 | 37 |
| expr_75 | ExprNode | (unique, 0x10000129, 8) (unique, 0x10000090, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x49d5e0 | 38 |
| expr_77 | ExprNode | (unique, 0x1000018a, 8) (unique, 0x10000129, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x49d5e0 | 39 |
| expr_79 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000018a, 8), (const, 0x8, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x49d5e8 | 40 |
| expr_81 | ExprNode | (register, 0x5240, 4) (register, 0x50a0, 4), (register, 0x5000, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x49d5ec | 41 |
| expr_83 | ExprNode | (register, 0x50c0, 4) (register, 0x5260, 4), (register, 0x5260, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x49d5f0 | 42 |
| expr_85 | ExprNode | (register, 0x50a0, 4) (register, 0x5200, 4), (register, 0x5020, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x49d5f4 | 43 |
| expr_87 | ExprNode | (unique, 0x176400, 4) (register, 0x5240, 4), (register, 0x5240, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x49d5f4 | 44 |
| expr_89 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (unique, 0x176400, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x49d5f8 | 45 |
| expr_91 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (register, 0x50a0, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x49d5f8 | 46 |
| expr_93 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (unique, 0x176400, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x49d5fc | 47 |
| expr_95 | ExprNode | (register, 0x5200, 4) (register, 0x50c0, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x49d600 | 48 |
| expr_97 | ExprNode | (register, 0x5220, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x49d604 | 49 |
| expr_99 | ExprNode | (register, 0x5280, 4) (register, 0x50e0, 4), (register, 0x5040, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x49d608 | 50 |
| expr_101 | ExprNode | (register, 0x100, 1) (register, 0x5200, 4), (const, 0x358637bd, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x49d60c | 51 |
| expr_103 | ExprNode | (register, 0x50c0, 4) (register, 0x5080, 4), (register, 0x5020, 4) | — | — |
| stmt_104 | StmtNode | branch | 0x49d610 | 52 |
| expr_105 | ExprNode | None (ram, 0x49d634, 1), (register, 0x100, 1) | — | — |
| stmt_106 | StmtNode | load | 0x49d614 | 53 |
| expr_107 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x49d614 | 54 |
| expr_109 | ExprNode | (unique, 0x100000a0, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x49d614 | 55 |
| expr_111 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000a0, 8), (const, 0xc, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x49d618 | 56 |
| expr_113 | ExprNode | (register, 0x5020, 4) (register, 0x5280, 4), (register, 0x5280, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x49d61c | 57 |
| expr_115 | ExprNode | (unique, 0x176400, 4) (register, 0x5220, 4), (register, 0x5220, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x49d61c | 58 |
| expr_117 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x49d620 | 59 |
| expr_119 | ExprNode | (unique, 0x176400, 4) (register, 0x50c0, 4), (register, 0x50c0, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x49d620 | 60 |
| expr_121 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x49d624 | 61 |
| expr_123 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x49d62c | 62 |
| expr_125 | ExprNode | (unique, 0x5d00, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_126 | StmtNode | return | 0x49d630 | 63 |
| expr_127 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x49d630 | 64 |
| expr_129 | ExprNode | (register, 0x4000, 1) (unique, 0x5d00, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x49d634 | 65 |
| expr_131 | ExprNode | (register, 0x5260, 4) (register, 0x5260, 4), (register, 0x5280, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x49d638 | 66 |
| expr_133 | ExprNode | (unique, 0x176400, 4) (register, 0x5220, 4), (register, 0x5240, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x49d638 | 67 |
| expr_135 | ExprNode | (register, 0x5220, 4) (register, 0x5260, 4), (unique, 0x176400, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x49d63c | 68 |
| expr_137 | ExprNode | (register, 0x5240, 4) (register, 0x50e0, 4), (register, 0x50e0, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x49d640 | 69 |
| expr_139 | ExprNode | (register, 0x5260, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x49d644 | 70 |
| expr_141 | ExprNode | (register, 0x50e0, 4) (register, 0x5040, 4), (register, 0x50e0, 4) | — | — |
| stmt_142 | StmtNode | load | 0x49d648 | 71 |
| expr_143 | ExprNode | (register, 0x52a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x49d648 | 72 |
| expr_145 | ExprNode | (unique, 0x100000b0, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x49d648 | 73 |
| expr_147 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000b0, 8), (const, 0xc, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x49d64c | 74 |
| expr_149 | ExprNode | (register, 0x5040, 4) (register, 0x5200, 4), (register, 0x5200, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x49d650 | 75 |
| expr_151 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x49d650 | 76 |
| expr_153 | ExprNode | (register, 0x5200, 4) (register, 0x5240, 4), (unique, 0x176400, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x49d654 | 77 |
| expr_155 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x49d654 | 78 |
| expr_157 | ExprNode | (register, 0x5060, 4) (register, 0x50e0, 4), (unique, 0x176400, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x49d658 | 79 |
| expr_159 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x49d658 | 80 |
| expr_161 | ExprNode | (register, 0x5000, 4) (register, 0x5260, 4), (unique, 0x176400, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x49d65c | 81 |
| expr_163 | ExprNode | (unique, 0x176400, 4) (register, 0x50c0, 4), (register, 0x50a0, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x49d65c | 82 |
| expr_165 | ExprNode | (register, 0x50a0, 4) (register, 0x5220, 4), (unique, 0x176400, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x49d660 | 83 |
| expr_167 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (register, 0x5080, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x49d660 | 84 |
| expr_169 | ExprNode | (register, 0x50c0, 4) (register, 0x5200, 4), (unique, 0x176400, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x49d664 | 85 |
| expr_171 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x49d664 | 86 |
| expr_173 | ExprNode | (register, 0x5200, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x49d66c | 87 |
| expr_175 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (register, 0x5020, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x49d66c | 88 |
| expr_177 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x49d670 | 89 |
| expr_179 | ExprNode | (register, 0x5060, 4) (register, 0x5200, 4), (register, 0x50c0, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x49d678 | 90 |
| expr_181 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (const, 0xc0000000, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x49d678 | 91 |
| expr_183 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x49d67c | 92 |
| expr_185 | ExprNode | (unique, 0x190f00, 4) (register, 0x52a0, 4), (register, 0x52a0, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x49d67c | 93 |
| expr_187 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x190f00, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x49d680 | 94 |
| expr_189 | ExprNode | (register, 0x5060, 4) (register, 0x5040, 4), (const, 0xc0800000, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x49d684 | 95 |
| expr_191 | ExprNode | (register, 0x5000, 4) (register, 0x50a0, 4), (const, 0xc0000000, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x49d688 | 96 |
| expr_193 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (register, 0x5020, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x49d68c | 97 |
| expr_195 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x49d68c | 98 |
| expr_197 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x49d690 | 99 |
| expr_199 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (const, 0x0, 4) | — | — |
| stmt_200 | StmtNode | branch | 0x49d694 | 100 |
| expr_201 | ExprNode | None (ram, 0x49d6a0, 1), (register, 0x100, 1) | — | — |
| stmt_202 | StmtNode | return | 0x49d69c | 101 |
| expr_203 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x49d69c | 102 |
| expr_205 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x49d6a0 | 103 |
| expr_207 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x49d6a4 | 104 |
| expr_209 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x49d6a8 | 105 |
| expr_211 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x49d6ac | 106 |
| expr_213 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x49d6b0 | 107 |
| expr_215 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x49d6b8 | 108 |
| expr_217 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x49d6c4 | 109 |
| expr_219 | ExprNode | (unique, 0x5d00, 1) (register, 0x5000, 4), (const, 0x3f800000, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x49d6c8 | 110 |
| expr_221 | ExprNode | (unique, 0x24900, 1) (unique, 0x5d00, 1), (register, 0x100, 1) | — | — |
| stmt_222 | StmtNode | return | 0x49d6cc | 111 |
| expr_223 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x49d6cc | 112 |
| expr_225 | ExprNode | (register, 0x4000, 1) (unique, 0x24900, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x49d5c4 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x100000c1, 8) | exact |
| 1 | 0x49d5c4 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 2 | 0x49d5c4 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 3 | 0x49d5c4 | (unique, 0x10000028, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000028, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 4 | 0x49d5c4 | (unique, 0x10000030, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000030, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 5 | 0x49d5c4 | (unique, 0x100000c1, 8) = ptrsub((unique, 0x10000028, 8), (const, 0x0, 8)) | (unique, 0x100000c1, 8) | (unique, 0x10000028, 8), (const, 0x0, 8) | inferred |
| 6 | 0x49d5c4 | (unique, 0x100000c9, 8) = ptrsub((unique, 0x10000030, 8), (const, 0x0, 8)) | (unique, 0x100000c9, 8) | (unique, 0x10000030, 8), (const, 0x0, 8) | inferred |
| 7 | 0x49d5c4 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100000c9, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100000c9, 8), (const, 0x4, 8) | inferred |
| 8 | 0x49d5c8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000152, 8) | exact |
| 9 | 0x49d5c8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 10 | 0x49d5c8 | (unique, 0x10000040, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000040, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x49d5c8 | (unique, 0x10000048, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000048, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x49d5c8 | (unique, 0x100000d9, 8) = ptrsub((unique, 0x10000040, 8), (const, 0x0, 8)) | (unique, 0x100000d9, 8) | (unique, 0x10000040, 8), (const, 0x0, 8) | inferred |
| 13 | 0x49d5c8 | (unique, 0x100000e1, 8) = ptrsub((unique, 0x10000048, 8), (const, 0x0, 8)) | (unique, 0x100000e1, 8) | (unique, 0x10000048, 8), (const, 0x0, 8) | inferred |
| 14 | 0x49d5c8 | (unique, 0x10000152, 8) = ptrsub((unique, 0x100000d9, 8), (const, 0x0, 8)) | (unique, 0x10000152, 8) | (unique, 0x100000d9, 8), (const, 0x0, 8) | inferred |
| 15 | 0x49d5c8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100000e1, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100000e1, 8), (const, 0x4, 8) | inferred |
| 16 | 0x49d5cc | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 17 | 0x49d5cc | (unique, 0x10000058, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000058, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 18 | 0x49d5cc | (unique, 0x100000f1, 8) = ptrsub((unique, 0x10000058, 8), (const, 0x0, 8)) | (unique, 0x100000f1, 8) | (unique, 0x10000058, 8), (const, 0x0, 8) | inferred |
| 19 | 0x49d5cc | (unique, 0xc000, 8) = ptrsub((unique, 0x100000f1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000f1, 8), (const, 0x8, 8) | inferred |
| 20 | 0x49d5d0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 21 | 0x49d5d0 | (unique, 0x10000068, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000068, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x49d5d0 | (unique, 0x10000101, 8) = ptrsub((unique, 0x10000068, 8), (const, 0x0, 8)) | (unique, 0x10000101, 8) | (unique, 0x10000068, 8), (const, 0x0, 8) | inferred |
| 23 | 0x49d5d0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000101, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000101, 8), (const, 0x8, 8) | inferred |
| 24 | 0x49d5d8 | (register, 0x5260, 4) = float_sub((register, 0x50c0, 4), (register, 0x5040, 4)) | (register, 0x5260, 4) | (register, 0x50c0, 4), (register, 0x5040, 4) | inferred |
| 25 | 0x49d5dc | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1000019a, 8) | exact |
| 26 | 0x49d5dc | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 27 | 0x49d5dc | (unique, 0x10000078, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000078, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 28 | 0x49d5dc | (unique, 0x10000080, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000080, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 29 | 0x49d5dc | (unique, 0x10000111, 8) = ptrsub((unique, 0x10000078, 8), (const, 0x0, 8)) | (unique, 0x10000111, 8) | (unique, 0x10000078, 8), (const, 0x0, 8) | inferred |
| 30 | 0x49d5dc | (unique, 0x10000119, 8) = ptrsub((unique, 0x10000080, 8), (const, 0x0, 8)) | (unique, 0x10000119, 8) | (unique, 0x10000080, 8), (const, 0x0, 8) | inferred |
| 31 | 0x49d5dc | (unique, 0x10000172, 8) = ptrsub((unique, 0x10000111, 8), (const, 0x0, 8)) | (unique, 0x10000172, 8) | (unique, 0x10000111, 8), (const, 0x0, 8) | inferred |
| 32 | 0x49d5dc | (unique, 0x1000017a, 8) = ptrsub((unique, 0x10000119, 8), (const, 0x0, 8)) | (unique, 0x1000017a, 8) | (unique, 0x10000119, 8), (const, 0x0, 8) | inferred |
| 33 | 0x49d5dc | (unique, 0x1000019a, 8) = ptrsub((unique, 0x10000172, 8), (const, 0x0, 8)) | (unique, 0x1000019a, 8) | (unique, 0x10000172, 8), (const, 0x0, 8) | inferred |
| 34 | 0x49d5dc | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000017a, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000017a, 8), (const, 0x4, 8) | inferred |
| 35 | 0x49d5e0 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 36 | 0x49d5e0 | (unique, 0x10000090, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000090, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 37 | 0x49d5e0 | (unique, 0x10000129, 8) = ptrsub((unique, 0x10000090, 8), (const, 0x0, 8)) | (unique, 0x10000129, 8) | (unique, 0x10000090, 8), (const, 0x0, 8) | inferred |
| 38 | 0x49d5e0 | (unique, 0x1000018a, 8) = ptrsub((unique, 0x10000129, 8), (const, 0x0, 8)) | (unique, 0x1000018a, 8) | (unique, 0x10000129, 8), (const, 0x0, 8) | inferred |
| 39 | 0x49d5e0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000018a, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000018a, 8), (const, 0x8, 8) | inferred |
| 40 | 0x49d5e8 | (register, 0x5240, 4) = float_sub((register, 0x50a0, 4), (register, 0x5000, 4)) | (register, 0x5240, 4) | (register, 0x50a0, 4), (register, 0x5000, 4) | inferred |
| 41 | 0x49d5ec | (register, 0x50c0, 4) = float_mult((register, 0x5260, 4), (register, 0x5260, 4)) | (register, 0x50c0, 4) | (register, 0x5260, 4), (register, 0x5260, 4) | inferred |
| 42 | 0x49d5f0 | (register, 0x50a0, 4) = float_sub((register, 0x5200, 4), (register, 0x5020, 4)) | (register, 0x50a0, 4) | (register, 0x5200, 4), (register, 0x5020, 4) | inferred |
| 43 | 0x49d5f4 | (unique, 0x176400, 4) = float_mult((register, 0x5240, 4), (register, 0x5240, 4)) | (unique, 0x176400, 4) | (register, 0x5240, 4), (register, 0x5240, 4) | inferred |
| 44 | 0x49d5f4 | (register, 0x50c0, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 45 | 0x49d5f8 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x50a0, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4) | inferred |
| 46 | 0x49d5f8 | (register, 0x50c0, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 47 | 0x49d5fc | (register, 0x5200, 4) = float_sqrt((register, 0x50c0, 4)) | (register, 0x5200, 4) | (register, 0x50c0, 4) | inferred |
| 48 | 0x49d600 | (register, 0x5220, 4) = float_sub((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5220, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 49 | 0x49d604 | (register, 0x5280, 4) = float_sub((register, 0x50e0, 4), (register, 0x5040, 4)) | (register, 0x5280, 4) | (register, 0x50e0, 4), (register, 0x5040, 4) | inferred |
| 50 | 0x49d608 | (register, 0x100, 1) = float_less((register, 0x5200, 4), (const, 0x358637bd, 4)) | (register, 0x100, 1) | (register, 0x5200, 4), (const, 0x358637bd, 4) | inferred |
| 51 | 0x49d60c | (register, 0x50c0, 4) = float_sub((register, 0x5080, 4), (register, 0x5020, 4)) | (register, 0x50c0, 4) | (register, 0x5080, 4), (register, 0x5020, 4) | inferred |
| 52 | 0x49d610 | if ((register, 0x100, 1)) goto (ram, 0x49d634, 1) |  | (ram, 0x49d634, 1), (register, 0x100, 1) | inferred |
| 53 | 0x49d614 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 54 | 0x49d614 | (unique, 0x100000a0, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000a0, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 55 | 0x49d614 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000a0, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100000a0, 8), (const, 0xc, 8) | inferred |
| 56 | 0x49d618 | (register, 0x5020, 4) = float_mult((register, 0x5280, 4), (register, 0x5280, 4)) | (register, 0x5020, 4) | (register, 0x5280, 4), (register, 0x5280, 4) | inferred |
| 57 | 0x49d61c | (unique, 0x176400, 4) = float_mult((register, 0x5220, 4), (register, 0x5220, 4)) | (unique, 0x176400, 4) | (register, 0x5220, 4), (register, 0x5220, 4) | inferred |
| 58 | 0x49d61c | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 59 | 0x49d620 | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (register, 0x50c0, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (register, 0x50c0, 4) | inferred |
| 60 | 0x49d620 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 61 | 0x49d624 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 62 | 0x49d62c | (unique, 0x5d00, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x5d00, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 63 | 0x49d630 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 64 | 0x49d630 | (register, 0x4000, 1) = copy((unique, 0x5d00, 1)) | (register, 0x4000, 1) | (unique, 0x5d00, 1) | inferred |
| 65 | 0x49d634 | (register, 0x5260, 4) = float_mult((register, 0x5260, 4), (register, 0x5280, 4)) | (register, 0x5260, 4) | (register, 0x5260, 4), (register, 0x5280, 4) | inferred |
| 66 | 0x49d638 | (unique, 0x176400, 4) = float_mult((register, 0x5220, 4), (register, 0x5240, 4)) | (unique, 0x176400, 4) | (register, 0x5220, 4), (register, 0x5240, 4) | inferred |
| 67 | 0x49d638 | (register, 0x5220, 4) = float_add((register, 0x5260, 4), (unique, 0x176400, 4)) | (register, 0x5220, 4) | (register, 0x5260, 4), (unique, 0x176400, 4) | inferred |
| 68 | 0x49d63c | (register, 0x5240, 4) = float_mult((register, 0x50e0, 4), (register, 0x50e0, 4)) | (register, 0x5240, 4) | (register, 0x50e0, 4), (register, 0x50e0, 4) | inferred |
| 69 | 0x49d640 | (register, 0x5260, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5260, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 70 | 0x49d644 | (register, 0x50e0, 4) = float_mult((register, 0x5040, 4), (register, 0x50e0, 4)) | (register, 0x50e0, 4) | (register, 0x5040, 4), (register, 0x50e0, 4) | inferred |
| 71 | 0x49d648 | (register, 0x52a0, 4) = *((const, 0x1b1, 4)) | (register, 0x52a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 72 | 0x49d648 | (unique, 0x100000b0, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000b0, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 73 | 0x49d648 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000b0, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100000b0, 8), (const, 0xc, 8) | inferred |
| 74 | 0x49d64c | (register, 0x5040, 4) = float_mult((register, 0x5200, 4), (register, 0x5200, 4)) | (register, 0x5040, 4) | (register, 0x5200, 4), (register, 0x5200, 4) | inferred |
| 75 | 0x49d650 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 76 | 0x49d650 | (register, 0x5200, 4) = float_add((register, 0x5240, 4), (unique, 0x176400, 4)) | (register, 0x5200, 4) | (register, 0x5240, 4), (unique, 0x176400, 4) | inferred |
| 77 | 0x49d654 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 78 | 0x49d654 | (register, 0x5060, 4) = float_add((register, 0x50e0, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x50e0, 4), (unique, 0x176400, 4) | inferred |
| 79 | 0x49d658 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 80 | 0x49d658 | (register, 0x5000, 4) = float_add((register, 0x5260, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5260, 4), (unique, 0x176400, 4) | inferred |
| 81 | 0x49d65c | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (register, 0x50a0, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (register, 0x50a0, 4) | inferred |
| 82 | 0x49d65c | (register, 0x50a0, 4) = float_add((register, 0x5220, 4), (unique, 0x176400, 4)) | (register, 0x50a0, 4) | (register, 0x5220, 4), (unique, 0x176400, 4) | inferred |
| 83 | 0x49d660 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 84 | 0x49d660 | (register, 0x50c0, 4) = float_add((register, 0x5200, 4), (unique, 0x176400, 4)) | (register, 0x50c0, 4) | (register, 0x5200, 4), (unique, 0x176400, 4) | inferred |
| 85 | 0x49d664 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 86 | 0x49d664 | (register, 0x5200, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5200, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 87 | 0x49d66c | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5020, 4) | inferred |
| 88 | 0x49d66c | (register, 0x5020, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 89 | 0x49d670 | (register, 0x5060, 4) = float_add((register, 0x5200, 4), (register, 0x50c0, 4)) | (register, 0x5060, 4) | (register, 0x5200, 4), (register, 0x50c0, 4) | inferred |
| 90 | 0x49d678 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0xc0000000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0xc0000000, 4) | inferred |
| 91 | 0x49d678 | (register, 0x5020, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 92 | 0x49d67c | (unique, 0x190f00, 4) = float_mult((register, 0x52a0, 4), (register, 0x52a0, 4)) | (unique, 0x190f00, 4) | (register, 0x52a0, 4), (register, 0x52a0, 4) | inferred |
| 93 | 0x49d67c | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (unique, 0x190f00, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x190f00, 4) | inferred |
| 94 | 0x49d680 | (register, 0x5060, 4) = float_mult((register, 0x5040, 4), (const, 0xc0800000, 4)) | (register, 0x5060, 4) | (register, 0x5040, 4), (const, 0xc0800000, 4) | inferred |
| 95 | 0x49d684 | (register, 0x5000, 4) = float_mult((register, 0x50a0, 4), (const, 0xc0000000, 4)) | (register, 0x5000, 4) | (register, 0x50a0, 4), (const, 0xc0000000, 4) | inferred |
| 96 | 0x49d688 | (register, 0x5020, 4) = float_mult((register, 0x5060, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 97 | 0x49d68c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 98 | 0x49d68c | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 99 | 0x49d690 | (register, 0x100, 1) = float_less((register, 0x5020, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (const, 0x0, 4) | inferred |
| 100 | 0x49d694 | if ((register, 0x100, 1)) goto (ram, 0x49d6a0, 1) |  | (ram, 0x49d6a0, 1), (register, 0x100, 1) | inferred |
| 101 | 0x49d69c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 102 | 0x49d69c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 103 | 0x49d6a0 | (register, 0x5000, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 104 | 0x49d6a4 | (register, 0x5020, 4) = float_sqrt((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 105 | 0x49d6a8 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 106 | 0x49d6ac | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 107 | 0x49d6b0 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 108 | 0x49d6b8 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 109 | 0x49d6c4 | (unique, 0x5d00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3f800000, 4)) | (unique, 0x5d00, 1) | (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 110 | 0x49d6c8 | (unique, 0x24900, 1) = bool_and((unique, 0x5d00, 1), (register, 0x100, 1)) | (unique, 0x24900, 1) | (unique, 0x5d00, 1), (register, 0x100, 1) | inferred |
| 111 | 0x49d6cc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 112 | 0x49d6cc | (register, 0x4000, 1) = copy((unique, 0x24900, 1)) | (register, 0x4000, 1) | (unique, 0x24900, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x49d5c4\n0x49d610"]
    BB1["Block 1\n0x49d614\n0x49d630"]
    BB2["Block 2\n0x49d634\n0x49d694"]
    BB3["Block 3\n0x49d6a0\n0x49d6cc"]
    BB4["Block 4\n0x49d698\n0x49d69c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x49d5c4 | 0x49d610 | 0 | 2 |
| 1 | 0x49d614 | 0x49d630 | 1 | 0 |
| 2 | 0x49d634 | 0x49d694 | 1 | 2 |
| 3 | 0x49d6a0 | 0x49d6cc | 1 | 0 |
| 4 | 0x49d698 | 0x49d69c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x49d5c4\n0x49d613"]
    BB1["Block 1\n0x49d614\n0x49d633"]
    BB2["Block 2\n0x49d634\n0x49d697"]
    BB3["Block 3\n0x49d698\n0x49d69f"]
    BB4["Block 4\n0x49d6a0\n0x49d6cf"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x49d5c4 | 0x49d613 | 20 |
| 1 | 0x49d614 | 0x49d633 | 8 |
| 2 | 0x49d634 | 0x49d697 | 25 |
| 3 | 0x49d698 | 0x49d69f | 2 |
| 4 | 0x49d6a0 | 0x49d6cf | 12 |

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
| parameter | sphere | CColSphere * |
| parameter | line | CColLine * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    TestLineSphere["TestLineSphere"]
    SphereCastVsSphere_caller["SphereCastVsSphere"]
    SphereCastVsSphere_caller --> TestLineSphere
    TestLineOfSight_caller["TestLineOfSight"]
    TestLineOfSight_caller --> TestLineSphere
    TestLineSphere_caller["TestLineSphere"]
    TestLineSphere_caller --> TestLineSphere
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SphereCastVsSphere` | `CCollision` | `0x4a2e40` |
| `TestLineOfSight` | `CCollision` | `0x49e998` |
| `TestLineSphere` | `CCollision` | `0x329520` |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945b40` | — | — | DATA | No | Yes |
| `0x32952c` | CCollision::TestLineSphere | CCollision | COMPUTED_CALL | Yes | Yes |
| `0x870dc8` | — | — | INDIRECTION | No | Yes |
| `0x8b0f90` | — | — | DATA | No | Yes |
| `0x49eae0` | CCollision::TestLineOfSight | CCollision | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a2f04` | CCollision::SphereCastVsSphere | CCollision | UNCONDITIONAL_CALL | Yes | Yes |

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

