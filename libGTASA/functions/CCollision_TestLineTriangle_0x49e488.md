# Function: `TestLineTriangle`

> **Qualified Name:** `CCollision::TestLineTriangle`

| Property | Value |
| -------- | ----- |
| **Address** | `0x49e488` |
| **Signature** | `bool TestLineTriangle(CColLine * line, CollisionVector * aVectors, CColTriangle * triangle, CColTrianglePlane * plane)` |
| **Return Type** | `bool` |
| **Namespace** | `CCollision` |
| **Class** | `CCollision` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 141 |
| **Body Range** | `0x49e488` .. `0x49e6bb` |

## Function Metadata

**Comment:**

Collision.cpp:2940
DWARF DIE: 4a00e1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x49e488
 * Qualified namespace: CCollision
 * Class / struct (namespace): CCollision
 * Signature: bool TestLineTriangle(CColLine * line, CollisionVector * aVectors, CColTriangle * triangle, CColTrianglePlane * plane)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CollisionVector * | CollisionVector
 * TYPE: CColLine * | CColLine
 * TYPE: CColTrianglePlane * | CColTrianglePlane
 * TYPE: CColTriangle * | CColTriangle
 * TYPE: float | float
 */

/* Collision.cpp:2940
   DWARF DIE: 4a00e1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

bool CCollision::TestLineTriangle
               (CColLine *line,CollisionVector *aVectors,CColTriangle *triangle,
               CColTrianglePlane *plane)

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
  
                    /* Unresolved local var: float fNormalOffset@[???]
                       Unresolved local var: float fDistanceToPlane1@[???]
                       Unresolved local var: float fDistanceToPlane2@[???]
                       Unresolved local var: CVector normal@[???]
                       Begin: inline void GetNormal(CColTrianglePlane * this, CVector * normal) */
  fVar1 = (plane->m_compressedNormal).super_RwV3d.x;
  fVar3 = (plane->m_compressedNormal).super_RwV3d.y;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
  fVar4 = (line->m_vecStart).super_RwV3d.x;
  fVar5 = (line->m_vecStart).super_RwV3d.y;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
  fVar9 = (line->m_vecEnd).super_RwV3d.x;
  fVar10 = (line->m_vecEnd).super_RwV3d.y;
  fVar2 = (plane->m_compressedNormal).super_RwV3d.z;
  fVar7 = plane->m_compressedNormalOffset;
  fVar6 = (line->m_vecStart).super_RwV3d.z;
  fVar11 = (line->m_vecEnd).super_RwV3d.z;
  fVar8 = fVar2 * fVar6;
  if (0.0 < ((fVar1 * fVar4 + fVar3 * fVar5 + fVar8) - fVar7) *
            ((fVar3 * fVar10 + fVar9 * fVar1 + fVar11 * fVar2) - fVar7)) {
    return false;
  }
                    /* Begin: lexical_block_3 - Disjoint
                       Unresolved local var: float a@[???]
                       Unresolved local var: float b@[???]
                       Unresolved local var: float c@[???]
                       Unresolved local var: float d@[???]
                       Unresolved local var: float t@[???]
                       Unresolved local var: CVector vecInter@[???]
                       Unresolved local var: float fInterB@[???]
                       Unresolved local var: float fInterA@[???]
                       Unresolved local var: float fVertex1A@[???]
                       Unresolved local var: float fVertex1B@[???]
                       Unresolved local var: float fVertex3A@[???]
                       Unresolved local var: float fVertex3B@[???]
                       Unresolved local var: float fVertex2A@[???]
                       Unresolved local var: float fVertex2B@[???]
                       Unresolved local var: CVector vecDelta@[???] */
  if (plane->m_nPrincipalAxis < 6) {
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    fVar10 = fVar10 - fVar5;
    fVar9 = fVar9 - fVar4;
    fVar11 = fVar11 - fVar6;
    fVar1 = (((fVar7 - fVar1 * fVar4) - fVar3 * fVar5) - fVar8) /
            (fVar3 * fVar10 + fVar9 * fVar1 + fVar11 * fVar2);
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
    fVar9 = fVar4 + fVar1 * fVar9;
    fVar10 = fVar5 + fVar1 * fVar10;
    fVar5 = fVar6 + fVar1 * fVar11;
    fVar1 = fVar9;
    switch(plane->m_nPrincipalAxis) {
    case '\0':
      fVar2 = aVectors[triangle->m_nIndex1].super_RwV3d.y;
      fVar4 = aVectors[triangle->m_nIndex1].super_RwV3d.z;
      fVar7 = aVectors[triangle->m_nIndex2].super_RwV3d.y;
      fVar8 = aVectors[triangle->m_nIndex2].super_RwV3d.z;
      fVar3 = aVectors[triangle->m_nIndex3].super_RwV3d.y;
      fVar6 = aVectors[triangle->m_nIndex3].super_RwV3d.z;
      fVar1 = fVar5;
      fVar5 = fVar10;
      break;
    case '\x01':
      fVar2 = aVectors[triangle->m_nIndex1].super_RwV3d.y;
      fVar4 = aVectors[triangle->m_nIndex1].super_RwV3d.z;
      fVar3 = aVectors[triangle->m_nIndex2].super_RwV3d.y;
      fVar6 = aVectors[triangle->m_nIndex2].super_RwV3d.z;
      fVar7 = aVectors[triangle->m_nIndex3].super_RwV3d.y;
      fVar8 = aVectors[triangle->m_nIndex3].super_RwV3d.z;
      fVar1 = fVar5;
      fVar5 = fVar10;
      break;
    case '\x02':
      fVar2 = aVectors[triangle->m_nIndex1].super_RwV3d.z;
      fVar4 = aVectors[triangle->m_nIndex1].super_RwV3d.x;
      fVar7 = aVectors[triangle->m_nIndex2].super_RwV3d.z;
      fVar8 = aVectors[triangle->m_nIndex2].super_RwV3d.x;
      fVar3 = aVectors[triangle->m_nIndex3].super_RwV3d.z;
      fVar6 = aVectors[triangle->m_nIndex3].super_RwV3d.x;
      break;
    case '\x03':
      fVar2 = aVectors[triangle->m_nIndex1].super_RwV3d.z;
      fVar4 = aVectors[triangle->m_nIndex1].super_RwV3d.x;
      fVar3 = aVectors[triangle->m_nIndex2].super_RwV3d.z;
      fVar6 = aVectors[triangle->m_nIndex2].super_RwV3d.x;
      fVar7 = aVectors[triangle->m_nIndex3].super_RwV3d.z;
      fVar8 = aVectors[triangle->m_nIndex3].super_RwV3d.x;
      break;
    case '\x04':
      fVar2 = aVectors[triangle->m_nIndex1].super_RwV3d.x;
      fVar4 = aVectors[triangle->m_nIndex1].super_RwV3d.y;
      fVar7 = aVectors[triangle->m_nIndex2].super_RwV3d.x;
      fVar8 = aVectors[triangle->m_nIndex2].super_RwV3d.y;
      fVar3 = aVectors[triangle->m_nIndex3].super_RwV3d.x;
      fVar6 = aVectors[triangle->m_nIndex3].super_RwV3d.y;
      fVar1 = fVar10;
      fVar5 = fVar9;
      break;
    case '\x05':
      fVar2 = aVectors[triangle->m_nIndex1].super_RwV3d.x;
      fVar4 = aVectors[triangle->m_nIndex1].super_RwV3d.y;
      fVar3 = aVectors[triangle->m_nIndex2].super_RwV3d.x;
      fVar6 = aVectors[triangle->m_nIndex2].super_RwV3d.y;
      fVar7 = aVectors[triangle->m_nIndex3].super_RwV3d.x;
      fVar8 = aVectors[triangle->m_nIndex3].super_RwV3d.y;
      fVar1 = fVar10;
      fVar5 = fVar9;
    }
  }
  if ((fVar1 - fVar4) * (fVar3 - fVar2) - (fVar5 - fVar2) * (fVar6 - fVar4) < 0.0) {
    return false;
  }
  if (0.0 < (fVar1 - fVar4) * (fVar7 - fVar2) - (fVar5 - fVar2) * (fVar8 - fVar4)) {
    return false;
  }
  return 0.0 <= (fVar1 - fVar6) * (fVar7 - fVar3) - (fVar5 - fVar3) * (fVar8 - fVar6);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x49e488` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100006a6, 8)` | Load value from memory address |
| 1 | `0x49e488` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2 | `0x49e488` | **PTRSUB** | `(unique, 0x10000049, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x49e488` | **PTRSUB** | `(unique, 0x10000051, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x49e488` | **PTRSUB** | `(unique, 0x1000050c, 8)` | `(unique, 0x10000049, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x49e488` | **PTRSUB** | `(unique, 0x10000514, 8)` | `(unique, 0x10000051, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x49e488` | **PTRSUB** | `(unique, 0x100006a6, 8)` | `(unique, 0x1000050c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x49e488` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000514, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x49e48c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100006b6, 8)` | Load value from memory address |
| 9 | `0x49e48c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 10 | `0x49e48c` | **PTRSUB** | `(unique, 0x10000061, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x49e48c` | **PTRSUB** | `(unique, 0x10000069, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x49e48c` | **PTRSUB** | `(unique, 0x10000524, 8)` | `(unique, 0x10000061, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x49e48c` | **PTRSUB** | `(unique, 0x1000052c, 8)` | `(unique, 0x10000069, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x49e48c` | **PTRSUB** | `(unique, 0x100006b6, 8)` | `(unique, 0x10000524, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x49e48c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000052c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x49e490` | **LOAD** | `(register, 0x5220, 4)` | `(const, 0x1b1, 4), (unique, 0x1000053c, 8)` | Load value from memory address |
| 17 | `0x49e490` | **LOAD** | `(register, 0x5240, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 18 | `0x49e490` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x49e490` | **PTRSUB** | `(unique, 0x10000081, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x49e490` | **PTRSUB** | `(unique, 0x10000089, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x49e490` | **PTRSUB** | `(unique, 0x1000053c, 8)` | `(unique, 0x10000081, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x49e490` | **PTRSUB** | `(unique, 0x10000544, 8)` | `(unique, 0x10000089, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x49e490` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000544, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x49e494` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 25 | `0x49e494` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 26 | `0x49e494` | **PTRSUB** | `(unique, 0x10000099, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x49e494` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4018, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x49e494` | **PTRSUB** | `(unique, 0x10000554, 8)` | `(unique, 0x10000099, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x49e494` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000554, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x49e498` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 31 | `0x49e498` | **PTRSUB** | `(unique, 0x100000b1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x49e498` | **PTRSUB** | `(unique, 0x10000564, 8)` | `(unique, 0x100000b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x49e498` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000564, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x49e49c` | **LOAD** | `(register, 0x5280, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 35 | `0x49e49c` | **PTRSUB** | `(unique, 0x100000c1, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x49e49c` | **PTRSUB** | `(unique, 0x10000574, 8)` | `(unique, 0x100000c1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x49e49c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000574, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x49e4a0` | **FLOAT_MULT** | `(register, 0x5260, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 39 | `0x49e4a4` | **FLOAT_MULT** | `(register, 0x5200, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 40 | `0x49e4a8` | **FLOAT_MULT** | `(register, 0x52a0, 4)` | `(register, 0x5040, 4), (register, 0x5240, 4)` | Floating-point multiplication |
| 41 | `0x49e4ac` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x5020, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 42 | `0x49e4b0` | **FLOAT_ADD** | `(register, 0x52c0, 4)` | `(register, 0x5260, 4), (register, 0x5200, 4)` | Floating-point addition |
| 43 | `0x49e4b4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5220, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 44 | `0x49e4b4` | **FLOAT_ADD** | `(register, 0x52a0, 4)` | `(register, 0x52a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 45 | `0x49e4b8` | **FLOAT_ADD** | `(register, 0x52c0, 4)` | `(register, 0x52c0, 4), (register, 0x50e0, 4)` | Floating-point addition |
| 46 | `0x49e4bc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5280, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 47 | `0x49e4bc` | **FLOAT_ADD** | `(register, 0x52a0, 4)` | `(register, 0x52a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 48 | `0x49e4c0` | **FLOAT_SUB** | `(register, 0x52c0, 4)` | `(register, 0x52c0, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 49 | `0x49e4c4` | **FLOAT_SUB** | `(register, 0x52a0, 4)` | `(register, 0x52a0, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 50 | `0x49e4c8` | **FLOAT_MULT** | `(register, 0x52a0, 4)` | `(register, 0x52c0, 4), (register, 0x52a0, 4)` | Floating-point multiplication |
| 51 | `0x49e4d0` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x52a0, 4)` | Floating-point less-than |
| 52 | `0x49e4d0` | **CBRANCH** | `` | `(ram, 0x49e4dc, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 53 | `0x49e4d8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 54 | `0x49e4d8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 55 | `0x49e4dc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 56 | `0x49e4dc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4018, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x49e4e4` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x4a100, 1), (const, 0x6, 1)` | Unsigned integer less-than (<) |
| 58 | `0x49e4e4` | **CBRANCH** | `` | `(ram, 0x49e55c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 59 | `0x49e4e4` | **COPY** | `(unique, 0x100006ee, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 60 | `0x49e4e4` | **COPY** | `(unique, 0x1000070a, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 61 | `0x49e4f0` | **FLOAT_SUB** | `(register, 0x5240, 4)` | `(register, 0x5240, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 62 | `0x49e4f8` | **FLOAT_SUB** | `(register, 0x5220, 4)` | `(register, 0x5220, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 63 | `0x49e4fc` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x5260, 4)` | Floating-point subtraction |
| 64 | `0x49e500` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5240, 4)` | Floating-point multiplication |
| 65 | `0x49e504` | **FLOAT_SUB** | `(register, 0x5280, 4)` | `(register, 0x5280, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 66 | `0x49e508` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x5200, 4)` | Floating-point subtraction |
| 67 | `0x49e50c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5220, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 68 | `0x49e50c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 69 | `0x49e510` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x50e0, 4)` | Floating-point subtraction |
| 70 | `0x49e514` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5280, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 71 | `0x49e514` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 72 | `0x49e518` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x50c0, 4), (register, 0x5000, 4)` | Floating-point division |
| 73 | `0x49e520` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5220, 4)` | Floating-point multiplication |
| 74 | `0x49e520` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 75 | `0x49e524` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5240, 4)` | Floating-point multiplication |
| 76 | `0x49e524` | **FLOAT_ADD** | `(register, 0x5220, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 77 | `0x49e528` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5280, 4)` | Floating-point multiplication |
| 78 | `0x49e528` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 79 | `0x49e52c` | **BRANCHIND** | `` | `(unique, 0x4a100, 1)` | Indirect (computed) branch; target from register/memory |
| 80 | `0x49e52c` | **COPY** | `(unique, 0x10000716, 4)` | `(register, 0x5200, 4)` | Direct copy/assignment of a value |
| 81 | `0x49e530` | **LOAD** | `(unique, 0x48800, 4)` | `(const, 0x1b1, 4), (unique, 0x100000d9, 8)` | Load value from memory address |
| 82 | `0x49e530` | **LOAD** | `(unique, 0x48c00, 4)` | `(const, 0x1b1, 4), (unique, 0x48b00, 8)` | Load value from memory address |
| 83 | `0x49e530` | **PTRSUB** | `(unique, 0x100000d9, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x49e530` | **PTRSUB** | `(unique, 0x48b00, 8)` | `(register, 0x4010, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x49e530` | **INT_SEXT** | `(unique, 0x10000111, 8)` | `(unique, 0x48800, 4)` | Sign-extend integer to a larger bit-width |
| 86 | `0x49e530` | **INT_SEXT** | `(unique, 0x10000119, 8)` | `(unique, 0x48800, 4)` | Sign-extend integer to a larger bit-width |
| 87 | `0x49e530` | **INT_SEXT** | `(unique, 0x10000141, 8)` | `(unique, 0x48c00, 4)` | Sign-extend integer to a larger bit-width |
| 88 | `0x49e530` | **INT_SEXT** | `(unique, 0x10000149, 8)` | `(unique, 0x48c00, 4)` | Sign-extend integer to a larger bit-width |
| 89 | `0x49e534` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 90 | `0x49e534` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x49e534` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 92 | `0x49e534` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 93 | `0x49e54c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 94 | `0x49e54c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 95 | `0x49e54c` | **PTRADD** | `(unique, 0x10000171, 8)` | `(register, 0x4008, 8), (unique, 0x10000111, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 96 | `0x49e54c` | **PTRSUB** | `(unique, 0x10000179, 8)` | `(unique, 0x10000171, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x49e54c` | **PTRADD** | `(unique, 0x10000189, 8)` | `(register, 0x4008, 8), (unique, 0x10000119, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 98 | `0x49e54c` | **PTRSUB** | `(unique, 0x10000191, 8)` | `(unique, 0x10000189, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x49e54c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000179, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x49e54c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000191, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x49e550` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 102 | `0x49e550` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 103 | `0x49e550` | **PTRADD** | `(unique, 0x100001a1, 8)` | `(register, 0x4008, 8), (unique, 0x10000141, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 104 | `0x49e550` | **PTRSUB** | `(unique, 0x100001a9, 8)` | `(unique, 0x100001a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x49e550` | **PTRADD** | `(unique, 0x100001b9, 8)` | `(register, 0x4008, 8), (unique, 0x10000149, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 106 | `0x49e550` | **PTRSUB** | `(unique, 0x100001c1, 8)` | `(unique, 0x100001b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x49e550` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100001a9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x49e550` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100001c1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x49e554` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 110 | `0x49e554` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 111 | `0x49e554` | **PTRADD** | `(unique, 0x100001d1, 8)` | `(register, 0x4008, 8), (register, 0x4050, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 112 | `0x49e554` | **PTRSUB** | `(unique, 0x100001d9, 8)` | `(unique, 0x100001d1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x49e554` | **PTRADD** | `(unique, 0x100001e9, 8)` | `(register, 0x4008, 8), (register, 0x4050, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 114 | `0x49e554` | **PTRSUB** | `(unique, 0x100001f1, 8)` | `(unique, 0x100001e9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x49e554` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100001d9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x49e554` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100001f1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x49e558` | **BRANCH** | `` | `(ram, 0x49e650, 1)` | Unconditional jump to target address |
| 118 | `0x49e558` | **COPY** | `(unique, 0x100006ea, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 119 | `0x49e558` | **COPY** | `(unique, 0x10000706, 4)` | `(register, 0x5220, 4)` | Direct copy/assignment of a value |
| 120 | `0x49e560` | **LOAD** | `(unique, 0x48800, 4)` | `(const, 0x1b1, 4), (unique, 0x10000201, 8)` | Load value from memory address |
| 121 | `0x49e560` | **LOAD** | `(unique, 0x48c00, 4)` | `(const, 0x1b1, 4), (unique, 0x48b00, 8)` | Load value from memory address |
| 122 | `0x49e560` | **PTRSUB** | `(unique, 0x10000201, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x49e560` | **PTRSUB** | `(unique, 0x48b00, 8)` | `(register, 0x4010, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x49e560` | **INT_SEXT** | `(unique, 0x10000239, 8)` | `(unique, 0x48800, 4)` | Sign-extend integer to a larger bit-width |
| 125 | `0x49e560` | **INT_SEXT** | `(unique, 0x10000241, 8)` | `(unique, 0x48800, 4)` | Sign-extend integer to a larger bit-width |
| 126 | `0x49e560` | **INT_SEXT** | `(unique, 0x10000269, 8)` | `(unique, 0x48c00, 4)` | Sign-extend integer to a larger bit-width |
| 127 | `0x49e560` | **INT_SEXT** | `(unique, 0x10000271, 8)` | `(unique, 0x48c00, 4)` | Sign-extend integer to a larger bit-width |
| 128 | `0x49e564` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 129 | `0x49e564` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x49e564` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 131 | `0x49e564` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 132 | `0x49e57c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 133 | `0x49e57c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 134 | `0x49e57c` | **PTRADD** | `(unique, 0x10000299, 8)` | `(register, 0x4008, 8), (unique, 0x10000239, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 135 | `0x49e57c` | **PTRSUB** | `(unique, 0x100002a1, 8)` | `(unique, 0x10000299, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x49e57c` | **PTRADD** | `(unique, 0x100002b1, 8)` | `(register, 0x4008, 8), (unique, 0x10000241, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 137 | `0x49e57c` | **PTRSUB** | `(unique, 0x100002b9, 8)` | `(unique, 0x100002b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x49e57c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100002a1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x49e57c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100002b9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x49e580` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 141 | `0x49e580` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 142 | `0x49e580` | **PTRADD** | `(unique, 0x100002c9, 8)` | `(register, 0x4008, 8), (unique, 0x10000269, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 143 | `0x49e580` | **PTRSUB** | `(unique, 0x100002d1, 8)` | `(unique, 0x100002c9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x49e580` | **PTRADD** | `(unique, 0x100002e1, 8)` | `(register, 0x4008, 8), (unique, 0x10000271, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 145 | `0x49e580` | **PTRSUB** | `(unique, 0x100002e9, 8)` | `(unique, 0x100002e1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x49e580` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100002d1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x49e580` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100002e9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x49e584` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 149 | `0x49e584` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 150 | `0x49e584` | **PTRADD** | `(unique, 0x100002f9, 8)` | `(register, 0x4008, 8), (register, 0x4050, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 151 | `0x49e584` | **PTRSUB** | `(unique, 0x10000301, 8)` | `(unique, 0x100002f9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x49e584` | **PTRADD** | `(unique, 0x10000311, 8)` | `(register, 0x4008, 8), (register, 0x4050, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 153 | `0x49e584` | **PTRSUB** | `(unique, 0x10000319, 8)` | `(unique, 0x10000311, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x49e584` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000301, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x49e584` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000319, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x49e588` | **BRANCH** | `` | `(ram, 0x49e650, 1)` | Unconditional jump to target address |
| 157 | `0x49e588` | **COPY** | `(unique, 0x100006e6, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 158 | `0x49e588` | **COPY** | `(unique, 0x10000702, 4)` | `(register, 0x5220, 4)` | Direct copy/assignment of a value |
| 159 | `0x49e58c` | **LOAD** | `(unique, 0x48800, 4)` | `(const, 0x1b1, 4), (unique, 0x10000329, 8)` | Load value from memory address |
| 160 | `0x49e58c` | **INT_SEXT** | `(unique, 0x48a00, 8)` | `(unique, 0x48800, 4)` | Sign-extend integer to a larger bit-width |
| 161 | `0x49e58c` | **LOAD** | `(unique, 0x48c00, 4)` | `(const, 0x1b1, 4), (unique, 0x48b00, 8)` | Load value from memory address |
| 162 | `0x49e58c` | **INT_SEXT** | `(unique, 0x48e00, 8)` | `(unique, 0x48c00, 4)` | Sign-extend integer to a larger bit-width |
| 163 | `0x49e58c` | **PTRSUB** | `(unique, 0x10000329, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x49e58c` | **PTRSUB** | `(unique, 0x48b00, 8)` | `(register, 0x4010, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x49e590` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 166 | `0x49e590` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 167 | `0x49e590` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x49e598` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4008, 8), (unique, 0x48a00, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 169 | `0x49e59c` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4008, 8), (unique, 0x48e00, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 170 | `0x49e5a0` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x4008, 8), (register, 0x4050, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 171 | `0x49e5a4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 172 | `0x49e5a4` | **PTRSUB** | `(unique, 0x10000359, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x49e5a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000359, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x49e5a8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100005ec, 8)` | Load value from memory address |
| 175 | `0x49e5a8` | **PTRSUB** | `(unique, 0x10000369, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x49e5a8` | **PTRSUB** | `(unique, 0x100005ec, 8)` | `(unique, 0x10000369, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x49e5ac` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 178 | `0x49e5ac` | **PTRSUB** | `(unique, 0x10000371, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x49e5ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000371, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x49e5b0` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x100005fc, 8)` | Load value from memory address |
| 181 | `0x49e5b0` | **PTRSUB** | `(unique, 0x10000381, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x49e5b0` | **PTRSUB** | `(unique, 0x100005fc, 8)` | `(unique, 0x10000381, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x49e5b4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 184 | `0x49e5b4` | **PTRSUB** | `(unique, 0x10000389, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x49e5b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000389, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x49e5b8` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1000060c, 8)` | Load value from memory address |
| 187 | `0x49e5b8` | **PTRSUB** | `(unique, 0x10000399, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x49e5b8` | **PTRSUB** | `(unique, 0x1000060c, 8)` | `(unique, 0x10000399, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x49e5bc` | **BRANCH** | `` | `(ram, 0x49e5f0, 1)` | Unconditional jump to target address |
| 190 | `0x49e5c0` | **LOAD** | `(unique, 0x48800, 4)` | `(const, 0x1b1, 4), (unique, 0x100003a1, 8)` | Load value from memory address |
| 191 | `0x49e5c0` | **INT_SEXT** | `(unique, 0x48a00, 8)` | `(unique, 0x48800, 4)` | Sign-extend integer to a larger bit-width |
| 192 | `0x49e5c0` | **LOAD** | `(unique, 0x48c00, 4)` | `(const, 0x1b1, 4), (unique, 0x48b00, 8)` | Load value from memory address |
| 193 | `0x49e5c0` | **INT_SEXT** | `(unique, 0x48e00, 8)` | `(unique, 0x48c00, 4)` | Sign-extend integer to a larger bit-width |
| 194 | `0x49e5c0` | **PTRSUB** | `(unique, 0x100003a1, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x49e5c0` | **PTRSUB** | `(unique, 0x48b00, 8)` | `(register, 0x4010, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x49e5c4` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 197 | `0x49e5c4` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 198 | `0x49e5c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x49e5cc` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4008, 8), (unique, 0x48a00, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 200 | `0x49e5d0` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4008, 8), (unique, 0x48e00, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 201 | `0x49e5d4` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x4008, 8), (register, 0x4050, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 202 | `0x49e5d8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 203 | `0x49e5d8` | **PTRSUB** | `(unique, 0x100003d1, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x49e5d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003d1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x49e5dc` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1000061c, 8)` | Load value from memory address |
| 206 | `0x49e5dc` | **PTRSUB** | `(unique, 0x100003e1, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x49e5dc` | **PTRSUB** | `(unique, 0x1000061c, 8)` | `(unique, 0x100003e1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x49e5e0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 209 | `0x49e5e0` | **PTRSUB** | `(unique, 0x100003e9, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x49e5e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003e9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x49e5e4` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1000062c, 8)` | Load value from memory address |
| 212 | `0x49e5e4` | **PTRSUB** | `(unique, 0x100003f9, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x49e5e4` | **PTRSUB** | `(unique, 0x1000062c, 8)` | `(unique, 0x100003f9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x49e5e8` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 215 | `0x49e5e8` | **PTRSUB** | `(unique, 0x10000401, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x49e5e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000401, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x49e5ec` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x1000063c, 8)` | Load value from memory address |
| 218 | `0x49e5ec` | **PTRSUB** | `(unique, 0x10000411, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x49e5ec` | **PTRSUB** | `(unique, 0x1000063c, 8)` | `(unique, 0x10000411, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x49e5fc` | **LOAD** | `(unique, 0x48800, 4)` | `(const, 0x1b1, 4), (unique, 0x10000419, 8)` | Load value from memory address |
| 221 | `0x49e5fc` | **INT_SEXT** | `(unique, 0x48a00, 8)` | `(unique, 0x48800, 4)` | Sign-extend integer to a larger bit-width |
| 222 | `0x49e5fc` | **LOAD** | `(unique, 0x48c00, 4)` | `(const, 0x1b1, 4), (unique, 0x48b00, 8)` | Load value from memory address |
| 223 | `0x49e5fc` | **INT_SEXT** | `(unique, 0x48e00, 8)` | `(unique, 0x48c00, 4)` | Sign-extend integer to a larger bit-width |
| 224 | `0x49e5fc` | **PTRSUB** | `(unique, 0x10000419, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x49e5fc` | **PTRSUB** | `(unique, 0x48b00, 8)` | `(register, 0x4010, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x49e600` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 227 | `0x49e600` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 228 | `0x49e600` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x49e608` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4008, 8), (unique, 0x48a00, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 230 | `0x49e60c` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4008, 8), (unique, 0x48e00, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 231 | `0x49e610` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x4008, 8), (register, 0x4050, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 232 | `0x49e614` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000644, 8)` | Load value from memory address |
| 233 | `0x49e614` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 234 | `0x49e614` | **PTRSUB** | `(unique, 0x10000449, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x49e614` | **PTRSUB** | `(unique, 0x10000451, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x49e614` | **PTRSUB** | `(unique, 0x10000644, 8)` | `(unique, 0x10000449, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x49e614` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000451, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x49e618` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000654, 8)` | Load value from memory address |
| 239 | `0x49e618` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 240 | `0x49e618` | **PTRSUB** | `(unique, 0x10000461, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x49e618` | **PTRSUB** | `(unique, 0x10000469, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x49e618` | **PTRSUB** | `(unique, 0x10000654, 8)` | `(unique, 0x10000461, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x49e618` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000469, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x49e61c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000664, 8)` | Load value from memory address |
| 245 | `0x49e61c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 246 | `0x49e61c` | **PTRSUB** | `(unique, 0x10000479, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x49e61c` | **PTRSUB** | `(unique, 0x10000481, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x49e61c` | **PTRSUB** | `(unique, 0x10000664, 8)` | `(unique, 0x10000479, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x49e61c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000481, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x49e620` | **BRANCH** | `` | `(ram, 0x49e648, 1)` | Unconditional jump to target address |
| 251 | `0x49e620` | **COPY** | `(unique, 0x100006f6, 4)` | `(register, 0x5220, 4)` | Direct copy/assignment of a value |
| 252 | `0x49e620` | **COPY** | `(unique, 0x10000712, 4)` | `(register, 0x5200, 4)` | Direct copy/assignment of a value |
| 253 | `0x49e624` | **LOAD** | `(unique, 0x48800, 4)` | `(const, 0x1b1, 4), (unique, 0x10000491, 8)` | Load value from memory address |
| 254 | `0x49e624` | **INT_SEXT** | `(unique, 0x48a00, 8)` | `(unique, 0x48800, 4)` | Sign-extend integer to a larger bit-width |
| 255 | `0x49e624` | **LOAD** | `(unique, 0x48c00, 4)` | `(const, 0x1b1, 4), (unique, 0x48b00, 8)` | Load value from memory address |
| 256 | `0x49e624` | **INT_SEXT** | `(unique, 0x48e00, 8)` | `(unique, 0x48c00, 4)` | Sign-extend integer to a larger bit-width |
| 257 | `0x49e624` | **PTRSUB** | `(unique, 0x10000491, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x49e624` | **PTRSUB** | `(unique, 0x48b00, 8)` | `(register, 0x4010, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x49e628` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 260 | `0x49e628` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 261 | `0x49e628` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x49e630` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4008, 8), (unique, 0x48a00, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 263 | `0x49e634` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4008, 8), (unique, 0x48e00, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 264 | `0x49e638` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x4008, 8), (register, 0x4050, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 265 | `0x49e63c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000674, 8)` | Load value from memory address |
| 266 | `0x49e63c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 267 | `0x49e63c` | **PTRSUB** | `(unique, 0x100004c1, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x49e63c` | **PTRSUB** | `(unique, 0x100004c9, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x49e63c` | **PTRSUB** | `(unique, 0x10000674, 8)` | `(unique, 0x100004c1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x49e63c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100004c9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x49e640` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000684, 8)` | Load value from memory address |
| 272 | `0x49e640` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 273 | `0x49e640` | **PTRSUB** | `(unique, 0x100004d9, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x49e640` | **PTRSUB** | `(unique, 0x100004e1, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x49e640` | **PTRSUB** | `(unique, 0x10000684, 8)` | `(unique, 0x100004d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x49e640` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100004e1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x49e644` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000694, 8)` | Load value from memory address |
| 278 | `0x49e644` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 279 | `0x49e644` | **PTRSUB** | `(unique, 0x100004f1, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x49e644` | **PTRSUB** | `(unique, 0x100004f9, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x49e644` | **PTRSUB** | `(unique, 0x10000694, 8)` | `(unique, 0x100004f1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x49e644` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100004f9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x49e644` | **COPY** | `(unique, 0x100006f2, 4)` | `(register, 0x5220, 4)` | Direct copy/assignment of a value |
| 284 | `0x49e644` | **COPY** | `(unique, 0x1000070e, 4)` | `(register, 0x5200, 4)` | Direct copy/assignment of a value |
| 285 | `0x49e650` | **FLOAT_SUB** | `(register, 0x5260, 4)` | `(register, 0x50a0, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 286 | `0x49e650` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x49e650` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 288 | `0x49e650` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4), (register, 0x5060, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 289 | `0x49e650` | **MULTIEQUAL** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4), (register, 0x50a0, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 290 | `0x49e650` | **MULTIEQUAL** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x50c0, 4), (register, 0x50c0, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 291 | `0x49e650` | **MULTIEQUAL** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (register, 0x50e0, 4), (register, 0x50e0, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 292 | `0x49e650` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x100006e6, 4), (unique, 0x100006ea, 4), (unique, 0x100006ee...` | SSA phi-node: merge values from multiple control-flow paths |
| 293 | `0x49e650` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(unique, 0x10000702, 4), (unique, 0x10000706, 4), (unique, 0x1000070a...` | SSA phi-node: merge values from multiple control-flow paths |
| 294 | `0x49e654` | **FLOAT_SUB** | `(register, 0x5220, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 295 | `0x49e658` | **FLOAT_SUB** | `(register, 0x5240, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 296 | `0x49e65c` | **FLOAT_SUB** | `(register, 0x5200, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 297 | `0x49e660` | **FLOAT_MULT** | `(register, 0x5260, 4)` | `(register, 0x5220, 4), (register, 0x5260, 4)` | Floating-point multiplication |
| 298 | `0x49e664` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5200, 4), (register, 0x5240, 4)` | Floating-point multiplication |
| 299 | `0x49e664` | **FLOAT_SUB** | `(register, 0x5240, 4)` | `(unique, 0x199c00, 4), (register, 0x5260, 4)` | Floating-point subtraction |
| 300 | `0x49e668` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5240, 4), (const, 0x0, 4)` | Floating-point less-than |
| 301 | `0x49e66c` | **CBRANCH** | `` | `(ram, 0x49e678, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 302 | `0x49e674` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 303 | `0x49e674` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 304 | `0x49e678` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x50e0, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 305 | `0x49e67c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x50c0, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 306 | `0x49e680` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5220, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 307 | `0x49e684` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5200, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 308 | `0x49e684` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x199c00, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 309 | `0x49e68c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 310 | `0x49e68c` | **CBRANCH** | `` | `(ram, 0x49e698, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 311 | `0x49e694` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 312 | `0x49e694` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 313 | `0x49e698` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x50c0, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 314 | `0x49e69c` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x50e0, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 315 | `0x49e6a0` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 316 | `0x49e6a4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 317 | `0x49e6a8` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 318 | `0x49e6ac` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 319 | `0x49e6ac` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x199c00, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 320 | `0x49e6b0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 321 | `0x49e6b8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 322 | `0x49e6b8` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x100, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_LESS | Floating-point less-than |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| INT_LESS | Unsigned integer less-than (<) |
| FLOAT_DIV | Floating-point division |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| aVectors | (register, 0x4008, 8) | ? | — | 1086 | 1193 | 107 |
| line | (register, 0x4000, 8) | ? | — | 1050 | 1062 | 12 |
| plane | (register, 0x4018, 8) | ? | — | 1047 | 1064 | 17 |
| triangle | (register, 0x4010, 8) | ? | — | 1065 | 1190 | 125 |
| fVar11 | (register, 0x5280, 4) | ? | — | 179 | 214 | 35 |
| fVar11 | (register, 0x5280, 4) | ? | — | 55 | 179 | 124 |
| fVar10 | (register, 0x5220, 4) | ? | — | 213 | 1275 | 1062 |
| fVar10 | (register, 0x5240, 4) | ? | — | 153 | 212 | 59 |
| fVar10 | (register, 0x5240, 4) | ? | — | 31 | 153 | 122 |
| fVar9 | (register, 0x5200, 4) | ? | — | 211 | 1279 | 1068 |
| fVar9 | (register, 0x5220, 4) | ? | — | 164 | 210 | 46 |
| fVar9 | (register, 0x5220, 4) | ? | — | 25 | 164 | 139 |
| fVar8 | (register, 0x50e0, 4) | ? | — | 269 | 946 | 677 |
| fVar8 | (register, 0x50e0, 4) | ? | — | 651 | 946 | 295 |
| fVar8 | (register, 0x50e0, 4) | ? | — | 699 | 946 | 247 |
| fVar8 | (register, 0x50e0, 4) | ? | — | 75 | 946 | 871 |
| fVar8 | (register, 0x50e0, 4) | ? | — | 409 | 946 | 537 |
| fVar8 | (register, 0x50e0, 4) | ? | — | 459 | 946 | 487 |
| fVar8 | (register, 0x50e0, 4) | ? | — | 528 | 946 | 418 |
| fVar8 | (register, 0x50e0, 4) | ? | — | 579 | 946 | 367 |
| fVar7 | (register, 0x50c0, 4) | ? | — | 274 | 931 | 657 |
| fVar7 | (register, 0x50c0, 4) | ? | — | 645 | 931 | 286 |
| fVar7 | (register, 0x50c0, 4) | ? | — | 693 | 931 | 238 |
| fVar7 | (register, 0x50c0, 4) | ? | — | 43 | 931 | 888 |
| fVar7 | (register, 0x50c0, 4) | ? | — | 403 | 931 | 528 |
| fVar7 | (register, 0x50c0, 4) | ? | — | 453 | 931 | 478 |
| fVar7 | (register, 0x50c0, 4) | ? | — | 522 | 931 | 409 |
| fVar7 | (register, 0x50c0, 4) | ? | — | 573 | 931 | 358 |
| fVar6 | (register, 0x50a0, 4) | ? | — | 219 | 916 | 697 |
| fVar6 | (register, 0x50a0, 4) | ? | — | 639 | 916 | 277 |
| fVar6 | (register, 0x50a0, 4) | ? | — | 711 | 916 | 205 |
| fVar6 | (register, 0x50a0, 4) | ? | — | 49 | 916 | 867 |
| fVar6 | (register, 0x50a0, 4) | ? | — | 397 | 916 | 519 |
| fVar6 | (register, 0x50a0, 4) | ? | — | 471 | 916 | 445 |
| fVar6 | (register, 0x50a0, 4) | ? | — | 516 | 916 | 400 |
| fVar6 | (register, 0x50a0, 4) | ? | — | 591 | 916 | 325 |
| fVar5 | (unique, 0x10000702, 4) | ? | — | 986 | 1274 | 288 |
| fVar5 | (unique, 0x10000706, 4) | ? | — | 986 | 1275 | 289 |
| fVar5 | (unique, 0x1000070a, 4) | ? | — | 986 | 1276 | 290 |
| fVar5 | (unique, 0x1000070e, 4) | ? | — | 986 | 1277 | 291 |
| fVar5 | (unique, 0x10000712, 4) | ? | — | 986 | 1278 | 292 |
| fVar5 | (register, 0x5000, 4) | ? | — | 215 | 1268 | 1053 |
| fVar5 | (register, 0x5080, 4) | ? | — | 224 | 986 | 762 |
| fVar5 | (register, 0x5080, 4) | ? | — | 19 | 1276 | 1257 |
| fVar4 | (register, 0x5060, 4) | ? | — | 219 | 888 | 669 |
| fVar4 | (register, 0x5060, 4) | ? | — | 627 | 888 | 261 |
| fVar4 | (register, 0x5060, 4) | ? | — | 687 | 888 | 201 |
| fVar4 | (register, 0x5060, 4) | ? | — | 13 | 888 | 875 |
| fVar4 | (register, 0x5060, 4) | ? | — | 385 | 888 | 503 |
| fVar4 | (register, 0x5060, 4) | ? | — | 447 | 888 | 441 |
| fVar4 | (register, 0x5060, 4) | ? | — | 504 | 888 | 384 |
| fVar4 | (register, 0x5060, 4) | ? | — | 567 | 888 | 321 |
| fVar3 | (register, 0x5040, 4) | ? | — | 229 | 873 | 644 |
| fVar3 | (register, 0x5040, 4) | ? | — | 633 | 873 | 240 |
| fVar3 | (register, 0x5040, 4) | ? | — | 705 | 873 | 168 |
| fVar3 | (register, 0x5040, 4) | ? | — | 7 | 873 | 866 |
| fVar3 | (register, 0x5040, 4) | ? | — | 391 | 873 | 482 |
| fVar3 | (register, 0x5040, 4) | ? | — | 465 | 873 | 408 |
| fVar3 | (register, 0x5040, 4) | ? | — | 510 | 873 | 363 |
| fVar3 | (register, 0x5040, 4) | ? | — | 585 | 873 | 288 |
| fVar2 | (register, 0x5020, 4) | ? | — | 224 | 858 | 634 |
| fVar2 | (register, 0x5020, 4) | ? | — | 621 | 858 | 237 |
| fVar2 | (register, 0x5020, 4) | ? | — | 681 | 858 | 177 |
| fVar2 | (register, 0x5020, 4) | ? | — | 37 | 858 | 821 |
| fVar2 | (register, 0x5020, 4) | ? | — | 379 | 858 | 479 |
| fVar2 | (register, 0x5020, 4) | ? | — | 441 | 858 | 417 |
| fVar2 | (register, 0x5020, 4) | ? | — | 498 | 858 | 360 |
| fVar2 | (register, 0x5020, 4) | ? | — | 561 | 858 | 297 |
| fVar1 | (unique, 0x100006e6, 4) | ? | — | 983 | 1267 | 284 |
| fVar1 | (unique, 0x100006ea, 4) | ? | — | 983 | 1268 | 285 |
| fVar1 | (unique, 0x100006ee, 4) | ? | — | 983 | 1269 | 286 |
| fVar1 | (unique, 0x100006f2, 4) | ? | — | 983 | 1270 | 287 |
| fVar1 | (unique, 0x100006f6, 4) | ? | — | 983 | 1271 | 288 |
| fVar1 | (unique, 0x10000716, 4) | ? | — | 983 | 1279 | 296 |
| fVar1 | (register, 0x5000, 4) | ? | — | 234 | 983 | 749 |
| fVar1 | (register, 0x5000, 4) | ? | — | 1 | 1269 | 1268 |
| fVar1 | (register, 0x5000, 4) | ? | — | 198 | 214 | 16 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| aVectors | CollisionVector * | 1 |
| line | CColLine * | 1 |
| plane | CColTrianglePlane * | 1 |
| triangle | CColTriangle * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar8 | (register, 0x50e0, 4) | 0x49e650 | FLOAT_SUB@0x49e678, FLOAT_SUB@0x49e69c |
| fVar7 | (register, 0x50c0, 4) | 0x49e650 | FLOAT_SUB@0x49e67c, FLOAT_SUB@0x49e698 |
| fVar6 | (register, 0x50a0, 4) | 0x49e650 | FLOAT_SUB@0x49e650, FLOAT_SUB@0x49e69c, FLOAT_SUB@0x49e6a4 |
| fVar5 | (register, 0x5080, 4) | 0x49e650 | FLOAT_SUB@0x49e654, FLOAT_SUB@0x49e6a0 |
| fVar4 | (register, 0x5060, 4) | 0x49e650 | FLOAT_SUB@0x49e650, FLOAT_SUB@0x49e65c, FLOAT_SUB@0x49e678 |
| fVar3 | (register, 0x5040, 4) | 0x49e650 | FLOAT_SUB@0x49e658, FLOAT_SUB@0x49e698, FLOAT_SUB@0x49e6a0 |
| fVar2 | (register, 0x5020, 4) | 0x49e650 | FLOAT_SUB@0x49e654, FLOAT_SUB@0x49e658, FLOAT_SUB@0x49e67c |
| fVar1 | (register, 0x5000, 4) | 0x49e650 | FLOAT_SUB@0x49e65c, FLOAT_SUB@0x49e6a4 |

### SSA Def-Use Graph

Nodes: 77 | Edges: 251

## Decompiler AST

Nodes: 662 | Edges: 661

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x49e488 | — |
| block_1 | BlockNode | B1 | 0x49e4d4 | — |
| block_2 | BlockNode | B2 | 0x49e4dc | — |
| block_3 | BlockNode | B3 | 0x49e4e8 | — |
| block_4 | BlockNode | B4 | 0x49e624 | — |
| block_5 | BlockNode | B5 | 0x49e5fc | — |
| block_6 | BlockNode | B6 | 0x49e5c0 | — |
| block_7 | BlockNode | B7 | 0x49e58c | — |
| block_8 | BlockNode | B8 | 0x49e560 | — |
| block_9 | BlockNode | B9 | 0x49e530 | — |
| block_10 | BlockNode | B10 | 0x49e650 | — |
| block_11 | BlockNode | B11 | 0x49e678 | — |
| block_12 | BlockNode | B12 | 0x49e698 | — |
| block_13 | BlockNode | B13 | 0x49e690 | — |
| block_14 | BlockNode | B14 | 0x49e670 | — |
| stmt_0 | StmtNode | load | 0x49e488 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100006a6, 8) | — | — |
| stmt_2 | StmtNode | load | 0x49e488 | 1 |
| expr_3 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x49e488 | 2 |
| expr_5 | ExprNode | (unique, 0x10000049, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x49e488 | 3 |
| expr_7 | ExprNode | (unique, 0x10000051, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x49e488 | 4 |
| expr_9 | ExprNode | (unique, 0x1000050c, 8) (unique, 0x10000049, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x49e488 | 5 |
| expr_11 | ExprNode | (unique, 0x10000514, 8) (unique, 0x10000051, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x49e488 | 6 |
| expr_13 | ExprNode | (unique, 0x100006a6, 8) (unique, 0x1000050c, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x49e488 | 7 |
| expr_15 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000514, 8), (const, 0x4, 8) | — | — |
| stmt_16 | StmtNode | load | 0x49e48c | 8 |
| expr_17 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x100006b6, 8) | — | — |
| stmt_18 | StmtNode | load | 0x49e48c | 9 |
| expr_19 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x49e48c | 10 |
| expr_21 | ExprNode | (unique, 0x10000061, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x49e48c | 11 |
| expr_23 | ExprNode | (unique, 0x10000069, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x49e48c | 12 |
| expr_25 | ExprNode | (unique, 0x10000524, 8) (unique, 0x10000061, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x49e48c | 13 |
| expr_27 | ExprNode | (unique, 0x1000052c, 8) (unique, 0x10000069, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x49e48c | 14 |
| expr_29 | ExprNode | (unique, 0x100006b6, 8) (unique, 0x10000524, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x49e48c | 15 |
| expr_31 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000052c, 8), (const, 0x4, 8) | — | — |
| stmt_32 | StmtNode | load | 0x49e490 | 16 |
| expr_33 | ExprNode | (register, 0x5220, 4) (const, 0x1b1, 4), (unique, 0x1000053c, 8) | — | — |
| stmt_34 | StmtNode | load | 0x49e490 | 17 |
| expr_35 | ExprNode | (register, 0x5240, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x49e490 | 18 |
| expr_37 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x49e490 | 19 |
| expr_39 | ExprNode | (unique, 0x10000081, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x49e490 | 20 |
| expr_41 | ExprNode | (unique, 0x10000089, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x49e490 | 21 |
| expr_43 | ExprNode | (unique, 0x1000053c, 8) (unique, 0x10000081, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x49e490 | 22 |
| expr_45 | ExprNode | (unique, 0x10000544, 8) (unique, 0x10000089, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x49e490 | 23 |
| expr_47 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000544, 8), (const, 0x4, 8) | — | — |
| stmt_48 | StmtNode | load | 0x49e494 | 24 |
| expr_49 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_50 | StmtNode | load | 0x49e494 | 25 |
| expr_51 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x49e494 | 26 |
| expr_53 | ExprNode | (unique, 0x10000099, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x49e494 | 27 |
| expr_55 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4018, 8), (const, 0xc, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x49e494 | 28 |
| expr_57 | ExprNode | (unique, 0x10000554, 8) (unique, 0x10000099, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x49e494 | 29 |
| expr_59 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000554, 8), (const, 0x8, 8) | — | — |
| stmt_60 | StmtNode | load | 0x49e498 | 30 |
| expr_61 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x49e498 | 31 |
| expr_63 | ExprNode | (unique, 0x100000b1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x49e498 | 32 |
| expr_65 | ExprNode | (unique, 0x10000564, 8) (unique, 0x100000b1, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x49e498 | 33 |
| expr_67 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000564, 8), (const, 0x8, 8) | — | — |
| stmt_68 | StmtNode | load | 0x49e49c | 34 |
| expr_69 | ExprNode | (register, 0x5280, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x49e49c | 35 |
| expr_71 | ExprNode | (unique, 0x100000c1, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x49e49c | 36 |
| expr_73 | ExprNode | (unique, 0x10000574, 8) (unique, 0x100000c1, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x49e49c | 37 |
| expr_75 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000574, 8), (const, 0x8, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x49e4a0 | 38 |
| expr_77 | ExprNode | (register, 0x5260, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x49e4a4 | 39 |
| expr_79 | ExprNode | (register, 0x5200, 4) (register, 0x5040, 4), (register, 0x5080, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x49e4a8 | 40 |
| expr_81 | ExprNode | (register, 0x52a0, 4) (register, 0x5040, 4), (register, 0x5240, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x49e4ac | 41 |
| expr_83 | ExprNode | (register, 0x50e0, 4) (register, 0x5020, 4), (register, 0x50a0, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x49e4b0 | 42 |
| expr_85 | ExprNode | (register, 0x52c0, 4) (register, 0x5260, 4), (register, 0x5200, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x49e4b4 | 43 |
| expr_87 | ExprNode | (unique, 0x176400, 4) (register, 0x5220, 4), (register, 0x5000, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x49e4b4 | 44 |
| expr_89 | ExprNode | (register, 0x52a0, 4) (register, 0x52a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x49e4b8 | 45 |
| expr_91 | ExprNode | (register, 0x52c0, 4) (register, 0x52c0, 4), (register, 0x50e0, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x49e4bc | 46 |
| expr_93 | ExprNode | (unique, 0x176400, 4) (register, 0x5280, 4), (register, 0x5020, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x49e4bc | 47 |
| expr_95 | ExprNode | (register, 0x52a0, 4) (register, 0x52a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x49e4c0 | 48 |
| expr_97 | ExprNode | (register, 0x52c0, 4) (register, 0x52c0, 4), (register, 0x50c0, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x49e4c4 | 49 |
| expr_99 | ExprNode | (register, 0x52a0, 4) (register, 0x52a0, 4), (register, 0x50c0, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x49e4c8 | 50 |
| expr_101 | ExprNode | (register, 0x52a0, 4) (register, 0x52c0, 4), (register, 0x52a0, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x49e4d0 | 51 |
| expr_103 | ExprNode | (unique, 0x2b00, 1) (const, 0x0, 4), (register, 0x52a0, 4) | — | — |
| stmt_104 | StmtNode | branch | 0x49e4d0 | 52 |
| expr_105 | ExprNode | None (ram, 0x49e4dc, 1), (unique, 0x2b00, 1) | — | — |
| stmt_106 | StmtNode | return | 0x49e4d8 | 53 |
| expr_107 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x49e4d8 | 54 |
| expr_109 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_110 | StmtNode | load | 0x49e4dc | 55 |
| expr_111 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x49e4dc | 56 |
| expr_113 | ExprNode | (unique, 0xbc00, 8) (register, 0x4018, 8), (const, 0x10, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x49e4e4 | 57 |
| expr_115 | ExprNode | (unique, 0x1d00, 1) (unique, 0x4a100, 1), (const, 0x6, 1) | — | — |
| stmt_116 | StmtNode | branch | 0x49e4e4 | 58 |
| expr_117 | ExprNode | None (ram, 0x49e55c, 1), (unique, 0x1d00, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x49e4e4 | 59 |
| expr_119 | ExprNode | (unique, 0x100006ee, 4) (register, 0x5000, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x49e4e4 | 60 |
| expr_121 | ExprNode | (unique, 0x1000070a, 4) (register, 0x5080, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x49e4f0 | 61 |
| expr_123 | ExprNode | (register, 0x5240, 4) (register, 0x5240, 4), (register, 0x5080, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x49e4f8 | 62 |
| expr_125 | ExprNode | (register, 0x5220, 4) (register, 0x5220, 4), (register, 0x5060, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x49e4fc | 63 |
| expr_127 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (register, 0x5260, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x49e500 | 64 |
| expr_129 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5240, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x49e504 | 65 |
| expr_131 | ExprNode | (register, 0x5280, 4) (register, 0x5280, 4), (register, 0x50a0, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x49e508 | 66 |
| expr_133 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (register, 0x5200, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x49e50c | 67 |
| expr_135 | ExprNode | (unique, 0x176400, 4) (register, 0x5220, 4), (register, 0x5000, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x49e50c | 68 |
| expr_137 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x49e510 | 69 |
| expr_139 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (register, 0x50e0, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x49e514 | 70 |
| expr_141 | ExprNode | (unique, 0x176400, 4) (register, 0x5280, 4), (register, 0x5020, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x49e514 | 71 |
| expr_143 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x49e518 | 72 |
| expr_145 | ExprNode | (register, 0x5000, 4) (register, 0x50c0, 4), (register, 0x5000, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x49e520 | 73 |
| expr_147 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5220, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x49e520 | 74 |
| expr_149 | ExprNode | (register, 0x5200, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x49e524 | 75 |
| expr_151 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5240, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x49e524 | 76 |
| expr_153 | ExprNode | (register, 0x5220, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x49e528 | 77 |
| expr_155 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5280, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x49e528 | 78 |
| expr_157 | ExprNode | (register, 0x5000, 4) (register, 0x50a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_158 | StmtNode | branch | 0x49e52c | 79 |
| expr_159 | ExprNode | None (unique, 0x4a100, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x49e52c | 80 |
| expr_161 | ExprNode | (unique, 0x10000716, 4) (register, 0x5200, 4) | — | — |
| stmt_162 | StmtNode | load | 0x49e530 | 81 |
| expr_163 | ExprNode | (unique, 0x48800, 4) (const, 0x1b1, 4), (unique, 0x100000d9, 8) | — | — |
| stmt_164 | StmtNode | load | 0x49e530 | 82 |
| expr_165 | ExprNode | (unique, 0x48c00, 4) (const, 0x1b1, 4), (unique, 0x48b00, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x49e530 | 83 |
| expr_167 | ExprNode | (unique, 0x100000d9, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x49e530 | 84 |
| expr_169 | ExprNode | (unique, 0x48b00, 8) (register, 0x4010, 8), (const, 0x4, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x49e530 | 85 |
| expr_171 | ExprNode | (unique, 0x10000111, 8) (unique, 0x48800, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x49e530 | 86 |
| expr_173 | ExprNode | (unique, 0x10000119, 8) (unique, 0x48800, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x49e530 | 87 |
| expr_175 | ExprNode | (unique, 0x10000141, 8) (unique, 0x48c00, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x49e530 | 88 |
| expr_177 | ExprNode | (unique, 0x10000149, 8) (unique, 0x48c00, 4) | — | — |
| stmt_178 | StmtNode | load | 0x49e534 | 89 |
| expr_179 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x49e534 | 90 |
| expr_181 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0x8, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x49e534 | 91 |
| expr_183 | ExprNode | (register, 0x4050, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x49e534 | 92 |
| expr_185 | ExprNode | (register, 0x4050, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_186 | StmtNode | load | 0x49e54c | 93 |
| expr_187 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_188 | StmtNode | load | 0x49e54c | 94 |
| expr_189 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x49e54c | 95 |
| expr_191 | ExprNode | (unique, 0x10000171, 8) (register, 0x4008, 8), (unique, 0x10000111, 8), (cons... | — | — |
| stmt_192 | StmtNode | assignment | 0x49e54c | 96 |
| expr_193 | ExprNode | (unique, 0x10000179, 8) (unique, 0x10000171, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x49e54c | 97 |
| expr_195 | ExprNode | (unique, 0x10000189, 8) (register, 0x4008, 8), (unique, 0x10000119, 8), (cons... | — | — |
| stmt_196 | StmtNode | assignment | 0x49e54c | 98 |
| expr_197 | ExprNode | (unique, 0x10000191, 8) (unique, 0x10000189, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x49e54c | 99 |
| expr_199 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000179, 8), (const, 0x4, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x49e54c | 100 |
| expr_201 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000191, 8), (const, 0x8, 8) | — | — |
| stmt_202 | StmtNode | load | 0x49e550 | 101 |
| expr_203 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_204 | StmtNode | load | 0x49e550 | 102 |
| expr_205 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x49e550 | 103 |
| expr_207 | ExprNode | (unique, 0x100001a1, 8) (register, 0x4008, 8), (unique, 0x10000141, 8), (cons... | — | — |
| stmt_208 | StmtNode | assignment | 0x49e550 | 104 |
| expr_209 | ExprNode | (unique, 0x100001a9, 8) (unique, 0x100001a1, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x49e550 | 105 |
| expr_211 | ExprNode | (unique, 0x100001b9, 8) (register, 0x4008, 8), (unique, 0x10000149, 8), (cons... | — | — |
| stmt_212 | StmtNode | assignment | 0x49e550 | 106 |
| expr_213 | ExprNode | (unique, 0x100001c1, 8) (unique, 0x100001b9, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x49e550 | 107 |
| expr_215 | ExprNode | (unique, 0xef00, 8) (unique, 0x100001a9, 8), (const, 0x4, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x49e550 | 108 |
| expr_217 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100001c1, 8), (const, 0x8, 8) | — | — |
| stmt_218 | StmtNode | load | 0x49e554 | 109 |
| expr_219 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_220 | StmtNode | load | 0x49e554 | 110 |
| expr_221 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x49e554 | 111 |
| expr_223 | ExprNode | (unique, 0x100001d1, 8) (register, 0x4008, 8), (register, 0x4050, 8), (const,... | — | — |
| stmt_224 | StmtNode | assignment | 0x49e554 | 112 |
| expr_225 | ExprNode | (unique, 0x100001d9, 8) (unique, 0x100001d1, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x49e554 | 113 |
| expr_227 | ExprNode | (unique, 0x100001e9, 8) (register, 0x4008, 8), (register, 0x4050, 8), (const,... | — | — |
| stmt_228 | StmtNode | assignment | 0x49e554 | 114 |
| expr_229 | ExprNode | (unique, 0x100001f1, 8) (unique, 0x100001e9, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x49e554 | 115 |
| expr_231 | ExprNode | (unique, 0xef00, 8) (unique, 0x100001d9, 8), (const, 0x4, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x49e554 | 116 |
| expr_233 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100001f1, 8), (const, 0x8, 8) | — | — |
| stmt_234 | StmtNode | branch | 0x49e558 | 117 |
| expr_235 | ExprNode | None (ram, 0x49e650, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x49e558 | 118 |
| expr_237 | ExprNode | (unique, 0x100006ea, 4) (register, 0x5000, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x49e558 | 119 |
| expr_239 | ExprNode | (unique, 0x10000706, 4) (register, 0x5220, 4) | — | — |
| stmt_240 | StmtNode | load | 0x49e560 | 120 |
| expr_241 | ExprNode | (unique, 0x48800, 4) (const, 0x1b1, 4), (unique, 0x10000201, 8) | — | — |
| stmt_242 | StmtNode | load | 0x49e560 | 121 |
| expr_243 | ExprNode | (unique, 0x48c00, 4) (const, 0x1b1, 4), (unique, 0x48b00, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x49e560 | 122 |
| expr_245 | ExprNode | (unique, 0x10000201, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x49e560 | 123 |
| expr_247 | ExprNode | (unique, 0x48b00, 8) (register, 0x4010, 8), (const, 0x4, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x49e560 | 124 |
| expr_249 | ExprNode | (unique, 0x10000239, 8) (unique, 0x48800, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x49e560 | 125 |
| expr_251 | ExprNode | (unique, 0x10000241, 8) (unique, 0x48800, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x49e560 | 126 |
| expr_253 | ExprNode | (unique, 0x10000269, 8) (unique, 0x48c00, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x49e560 | 127 |
| expr_255 | ExprNode | (unique, 0x10000271, 8) (unique, 0x48c00, 4) | — | — |
| stmt_256 | StmtNode | load | 0x49e564 | 128 |
| expr_257 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x49e564 | 129 |
| expr_259 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0x8, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x49e564 | 130 |
| expr_261 | ExprNode | (register, 0x4050, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x49e564 | 131 |
| expr_263 | ExprNode | (register, 0x4050, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_264 | StmtNode | load | 0x49e57c | 132 |
| expr_265 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_266 | StmtNode | load | 0x49e57c | 133 |
| expr_267 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x49e57c | 134 |
| expr_269 | ExprNode | (unique, 0x10000299, 8) (register, 0x4008, 8), (unique, 0x10000239, 8), (cons... | — | — |
| stmt_270 | StmtNode | assignment | 0x49e57c | 135 |
| expr_271 | ExprNode | (unique, 0x100002a1, 8) (unique, 0x10000299, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x49e57c | 136 |
| expr_273 | ExprNode | (unique, 0x100002b1, 8) (register, 0x4008, 8), (unique, 0x10000241, 8), (cons... | — | — |
| stmt_274 | StmtNode | assignment | 0x49e57c | 137 |
| expr_275 | ExprNode | (unique, 0x100002b9, 8) (unique, 0x100002b1, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x49e57c | 138 |
| expr_277 | ExprNode | (unique, 0xef00, 8) (unique, 0x100002a1, 8), (const, 0x4, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x49e57c | 139 |
| expr_279 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100002b9, 8), (const, 0x8, 8) | — | — |
| stmt_280 | StmtNode | load | 0x49e580 | 140 |
| expr_281 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_282 | StmtNode | load | 0x49e580 | 141 |
| expr_283 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x49e580 | 142 |
| expr_285 | ExprNode | (unique, 0x100002c9, 8) (register, 0x4008, 8), (unique, 0x10000269, 8), (cons... | — | — |
| stmt_286 | StmtNode | assignment | 0x49e580 | 143 |
| expr_287 | ExprNode | (unique, 0x100002d1, 8) (unique, 0x100002c9, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x49e580 | 144 |
| expr_289 | ExprNode | (unique, 0x100002e1, 8) (register, 0x4008, 8), (unique, 0x10000271, 8), (cons... | — | — |
| stmt_290 | StmtNode | assignment | 0x49e580 | 145 |
| expr_291 | ExprNode | (unique, 0x100002e9, 8) (unique, 0x100002e1, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x49e580 | 146 |
| expr_293 | ExprNode | (unique, 0xef00, 8) (unique, 0x100002d1, 8), (const, 0x4, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x49e580 | 147 |
| expr_295 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100002e9, 8), (const, 0x8, 8) | — | — |
| stmt_296 | StmtNode | load | 0x49e584 | 148 |
| expr_297 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_298 | StmtNode | load | 0x49e584 | 149 |
| expr_299 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x49e584 | 150 |
| expr_301 | ExprNode | (unique, 0x100002f9, 8) (register, 0x4008, 8), (register, 0x4050, 8), (const,... | — | — |
| stmt_302 | StmtNode | assignment | 0x49e584 | 151 |
| expr_303 | ExprNode | (unique, 0x10000301, 8) (unique, 0x100002f9, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x49e584 | 152 |
| expr_305 | ExprNode | (unique, 0x10000311, 8) (register, 0x4008, 8), (register, 0x4050, 8), (const,... | — | — |
| stmt_306 | StmtNode | assignment | 0x49e584 | 153 |
| expr_307 | ExprNode | (unique, 0x10000319, 8) (unique, 0x10000311, 8), (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x49e584 | 154 |
| expr_309 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000301, 8), (const, 0x4, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x49e584 | 155 |
| expr_311 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000319, 8), (const, 0x8, 8) | — | — |
| stmt_312 | StmtNode | branch | 0x49e588 | 156 |
| expr_313 | ExprNode | None (ram, 0x49e650, 1) | — | — |
| stmt_314 | StmtNode | assignment | 0x49e588 | 157 |
| expr_315 | ExprNode | (unique, 0x100006e6, 4) (register, 0x5000, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x49e588 | 158 |
| expr_317 | ExprNode | (unique, 0x10000702, 4) (register, 0x5220, 4) | — | — |
| stmt_318 | StmtNode | load | 0x49e58c | 159 |
| expr_319 | ExprNode | (unique, 0x48800, 4) (const, 0x1b1, 4), (unique, 0x10000329, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x49e58c | 160 |
| expr_321 | ExprNode | (unique, 0x48a00, 8) (unique, 0x48800, 4) | — | — |
| stmt_322 | StmtNode | load | 0x49e58c | 161 |
| expr_323 | ExprNode | (unique, 0x48c00, 4) (const, 0x1b1, 4), (unique, 0x48b00, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x49e58c | 162 |
| expr_325 | ExprNode | (unique, 0x48e00, 8) (unique, 0x48c00, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x49e58c | 163 |
| expr_327 | ExprNode | (unique, 0x10000329, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x49e58c | 164 |
| expr_329 | ExprNode | (unique, 0x48b00, 8) (register, 0x4010, 8), (const, 0x4, 8) | — | — |
| stmt_330 | StmtNode | load | 0x49e590 | 165 |
| expr_331 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x49e590 | 166 |
| expr_333 | ExprNode | (register, 0x4050, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x49e590 | 167 |
| expr_335 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0x8, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x49e598 | 168 |
| expr_337 | ExprNode | (register, 0x4040, 8) (register, 0x4008, 8), (unique, 0x48a00, 8), (const, 0x... | — | — |
| stmt_338 | StmtNode | assignment | 0x49e59c | 169 |
| expr_339 | ExprNode | (register, 0x4048, 8) (register, 0x4008, 8), (unique, 0x48e00, 8), (const, 0x... | — | — |
| stmt_340 | StmtNode | assignment | 0x49e5a0 | 170 |
| expr_341 | ExprNode | (register, 0x4050, 8) (register, 0x4008, 8), (register, 0x4050, 8), (const, 0... | — | — |
| stmt_342 | StmtNode | load | 0x49e5a4 | 171 |
| expr_343 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x49e5a4 | 172 |
| expr_345 | ExprNode | (unique, 0x10000359, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x49e5a4 | 173 |
| expr_347 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000359, 8), (const, 0x8, 8) | — | — |
| stmt_348 | StmtNode | load | 0x49e5a8 | 174 |
| expr_349 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x100005ec, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x49e5a8 | 175 |
| expr_351 | ExprNode | (unique, 0x10000369, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x49e5a8 | 176 |
| expr_353 | ExprNode | (unique, 0x100005ec, 8) (unique, 0x10000369, 8), (const, 0x0, 8) | — | — |
| stmt_354 | StmtNode | load | 0x49e5ac | 177 |
| expr_355 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x49e5ac | 178 |
| expr_357 | ExprNode | (unique, 0x10000371, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x49e5ac | 179 |
| expr_359 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000371, 8), (const, 0x8, 8) | — | — |
| stmt_360 | StmtNode | load | 0x49e5b0 | 180 |
| expr_361 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0x100005fc, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x49e5b0 | 181 |
| expr_363 | ExprNode | (unique, 0x10000381, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x49e5b0 | 182 |
| expr_365 | ExprNode | (unique, 0x100005fc, 8) (unique, 0x10000381, 8), (const, 0x0, 8) | — | — |
| stmt_366 | StmtNode | load | 0x49e5b4 | 183 |
| expr_367 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x49e5b4 | 184 |
| expr_369 | ExprNode | (unique, 0x10000389, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x49e5b4 | 185 |
| expr_371 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000389, 8), (const, 0x8, 8) | — | — |
| stmt_372 | StmtNode | load | 0x49e5b8 | 186 |
| expr_373 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x1000060c, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x49e5b8 | 187 |
| expr_375 | ExprNode | (unique, 0x10000399, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x49e5b8 | 188 |
| expr_377 | ExprNode | (unique, 0x1000060c, 8) (unique, 0x10000399, 8), (const, 0x0, 8) | — | — |
| stmt_378 | StmtNode | branch | 0x49e5bc | 189 |
| expr_379 | ExprNode | None (ram, 0x49e5f0, 1) | — | — |
| stmt_380 | StmtNode | load | 0x49e5c0 | 190 |
| expr_381 | ExprNode | (unique, 0x48800, 4) (const, 0x1b1, 4), (unique, 0x100003a1, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x49e5c0 | 191 |
| expr_383 | ExprNode | (unique, 0x48a00, 8) (unique, 0x48800, 4) | — | — |
| stmt_384 | StmtNode | load | 0x49e5c0 | 192 |
| expr_385 | ExprNode | (unique, 0x48c00, 4) (const, 0x1b1, 4), (unique, 0x48b00, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x49e5c0 | 193 |
| expr_387 | ExprNode | (unique, 0x48e00, 8) (unique, 0x48c00, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x49e5c0 | 194 |
| expr_389 | ExprNode | (unique, 0x100003a1, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x49e5c0 | 195 |
| expr_391 | ExprNode | (unique, 0x48b00, 8) (register, 0x4010, 8), (const, 0x4, 8) | — | — |
| stmt_392 | StmtNode | load | 0x49e5c4 | 196 |
| expr_393 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x49e5c4 | 197 |
| expr_395 | ExprNode | (register, 0x4050, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x49e5c4 | 198 |
| expr_397 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0x8, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x49e5cc | 199 |
| expr_399 | ExprNode | (register, 0x4040, 8) (register, 0x4008, 8), (unique, 0x48a00, 8), (const, 0x... | — | — |
| stmt_400 | StmtNode | assignment | 0x49e5d0 | 200 |
| expr_401 | ExprNode | (register, 0x4048, 8) (register, 0x4008, 8), (unique, 0x48e00, 8), (const, 0x... | — | — |
| stmt_402 | StmtNode | assignment | 0x49e5d4 | 201 |
| expr_403 | ExprNode | (register, 0x4050, 8) (register, 0x4008, 8), (register, 0x4050, 8), (const, 0... | — | — |
| stmt_404 | StmtNode | load | 0x49e5d8 | 202 |
| expr_405 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x49e5d8 | 203 |
| expr_407 | ExprNode | (unique, 0x100003d1, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x49e5d8 | 204 |
| expr_409 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003d1, 8), (const, 0x8, 8) | — | — |
| stmt_410 | StmtNode | load | 0x49e5dc | 205 |
| expr_411 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1000061c, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x49e5dc | 206 |
| expr_413 | ExprNode | (unique, 0x100003e1, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x49e5dc | 207 |
| expr_415 | ExprNode | (unique, 0x1000061c, 8) (unique, 0x100003e1, 8), (const, 0x0, 8) | — | — |
| stmt_416 | StmtNode | load | 0x49e5e0 | 208 |
| expr_417 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x49e5e0 | 209 |
| expr_419 | ExprNode | (unique, 0x100003e9, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x49e5e0 | 210 |
| expr_421 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003e9, 8), (const, 0x8, 8) | — | — |
| stmt_422 | StmtNode | load | 0x49e5e4 | 211 |
| expr_423 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x1000062c, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x49e5e4 | 212 |
| expr_425 | ExprNode | (unique, 0x100003f9, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x49e5e4 | 213 |
| expr_427 | ExprNode | (unique, 0x1000062c, 8) (unique, 0x100003f9, 8), (const, 0x0, 8) | — | — |
| stmt_428 | StmtNode | load | 0x49e5e8 | 214 |
| expr_429 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x49e5e8 | 215 |
| expr_431 | ExprNode | (unique, 0x10000401, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x49e5e8 | 216 |
| expr_433 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000401, 8), (const, 0x8, 8) | — | — |
| stmt_434 | StmtNode | load | 0x49e5ec | 217 |
| expr_435 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0x1000063c, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x49e5ec | 218 |
| expr_437 | ExprNode | (unique, 0x10000411, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x49e5ec | 219 |
| expr_439 | ExprNode | (unique, 0x1000063c, 8) (unique, 0x10000411, 8), (const, 0x0, 8) | — | — |
| stmt_440 | StmtNode | load | 0x49e5fc | 220 |
| expr_441 | ExprNode | (unique, 0x48800, 4) (const, 0x1b1, 4), (unique, 0x10000419, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x49e5fc | 221 |
| expr_443 | ExprNode | (unique, 0x48a00, 8) (unique, 0x48800, 4) | — | — |
| stmt_444 | StmtNode | load | 0x49e5fc | 222 |
| expr_445 | ExprNode | (unique, 0x48c00, 4) (const, 0x1b1, 4), (unique, 0x48b00, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x49e5fc | 223 |
| expr_447 | ExprNode | (unique, 0x48e00, 8) (unique, 0x48c00, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x49e5fc | 224 |
| expr_449 | ExprNode | (unique, 0x10000419, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x49e5fc | 225 |
| expr_451 | ExprNode | (unique, 0x48b00, 8) (register, 0x4010, 8), (const, 0x4, 8) | — | — |
| stmt_452 | StmtNode | load | 0x49e600 | 226 |
| expr_453 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x49e600 | 227 |
| expr_455 | ExprNode | (register, 0x4050, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x49e600 | 228 |
| expr_457 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0x8, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x49e608 | 229 |
| expr_459 | ExprNode | (register, 0x4040, 8) (register, 0x4008, 8), (unique, 0x48a00, 8), (const, 0x... | — | — |
| stmt_460 | StmtNode | assignment | 0x49e60c | 230 |
| expr_461 | ExprNode | (register, 0x4048, 8) (register, 0x4008, 8), (unique, 0x48e00, 8), (const, 0x... | — | — |
| stmt_462 | StmtNode | assignment | 0x49e610 | 231 |
| expr_463 | ExprNode | (register, 0x4050, 8) (register, 0x4008, 8), (register, 0x4050, 8), (const, 0... | — | — |
| stmt_464 | StmtNode | load | 0x49e614 | 232 |
| expr_465 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000644, 8) | — | — |
| stmt_466 | StmtNode | load | 0x49e614 | 233 |
| expr_467 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x49e614 | 234 |
| expr_469 | ExprNode | (unique, 0x10000449, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_470 | StmtNode | assignment | 0x49e614 | 235 |
| expr_471 | ExprNode | (unique, 0x10000451, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_472 | StmtNode | assignment | 0x49e614 | 236 |
| expr_473 | ExprNode | (unique, 0x10000644, 8) (unique, 0x10000449, 8), (const, 0x0, 8) | — | — |
| stmt_474 | StmtNode | assignment | 0x49e614 | 237 |
| expr_475 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000451, 8), (const, 0x4, 8) | — | — |
| stmt_476 | StmtNode | load | 0x49e618 | 238 |
| expr_477 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0x10000654, 8) | — | — |
| stmt_478 | StmtNode | load | 0x49e618 | 239 |
| expr_479 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_480 | StmtNode | assignment | 0x49e618 | 240 |
| expr_481 | ExprNode | (unique, 0x10000461, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_482 | StmtNode | assignment | 0x49e618 | 241 |
| expr_483 | ExprNode | (unique, 0x10000469, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x49e488 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100006a6, 8) | exact |
| 1 | 0x49e488 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 2 | 0x49e488 | (unique, 0x10000049, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000049, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 3 | 0x49e488 | (unique, 0x10000051, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000051, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 4 | 0x49e488 | (unique, 0x1000050c, 8) = ptrsub((unique, 0x10000049, 8), (const, 0x0, 8)) | (unique, 0x1000050c, 8) | (unique, 0x10000049, 8), (const, 0x0, 8) | inferred |
| 5 | 0x49e488 | (unique, 0x10000514, 8) = ptrsub((unique, 0x10000051, 8), (const, 0x0, 8)) | (unique, 0x10000514, 8) | (unique, 0x10000051, 8), (const, 0x0, 8) | inferred |
| 6 | 0x49e488 | (unique, 0x100006a6, 8) = ptrsub((unique, 0x1000050c, 8), (const, 0x0, 8)) | (unique, 0x100006a6, 8) | (unique, 0x1000050c, 8), (const, 0x0, 8) | inferred |
| 7 | 0x49e488 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000514, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000514, 8), (const, 0x4, 8) | inferred |
| 8 | 0x49e48c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100006b6, 8) | exact |
| 9 | 0x49e48c | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 10 | 0x49e48c | (unique, 0x10000061, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000061, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x49e48c | (unique, 0x10000069, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000069, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x49e48c | (unique, 0x10000524, 8) = ptrsub((unique, 0x10000061, 8), (const, 0x0, 8)) | (unique, 0x10000524, 8) | (unique, 0x10000061, 8), (const, 0x0, 8) | inferred |
| 13 | 0x49e48c | (unique, 0x1000052c, 8) = ptrsub((unique, 0x10000069, 8), (const, 0x0, 8)) | (unique, 0x1000052c, 8) | (unique, 0x10000069, 8), (const, 0x0, 8) | inferred |
| 14 | 0x49e48c | (unique, 0x100006b6, 8) = ptrsub((unique, 0x10000524, 8), (const, 0x0, 8)) | (unique, 0x100006b6, 8) | (unique, 0x10000524, 8), (const, 0x0, 8) | inferred |
| 15 | 0x49e48c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000052c, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000052c, 8), (const, 0x4, 8) | inferred |
| 16 | 0x49e490 | (register, 0x5220, 4) = *((const, 0x1b1, 4)) | (register, 0x5220, 4) | (const, 0x1b1, 4), (unique, 0x1000053c, 8) | exact |
| 17 | 0x49e490 | (register, 0x5240, 4) = *((const, 0x1b1, 4)) | (register, 0x5240, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 18 | 0x49e490 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 19 | 0x49e490 | (unique, 0x10000081, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000081, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 20 | 0x49e490 | (unique, 0x10000089, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000089, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 21 | 0x49e490 | (unique, 0x1000053c, 8) = ptrsub((unique, 0x10000081, 8), (const, 0x0, 8)) | (unique, 0x1000053c, 8) | (unique, 0x10000081, 8), (const, 0x0, 8) | inferred |
| 22 | 0x49e490 | (unique, 0x10000544, 8) = ptrsub((unique, 0x10000089, 8), (const, 0x0, 8)) | (unique, 0x10000544, 8) | (unique, 0x10000089, 8), (const, 0x0, 8) | inferred |
| 23 | 0x49e490 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000544, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000544, 8), (const, 0x4, 8) | inferred |
| 24 | 0x49e494 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 25 | 0x49e494 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 26 | 0x49e494 | (unique, 0x10000099, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000099, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 27 | 0x49e494 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4018, 8), (const, 0xc, 8)) | (unique, 0x1a2300, 8) | (register, 0x4018, 8), (const, 0xc, 8) | inferred |
| 28 | 0x49e494 | (unique, 0x10000554, 8) = ptrsub((unique, 0x10000099, 8), (const, 0x0, 8)) | (unique, 0x10000554, 8) | (unique, 0x10000099, 8), (const, 0x0, 8) | inferred |
| 29 | 0x49e494 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000554, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000554, 8), (const, 0x8, 8) | inferred |
| 30 | 0x49e498 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 31 | 0x49e498 | (unique, 0x100000b1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 32 | 0x49e498 | (unique, 0x10000564, 8) = ptrsub((unique, 0x100000b1, 8), (const, 0x0, 8)) | (unique, 0x10000564, 8) | (unique, 0x100000b1, 8), (const, 0x0, 8) | inferred |
| 33 | 0x49e498 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000564, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000564, 8), (const, 0x8, 8) | inferred |
| 34 | 0x49e49c | (register, 0x5280, 4) = *((const, 0x1b1, 4)) | (register, 0x5280, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 35 | 0x49e49c | (unique, 0x100000c1, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x100000c1, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 36 | 0x49e49c | (unique, 0x10000574, 8) = ptrsub((unique, 0x100000c1, 8), (const, 0x0, 8)) | (unique, 0x10000574, 8) | (unique, 0x100000c1, 8), (const, 0x0, 8) | inferred |
| 37 | 0x49e49c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000574, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000574, 8), (const, 0x8, 8) | inferred |
| 38 | 0x49e4a0 | (register, 0x5260, 4) = float_mult((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5260, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 39 | 0x49e4a4 | (register, 0x5200, 4) = float_mult((register, 0x5040, 4), (register, 0x5080, 4)) | (register, 0x5200, 4) | (register, 0x5040, 4), (register, 0x5080, 4) | inferred |
| 40 | 0x49e4a8 | (register, 0x52a0, 4) = float_mult((register, 0x5040, 4), (register, 0x5240, 4)) | (register, 0x52a0, 4) | (register, 0x5040, 4), (register, 0x5240, 4) | inferred |
| 41 | 0x49e4ac | (register, 0x50e0, 4) = float_mult((register, 0x5020, 4), (register, 0x50a0, 4)) | (register, 0x50e0, 4) | (register, 0x5020, 4), (register, 0x50a0, 4) | inferred |
| 42 | 0x49e4b0 | (register, 0x52c0, 4) = float_add((register, 0x5260, 4), (register, 0x5200, 4)) | (register, 0x52c0, 4) | (register, 0x5260, 4), (register, 0x5200, 4) | inferred |
| 43 | 0x49e4b4 | (unique, 0x176400, 4) = float_mult((register, 0x5220, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5220, 4), (register, 0x5000, 4) | inferred |
| 44 | 0x49e4b4 | (register, 0x52a0, 4) = float_add((register, 0x52a0, 4), (unique, 0x176400, 4)) | (register, 0x52a0, 4) | (register, 0x52a0, 4), (unique, 0x176400, 4) | inferred |
| 45 | 0x49e4b8 | (register, 0x52c0, 4) = float_add((register, 0x52c0, 4), (register, 0x50e0, 4)) | (register, 0x52c0, 4) | (register, 0x52c0, 4), (register, 0x50e0, 4) | inferred |
| 46 | 0x49e4bc | (unique, 0x176400, 4) = float_mult((register, 0x5280, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5280, 4), (register, 0x5020, 4) | inferred |
| 47 | 0x49e4bc | (register, 0x52a0, 4) = float_add((register, 0x52a0, 4), (unique, 0x176400, 4)) | (register, 0x52a0, 4) | (register, 0x52a0, 4), (unique, 0x176400, 4) | inferred |
| 48 | 0x49e4c0 | (register, 0x52c0, 4) = float_sub((register, 0x52c0, 4), (register, 0x50c0, 4)) | (register, 0x52c0, 4) | (register, 0x52c0, 4), (register, 0x50c0, 4) | inferred |
| 49 | 0x49e4c4 | (register, 0x52a0, 4) = float_sub((register, 0x52a0, 4), (register, 0x50c0, 4)) | (register, 0x52a0, 4) | (register, 0x52a0, 4), (register, 0x50c0, 4) | inferred |
| 50 | 0x49e4c8 | (register, 0x52a0, 4) = float_mult((register, 0x52c0, 4), (register, 0x52a0, 4)) | (register, 0x52a0, 4) | (register, 0x52c0, 4), (register, 0x52a0, 4) | inferred |
| 51 | 0x49e4d0 | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (register, 0x52a0, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (register, 0x52a0, 4) | inferred |
| 52 | 0x49e4d0 | if ((unique, 0x2b00, 1)) goto (ram, 0x49e4dc, 1) |  | (ram, 0x49e4dc, 1), (unique, 0x2b00, 1) | inferred |
| 53 | 0x49e4d8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 54 | 0x49e4d8 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 55 | 0x49e4dc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 56 | 0x49e4dc | (unique, 0xbc00, 8) = ptrsub((register, 0x4018, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4018, 8), (const, 0x10, 8) | inferred |
| 57 | 0x49e4e4 | (unique, 0x1d00, 1) = int_less((unique, 0x4a100, 1), (const, 0x6, 1)) | (unique, 0x1d00, 1) | (unique, 0x4a100, 1), (const, 0x6, 1) | inferred |
| 58 | 0x49e4e4 | if ((unique, 0x1d00, 1)) goto (ram, 0x49e55c, 1) |  | (ram, 0x49e55c, 1), (unique, 0x1d00, 1) | inferred |
| 59 | 0x49e4e4 | (unique, 0x100006ee, 4) = copy((register, 0x5000, 4)) | (unique, 0x100006ee, 4) | (register, 0x5000, 4) | inferred |
| 60 | 0x49e4e4 | (unique, 0x1000070a, 4) = copy((register, 0x5080, 4)) | (unique, 0x1000070a, 4) | (register, 0x5080, 4) | inferred |
| 61 | 0x49e4f0 | (register, 0x5240, 4) = float_sub((register, 0x5240, 4), (register, 0x5080, 4)) | (register, 0x5240, 4) | (register, 0x5240, 4), (register, 0x5080, 4) | inferred |
| 62 | 0x49e4f8 | (register, 0x5220, 4) = float_sub((register, 0x5220, 4), (register, 0x5060, 4)) | (register, 0x5220, 4) | (register, 0x5220, 4), (register, 0x5060, 4) | inferred |
| 63 | 0x49e4fc | (register, 0x50c0, 4) = float_sub((register, 0x50c0, 4), (register, 0x5260, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (register, 0x5260, 4) | inferred |
| 64 | 0x49e500 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5240, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5240, 4) | inferred |
| 65 | 0x49e504 | (register, 0x5280, 4) = float_sub((register, 0x5280, 4), (register, 0x50a0, 4)) | (register, 0x5280, 4) | (register, 0x5280, 4), (register, 0x50a0, 4) | inferred |
| 66 | 0x49e508 | (register, 0x50c0, 4) = float_sub((register, 0x50c0, 4), (register, 0x5200, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (register, 0x5200, 4) | inferred |
| 67 | 0x49e50c | (unique, 0x176400, 4) = float_mult((register, 0x5220, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5220, 4), (register, 0x5000, 4) | inferred |
| 68 | 0x49e50c | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 69 | 0x49e510 | (register, 0x50c0, 4) = float_sub((register, 0x50c0, 4), (register, 0x50e0, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (register, 0x50e0, 4) | inferred |
| 70 | 0x49e514 | (unique, 0x176400, 4) = float_mult((register, 0x5280, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5280, 4), (register, 0x5020, 4) | inferred |
| 71 | 0x49e514 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 72 | 0x49e518 | (register, 0x5000, 4) = float_div((register, 0x50c0, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x50c0, 4), (register, 0x5000, 4) | inferred |
| 73 | 0x49e520 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5220, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5220, 4) | inferred |
| 74 | 0x49e520 | (register, 0x5200, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5200, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 75 | 0x49e524 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5240, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5240, 4) | inferred |
| 76 | 0x49e524 | (register, 0x5220, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5220, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 77 | 0x49e528 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5280, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5280, 4) | inferred |
| 78 | 0x49e528 | (register, 0x5000, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 79 | 0x49e52c | goto *((unique, 0x4a100, 1)) |  | (unique, 0x4a100, 1) | inferred |
| 80 | 0x49e52c | (unique, 0x10000716, 4) = copy((register, 0x5200, 4)) | (unique, 0x10000716, 4) | (register, 0x5200, 4) | inferred |
| 81 | 0x49e530 | (unique, 0x48800, 4) = *((const, 0x1b1, 4)) | (unique, 0x48800, 4) | (const, 0x1b1, 4), (unique, 0x100000d9, 8) | exact |
| 82 | 0x49e530 | (unique, 0x48c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48c00, 4) | (const, 0x1b1, 4), (unique, 0x48b00, 8) | exact |
| 83 | 0x49e530 | (unique, 0x100000d9, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100000d9, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 84 | 0x49e530 | (unique, 0x48b00, 8) = ptrsub((register, 0x4010, 8), (const, 0x4, 8)) | (unique, 0x48b00, 8) | (register, 0x4010, 8), (const, 0x4, 8) | inferred |
| 85 | 0x49e530 | (unique, 0x10000111, 8) = int_sext((unique, 0x48800, 4)) | (unique, 0x10000111, 8) | (unique, 0x48800, 4) | inferred |
| 86 | 0x49e530 | (unique, 0x10000119, 8) = int_sext((unique, 0x48800, 4)) | (unique, 0x10000119, 8) | (unique, 0x48800, 4) | inferred |
| 87 | 0x49e530 | (unique, 0x10000141, 8) = int_sext((unique, 0x48c00, 4)) | (unique, 0x10000141, 8) | (unique, 0x48c00, 4) | inferred |
| 88 | 0x49e530 | (unique, 0x10000149, 8) = int_sext((unique, 0x48c00, 4)) | (unique, 0x10000149, 8) | (unique, 0x48c00, 4) | inferred |
| 89 | 0x49e534 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 90 | 0x49e534 | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x8, 8) | inferred |
| 91 | 0x49e534 | (register, 0x4050, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4050, 8) | (unique, 0x4cd00, 4) | inferred |
| 92 | 0x49e534 | (register, 0x4050, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4050, 8) | (unique, 0x4cd00, 4) | inferred |
| 93 | 0x49e54c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 94 | 0x49e54c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 95 | 0x49e54c | (unique, 0x10000171, 8) = ptradd((register, 0x4008, 8), (unique, 0x10000111, 8), (const, 0xc, 8)) | (unique, 0x10000171, 8) | (register, 0x4008, 8), (unique, 0x10000111, 8), (const, 0xc, 8) | inferred |
| 96 | 0x49e54c | (unique, 0x10000179, 8) = ptrsub((unique, 0x10000171, 8), (const, 0x0, 8)) | (unique, 0x10000179, 8) | (unique, 0x10000171, 8), (const, 0x0, 8) | inferred |
| 97 | 0x49e54c | (unique, 0x10000189, 8) = ptradd((register, 0x4008, 8), (unique, 0x10000119, 8), (const, 0xc, 8)) | (unique, 0x10000189, 8) | (register, 0x4008, 8), (unique, 0x10000119, 8), (const, 0xc, 8) | inferred |
| 98 | 0x49e54c | (unique, 0x10000191, 8) = ptrsub((unique, 0x10000189, 8), (const, 0x0, 8)) | (unique, 0x10000191, 8) | (unique, 0x10000189, 8), (const, 0x0, 8) | inferred |
| 99 | 0x49e54c | (unique, 0xef00, 8) = ptrsub((unique, 0x10000179, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000179, 8), (const, 0x4, 8) | inferred |
| 100 | 0x49e54c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000191, 8), (const, 0x8, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000191, 8), (const, 0x8, 8) | inferred |
| 101 | 0x49e550 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 102 | 0x49e550 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 103 | 0x49e550 | (unique, 0x100001a1, 8) = ptradd((register, 0x4008, 8), (unique, 0x10000141, 8), (const, 0xc, 8)) | (unique, 0x100001a1, 8) | (register, 0x4008, 8), (unique, 0x10000141, 8), (const, 0xc, 8) | inferred |
| 104 | 0x49e550 | (unique, 0x100001a9, 8) = ptrsub((unique, 0x100001a1, 8), (const, 0x0, 8)) | (unique, 0x100001a9, 8) | (unique, 0x100001a1, 8), (const, 0x0, 8) | inferred |
| 105 | 0x49e550 | (unique, 0x100001b9, 8) = ptradd((register, 0x4008, 8), (unique, 0x10000149, 8), (const, 0xc, 8)) | (unique, 0x100001b9, 8) | (register, 0x4008, 8), (unique, 0x10000149, 8), (const, 0xc, 8) | inferred |
| 106 | 0x49e550 | (unique, 0x100001c1, 8) = ptrsub((unique, 0x100001b9, 8), (const, 0x0, 8)) | (unique, 0x100001c1, 8) | (unique, 0x100001b9, 8), (const, 0x0, 8) | inferred |
| 107 | 0x49e550 | (unique, 0xef00, 8) = ptrsub((unique, 0x100001a9, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x100001a9, 8), (const, 0x4, 8) | inferred |
| 108 | 0x49e550 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100001c1, 8), (const, 0x8, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100001c1, 8), (const, 0x8, 8) | inferred |
| 109 | 0x49e554 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 110 | 0x49e554 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 111 | 0x49e554 | (unique, 0x100001d1, 8) = ptradd((register, 0x4008, 8), (register, 0x4050, 8), (const, 0xc, 8)) | (unique, 0x100001d1, 8) | (register, 0x4008, 8), (register, 0x4050, 8), (const, 0xc, 8) | inferred |
| 112 | 0x49e554 | (unique, 0x100001d9, 8) = ptrsub((unique, 0x100001d1, 8), (const, 0x0, 8)) | (unique, 0x100001d9, 8) | (unique, 0x100001d1, 8), (const, 0x0, 8) | inferred |
| 113 | 0x49e554 | (unique, 0x100001e9, 8) = ptradd((register, 0x4008, 8), (register, 0x4050, 8), (const, 0xc, 8)) | (unique, 0x100001e9, 8) | (register, 0x4008, 8), (register, 0x4050, 8), (const, 0xc, 8) | inferred |
| 114 | 0x49e554 | (unique, 0x100001f1, 8) = ptrsub((unique, 0x100001e9, 8), (const, 0x0, 8)) | (unique, 0x100001f1, 8) | (unique, 0x100001e9, 8), (const, 0x0, 8) | inferred |
| 115 | 0x49e554 | (unique, 0xef00, 8) = ptrsub((unique, 0x100001d9, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x100001d9, 8), (const, 0x4, 8) | inferred |
| 116 | 0x49e554 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100001f1, 8), (const, 0x8, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100001f1, 8), (const, 0x8, 8) | inferred |
| 117 | 0x49e558 | branch((ram, 0x49e650, 1)) |  | (ram, 0x49e650, 1) | inferred |
| 118 | 0x49e558 | (unique, 0x100006ea, 4) = copy((register, 0x5000, 4)) | (unique, 0x100006ea, 4) | (register, 0x5000, 4) | inferred |
| 119 | 0x49e558 | (unique, 0x10000706, 4) = copy((register, 0x5220, 4)) | (unique, 0x10000706, 4) | (register, 0x5220, 4) | inferred |
| 120 | 0x49e560 | (unique, 0x48800, 4) = *((const, 0x1b1, 4)) | (unique, 0x48800, 4) | (const, 0x1b1, 4), (unique, 0x10000201, 8) | exact |
| 121 | 0x49e560 | (unique, 0x48c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48c00, 4) | (const, 0x1b1, 4), (unique, 0x48b00, 8) | exact |
| 122 | 0x49e560 | (unique, 0x10000201, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000201, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 123 | 0x49e560 | (unique, 0x48b00, 8) = ptrsub((register, 0x4010, 8), (const, 0x4, 8)) | (unique, 0x48b00, 8) | (register, 0x4010, 8), (const, 0x4, 8) | inferred |
| 124 | 0x49e560 | (unique, 0x10000239, 8) = int_sext((unique, 0x48800, 4)) | (unique, 0x10000239, 8) | (unique, 0x48800, 4) | inferred |
| 125 | 0x49e560 | (unique, 0x10000241, 8) = int_sext((unique, 0x48800, 4)) | (unique, 0x10000241, 8) | (unique, 0x48800, 4) | inferred |
| 126 | 0x49e560 | (unique, 0x10000269, 8) = int_sext((unique, 0x48c00, 4)) | (unique, 0x10000269, 8) | (unique, 0x48c00, 4) | inferred |
| 127 | 0x49e560 | (unique, 0x10000271, 8) = int_sext((unique, 0x48c00, 4)) | (unique, 0x10000271, 8) | (unique, 0x48c00, 4) | inferred |
| 128 | 0x49e564 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 129 | 0x49e564 | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x8, 8) | inferred |
| 130 | 0x49e564 | (register, 0x4050, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4050, 8) | (unique, 0x4cd00, 4) | inferred |
| 131 | 0x49e564 | (register, 0x4050, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4050, 8) | (unique, 0x4cd00, 4) | inferred |
| 132 | 0x49e57c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 133 | 0x49e57c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 134 | 0x49e57c | (unique, 0x10000299, 8) = ptradd((register, 0x4008, 8), (unique, 0x10000239, 8), (const, 0xc, 8)) | (unique, 0x10000299, 8) | (register, 0x4008, 8), (unique, 0x10000239, 8), (const, 0xc, 8) | inferred |
| 135 | 0x49e57c | (unique, 0x100002a1, 8) = ptrsub((unique, 0x10000299, 8), (const, 0x0, 8)) | (unique, 0x100002a1, 8) | (unique, 0x10000299, 8), (const, 0x0, 8) | inferred |
| 136 | 0x49e57c | (unique, 0x100002b1, 8) = ptradd((register, 0x4008, 8), (unique, 0x10000241, 8), (const, 0xc, 8)) | (unique, 0x100002b1, 8) | (register, 0x4008, 8), (unique, 0x10000241, 8), (const, 0xc, 8) | inferred |
| 137 | 0x49e57c | (unique, 0x100002b9, 8) = ptrsub((unique, 0x100002b1, 8), (const, 0x0, 8)) | (unique, 0x100002b9, 8) | (unique, 0x100002b1, 8), (const, 0x0, 8) | inferred |
| 138 | 0x49e57c | (unique, 0xef00, 8) = ptrsub((unique, 0x100002a1, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x100002a1, 8), (const, 0x4, 8) | inferred |
| 139 | 0x49e57c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100002b9, 8), (const, 0x8, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100002b9, 8), (const, 0x8, 8) | inferred |
| 140 | 0x49e580 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 141 | 0x49e580 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 142 | 0x49e580 | (unique, 0x100002c9, 8) = ptradd((register, 0x4008, 8), (unique, 0x10000269, 8), (const, 0xc, 8)) | (unique, 0x100002c9, 8) | (register, 0x4008, 8), (unique, 0x10000269, 8), (const, 0xc, 8) | inferred |
| 143 | 0x49e580 | (unique, 0x100002d1, 8) = ptrsub((unique, 0x100002c9, 8), (const, 0x0, 8)) | (unique, 0x100002d1, 8) | (unique, 0x100002c9, 8), (const, 0x0, 8) | inferred |
| 144 | 0x49e580 | (unique, 0x100002e1, 8) = ptradd((register, 0x4008, 8), (unique, 0x10000271, 8), (const, 0xc, 8)) | (unique, 0x100002e1, 8) | (register, 0x4008, 8), (unique, 0x10000271, 8), (const, 0xc, 8) | inferred |
| 145 | 0x49e580 | (unique, 0x100002e9, 8) = ptrsub((unique, 0x100002e1, 8), (const, 0x0, 8)) | (unique, 0x100002e9, 8) | (unique, 0x100002e1, 8), (const, 0x0, 8) | inferred |
| 146 | 0x49e580 | (unique, 0xef00, 8) = ptrsub((unique, 0x100002d1, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x100002d1, 8), (const, 0x4, 8) | inferred |
| 147 | 0x49e580 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100002e9, 8), (const, 0x8, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100002e9, 8), (const, 0x8, 8) | inferred |
| 148 | 0x49e584 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 149 | 0x49e584 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 150 | 0x49e584 | (unique, 0x100002f9, 8) = ptradd((register, 0x4008, 8), (register, 0x4050, 8), (const, 0xc, 8)) | (unique, 0x100002f9, 8) | (register, 0x4008, 8), (register, 0x4050, 8), (const, 0xc, 8) | inferred |
| 151 | 0x49e584 | (unique, 0x10000301, 8) = ptrsub((unique, 0x100002f9, 8), (const, 0x0, 8)) | (unique, 0x10000301, 8) | (unique, 0x100002f9, 8), (const, 0x0, 8) | inferred |
| 152 | 0x49e584 | (unique, 0x10000311, 8) = ptradd((register, 0x4008, 8), (register, 0x4050, 8), (const, 0xc, 8)) | (unique, 0x10000311, 8) | (register, 0x4008, 8), (register, 0x4050, 8), (const, 0xc, 8) | inferred |
| 153 | 0x49e584 | (unique, 0x10000319, 8) = ptrsub((unique, 0x10000311, 8), (const, 0x0, 8)) | (unique, 0x10000319, 8) | (unique, 0x10000311, 8), (const, 0x0, 8) | inferred |
| 154 | 0x49e584 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000301, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000301, 8), (const, 0x4, 8) | inferred |
| 155 | 0x49e584 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000319, 8), (const, 0x8, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000319, 8), (const, 0x8, 8) | inferred |
| 156 | 0x49e588 | branch((ram, 0x49e650, 1)) |  | (ram, 0x49e650, 1) | inferred |
| 157 | 0x49e588 | (unique, 0x100006e6, 4) = copy((register, 0x5000, 4)) | (unique, 0x100006e6, 4) | (register, 0x5000, 4) | inferred |
| 158 | 0x49e588 | (unique, 0x10000702, 4) = copy((register, 0x5220, 4)) | (unique, 0x10000702, 4) | (register, 0x5220, 4) | inferred |
| 159 | 0x49e58c | (unique, 0x48800, 4) = *((const, 0x1b1, 4)) | (unique, 0x48800, 4) | (const, 0x1b1, 4), (unique, 0x10000329, 8) | exact |
| 160 | 0x49e58c | (unique, 0x48a00, 8) = int_sext((unique, 0x48800, 4)) | (unique, 0x48a00, 8) | (unique, 0x48800, 4) | inferred |
| 161 | 0x49e58c | (unique, 0x48c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48c00, 4) | (const, 0x1b1, 4), (unique, 0x48b00, 8) | exact |
| 162 | 0x49e58c | (unique, 0x48e00, 8) = int_sext((unique, 0x48c00, 4)) | (unique, 0x48e00, 8) | (unique, 0x48c00, 4) | inferred |
| 163 | 0x49e58c | (unique, 0x10000329, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000329, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 164 | 0x49e58c | (unique, 0x48b00, 8) = ptrsub((register, 0x4010, 8), (const, 0x4, 8)) | (unique, 0x48b00, 8) | (register, 0x4010, 8), (const, 0x4, 8) | inferred |
| 165 | 0x49e590 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 166 | 0x49e590 | (register, 0x4050, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4050, 8) | (unique, 0x4cd00, 4) | inferred |
| 167 | 0x49e590 | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x8, 8) | inferred |
| 168 | 0x49e598 | (register, 0x4040, 8) = ptradd((register, 0x4008, 8), (unique, 0x48a00, 8), (const, 0xc, 8)) | (register, 0x4040, 8) | (register, 0x4008, 8), (unique, 0x48a00, 8), (const, 0xc, 8) | inferred |
| 169 | 0x49e59c | (register, 0x4048, 8) = ptradd((register, 0x4008, 8), (unique, 0x48e00, 8), (const, 0xc, 8)) | (register, 0x4048, 8) | (register, 0x4008, 8), (unique, 0x48e00, 8), (const, 0xc, 8) | inferred |
| 170 | 0x49e5a0 | (register, 0x4050, 8) = ptradd((register, 0x4008, 8), (register, 0x4050, 8), (const, 0xc, 8)) | (register, 0x4050, 8) | (register, 0x4008, 8), (register, 0x4050, 8), (const, 0xc, 8) | inferred |
| 171 | 0x49e5a4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 172 | 0x49e5a4 | (unique, 0x10000359, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000359, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 173 | 0x49e5a4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000359, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000359, 8), (const, 0x8, 8) | inferred |
| 174 | 0x49e5a8 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100005ec, 8) | exact |
| 175 | 0x49e5a8 | (unique, 0x10000369, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000369, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 176 | 0x49e5a8 | (unique, 0x100005ec, 8) = ptrsub((unique, 0x10000369, 8), (const, 0x0, 8)) | (unique, 0x100005ec, 8) | (unique, 0x10000369, 8), (const, 0x0, 8) | inferred |
| 177 | 0x49e5ac | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 178 | 0x49e5ac | (unique, 0x10000371, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000371, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 179 | 0x49e5ac | (unique, 0xc000, 8) = ptrsub((unique, 0x10000371, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000371, 8), (const, 0x8, 8) | inferred |
| 180 | 0x49e5b0 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0x100005fc, 8) | exact |
| 181 | 0x49e5b0 | (unique, 0x10000381, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000381, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 182 | 0x49e5b0 | (unique, 0x100005fc, 8) = ptrsub((unique, 0x10000381, 8), (const, 0x0, 8)) | (unique, 0x100005fc, 8) | (unique, 0x10000381, 8), (const, 0x0, 8) | inferred |
| 183 | 0x49e5b4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 184 | 0x49e5b4 | (unique, 0x10000389, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x10000389, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 185 | 0x49e5b4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000389, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000389, 8), (const, 0x8, 8) | inferred |
| 186 | 0x49e5b8 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1000060c, 8) | exact |
| 187 | 0x49e5b8 | (unique, 0x10000399, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x10000399, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 188 | 0x49e5b8 | (unique, 0x1000060c, 8) = ptrsub((unique, 0x10000399, 8), (const, 0x0, 8)) | (unique, 0x1000060c, 8) | (unique, 0x10000399, 8), (const, 0x0, 8) | inferred |
| 189 | 0x49e5bc | branch((ram, 0x49e5f0, 1)) |  | (ram, 0x49e5f0, 1) | inferred |
| 190 | 0x49e5c0 | (unique, 0x48800, 4) = *((const, 0x1b1, 4)) | (unique, 0x48800, 4) | (const, 0x1b1, 4), (unique, 0x100003a1, 8) | exact |
| 191 | 0x49e5c0 | (unique, 0x48a00, 8) = int_sext((unique, 0x48800, 4)) | (unique, 0x48a00, 8) | (unique, 0x48800, 4) | inferred |
| 192 | 0x49e5c0 | (unique, 0x48c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48c00, 4) | (const, 0x1b1, 4), (unique, 0x48b00, 8) | exact |
| 193 | 0x49e5c0 | (unique, 0x48e00, 8) = int_sext((unique, 0x48c00, 4)) | (unique, 0x48e00, 8) | (unique, 0x48c00, 4) | inferred |
| 194 | 0x49e5c0 | (unique, 0x100003a1, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100003a1, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 195 | 0x49e5c0 | (unique, 0x48b00, 8) = ptrsub((register, 0x4010, 8), (const, 0x4, 8)) | (unique, 0x48b00, 8) | (register, 0x4010, 8), (const, 0x4, 8) | inferred |
| 196 | 0x49e5c4 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 197 | 0x49e5c4 | (register, 0x4050, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4050, 8) | (unique, 0x4cd00, 4) | inferred |
| 198 | 0x49e5c4 | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x8, 8) | inferred |
| 199 | 0x49e5cc | (register, 0x4040, 8) = ptradd((register, 0x4008, 8), (unique, 0x48a00, 8), (const, 0xc, 8)) | (register, 0x4040, 8) | (register, 0x4008, 8), (unique, 0x48a00, 8), (const, 0xc, 8) | inferred |
| 200 | 0x49e5d0 | (register, 0x4048, 8) = ptradd((register, 0x4008, 8), (unique, 0x48e00, 8), (const, 0xc, 8)) | (register, 0x4048, 8) | (register, 0x4008, 8), (unique, 0x48e00, 8), (const, 0xc, 8) | inferred |
| 201 | 0x49e5d4 | (register, 0x4050, 8) = ptradd((register, 0x4008, 8), (register, 0x4050, 8), (const, 0xc, 8)) | (register, 0x4050, 8) | (register, 0x4008, 8), (register, 0x4050, 8), (const, 0xc, 8) | inferred |
| 202 | 0x49e5d8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 203 | 0x49e5d8 | (unique, 0x100003d1, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100003d1, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 204 | 0x49e5d8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003d1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100003d1, 8), (const, 0x8, 8) | inferred |
| 205 | 0x49e5dc | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1000061c, 8) | exact |
| 206 | 0x49e5dc | (unique, 0x100003e1, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100003e1, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 207 | 0x49e5dc | (unique, 0x1000061c, 8) = ptrsub((unique, 0x100003e1, 8), (const, 0x0, 8)) | (unique, 0x1000061c, 8) | (unique, 0x100003e1, 8), (const, 0x0, 8) | inferred |
| 208 | 0x49e5e0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 209 | 0x49e5e0 | (unique, 0x100003e9, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100003e9, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 210 | 0x49e5e0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003e9, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100003e9, 8), (const, 0x8, 8) | inferred |
| 211 | 0x49e5e4 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1000062c, 8) | exact |
| 212 | 0x49e5e4 | (unique, 0x100003f9, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100003f9, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 213 | 0x49e5e4 | (unique, 0x1000062c, 8) = ptrsub((unique, 0x100003f9, 8), (const, 0x0, 8)) | (unique, 0x1000062c, 8) | (unique, 0x100003f9, 8), (const, 0x0, 8) | inferred |
| 214 | 0x49e5e8 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 215 | 0x49e5e8 | (unique, 0x10000401, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x10000401, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 216 | 0x49e5e8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000401, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000401, 8), (const, 0x8, 8) | inferred |
| 217 | 0x49e5ec | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0x1000063c, 8) | exact |
| 218 | 0x49e5ec | (unique, 0x10000411, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x10000411, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 219 | 0x49e5ec | (unique, 0x1000063c, 8) = ptrsub((unique, 0x10000411, 8), (const, 0x0, 8)) | (unique, 0x1000063c, 8) | (unique, 0x10000411, 8), (const, 0x0, 8) | inferred |
| 220 | 0x49e5fc | (unique, 0x48800, 4) = *((const, 0x1b1, 4)) | (unique, 0x48800, 4) | (const, 0x1b1, 4), (unique, 0x10000419, 8) | exact |
| 221 | 0x49e5fc | (unique, 0x48a00, 8) = int_sext((unique, 0x48800, 4)) | (unique, 0x48a00, 8) | (unique, 0x48800, 4) | inferred |
| 222 | 0x49e5fc | (unique, 0x48c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48c00, 4) | (const, 0x1b1, 4), (unique, 0x48b00, 8) | exact |
| 223 | 0x49e5fc | (unique, 0x48e00, 8) = int_sext((unique, 0x48c00, 4)) | (unique, 0x48e00, 8) | (unique, 0x48c00, 4) | inferred |
| 224 | 0x49e5fc | (unique, 0x10000419, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000419, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 225 | 0x49e5fc | (unique, 0x48b00, 8) = ptrsub((register, 0x4010, 8), (const, 0x4, 8)) | (unique, 0x48b00, 8) | (register, 0x4010, 8), (const, 0x4, 8) | inferred |
| 226 | 0x49e600 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 227 | 0x49e600 | (register, 0x4050, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4050, 8) | (unique, 0x4cd00, 4) | inferred |
| 228 | 0x49e600 | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x8, 8) | inferred |
| 229 | 0x49e608 | (register, 0x4040, 8) = ptradd((register, 0x4008, 8), (unique, 0x48a00, 8), (const, 0xc, 8)) | (register, 0x4040, 8) | (register, 0x4008, 8), (unique, 0x48a00, 8), (const, 0xc, 8) | inferred |
| 230 | 0x49e60c | (register, 0x4048, 8) = ptradd((register, 0x4008, 8), (unique, 0x48e00, 8), (const, 0xc, 8)) | (register, 0x4048, 8) | (register, 0x4008, 8), (unique, 0x48e00, 8), (const, 0xc, 8) | inferred |
| 231 | 0x49e610 | (register, 0x4050, 8) = ptradd((register, 0x4008, 8), (register, 0x4050, 8), (const, 0xc, 8)) | (register, 0x4050, 8) | (register, 0x4008, 8), (register, 0x4050, 8), (const, 0xc, 8) | inferred |
| 232 | 0x49e614 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000644, 8) | exact |
| 233 | 0x49e614 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 234 | 0x49e614 | (unique, 0x10000449, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000449, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 235 | 0x49e614 | (unique, 0x10000451, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000451, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 236 | 0x49e614 | (unique, 0x10000644, 8) = ptrsub((unique, 0x10000449, 8), (const, 0x0, 8)) | (unique, 0x10000644, 8) | (unique, 0x10000449, 8), (const, 0x0, 8) | inferred |
| 237 | 0x49e614 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000451, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000451, 8), (const, 0x4, 8) | inferred |
| 238 | 0x49e618 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x10000654, 8) | exact |
| 239 | 0x49e618 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 240 | 0x49e618 | (unique, 0x10000461, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000461, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 241 | 0x49e618 | (unique, 0x10000469, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000469, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 242 | 0x49e618 | (unique, 0x10000654, 8) = ptrsub((unique, 0x10000461, 8), (const, 0x0, 8)) | (unique, 0x10000654, 8) | (unique, 0x10000461, 8), (const, 0x0, 8) | inferred |
| 243 | 0x49e618 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000469, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000469, 8), (const, 0x4, 8) | inferred |
| 244 | 0x49e61c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000664, 8) | exact |
| 245 | 0x49e61c | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 246 | 0x49e61c | (unique, 0x10000479, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x10000479, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 247 | 0x49e61c | (unique, 0x10000481, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x10000481, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 248 | 0x49e61c | (unique, 0x10000664, 8) = ptrsub((unique, 0x10000479, 8), (const, 0x0, 8)) | (unique, 0x10000664, 8) | (unique, 0x10000479, 8), (const, 0x0, 8) | inferred |
| 249 | 0x49e61c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000481, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000481, 8), (const, 0x4, 8) | inferred |
| 250 | 0x49e620 | branch((ram, 0x49e648, 1)) |  | (ram, 0x49e648, 1) | inferred |
| 251 | 0x49e620 | (unique, 0x100006f6, 4) = copy((register, 0x5220, 4)) | (unique, 0x100006f6, 4) | (register, 0x5220, 4) | inferred |
| 252 | 0x49e620 | (unique, 0x10000712, 4) = copy((register, 0x5200, 4)) | (unique, 0x10000712, 4) | (register, 0x5200, 4) | inferred |
| 253 | 0x49e624 | (unique, 0x48800, 4) = *((const, 0x1b1, 4)) | (unique, 0x48800, 4) | (const, 0x1b1, 4), (unique, 0x10000491, 8) | exact |
| 254 | 0x49e624 | (unique, 0x48a00, 8) = int_sext((unique, 0x48800, 4)) | (unique, 0x48a00, 8) | (unique, 0x48800, 4) | inferred |
| 255 | 0x49e624 | (unique, 0x48c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48c00, 4) | (const, 0x1b1, 4), (unique, 0x48b00, 8) | exact |
| 256 | 0x49e624 | (unique, 0x48e00, 8) = int_sext((unique, 0x48c00, 4)) | (unique, 0x48e00, 8) | (unique, 0x48c00, 4) | inferred |
| 257 | 0x49e624 | (unique, 0x10000491, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000491, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 258 | 0x49e624 | (unique, 0x48b00, 8) = ptrsub((register, 0x4010, 8), (const, 0x4, 8)) | (unique, 0x48b00, 8) | (register, 0x4010, 8), (const, 0x4, 8) | inferred |
| 259 | 0x49e628 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 260 | 0x49e628 | (register, 0x4050, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4050, 8) | (unique, 0x4cd00, 4) | inferred |
| 261 | 0x49e628 | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x8, 8) | inferred |
| 262 | 0x49e630 | (register, 0x4040, 8) = ptradd((register, 0x4008, 8), (unique, 0x48a00, 8), (const, 0xc, 8)) | (register, 0x4040, 8) | (register, 0x4008, 8), (unique, 0x48a00, 8), (const, 0xc, 8) | inferred |
| 263 | 0x49e634 | (register, 0x4048, 8) = ptradd((register, 0x4008, 8), (unique, 0x48e00, 8), (const, 0xc, 8)) | (register, 0x4048, 8) | (register, 0x4008, 8), (unique, 0x48e00, 8), (const, 0xc, 8) | inferred |
| 264 | 0x49e638 | (register, 0x4050, 8) = ptradd((register, 0x4008, 8), (register, 0x4050, 8), (const, 0xc, 8)) | (register, 0x4050, 8) | (register, 0x4008, 8), (register, 0x4050, 8), (const, 0xc, 8) | inferred |
| 265 | 0x49e63c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000674, 8) | exact |
| 266 | 0x49e63c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 267 | 0x49e63c | (unique, 0x100004c1, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100004c1, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 268 | 0x49e63c | (unique, 0x100004c9, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100004c9, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 269 | 0x49e63c | (unique, 0x10000674, 8) = ptrsub((unique, 0x100004c1, 8), (const, 0x0, 8)) | (unique, 0x10000674, 8) | (unique, 0x100004c1, 8), (const, 0x0, 8) | inferred |
| 270 | 0x49e63c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100004c9, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100004c9, 8), (const, 0x4, 8) | inferred |
| 271 | 0x49e640 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000684, 8) | exact |
| 272 | 0x49e640 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 273 | 0x49e640 | (unique, 0x100004d9, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100004d9, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 274 | 0x49e640 | (unique, 0x100004e1, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100004e1, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 275 | 0x49e640 | (unique, 0x10000684, 8) = ptrsub((unique, 0x100004d9, 8), (const, 0x0, 8)) | (unique, 0x10000684, 8) | (unique, 0x100004d9, 8), (const, 0x0, 8) | inferred |
| 276 | 0x49e640 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100004e1, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100004e1, 8), (const, 0x4, 8) | inferred |
| 277 | 0x49e644 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x10000694, 8) | exact |
| 278 | 0x49e644 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 279 | 0x49e644 | (unique, 0x100004f1, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x100004f1, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 280 | 0x49e644 | (unique, 0x100004f9, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x100004f9, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 281 | 0x49e644 | (unique, 0x10000694, 8) = ptrsub((unique, 0x100004f1, 8), (const, 0x0, 8)) | (unique, 0x10000694, 8) | (unique, 0x100004f1, 8), (const, 0x0, 8) | inferred |
| 282 | 0x49e644 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100004f9, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100004f9, 8), (const, 0x4, 8) | inferred |
| 283 | 0x49e644 | (unique, 0x100006f2, 4) = copy((register, 0x5220, 4)) | (unique, 0x100006f2, 4) | (register, 0x5220, 4) | inferred |
| 284 | 0x49e644 | (unique, 0x1000070e, 4) = copy((register, 0x5200, 4)) | (unique, 0x1000070e, 4) | (register, 0x5200, 4) | inferred |
| 285 | 0x49e650 | (register, 0x5260, 4) = float_sub((register, 0x50a0, 4), (register, 0x5060, 4)) | (register, 0x5260, 4) | (register, 0x50a0, 4), (register, 0x5060, 4) | inferred |
| 286 | 0x49e650 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)... | inferred |
| 287 | 0x49e650 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4)... | inferred |
| 288 | 0x49e650 | (register, 0x5060, 4) = phi((register, 0x5060, 4), (register, 0x5060, 4), (register, 0x5060, 4), (register, 0x5060, 4), (register, 0x5060, 4), (register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4), (register, 0x5060, 4)... | inferred |
| 289 | 0x49e650 | (register, 0x50a0, 4) = phi((register, 0x50a0, 4), (register, 0x50a0, 4), (register, 0x50a0, 4), (register, 0x50a0, 4), (register, 0x50a0, 4), (register, 0x50a0, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4), (register, 0x50a0, 4)... | inferred |
| 290 | 0x49e650 | (register, 0x50c0, 4) = phi((register, 0x50c0, 4), (register, 0x50c0, 4), (register, 0x50c0, 4), (register, 0x50c0, 4), (register, 0x50c0, 4), (register, 0x50c0, 4), (register, 0x50c0, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (register, 0x50c0, 4), (register, 0x50c0, 4)... | inferred |
| 291 | 0x49e650 | (register, 0x50e0, 4) = phi((register, 0x50e0, 4), (register, 0x50e0, 4), (register, 0x50e0, 4), (register, 0x50e0, 4), (register, 0x50e0, 4), (register, 0x50e0, 4), (register, 0x50e0, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4), (register, 0x50e0, 4), (register, 0x50e0, 4)... | inferred |
| 292 | 0x49e650 | (register, 0x5000, 4) = phi((unique, 0x100006e6, 4), (unique, 0x100006ea, 4), (unique, 0x100006ee, 4), (unique, 0x100006f2, 4), (unique, 0x100006f6, 4), (unique, 0x10000716, 4), (unique, 0x10000716, 4)) | (register, 0x5000, 4) | (unique, 0x100006e6, 4), (unique, 0x100006ea, 4), (unique, 0x100006... | inferred |
| 293 | 0x49e650 | (register, 0x5080, 4) = phi((unique, 0x10000702, 4), (unique, 0x10000706, 4), (unique, 0x1000070a, 4), (unique, 0x1000070e, 4), (unique, 0x10000712, 4), (register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5080, 4) | (unique, 0x10000702, 4), (unique, 0x10000706, 4), (unique, 0x100007... | inferred |
| 294 | 0x49e654 | (register, 0x5220, 4) = float_sub((register, 0x5080, 4), (register, 0x5020, 4)) | (register, 0x5220, 4) | (register, 0x5080, 4), (register, 0x5020, 4) | inferred |
| 295 | 0x49e658 | (register, 0x5240, 4) = float_sub((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x5240, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 296 | 0x49e65c | (register, 0x5200, 4) = float_sub((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5200, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 297 | 0x49e660 | (register, 0x5260, 4) = float_mult((register, 0x5220, 4), (register, 0x5260, 4)) | (register, 0x5260, 4) | (register, 0x5220, 4), (register, 0x5260, 4) | inferred |
| 298 | 0x49e664 | (unique, 0x199c00, 4) = float_mult((register, 0x5200, 4), (register, 0x5240, 4)) | (unique, 0x199c00, 4) | (register, 0x5200, 4), (register, 0x5240, 4) | inferred |
| 299 | 0x49e664 | (register, 0x5240, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5260, 4)) | (register, 0x5240, 4) | (unique, 0x199c00, 4), (register, 0x5260, 4) | inferred |
| 300 | 0x49e668 | (register, 0x100, 1) = float_less((register, 0x5240, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5240, 4), (const, 0x0, 4) | inferred |
| 301 | 0x49e66c | if ((register, 0x100, 1)) goto (ram, 0x49e678, 1) |  | (ram, 0x49e678, 1), (register, 0x100, 1) | inferred |
| 302 | 0x49e674 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 303 | 0x49e674 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 304 | 0x49e678 | (register, 0x5060, 4) = float_sub((register, 0x50e0, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x50e0, 4), (register, 0x5060, 4) | inferred |
| 305 | 0x49e67c | (register, 0x5020, 4) = float_sub((register, 0x50c0, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x50c0, 4), (register, 0x5020, 4) | inferred |
| 306 | 0x49e680 | (register, 0x5060, 4) = float_mult((register, 0x5220, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5220, 4), (register, 0x5060, 4) | inferred |
| 307 | 0x49e684 | (unique, 0x199c00, 4) = float_mult((register, 0x5200, 4), (register, 0x5020, 4)) | (unique, 0x199c00, 4) | (register, 0x5200, 4), (register, 0x5020, 4) | inferred |
| 308 | 0x49e684 | (register, 0x5020, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (unique, 0x199c00, 4), (register, 0x5060, 4) | inferred |
| 309 | 0x49e68c | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (register, 0x5020, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (register, 0x5020, 4) | inferred |
| 310 | 0x49e68c | if ((unique, 0x2b00, 1)) goto (ram, 0x49e698, 1) |  | (ram, 0x49e698, 1), (unique, 0x2b00, 1) | inferred |
| 311 | 0x49e694 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 312 | 0x49e694 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 313 | 0x49e698 | (register, 0x5020, 4) = float_sub((register, 0x50c0, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x50c0, 4), (register, 0x5040, 4) | inferred |
| 314 | 0x49e69c | (register, 0x5060, 4) = float_sub((register, 0x50e0, 4), (register, 0x50a0, 4)) | (register, 0x5060, 4) | (register, 0x50e0, 4), (register, 0x50a0, 4) | inferred |
| 315 | 0x49e6a0 | (register, 0x5040, 4) = float_sub((register, 0x5080, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5080, 4), (register, 0x5040, 4) | inferred |
| 316 | 0x49e6a4 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x50a0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x50a0, 4) | inferred |
| 317 | 0x49e6a8 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 318 | 0x49e6ac | (unique, 0x199c00, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x199c00, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 319 | 0x49e6ac | (register, 0x5000, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (unique, 0x199c00, 4), (register, 0x5040, 4) | inferred |
| 320 | 0x49e6b0 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 321 | 0x49e6b8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 322 | 0x49e6b8 | (register, 0x4000, 1) = copy((register, 0x100, 1)) | (register, 0x4000, 1) | (register, 0x100, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x49e488\n0x49e4d0"]
    BB1["Block 1\n0x49e4d4\n0x49e4d8"]
    BB2["Block 2\n0x49e4dc\n0x49e4e4"]
    BB3["Block 3\n0x49e4e8\n0x49e52c"]
    BB4["Block 4\n0x49e624\n0x49e644"]
    BB5["Block 5\n0x49e5fc\n0x49e620"]
    BB6["Block 6\n0x49e5c0\n0x49e5ec"]
    BB7["Block 7\n0x49e58c\n0x49e5bc"]
    BB8["Block 8\n0x49e560\n0x49e588"]
    BB9["Block 9\n0x49e530\n0x49e558"]
    BB10["Block 10\n0x49e650\n0x49e66c"]
    BB11["Block 11\n0x49e678\n0x49e68c"]
    BB12["Block 12\n0x49e698\n0x49e6b8"]
    BB13["Block 13\n0x49e690\n0x49e694"]
    BB14["Block 14\n0x49e670\n0x49e674"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB10
    BB2 -->|"branch true"| BB3
    BB3 -->|"switch case"| BB9
    BB3 -->|"switch case"| BB8
    BB3 -->|"switch case"| BB7
    BB3 -->|"switch case"| BB6
    BB3 -->|"switch case"| BB5
    BB3 -->|"switch case"| BB4
    BB4 -->|"fallthrough"| BB10
    BB5 -->|"fallthrough"| BB10
    BB6 -->|"fallthrough"| BB10
    BB7 -->|"fallthrough"| BB10
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB14
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x49e488 | 0x49e4d0 | 0 | 2 |
| 1 | 0x49e4d4 | 0x49e4d8 | 1 | 0 |
| 2 | 0x49e4dc | 0x49e4e4 | 1 | 2 |
| 3 | 0x49e4e8 | 0x49e52c | 1 | 6 |
| 4 | 0x49e624 | 0x49e644 | 1 | 1 |
| 5 | 0x49e5fc | 0x49e620 | 1 | 1 |
| 6 | 0x49e5c0 | 0x49e5ec | 1 | 1 |
| 7 | 0x49e58c | 0x49e5bc | 1 | 1 |
| 8 | 0x49e560 | 0x49e588 | 1 | 1 |
| 9 | 0x49e530 | 0x49e558 | 1 | 1 |
| 10 | 0x49e650 | 0x49e66c | 7 | 2 |
| 11 | 0x49e678 | 0x49e68c | 1 | 2 |
| 12 | 0x49e698 | 0x49e6b8 | 1 | 0 |
| 13 | 0x49e690 | 0x49e694 | 1 | 0 |
| 14 | 0x49e670 | 0x49e674 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 19 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x49e488\n0x49e4d3"]
    BB1["Block 1\n0x49e4d4\n0x49e4db"]
    BB2["Block 2\n0x49e4dc\n0x49e4e7"]
    BB3["Block 3\n0x49e4e8\n0x49e52b"]
    BB4["Block 4\n0x49e52c\n0x49e52f"]
    BB5["Block 5\n0x49e530\n0x49e55b"]
    BB6["Block 6\n0x49e55c\n0x49e55f"]
    BB7["Block 7\n0x49e560\n0x49e58b"]
    BB8["Block 8\n0x49e58c\n0x49e5bf"]
    BB9["Block 9\n0x49e5c0\n0x49e5ef"]
    BB10["Block 10\n0x49e5f0\n0x49e5fb"]
    BB11["Block 11\n0x49e5fc\n0x49e623"]
    BB12["Block 12\n0x49e624\n0x49e647"]
    BB13["Block 13\n0x49e648\n0x49e64f"]
    BB14["Block 14\n0x49e650\n0x49e66f"]
    BB15["Block 15\n0x49e670\n0x49e677"]
    BB16["Block 16\n0x49e678\n0x49e68f"]
    BB17["Block 17\n0x49e690\n0x49e697"]
    BB18["Block 18\n0x49e698\n0x49e6bb"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"COMPUTED JUMP"| BB5
    BB4 -->|"COMPUTED JUMP"| BB7
    BB4 -->|"COMPUTED JUMP"| BB8
    BB4 -->|"COMPUTED JUMP"| BB9
    BB4 -->|"COMPUTED JUMP"| BB11
    BB4 -->|"COMPUTED JUMP"| BB12
    BB5 -->|"UNCONDITIONAL JUMP"| BB14
    BB6 -->|"UNCONDITIONAL JUMP"| BB14
    BB7 -->|"UNCONDITIONAL JUMP"| BB14
    BB8 -->|"UNCONDITIONAL JUMP"| BB10
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB14
    BB11 -->|"UNCONDITIONAL JUMP"| BB13
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x49e488 | 0x49e4d3 | 19 |
| 1 | 0x49e4d4 | 0x49e4db | 2 |
| 2 | 0x49e4dc | 0x49e4e7 | 3 |
| 3 | 0x49e4e8 | 0x49e52b | 17 |
| 4 | 0x49e52c | 0x49e52f | 1 |
| 5 | 0x49e530 | 0x49e55b | 11 |
| 6 | 0x49e55c | 0x49e55f | 1 |
| 7 | 0x49e560 | 0x49e58b | 11 |
| 8 | 0x49e58c | 0x49e5bf | 13 |
| 9 | 0x49e5c0 | 0x49e5ef | 12 |
| 10 | 0x49e5f0 | 0x49e5fb | 3 |
| 11 | 0x49e5fc | 0x49e623 | 10 |
| 12 | 0x49e624 | 0x49e647 | 9 |
| 13 | 0x49e648 | 0x49e64f | 2 |
| 14 | 0x49e650 | 0x49e66f | 8 |
| 15 | 0x49e670 | 0x49e677 | 2 |
| 16 | 0x49e678 | 0x49e68f | 6 |
| 17 | 0x49e690 | 0x49e697 | 2 |
| 18 | 0x49e698 | 0x49e6bb | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 3 | 6 |
| 3 | 7 |
| 3 | 8 |
| 3 | 9 |
| 2 | 10 |
| 10 | 11 |
| 11 | 12 |
| 11 | 13 |
| 10 | 14 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 3 | — | 6 | 0..5 | 9, 8, 7, 6, 5, 4 | out_edges=6 |
| indirect_branch | 3 | 0x49e52c | None | unknown |  | branchind_only |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | aVectors | CollisionVector * |
| parameter | line | CColLine * |
| parameter | plane | CColTrianglePlane * |
| parameter | triangle | CColTriangle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    TestLineTriangle["TestLineTriangle"]
    TestLineTriangle_caller["TestLineTriangle"]
    TestLineTriangle_caller --> TestLineTriangle
    TestLineOfSight_caller["TestLineOfSight"]
    TestLineOfSight_caller --> TestLineTriangle
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `TestLineTriangle` | `CCollision` | `0x31dff0` |
| `TestLineOfSight` | `CCollision` | `0x49e998` |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9400a8` | — | — | DATA | No | Yes |
| `0x31dffc` | CCollision::TestLineTriangle | CCollision | COMPUTED_CALL | Yes | Yes |
| `0x870e30` | — | — | INDIRECTION | No | Yes |
| `0x8b1100` | — | — | DATA | No | Yes |
| `0x49ebf4` | CCollision::TestLineOfSight | CCollision | UNCONDITIONAL_CALL | Yes | Yes |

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

