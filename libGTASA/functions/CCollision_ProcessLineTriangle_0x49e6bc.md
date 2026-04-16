# Function: `ProcessLineTriangle`

> **Qualified Name:** `CCollision::ProcessLineTriangle`

| Property | Value |
| -------- | ----- |
| **Address** | `0x49e6bc` |
| **Signature** | `bool ProcessLineTriangle(CColLine * line, CollisionVector * aVectors, CColTriangle * triangle, CColTrianglePlane * plane, CColPoint * colPoint, float * fCollisionRatio, CStoredCollPoly * pStoredPoly)` |
| **Return Type** | `bool` |
| **Namespace** | `CCollision` |
| **Class** | `CCollision` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 183 |
| **Body Range** | `0x49e6bc` .. `0x49e997` |

## Function Metadata

**Comment:**

Collision.cpp:3088
DWARF DIE: 4a02df
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x49e6bc
 * Qualified namespace: CCollision
 * Class / struct (namespace): CCollision
 * Signature: bool ProcessLineTriangle(CColLine * line, CollisionVector * aVectors, CColTriangle * triangle, CColTrianglePlane * plane, CColPoint * colPoint, float * fCollisionRatio, CStoredCollPoly * pStoredPoly)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CollisionVector * | CollisionVector
 * TYPE: CColLine * | CColLine
 * TYPE: CColTrianglePlane * | CColTrianglePlane
 * TYPE: CColTriangle * | CColTriangle
 * TYPE: float * | float
 * TYPE: CColPoint * | CColPoint
 * TYPE: CStoredCollPoly * | CStoredCollPoly
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: bool | bool
 */

/* Collision.cpp:3088
   DWARF DIE: 4a02df
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

bool CCollision::ProcessLineTriangle
               (CColLine *line,CollisionVector *aVectors,CColTriangle *triangle,
               CColTrianglePlane *plane,CColPoint *colPoint,float *fCollisionRatio,
               CStoredCollPoly *pStoredPoly)

{
  RwReal RVar1;
  uint8 uVar2;
  bool bVar3;
  CollisionVector *pCVar4;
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
  float fVar18;
  float fVar19;
  
                    /* Unresolved local var: float fNormalOffset@[???]
                       Unresolved local var: float fDistanceToPlane1@[???]
                       Unresolved local var: float fDistanceToPlane2@[???]
                       Unresolved local var: CVector normal@[???]
                       Begin: inline void GetNormal(CColTrianglePlane * this, CVector * normal) */
  fVar5 = (plane->m_compressedNormal).super_RwV3d.x;
  fVar6 = (plane->m_compressedNormal).super_RwV3d.y;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
  fVar9 = (line->m_vecStart).super_RwV3d.x;
  fVar11 = (line->m_vecStart).super_RwV3d.y;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
  fVar14 = (line->m_vecEnd).super_RwV3d.x;
  fVar15 = (line->m_vecEnd).super_RwV3d.y;
  fVar7 = (plane->m_compressedNormal).super_RwV3d.z;
  fVar8 = plane->m_compressedNormalOffset;
  fVar12 = (line->m_vecStart).super_RwV3d.z;
  fVar17 = (line->m_vecEnd).super_RwV3d.z;
  fVar16 = fVar5 * fVar9;
  fVar19 = (fVar16 + fVar6 * fVar11 + fVar7 * fVar12) - fVar8;
  fVar18 = fVar19 * ((fVar6 * fVar15 + fVar14 * fVar5 + fVar17 * fVar7) - fVar8);
  if (0.0 < fVar18) {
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
                       Unresolved local var: CVector vecDelta@[???]
                       Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  fVar15 = fVar15 - fVar11;
  fVar14 = fVar14 - fVar9;
  fVar13 = fVar6 * fVar15;
  fVar17 = fVar17 - fVar12;
  fVar8 = (((fVar8 - fVar16) - fVar6 * fVar11) - fVar7 * fVar12) /
          (fVar13 + fVar14 * fVar5 + fVar17 * fVar7);
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
  fVar9 = fVar9 + fVar8 * fVar14;
  fVar11 = fVar11 + fVar8 * fVar15;
  fVar10 = fVar12 + fVar8 * fVar17;
  switch(plane->m_nPrincipalAxis) {
  case '\0':
    fVar12 = aVectors[triangle->m_nIndex1].super_RwV3d.y;
    fVar14 = aVectors[triangle->m_nIndex1].super_RwV3d.z;
    fVar16 = aVectors[triangle->m_nIndex2].super_RwV3d.y;
    fVar18 = aVectors[triangle->m_nIndex2].super_RwV3d.z;
    fVar13 = aVectors[triangle->m_nIndex3].super_RwV3d.y;
    fVar15 = aVectors[triangle->m_nIndex3].super_RwV3d.z;
    fVar19 = fVar10;
    fVar17 = fVar11;
    break;
  case '\x01':
    fVar12 = aVectors[triangle->m_nIndex1].super_RwV3d.y;
    fVar14 = aVectors[triangle->m_nIndex1].super_RwV3d.z;
    fVar13 = aVectors[triangle->m_nIndex2].super_RwV3d.y;
    fVar15 = aVectors[triangle->m_nIndex2].super_RwV3d.z;
    fVar16 = aVectors[triangle->m_nIndex3].super_RwV3d.y;
    fVar18 = aVectors[triangle->m_nIndex3].super_RwV3d.z;
    fVar19 = fVar10;
    fVar17 = fVar11;
    break;
  case '\x02':
    fVar12 = aVectors[triangle->m_nIndex1].super_RwV3d.z;
    fVar14 = aVectors[triangle->m_nIndex1].super_RwV3d.x;
    fVar16 = aVectors[triangle->m_nIndex2].super_RwV3d.z;
    fVar18 = aVectors[triangle->m_nIndex2].super_RwV3d.x;
    fVar13 = aVectors[triangle->m_nIndex3].super_RwV3d.z;
    fVar15 = aVectors[triangle->m_nIndex3].super_RwV3d.x;
    fVar19 = fVar9;
    fVar17 = fVar10;
    break;
  case '\x03':
    fVar12 = aVectors[triangle->m_nIndex1].super_RwV3d.z;
    fVar14 = aVectors[triangle->m_nIndex1].super_RwV3d.x;
    fVar13 = aVectors[triangle->m_nIndex2].super_RwV3d.z;
    fVar15 = aVectors[triangle->m_nIndex2].super_RwV3d.x;
    fVar16 = aVectors[triangle->m_nIndex3].super_RwV3d.z;
    fVar18 = aVectors[triangle->m_nIndex3].super_RwV3d.x;
    fVar19 = fVar9;
    fVar17 = fVar10;
    break;
  case '\x04':
    fVar12 = aVectors[triangle->m_nIndex1].super_RwV3d.x;
    fVar14 = aVectors[triangle->m_nIndex1].super_RwV3d.y;
    fVar16 = aVectors[triangle->m_nIndex2].super_RwV3d.x;
    fVar18 = aVectors[triangle->m_nIndex2].super_RwV3d.y;
    fVar13 = aVectors[triangle->m_nIndex3].super_RwV3d.x;
    fVar15 = aVectors[triangle->m_nIndex3].super_RwV3d.y;
    fVar19 = fVar11;
    fVar17 = fVar9;
    break;
  case '\x05':
    fVar12 = aVectors[triangle->m_nIndex1].super_RwV3d.x;
    fVar14 = aVectors[triangle->m_nIndex1].super_RwV3d.y;
    fVar13 = aVectors[triangle->m_nIndex2].super_RwV3d.x;
    fVar15 = aVectors[triangle->m_nIndex2].super_RwV3d.y;
    fVar16 = aVectors[triangle->m_nIndex3].super_RwV3d.x;
    fVar18 = aVectors[triangle->m_nIndex3].super_RwV3d.y;
    fVar19 = fVar11;
    fVar17 = fVar9;
  }
  if ((fVar19 - fVar14) * (fVar13 - fVar12) - (fVar17 - fVar12) * (fVar15 - fVar14) < 0.0) {
    return false;
  }
  if (0.0 < (fVar19 - fVar14) * (fVar16 - fVar12) - (fVar17 - fVar12) * (fVar18 - fVar14)) {
    return false;
  }
  bVar3 = false;
  if ((0.0 <= (fVar19 - fVar15) * (fVar16 - fVar13) - (fVar17 - fVar13) * (fVar18 - fVar15)) &&
     (fVar8 < *fCollisionRatio)) {
                    /* Begin: inline void SetPosition(CColPoint * this, CVector * vec) */
    (colPoint->m_vecPosition).super_RwV3d.x = fVar9;
    (colPoint->m_vecPosition).super_RwV3d.y = fVar11;
    (colPoint->m_vecPosition).super_RwV3d.z = fVar10;
                    /* Begin: inline void SetNormal(CColPoint * this, CVector * vec) */
    (colPoint->m_vecNormal).super_RwV3d.x = fVar5;
    (colPoint->m_vecNormal).super_RwV3d.y = fVar6;
    (colPoint->m_vecNormal).super_RwV3d.z = fVar7;
    uVar2 = triangle->m_nSurfaceType;
    (colPoint->m_dataB).m_nPieceType = '\0';
    (colPoint->m_dataB).m_nSurfaceType = uVar2;
    uVar2 = triangle->m_nLighting;
    (colPoint->m_dataA).m_nSurfaceType = '\0';
    (colPoint->m_dataA).m_nPieceType = '\0';
    (colPoint->m_dataB).m_lighting = uVar2;
    if (pStoredPoly != (CStoredCollPoly *)0x0) {
      pCVar4 = aVectors + triangle->m_nIndex1;
                    /* Begin: inline void DecompressTranslationVector(CVector * v, CollisionVector *
                       cv) */
      (pStoredPoly->V1).super_RwV3d.z = (pCVar4->super_RwV3d).z;
      RVar1 = (pCVar4->super_RwV3d).y;
      (pStoredPoly->V1).super_RwV3d.x = (pCVar4->super_RwV3d).x;
      (pStoredPoly->V1).super_RwV3d.y = RVar1;
      pCVar4 = aVectors + triangle->m_nIndex2;
                    /* Begin: inline void DecompressTranslationVector(CVector * v, CollisionVector *
                       cv) */
      (pStoredPoly->V2).super_RwV3d.z = (pCVar4->super_RwV3d).z;
      RVar1 = (pCVar4->super_RwV3d).y;
      (pStoredPoly->V2).super_RwV3d.x = (pCVar4->super_RwV3d).x;
      (pStoredPoly->V2).super_RwV3d.y = RVar1;
      pCVar4 = aVectors + triangle->m_nIndex3;
                    /* Begin: inline void DecompressTranslationVector(CVector * v, CollisionVector *
                       cv) */
      RVar1 = (pCVar4->super_RwV3d).y;
      (pStoredPoly->V3).super_RwV3d.x = (pCVar4->super_RwV3d).x;
      (pStoredPoly->V3).super_RwV3d.y = RVar1;
      RVar1 = (pCVar4->super_RwV3d).z;
      pStoredPoly->bValidPolyStored = true;
      (pStoredPoly->V3).super_RwV3d.z = RVar1;
      pStoredPoly->lighting = (uint)triangle->m_nLighting;
    }
    bVar3 = true;
    *fCollisionRatio = fVar8;
  }
  return bVar3;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x49e6bc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100008ea, 8)` | Load value from memory address |
| 1 | `0x49e6bc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2 | `0x49e6bc` | **PTRSUB** | `(unique, 0x10000056, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x49e6bc` | **PTRSUB** | `(unique, 0x1000005e, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x49e6bc` | **PTRSUB** | `(unique, 0x100006a0, 8)` | `(unique, 0x10000056, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x49e6bc` | **PTRSUB** | `(unique, 0x100006a8, 8)` | `(unique, 0x1000005e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x49e6bc` | **PTRSUB** | `(unique, 0x100008ea, 8)` | `(unique, 0x100006a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x49e6bc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100006a8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x49e6c0` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x100008fa, 8)` | Load value from memory address |
| 9 | `0x49e6c0` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 10 | `0x49e6c0` | **PTRSUB** | `(unique, 0x1000006e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x49e6c0` | **PTRSUB** | `(unique, 0x10000076, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x49e6c0` | **PTRSUB** | `(unique, 0x100006b8, 8)` | `(unique, 0x1000006e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x49e6c0` | **PTRSUB** | `(unique, 0x100006c0, 8)` | `(unique, 0x10000076, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x49e6c0` | **PTRSUB** | `(unique, 0x100008fa, 8)` | `(unique, 0x100006b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x49e6c0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100006c0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x49e6c4` | **LOAD** | `(register, 0x5220, 4)` | `(const, 0x1b1, 4), (unique, 0x100006d0, 8)` | Load value from memory address |
| 17 | `0x49e6c4` | **LOAD** | `(register, 0x5240, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 18 | `0x49e6c4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x49e6c4` | **PTRSUB** | `(unique, 0x1000008e, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x49e6c4` | **PTRSUB** | `(unique, 0x10000096, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x49e6c4` | **PTRSUB** | `(unique, 0x100006d0, 8)` | `(unique, 0x1000008e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x49e6c4` | **PTRSUB** | `(unique, 0x100006d8, 8)` | `(unique, 0x10000096, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x49e6c4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100006d8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x49e6c8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 25 | `0x49e6c8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 26 | `0x49e6c8` | **PTRSUB** | `(unique, 0x100000a6, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x49e6c8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4018, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x49e6c8` | **PTRSUB** | `(unique, 0x100006e8, 8)` | `(unique, 0x100000a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x49e6c8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100006e8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x49e6cc` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 31 | `0x49e6cc` | **PTRSUB** | `(unique, 0x100000be, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x49e6cc` | **PTRSUB** | `(unique, 0x100006f8, 8)` | `(unique, 0x100000be, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x49e6cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006f8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x49e6d0` | **LOAD** | `(register, 0x5280, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 35 | `0x49e6d0` | **PTRSUB** | `(unique, 0x100000ce, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x49e6d0` | **PTRSUB** | `(unique, 0x10000708, 8)` | `(unique, 0x100000ce, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x49e6d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000708, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x49e6d4` | **FLOAT_MULT** | `(register, 0x5260, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 39 | `0x49e6d8` | **FLOAT_MULT** | `(register, 0x5200, 4)` | `(register, 0x5020, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 40 | `0x49e6dc` | **FLOAT_MULT** | `(register, 0x52a0, 4)` | `(register, 0x5020, 4), (register, 0x5240, 4)` | Floating-point multiplication |
| 41 | `0x49e6e0` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x5040, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 42 | `0x49e6e4` | **FLOAT_ADD** | `(register, 0x52c0, 4)` | `(register, 0x5260, 4), (register, 0x5200, 4)` | Floating-point addition |
| 43 | `0x49e6e8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5220, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 44 | `0x49e6e8` | **FLOAT_ADD** | `(register, 0x52a0, 4)` | `(register, 0x52a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 45 | `0x49e6ec` | **FLOAT_ADD** | `(register, 0x52c0, 4)` | `(register, 0x52c0, 4), (register, 0x50c0, 4)` | Floating-point addition |
| 46 | `0x49e6f0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5280, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 47 | `0x49e6f0` | **FLOAT_ADD** | `(register, 0x52a0, 4)` | `(register, 0x52a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 48 | `0x49e6f4` | **FLOAT_SUB** | `(register, 0x52c0, 4)` | `(register, 0x52c0, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 49 | `0x49e6f8` | **FLOAT_SUB** | `(register, 0x52a0, 4)` | `(register, 0x52a0, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 50 | `0x49e6fc` | **FLOAT_MULT** | `(register, 0x52a0, 4)` | `(register, 0x52c0, 4), (register, 0x52a0, 4)` | Floating-point multiplication |
| 51 | `0x49e704` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x52a0, 4)` | Floating-point less-than |
| 52 | `0x49e704` | **CBRANCH** | `` | `(ram, 0x49e710, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 53 | `0x49e70c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 54 | `0x49e70c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 55 | `0x49e710` | **FLOAT_SUB** | `(register, 0x5240, 4)` | `(register, 0x5240, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 56 | `0x49e714` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5260, 4)` | Floating-point subtraction |
| 57 | `0x49e718` | **FLOAT_SUB** | `(register, 0x5220, 4)` | `(register, 0x5220, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 58 | `0x49e71c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 59 | `0x49e71c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4018, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x49e720` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5200, 4)` | Floating-point subtraction |
| 61 | `0x49e724` | **FLOAT_MULT** | `(register, 0x5200, 4)` | `(register, 0x5020, 4), (register, 0x5240, 4)` | Floating-point multiplication |
| 62 | `0x49e728` | **FLOAT_SUB** | `(register, 0x5280, 4)` | `(register, 0x5280, 4), (register, 0x50e0, 4)` | Floating-point subtraction |
| 63 | `0x49e72c` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 64 | `0x49e730` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5220, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 65 | `0x49e730` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x5200, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 66 | `0x49e734` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5280, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 67 | `0x49e734` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 68 | `0x49e738` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x50c0, 4)` | Floating-point division |
| 69 | `0x49e740` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5220, 4)` | Floating-point multiplication |
| 70 | `0x49e740` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 71 | `0x49e744` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5240, 4)` | Floating-point multiplication |
| 72 | `0x49e744` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 73 | `0x49e748` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5280, 4)` | Floating-point multiplication |
| 74 | `0x49e748` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 75 | `0x49e760` | **BRANCHIND** | `` | `(unique, 0x4a100, 1)` | Indirect (computed) branch; target from register/memory |
| 76 | `0x49e760` | **COPY** | `(unique, 0x10000a92, 4)` | `(register, 0x52c0, 4)` | Direct copy/assignment of a value |
| 77 | `0x49e760` | **COPY** | `(unique, 0x10000aae, 4)` | `(register, 0x5280, 4)` | Direct copy/assignment of a value |
| 78 | `0x49e764` | **LOAD** | `(unique, 0x48800, 4)` | `(const, 0x1b1, 4), (unique, 0x100000e6, 8)` | Load value from memory address |
| 79 | `0x49e764` | **LOAD** | `(unique, 0x48c00, 4)` | `(const, 0x1b1, 4), (unique, 0x48b00, 8)` | Load value from memory address |
| 80 | `0x49e764` | **PTRSUB** | `(unique, 0x100000e6, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x49e764` | **PTRSUB** | `(unique, 0x48b00, 8)` | `(register, 0x4010, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x49e764` | **INT_SEXT** | `(unique, 0x1000011e, 8)` | `(unique, 0x48800, 4)` | Sign-extend integer to a larger bit-width |
| 83 | `0x49e764` | **INT_SEXT** | `(unique, 0x10000126, 8)` | `(unique, 0x48800, 4)` | Sign-extend integer to a larger bit-width |
| 84 | `0x49e764` | **INT_SEXT** | `(unique, 0x1000014e, 8)` | `(unique, 0x48c00, 4)` | Sign-extend integer to a larger bit-width |
| 85 | `0x49e764` | **INT_SEXT** | `(unique, 0x10000156, 8)` | `(unique, 0x48c00, 4)` | Sign-extend integer to a larger bit-width |
| 86 | `0x49e768` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 87 | `0x49e768` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x49e768` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 89 | `0x49e768` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 90 | `0x49e77c` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 91 | `0x49e77c` | **LOAD** | `(register, 0x5220, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 92 | `0x49e77c` | **PTRADD** | `(unique, 0x1000017e, 8)` | `(register, 0x4008, 8), (unique, 0x1000011e, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 93 | `0x49e77c` | **PTRSUB** | `(unique, 0x10000186, 8)` | `(unique, 0x1000017e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x49e77c` | **PTRADD** | `(unique, 0x10000196, 8)` | `(register, 0x4008, 8), (unique, 0x10000126, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 95 | `0x49e77c` | **PTRSUB** | `(unique, 0x1000019e, 8)` | `(unique, 0x10000196, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x49e77c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000186, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x49e77c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000019e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x49e780` | **LOAD** | `(register, 0x5260, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 99 | `0x49e780` | **LOAD** | `(register, 0x52a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 100 | `0x49e780` | **PTRADD** | `(unique, 0x100001ae, 8)` | `(register, 0x4008, 8), (unique, 0x1000014e, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 101 | `0x49e780` | **PTRSUB** | `(unique, 0x100001b6, 8)` | `(unique, 0x100001ae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x49e780` | **PTRADD** | `(unique, 0x100001c6, 8)` | `(register, 0x4008, 8), (unique, 0x10000156, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 103 | `0x49e780` | **PTRSUB** | `(unique, 0x100001ce, 8)` | `(unique, 0x100001c6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x49e780` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100001b6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x49e780` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100001ce, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x49e784` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 107 | `0x49e784` | **LOAD** | `(register, 0x5240, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 108 | `0x49e784` | **PTRADD** | `(unique, 0x100001de, 8)` | `(register, 0x4008, 8), (register, 0x4050, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 109 | `0x49e784` | **PTRSUB** | `(unique, 0x100001e6, 8)` | `(unique, 0x100001de, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x49e784` | **PTRADD** | `(unique, 0x100001f6, 8)` | `(register, 0x4008, 8), (register, 0x4050, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 111 | `0x49e784` | **PTRSUB** | `(unique, 0x100001fe, 8)` | `(unique, 0x100001f6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x49e784` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100001e6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x49e784` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100001fe, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x49e788` | **BRANCH** | `` | `(ram, 0x49e7b4, 1)` | Unconditional jump to target address |
| 115 | `0x49e788` | **COPY** | `(unique, 0x10000aaa, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 116 | `0x49e788` | **COPY** | `(unique, 0x10000ac6, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 117 | `0x49e790` | **LOAD** | `(unique, 0x48800, 4)` | `(const, 0x1b1, 4), (unique, 0x1000020e, 8)` | Load value from memory address |
| 118 | `0x49e790` | **LOAD** | `(unique, 0x48c00, 4)` | `(const, 0x1b1, 4), (unique, 0x48b00, 8)` | Load value from memory address |
| 119 | `0x49e790` | **PTRSUB** | `(unique, 0x1000020e, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x49e790` | **PTRSUB** | `(unique, 0x48b00, 8)` | `(register, 0x4010, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x49e790` | **INT_SEXT** | `(unique, 0x10000246, 8)` | `(unique, 0x48800, 4)` | Sign-extend integer to a larger bit-width |
| 122 | `0x49e790` | **INT_SEXT** | `(unique, 0x1000024e, 8)` | `(unique, 0x48800, 4)` | Sign-extend integer to a larger bit-width |
| 123 | `0x49e790` | **INT_SEXT** | `(unique, 0x10000276, 8)` | `(unique, 0x48c00, 4)` | Sign-extend integer to a larger bit-width |
| 124 | `0x49e790` | **INT_SEXT** | `(unique, 0x1000027e, 8)` | `(unique, 0x48c00, 4)` | Sign-extend integer to a larger bit-width |
| 125 | `0x49e794` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 126 | `0x49e794` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x49e794` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 128 | `0x49e794` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 129 | `0x49e7a8` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 130 | `0x49e7a8` | **LOAD** | `(register, 0x5220, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 131 | `0x49e7a8` | **PTRADD** | `(unique, 0x100002a6, 8)` | `(register, 0x4008, 8), (unique, 0x10000246, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 132 | `0x49e7a8` | **PTRSUB** | `(unique, 0x100002ae, 8)` | `(unique, 0x100002a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x49e7a8` | **PTRADD** | `(unique, 0x100002be, 8)` | `(register, 0x4008, 8), (unique, 0x1000024e, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 134 | `0x49e7a8` | **PTRSUB** | `(unique, 0x100002c6, 8)` | `(unique, 0x100002be, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x49e7a8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100002ae, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x49e7a8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100002c6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x49e7ac` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 138 | `0x49e7ac` | **LOAD** | `(register, 0x5240, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 139 | `0x49e7ac` | **PTRADD** | `(unique, 0x100002d6, 8)` | `(register, 0x4008, 8), (unique, 0x10000276, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 140 | `0x49e7ac` | **PTRSUB** | `(unique, 0x100002de, 8)` | `(unique, 0x100002d6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x49e7ac` | **PTRADD** | `(unique, 0x100002ee, 8)` | `(register, 0x4008, 8), (unique, 0x1000027e, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 142 | `0x49e7ac` | **PTRSUB** | `(unique, 0x100002f6, 8)` | `(unique, 0x100002ee, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x49e7ac` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100002de, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x49e7ac` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100002f6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x49e7b0` | **LOAD** | `(register, 0x5260, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 146 | `0x49e7b0` | **LOAD** | `(register, 0x52a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 147 | `0x49e7b0` | **PTRADD** | `(unique, 0x10000306, 8)` | `(register, 0x4008, 8), (register, 0x4050, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 148 | `0x49e7b0` | **PTRSUB** | `(unique, 0x1000030e, 8)` | `(unique, 0x10000306, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x49e7b0` | **PTRADD** | `(unique, 0x1000031e, 8)` | `(register, 0x4008, 8), (register, 0x4050, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 150 | `0x49e7b0` | **PTRSUB** | `(unique, 0x10000326, 8)` | `(unique, 0x1000031e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x49e7b0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000030e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x49e7b0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000326, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x49e7b0` | **COPY** | `(unique, 0x10000aa6, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 154 | `0x49e7b0` | **COPY** | `(unique, 0x10000ac2, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 155 | `0x49e7c0` | **LOAD** | `(unique, 0x48800, 4)` | `(const, 0x1b1, 4), (unique, 0x10000336, 8)` | Load value from memory address |
| 156 | `0x49e7c0` | **INT_SEXT** | `(unique, 0x48a00, 8)` | `(unique, 0x48800, 4)` | Sign-extend integer to a larger bit-width |
| 157 | `0x49e7c0` | **LOAD** | `(unique, 0x48c00, 4)` | `(const, 0x1b1, 4), (unique, 0x48b00, 8)` | Load value from memory address |
| 158 | `0x49e7c0` | **INT_SEXT** | `(unique, 0x48e00, 8)` | `(unique, 0x48c00, 4)` | Sign-extend integer to a larger bit-width |
| 159 | `0x49e7c0` | **PTRSUB** | `(unique, 0x10000336, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x49e7c0` | **PTRSUB** | `(unique, 0x48b00, 8)` | `(register, 0x4010, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x49e7c4` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 162 | `0x49e7c4` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 163 | `0x49e7c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x49e7cc` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4008, 8), (unique, 0x48a00, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 165 | `0x49e7d0` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4008, 8), (unique, 0x48e00, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 166 | `0x49e7d4` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x4008, 8), (register, 0x4050, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 167 | `0x49e7d8` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 168 | `0x49e7d8` | **PTRSUB** | `(unique, 0x10000366, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x49e7d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000366, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x49e7dc` | **LOAD** | `(register, 0x5220, 4)` | `(const, 0x1b1, 4), (unique, 0x10000780, 8)` | Load value from memory address |
| 171 | `0x49e7dc` | **PTRSUB** | `(unique, 0x10000376, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x49e7dc` | **PTRSUB** | `(unique, 0x10000780, 8)` | `(unique, 0x10000376, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x49e7e0` | **LOAD** | `(register, 0x5260, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 174 | `0x49e7e0` | **PTRSUB** | `(unique, 0x1000037e, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x49e7e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000037e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x49e7e4` | **LOAD** | `(register, 0x52a0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000790, 8)` | Load value from memory address |
| 177 | `0x49e7e4` | **PTRSUB** | `(unique, 0x1000038e, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x49e7e4` | **PTRSUB** | `(unique, 0x10000790, 8)` | `(unique, 0x1000038e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x49e7e8` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 180 | `0x49e7e8` | **PTRSUB** | `(unique, 0x10000396, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x49e7e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000396, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x49e7ec` | **LOAD** | `(register, 0x5240, 4)` | `(const, 0x1b1, 4), (unique, 0x100007a0, 8)` | Load value from memory address |
| 183 | `0x49e7ec` | **PTRSUB** | `(unique, 0x100003a6, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x49e7ec` | **PTRSUB** | `(unique, 0x100007a0, 8)` | `(unique, 0x100003a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x49e7f0` | **BRANCH** | `` | `(ram, 0x49e824, 1)` | Unconditional jump to target address |
| 186 | `0x49e7f0` | **COPY** | `(unique, 0x10000aa2, 4)` | `(register, 0x50c0, 4)` | Direct copy/assignment of a value |
| 187 | `0x49e7f0` | **COPY** | `(unique, 0x10000abe, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 188 | `0x49e7f4` | **LOAD** | `(unique, 0x48800, 4)` | `(const, 0x1b1, 4), (unique, 0x100003ae, 8)` | Load value from memory address |
| 189 | `0x49e7f4` | **INT_SEXT** | `(unique, 0x48a00, 8)` | `(unique, 0x48800, 4)` | Sign-extend integer to a larger bit-width |
| 190 | `0x49e7f4` | **LOAD** | `(unique, 0x48c00, 4)` | `(const, 0x1b1, 4), (unique, 0x48b00, 8)` | Load value from memory address |
| 191 | `0x49e7f4` | **INT_SEXT** | `(unique, 0x48e00, 8)` | `(unique, 0x48c00, 4)` | Sign-extend integer to a larger bit-width |
| 192 | `0x49e7f4` | **PTRSUB** | `(unique, 0x100003ae, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x49e7f4` | **PTRSUB** | `(unique, 0x48b00, 8)` | `(register, 0x4010, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x49e7f8` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 195 | `0x49e7f8` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 196 | `0x49e7f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x49e800` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4008, 8), (unique, 0x48a00, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 198 | `0x49e804` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4008, 8), (unique, 0x48e00, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 199 | `0x49e808` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x4008, 8), (register, 0x4050, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 200 | `0x49e80c` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 201 | `0x49e80c` | **PTRSUB** | `(unique, 0x100003de, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x49e80c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003de, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x49e810` | **LOAD** | `(register, 0x5220, 4)` | `(const, 0x1b1, 4), (unique, 0x100007b0, 8)` | Load value from memory address |
| 204 | `0x49e810` | **PTRSUB** | `(unique, 0x100003ee, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x49e810` | **PTRSUB** | `(unique, 0x100007b0, 8)` | `(unique, 0x100003ee, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x49e814` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 207 | `0x49e814` | **PTRSUB** | `(unique, 0x100003f6, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x49e814` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003f6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x49e818` | **LOAD** | `(register, 0x5240, 4)` | `(const, 0x1b1, 4), (unique, 0x100007c0, 8)` | Load value from memory address |
| 210 | `0x49e818` | **PTRSUB** | `(unique, 0x10000406, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x49e818` | **PTRSUB** | `(unique, 0x100007c0, 8)` | `(unique, 0x10000406, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x49e81c` | **LOAD** | `(register, 0x5260, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 213 | `0x49e81c` | **PTRSUB** | `(unique, 0x1000040e, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x49e81c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000040e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x49e820` | **LOAD** | `(register, 0x52a0, 4)` | `(const, 0x1b1, 4), (unique, 0x100007d0, 8)` | Load value from memory address |
| 216 | `0x49e820` | **PTRSUB** | `(unique, 0x1000041e, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x49e820` | **PTRSUB** | `(unique, 0x100007d0, 8)` | `(unique, 0x1000041e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x49e820` | **COPY** | `(unique, 0x10000a9e, 4)` | `(register, 0x50c0, 4)` | Direct copy/assignment of a value |
| 219 | `0x49e820` | **COPY** | `(unique, 0x10000aba, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 220 | `0x49e830` | **LOAD** | `(unique, 0x48800, 4)` | `(const, 0x1b1, 4), (unique, 0x10000426, 8)` | Load value from memory address |
| 221 | `0x49e830` | **INT_SEXT** | `(unique, 0x48a00, 8)` | `(unique, 0x48800, 4)` | Sign-extend integer to a larger bit-width |
| 222 | `0x49e830` | **LOAD** | `(unique, 0x48c00, 4)` | `(const, 0x1b1, 4), (unique, 0x48b00, 8)` | Load value from memory address |
| 223 | `0x49e830` | **INT_SEXT** | `(unique, 0x48e00, 8)` | `(unique, 0x48c00, 4)` | Sign-extend integer to a larger bit-width |
| 224 | `0x49e830` | **PTRSUB** | `(unique, 0x10000426, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x49e830` | **PTRSUB** | `(unique, 0x48b00, 8)` | `(register, 0x4010, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x49e834` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 227 | `0x49e834` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 228 | `0x49e834` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x49e83c` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4008, 8), (unique, 0x48a00, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 230 | `0x49e840` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4008, 8), (unique, 0x48e00, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 231 | `0x49e844` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x4008, 8), (register, 0x4050, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 232 | `0x49e848` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x100007d8, 8)` | Load value from memory address |
| 233 | `0x49e848` | **LOAD** | `(register, 0x5220, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 234 | `0x49e848` | **PTRSUB** | `(unique, 0x10000456, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x49e848` | **PTRSUB** | `(unique, 0x1000045e, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x49e848` | **PTRSUB** | `(unique, 0x100007d8, 8)` | `(unique, 0x10000456, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x49e848` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000045e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x49e84c` | **LOAD** | `(register, 0x5260, 4)` | `(const, 0x1b1, 4), (unique, 0x100007e8, 8)` | Load value from memory address |
| 239 | `0x49e84c` | **LOAD** | `(register, 0x52a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 240 | `0x49e84c` | **PTRSUB** | `(unique, 0x1000046e, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x49e84c` | **PTRSUB** | `(unique, 0x10000476, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x49e84c` | **PTRSUB** | `(unique, 0x100007e8, 8)` | `(unique, 0x1000046e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x49e84c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000476, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x49e850` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0x100007f8, 8)` | Load value from memory address |
| 245 | `0x49e850` | **LOAD** | `(register, 0x5240, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 246 | `0x49e850` | **PTRSUB** | `(unique, 0x10000486, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x49e850` | **PTRSUB** | `(unique, 0x1000048e, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x49e850` | **PTRSUB** | `(unique, 0x100007f8, 8)` | `(unique, 0x10000486, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x49e850` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000048e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x49e854` | **BRANCH** | `` | `(ram, 0x49e87c, 1)` | Unconditional jump to target address |
| 251 | `0x49e854` | **COPY** | `(unique, 0x10000a9a, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 252 | `0x49e854` | **COPY** | `(unique, 0x10000ab6, 4)` | `(register, 0x50c0, 4)` | Direct copy/assignment of a value |
| 253 | `0x49e858` | **LOAD** | `(unique, 0x48800, 4)` | `(const, 0x1b1, 4), (unique, 0x1000049e, 8)` | Load value from memory address |
| 254 | `0x49e858` | **INT_SEXT** | `(unique, 0x48a00, 8)` | `(unique, 0x48800, 4)` | Sign-extend integer to a larger bit-width |
| 255 | `0x49e858` | **LOAD** | `(unique, 0x48c00, 4)` | `(const, 0x1b1, 4), (unique, 0x48b00, 8)` | Load value from memory address |
| 256 | `0x49e858` | **INT_SEXT** | `(unique, 0x48e00, 8)` | `(unique, 0x48c00, 4)` | Sign-extend integer to a larger bit-width |
| 257 | `0x49e858` | **PTRSUB** | `(unique, 0x1000049e, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x49e858` | **PTRSUB** | `(unique, 0x48b00, 8)` | `(register, 0x4010, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x49e85c` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 260 | `0x49e85c` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 261 | `0x49e85c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x49e864` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4008, 8), (unique, 0x48a00, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 263 | `0x49e868` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4008, 8), (unique, 0x48e00, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 264 | `0x49e86c` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x4008, 8), (register, 0x4050, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 265 | `0x49e870` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000808, 8)` | Load value from memory address |
| 266 | `0x49e870` | **LOAD** | `(register, 0x5220, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 267 | `0x49e870` | **PTRSUB** | `(unique, 0x100004ce, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x49e870` | **PTRSUB** | `(unique, 0x100004d6, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x49e870` | **PTRSUB** | `(unique, 0x10000808, 8)` | `(unique, 0x100004ce, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x49e870` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100004d6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x49e874` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0x10000818, 8)` | Load value from memory address |
| 272 | `0x49e874` | **LOAD** | `(register, 0x5240, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 273 | `0x49e874` | **PTRSUB** | `(unique, 0x100004e6, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x49e874` | **PTRSUB** | `(unique, 0x100004ee, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x49e874` | **PTRSUB** | `(unique, 0x10000818, 8)` | `(unique, 0x100004e6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x49e874` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100004ee, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x49e878` | **LOAD** | `(register, 0x5260, 4)` | `(const, 0x1b1, 4), (unique, 0x10000828, 8)` | Load value from memory address |
| 278 | `0x49e878` | **LOAD** | `(register, 0x52a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 279 | `0x49e878` | **PTRSUB** | `(unique, 0x100004fe, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x49e878` | **PTRSUB** | `(unique, 0x10000506, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x49e878` | **PTRSUB** | `(unique, 0x10000828, 8)` | `(unique, 0x100004fe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x49e878` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000506, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x49e878` | **COPY** | `(unique, 0x10000a96, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 284 | `0x49e878` | **COPY** | `(unique, 0x10000ab2, 4)` | `(register, 0x50c0, 4)` | Direct copy/assignment of a value |
| 285 | `0x49e884` | **FLOAT_SUB** | `(register, 0x5340, 4)` | `(register, 0x5240, 4), (register, 0x5220, 4)` | Floating-point subtraction |
| 286 | `0x49e884` | **MULTIEQUAL** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (register, 0x50e0, 4), (register, 0x50e0, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x49e884` | **MULTIEQUAL** | `(register, 0x5200, 4)` | `(register, 0x5200, 4), (register, 0x5200, 4), (register, 0x5200, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 288 | `0x49e884` | **MULTIEQUAL** | `(register, 0x5220, 4)` | `(register, 0x5220, 4), (register, 0x5220, 4), (register, 0x5220, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 289 | `0x49e884` | **MULTIEQUAL** | `(register, 0x5240, 4)` | `(register, 0x5240, 4), (register, 0x5240, 4), (register, 0x5240, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 290 | `0x49e884` | **MULTIEQUAL** | `(register, 0x5260, 4)` | `(register, 0x5260, 4), (register, 0x5260, 4), (register, 0x5260, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 291 | `0x49e884` | **MULTIEQUAL** | `(register, 0x52a0, 4)` | `(register, 0x52a0, 4), (register, 0x52a0, 4), (register, 0x52a0, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 292 | `0x49e884` | **MULTIEQUAL** | `(register, 0x52c0, 4)` | `(unique, 0x10000a92, 4), (unique, 0x10000a96, 4), (unique, 0x10000a9a...` | SSA phi-node: merge values from multiple control-flow paths |
| 293 | `0x49e884` | **MULTIEQUAL** | `(register, 0x5280, 4)` | `(unique, 0x10000aae, 4), (unique, 0x10000ab2, 4), (unique, 0x10000ab6...` | SSA phi-node: merge values from multiple control-flow paths |
| 294 | `0x49e888` | **FLOAT_SUB** | `(register, 0x5300, 4)` | `(register, 0x5280, 4), (register, 0x50e0, 4)` | Floating-point subtraction |
| 295 | `0x49e88c` | **FLOAT_SUB** | `(register, 0x5320, 4)` | `(register, 0x5200, 4), (register, 0x50e0, 4)` | Floating-point subtraction |
| 296 | `0x49e890` | **FLOAT_SUB** | `(register, 0x52e0, 4)` | `(register, 0x52c0, 4), (register, 0x5220, 4)` | Floating-point subtraction |
| 297 | `0x49e894` | **FLOAT_MULT** | `(register, 0x5340, 4)` | `(register, 0x5300, 4), (register, 0x5340, 4)` | Floating-point multiplication |
| 298 | `0x49e898` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x52e0, 4), (register, 0x5320, 4)` | Floating-point multiplication |
| 299 | `0x49e898` | **FLOAT_SUB** | `(register, 0x5320, 4)` | `(unique, 0x199c00, 4), (register, 0x5340, 4)` | Floating-point subtraction |
| 300 | `0x49e89c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5320, 4), (const, 0x0, 4)` | Floating-point less-than |
| 301 | `0x49e8a0` | **CBRANCH** | `` | `(ram, 0x49e8ac, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 302 | `0x49e8a8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 303 | `0x49e8a8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 304 | `0x49e8ac` | **FLOAT_SUB** | `(register, 0x5220, 4)` | `(register, 0x52a0, 4), (register, 0x5220, 4)` | Floating-point subtraction |
| 305 | `0x49e8b0` | **FLOAT_SUB** | `(register, 0x50e0, 4)` | `(register, 0x5260, 4), (register, 0x50e0, 4)` | Floating-point subtraction |
| 306 | `0x49e8b4` | **FLOAT_MULT** | `(register, 0x5220, 4)` | `(register, 0x5300, 4), (register, 0x5220, 4)` | Floating-point multiplication |
| 307 | `0x49e8b8` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x52e0, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 308 | `0x49e8b8` | **FLOAT_SUB** | `(register, 0x50e0, 4)` | `(unique, 0x199c00, 4), (register, 0x5220, 4)` | Floating-point subtraction |
| 309 | `0x49e8c0` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x50e0, 4)` | Floating-point less-than |
| 310 | `0x49e8c0` | **CBRANCH** | `` | `(ram, 0x49e8cc, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 311 | `0x49e8c8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 312 | `0x49e8c8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 313 | `0x49e8cc` | **FLOAT_SUB** | `(register, 0x50e0, 4)` | `(register, 0x5260, 4), (register, 0x5200, 4)` | Floating-point subtraction |
| 314 | `0x49e8d0` | **FLOAT_SUB** | `(register, 0x5220, 4)` | `(register, 0x52c0, 4), (register, 0x5240, 4)` | Floating-point subtraction |
| 315 | `0x49e8d4` | **FLOAT_SUB** | `(register, 0x5240, 4)` | `(register, 0x52a0, 4), (register, 0x5240, 4)` | Floating-point subtraction |
| 316 | `0x49e8d8` | **FLOAT_SUB** | `(register, 0x5200, 4)` | `(register, 0x5280, 4), (register, 0x5200, 4)` | Floating-point subtraction |
| 317 | `0x49e8dc` | **FLOAT_MULT** | `(register, 0x5200, 4)` | `(register, 0x5200, 4), (register, 0x5240, 4)` | Floating-point multiplication |
| 318 | `0x49e8e0` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5220, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 319 | `0x49e8e0` | **FLOAT_SUB** | `(register, 0x50e0, 4)` | `(unique, 0x199c00, 4), (register, 0x5200, 4)` | Floating-point subtraction |
| 320 | `0x49e8e4` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x50e0, 4)` | Floating-point less-than-or-equal |
| 321 | `0x49e8e8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 322 | `0x49e8ec` | **CBRANCH** | `` | `(ram, 0x49e994, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 323 | `0x49e8f0` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (register, 0x4028, 8)` | Load value from memory address |
| 324 | `0x49e8f4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5060, 4), (register, 0x50e0, 4)` | Floating-point less-than |
| 325 | `0x49e8f8` | **CBRANCH** | `` | `(ram, 0x49e994, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 326 | `0x49e8fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000092a, 8), (register, 0x50c0, 4)` | Store value to memory address |
| 327 | `0x49e8fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50a0, 4)` | Store value to memory address |
| 328 | `0x49e8fc` | **PTRSUB** | `(unique, 0x10000516, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 329 | `0x49e8fc` | **PTRSUB** | `(unique, 0x1000051e, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 330 | `0x49e8fc` | **PTRSUB** | `(unique, 0x10000838, 8)` | `(unique, 0x10000516, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 331 | `0x49e8fc` | **PTRSUB** | `(unique, 0x10000840, 8)` | `(unique, 0x1000051e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 332 | `0x49e8fc` | **PTRSUB** | `(unique, 0x1000092a, 8)` | `(unique, 0x10000838, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 333 | `0x49e8fc` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000840, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 334 | `0x49e900` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5080, 4)` | Store value to memory address |
| 335 | `0x49e900` | **PTRSUB** | `(unique, 0x1000052e, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 336 | `0x49e900` | **PTRSUB** | `(unique, 0x10000850, 8)` | `(unique, 0x1000052e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 337 | `0x49e900` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000850, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 338 | `0x49e904` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000860, 8), (register, 0x5000, 4)` | Store value to memory address |
| 339 | `0x49e904` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 340 | `0x49e904` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4020, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 341 | `0x49e904` | **PTRSUB** | `(unique, 0x10000546, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 342 | `0x49e904` | **PTRSUB** | `(unique, 0x1000054e, 8)` | `(register, 0x4020, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 343 | `0x49e904` | **PTRSUB** | `(unique, 0x10000860, 8)` | `(unique, 0x10000546, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 344 | `0x49e904` | **PTRSUB** | `(unique, 0x10000868, 8)` | `(unique, 0x1000054e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 345 | `0x49e904` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000868, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 346 | `0x49e908` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 347 | `0x49e908` | **PTRSUB** | `(unique, 0x1000055e, 8)` | `(register, 0x4020, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 348 | `0x49e908` | **PTRSUB** | `(unique, 0x10000878, 8)` | `(unique, 0x1000055e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 349 | `0x49e908` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000878, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 350 | `0x49e90c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 351 | `0x49e90c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4010, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 352 | `0x49e910` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 353 | `0x49e910` | **PTRSUB** | `(unique, 0x10000576, 8)` | `(register, 0x4020, 8), (const, 0x23, 8)` | Pointer subtraction or struct field offset access |
| 354 | `0x49e910` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000576, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 355 | `0x49e914` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000058e, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 356 | `0x49e914` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4020, 8), (const, 0x23, 8)` | Pointer subtraction or struct field offset access |
| 357 | `0x49e914` | **PTRSUB** | `(unique, 0x1000058e, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 358 | `0x49e918` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 359 | `0x49e918` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4010, 8), (const, 0xd, 8)` | Pointer subtraction or struct field offset access |
| 360 | `0x49e91c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000972, 8), (const, 0x0, 1)` | Store value to memory address |
| 361 | `0x49e91c` | **PTRSUB** | `(unique, 0x1000096a, 8)` | `(register, 0x4020, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 362 | `0x49e91c` | **PTRSUB** | `(unique, 0x10000972, 8)` | `(unique, 0x1000096a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 363 | `0x49e91c` | **PTRSUB** | `(unique, 0x1000097a, 8)` | `(register, 0x4020, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 364 | `0x49e91c` | **PTRSUB** | `(unique, 0x10000982, 8)` | `(unique, 0x1000097a, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 365 | `0x49e91c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000982, 8), (const, 0x0, 1)` | Store value to memory address |
| 366 | `0x49e920` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 367 | `0x49e920` | **PTRSUB** | `(unique, 0x100005a6, 8)` | `(register, 0x4020, 8), (const, 0x23, 8)` | Pointer subtraction or struct field offset access |
| 368 | `0x49e920` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100005a6, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 369 | `0x49e924` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4030, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 370 | `0x49e924` | **CBRANCH** | `` | `(ram, 0x49e98c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 371 | `0x49e928` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0x100005b6, 8)` | Load value from memory address |
| 372 | `0x49e928` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 373 | `0x49e928` | **PTRSUB** | `(unique, 0x100005b6, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 374 | `0x49e930` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4008, 8), (register, 0x4040, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 375 | `0x49e934` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 376 | `0x49e934` | **PTRSUB** | `(unique, 0x100005c6, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 377 | `0x49e934` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005c6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 378 | `0x49e938` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 379 | `0x49e938` | **PTRSUB** | `(unique, 0x100005d6, 8)` | `(register, 0x4030, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 380 | `0x49e938` | **PTRSUB** | `(unique, 0x100008a0, 8)` | `(unique, 0x100005d6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 381 | `0x49e938` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100008a0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 382 | `0x49e93c` | **PTRSUB** | `(unique, 0x1000098a, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 383 | `0x49e93c` | **PTRSUB** | `(unique, 0x10000992, 8)` | `(unique, 0x1000098a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 384 | `0x49e93c` | **PTRSUB** | `(unique, 0x1000099a, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 385 | `0x49e93c` | **PTRSUB** | `(unique, 0x100009a2, 8)` | `(unique, 0x1000099a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 386 | `0x49e93c` | **LOAD** | `(unique, 0x100009aa, 4)` | `(const, 0x1b1, 4), (unique, 0x10000992, 8)` | Load value from memory address |
| 387 | `0x49e93c` | **LOAD** | `(unique, 0x100009ae, 4)` | `(const, 0x1b1, 4), (unique, 0x100009a2, 8)` | Load value from memory address |
| 388 | `0x49e940` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100009c2, 8), (unique, 0x100009aa, 4)` | Store value to memory address |
| 389 | `0x49e940` | **PTRSUB** | `(unique, 0x100009b2, 8)` | `(register, 0x4030, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 390 | `0x49e940` | **PTRSUB** | `(unique, 0x100009ba, 8)` | `(unique, 0x100009b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 391 | `0x49e940` | **PTRSUB** | `(unique, 0x100009c2, 8)` | `(unique, 0x100009ba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 392 | `0x49e940` | **PTRSUB** | `(unique, 0x100009ca, 8)` | `(register, 0x4030, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 393 | `0x49e940` | **PTRSUB** | `(unique, 0x100009d2, 8)` | `(unique, 0x100009ca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 394 | `0x49e940` | **PTRSUB** | `(unique, 0x100009da, 8)` | `(unique, 0x100009d2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 395 | `0x49e940` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100009da, 8), (unique, 0x100009ae, 4)` | Store value to memory address |
| 396 | `0x49e944` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 397 | `0x49e944` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 398 | `0x49e944` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 399 | `0x49e94c` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4008, 8), (register, 0x4040, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 400 | `0x49e950` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 401 | `0x49e950` | **PTRSUB** | `(unique, 0x10000606, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 402 | `0x49e950` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000606, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 403 | `0x49e954` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 404 | `0x49e954` | **PTRSUB** | `(unique, 0x10000616, 8)` | `(register, 0x4030, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 405 | `0x49e954` | **PTRSUB** | `(unique, 0x100008c0, 8)` | `(unique, 0x10000616, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 406 | `0x49e954` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100008c0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 407 | `0x49e958` | **PTRSUB** | `(unique, 0x100009e2, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 408 | `0x49e958` | **PTRSUB** | `(unique, 0x100009ea, 8)` | `(unique, 0x100009e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 409 | `0x49e958` | **PTRSUB** | `(unique, 0x100009f2, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 410 | `0x49e958` | **PTRSUB** | `(unique, 0x100009fa, 8)` | `(unique, 0x100009f2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 411 | `0x49e958` | **LOAD** | `(unique, 0x10000a02, 4)` | `(const, 0x1b1, 4), (unique, 0x100009ea, 8)` | Load value from memory address |
| 412 | `0x49e958` | **LOAD** | `(unique, 0x10000a06, 4)` | `(const, 0x1b1, 4), (unique, 0x100009fa, 8)` | Load value from memory address |
| 413 | `0x49e95c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a1a, 8), (unique, 0x10000a02, 4)` | Store value to memory address |
| 414 | `0x49e95c` | **PTRSUB** | `(unique, 0x10000a0a, 8)` | `(register, 0x4030, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 415 | `0x49e95c` | **PTRSUB** | `(unique, 0x10000a12, 8)` | `(unique, 0x10000a0a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 416 | `0x49e95c` | **PTRSUB** | `(unique, 0x10000a1a, 8)` | `(unique, 0x10000a12, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 417 | `0x49e95c` | **PTRSUB** | `(unique, 0x10000a22, 8)` | `(register, 0x4030, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 418 | `0x49e95c` | **PTRSUB** | `(unique, 0x10000a2a, 8)` | `(unique, 0x10000a22, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 419 | `0x49e95c` | **PTRSUB** | `(unique, 0x10000a32, 8)` | `(unique, 0x10000a2a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 420 | `0x49e95c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a32, 8), (unique, 0x10000a06, 4)` | Store value to memory address |
| 421 | `0x49e960` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 422 | `0x49e960` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 423 | `0x49e960` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 424 | `0x49e968` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4008, 8), (register, 0x4040, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 425 | `0x49e96c` | **PTRSUB** | `(unique, 0x10000a3a, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 426 | `0x49e96c` | **PTRSUB** | `(unique, 0x10000a42, 8)` | `(unique, 0x10000a3a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 427 | `0x49e96c` | **PTRSUB** | `(unique, 0x10000a4a, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 428 | `0x49e96c` | **PTRSUB** | `(unique, 0x10000a52, 8)` | `(unique, 0x10000a4a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 429 | `0x49e96c` | **LOAD** | `(unique, 0x10000a5a, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a42, 8)` | Load value from memory address |
| 430 | `0x49e96c` | **LOAD** | `(unique, 0x10000a5e, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a52, 8)` | Load value from memory address |
| 431 | `0x49e970` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a72, 8), (unique, 0x10000a5a, 4)` | Store value to memory address |
| 432 | `0x49e970` | **PTRSUB** | `(unique, 0x10000a62, 8)` | `(register, 0x4030, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 433 | `0x49e970` | **PTRSUB** | `(unique, 0x10000a6a, 8)` | `(unique, 0x10000a62, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 434 | `0x49e970` | **PTRSUB** | `(unique, 0x10000a72, 8)` | `(unique, 0x10000a6a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 435 | `0x49e970` | **PTRSUB** | `(unique, 0x10000a7a, 8)` | `(register, 0x4030, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 436 | `0x49e970` | **PTRSUB** | `(unique, 0x10000a82, 8)` | `(unique, 0x10000a7a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 437 | `0x49e970` | **PTRSUB** | `(unique, 0x10000a8a, 8)` | `(unique, 0x10000a82, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 438 | `0x49e970` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a8a, 8), (unique, 0x10000a5e, 4)` | Store value to memory address |
| 439 | `0x49e974` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 440 | `0x49e974` | **PTRSUB** | `(unique, 0x10000666, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 441 | `0x49e974` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000666, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 442 | `0x49e97c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 443 | `0x49e97c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4030, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 444 | `0x49e980` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 445 | `0x49e980` | **PTRSUB** | `(unique, 0x1000067e, 8)` | `(register, 0x4030, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 446 | `0x49e980` | **PTRSUB** | `(unique, 0x100008d8, 8)` | `(unique, 0x1000067e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 447 | `0x49e980` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100008d8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 448 | `0x49e984` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 449 | `0x49e984` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4010, 8), (const, 0xd, 8)` | Pointer subtraction or struct field offset access |
| 450 | `0x49e988` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4)` | Store value to memory address |
| 451 | `0x49e988` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 452 | `0x49e988` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4030, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 453 | `0x49e98c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 454 | `0x49e990` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4028, 8), (register, 0x5060, 4)` | Store value to memory address |
| 455 | `0x49e994` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 456 | `0x49e994` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 457 | `0x49e994` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |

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
| FLOAT_DIV | Floating-point division |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| STORE | Store value to memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| aVectors | (register, 0x4008, 8) | ? | — | 1308 | 1463 | 155 |
| line | (register, 0x4000, 8) | ? | — | 1272 | 1284 | 12 |
| plane | (register, 0x4018, 8) | ? | — | 1269 | 1286 | 17 |
| triangle | (register, 0x4010, 8) | ? | — | 1287 | 1472 | 185 |
| fCollisionRatio | (register, 0x4028, 8) | ? | — | 359 | 469 | 110 |
| colPoint | (register, 0x4020, 8) | ? | — | 1425 | 1569 | 144 |
| pStoredPoly | (register, 0x4030, 8) | ? | — | 410 | 1607 | 1197 |
| fVar18 | (register, 0x52a0, 4) | ? | — | 269 | 1142 | 873 |
| fVar18 | (register, 0x52a0, 4) | ? | — | 104 | 1142 | 1038 |
| fVar18 | (register, 0x52a0, 4) | ? | — | 523 | 1142 | 619 |
| fVar18 | (register, 0x52a0, 4) | ? | — | 573 | 1142 | 569 |
| fVar18 | (register, 0x52a0, 4) | ? | — | 642 | 1142 | 500 |
| fVar18 | (register, 0x52a0, 4) | ? | — | 693 | 1142 | 449 |
| fVar18 | (register, 0x52a0, 4) | ? | — | 762 | 1142 | 380 |
| fVar18 | (register, 0x52a0, 4) | ? | — | 813 | 1142 | 329 |
| fVar17 | (unique, 0x10000aae, 4) | ? | — | 1208 | 1618 | 410 |
| fVar17 | (unique, 0x10000ab2, 4) | ? | — | 1208 | 1619 | 411 |
| fVar17 | (unique, 0x10000ab6, 4) | ? | — | 1208 | 1620 | 412 |
| fVar17 | (unique, 0x10000aba, 4) | ? | — | 1208 | 1621 | 413 |
| fVar17 | (unique, 0x10000abe, 4) | ? | — | 1208 | 1622 | 414 |
| fVar17 | (unique, 0x10000ac2, 4) | ? | — | 1208 | 1623 | 415 |
| fVar17 | (unique, 0x10000ac6, 4) | ? | — | 1208 | 1624 | 416 |
| fVar17 | (register, 0x5280, 4) | ? | — | 224 | 1208 | 984 |
| fVar17 | (register, 0x5280, 4) | ? | — | 157 | 1618 | 1461 |
| fVar17 | (register, 0x5280, 4) | ? | — | 55 | 157 | 102 |
| fVar19 | (unique, 0x10000a92, 4) | ? | — | 1190 | 1611 | 421 |
| fVar19 | (unique, 0x10000a96, 4) | ? | — | 1190 | 1612 | 422 |
| fVar19 | (unique, 0x10000a9a, 4) | ? | — | 1190 | 1613 | 423 |
| fVar19 | (unique, 0x10000a9e, 4) | ? | — | 1190 | 1614 | 424 |
| fVar19 | (unique, 0x10000aa2, 4) | ? | — | 1190 | 1615 | 425 |
| fVar19 | (unique, 0x10000aa6, 4) | ? | — | 1190 | 1616 | 426 |
| fVar19 | (unique, 0x10000aaa, 4) | ? | — | 1190 | 1617 | 427 |
| fVar19 | (register, 0x52c0, 4) | ? | — | 234 | 1190 | 956 |
| fVar19 | (register, 0x52c0, 4) | ? | — | 94 | 1611 | 1517 |
| fVar14 | (register, 0x5220, 4) | ? | — | 219 | 1064 | 845 |
| fVar14 | (register, 0x5220, 4) | ? | — | 139 | 1064 | 925 |
| fVar14 | (register, 0x5220, 4) | ? | — | 499 | 1064 | 565 |
| fVar14 | (register, 0x5220, 4) | ? | — | 561 | 1064 | 503 |
| fVar14 | (register, 0x5220, 4) | ? | — | 618 | 1064 | 446 |
| fVar14 | (register, 0x5220, 4) | ? | — | 681 | 1064 | 383 |
| fVar14 | (register, 0x5220, 4) | ? | — | 738 | 1064 | 326 |
| fVar14 | (register, 0x5220, 4) | ? | — | 801 | 1064 | 263 |
| fVar14 | (register, 0x5220, 4) | ? | — | 25 | 139 | 114 |
| fVar13 | (register, 0x5200, 4) | ? | — | 229 | 1044 | 815 |
| fVar13 | (register, 0x5200, 4) | ? | — | 152 | 1044 | 892 |
| fVar13 | (register, 0x5200, 4) | ? | — | 505 | 1044 | 539 |
| fVar13 | (register, 0x5200, 4) | ? | — | 579 | 1044 | 465 |
| fVar13 | (register, 0x5200, 4) | ? | — | 624 | 1044 | 420 |
| fVar13 | (register, 0x5200, 4) | ? | — | 699 | 1044 | 345 |
| fVar13 | (register, 0x5200, 4) | ? | — | 744 | 1044 | 300 |
| fVar13 | (register, 0x5200, 4) | ? | — | 819 | 1044 | 225 |
| fVar16 | (register, 0x5260, 4) | ? | — | 274 | 1104 | 830 |
| fVar16 | (register, 0x5260, 4) | ? | — | 60 | 1104 | 1044 |
| fVar16 | (register, 0x5260, 4) | ? | — | 517 | 1104 | 587 |
| fVar16 | (register, 0x5260, 4) | ? | — | 567 | 1104 | 537 |
| fVar16 | (register, 0x5260, 4) | ? | — | 636 | 1104 | 468 |
| fVar16 | (register, 0x5260, 4) | ? | — | 687 | 1104 | 417 |
| fVar16 | (register, 0x5260, 4) | ? | — | 756 | 1104 | 348 |
| fVar16 | (register, 0x5260, 4) | ? | — | 807 | 1104 | 297 |
| fVar15 | (register, 0x5240, 4) | ? | — | 219 | 1084 | 865 |
| fVar15 | (register, 0x5240, 4) | ? | — | 129 | 1084 | 955 |
| fVar15 | (register, 0x5240, 4) | ? | — | 511 | 1084 | 573 |
| fVar15 | (register, 0x5240, 4) | ? | — | 585 | 1084 | 499 |
| fVar15 | (register, 0x5240, 4) | ? | — | 630 | 1084 | 454 |
| fVar15 | (register, 0x5240, 4) | ? | — | 705 | 1084 | 379 |
| fVar15 | (register, 0x5240, 4) | ? | — | 750 | 1084 | 334 |
| fVar15 | (register, 0x5240, 4) | ? | — | 825 | 1084 | 259 |
| fVar15 | (register, 0x5240, 4) | ? | — | 31 | 129 | 98 |
| fVar10 | (register, 0x5080, 4) | ? | — | 191 | 1622 | 1431 |
| fVar9 | (register, 0x5080, 4) | ? | — | 13 | 187 | 174 |
| fVar9 | (register, 0x50c0, 4) | ? | — | 187 | 1620 | 1433 |
| fVar12 | (register, 0x50e0, 4) | ? | — | 224 | 1020 | 796 |
| fVar12 | (register, 0x50e0, 4) | ? | — | 49 | 1020 | 971 |
| fVar12 | (register, 0x50e0, 4) | ? | — | 493 | 1020 | 527 |
| fVar12 | (register, 0x50e0, 4) | ? | — | 555 | 1020 | 465 |
| fVar12 | (register, 0x50e0, 4) | ? | — | 612 | 1020 | 408 |
| fVar12 | (register, 0x50e0, 4) | ? | — | 675 | 1020 | 345 |
| fVar12 | (register, 0x50e0, 4) | ? | — | 732 | 1020 | 288 |
| fVar12 | (register, 0x50e0, 4) | ? | — | 795 | 1020 | 225 |
| fVar11 | (register, 0x50a0, 4) | ? | — | 189 | 1624 | 1435 |
| fVar11 | (register, 0x50a0, 4) | ? | — | 19 | 189 | 170 |
| fVar6 | (register, 0x5020, 4) | ? | — | 7 | 387 | 380 |
| fVar5 | (register, 0x5000, 4) | ? | — | 1 | 385 | 384 |
| fVar8 | (register, 0x5060, 4) | ? | — | 43 | 134 | 91 |
| fVar8 | (register, 0x5060, 4) | ? | — | 171 | 1238 | 1067 |
| fVar7 | (register, 0x5040, 4) | ? | — | 37 | 389 | 352 |
| uVar2 | (unique, 0x4a100, 1) | ? | — | 391 | 399 | 8 |
| uVar2 | (unique, 0x4a100, 1) | ? | — | 401 | 409 | 8 |
| RVar1 | (unique, 0x48f00, 4) | ? | — | 454 | 461 | 7 |
| RVar1 | (unique, 0x100009ae, 4) | ? | — | 1577 | 1584 | 7 |
| RVar1 | (unique, 0x10000a06, 4) | ? | — | 1590 | 1597 | 7 |
| RVar1 | (unique, 0x10000a5e, 4) | ? | — | 1603 | 1610 | 7 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 1446 | 1574 | 128 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 1454 | 1587 | 133 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 1463 | 1600 | 137 |
| bVar3 | (register, 0x4000, 1) | ? | — | 978 | 1268 | 290 |
| bVar3 | (register, 0x4000, 1) | ? | — | 1266 | 1268 | 2 |
| bVar3 | (register, 0x4000, 1) | ? | — | 1267 | 1268 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| aVectors | CollisionVector * | 1 |
| line | CColLine * | 1 |
| plane | CColTrianglePlane * | 1 |
| triangle | CColTriangle * | 1 |
| fCollisionRatio | float * | 1 |
| colPoint | CColPoint * | 1 |
| pStoredPoly | CStoredCollPoly * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar18 | (register, 0x52a0, 4) | 0x49e884 | FLOAT_SUB@0x49e8ac, FLOAT_SUB@0x49e8d4 |
| fVar17 | (register, 0x5280, 4) | 0x49e884 | FLOAT_SUB@0x49e888, FLOAT_SUB@0x49e8d8 |
| fVar19 | (register, 0x52c0, 4) | 0x49e884 | FLOAT_SUB@0x49e890, FLOAT_SUB@0x49e8d0 |
| fVar14 | (register, 0x5220, 4) | 0x49e884 | FLOAT_SUB@0x49e884, FLOAT_SUB@0x49e890, FLOAT_SUB@0x49e8ac |
| fVar13 | (register, 0x5200, 4) | 0x49e884 | FLOAT_SUB@0x49e88c, FLOAT_SUB@0x49e8cc, FLOAT_SUB@0x49e8d8 |
| fVar16 | (register, 0x5260, 4) | 0x49e884 | FLOAT_SUB@0x49e8b0, FLOAT_SUB@0x49e8cc |
| fVar15 | (register, 0x5240, 4) | 0x49e884 | FLOAT_SUB@0x49e884, FLOAT_SUB@0x49e8d0, FLOAT_SUB@0x49e8d4 |
| fVar12 | (register, 0x50e0, 4) | 0x49e884 | FLOAT_SUB@0x49e888, FLOAT_SUB@0x49e88c, FLOAT_SUB@0x49e8b0 |
| bVar3 | (register, 0x4000, 1) | 0x49e994 | COPY@0x49e994 |

### SSA Def-Use Graph

Nodes: 98 | Edges: 336

## Decompiler AST

Nodes: 936 | Edges: 935

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x49e6bc | — |
| block_1 | BlockNode | B1 | 0x49e708 | — |
| block_2 | BlockNode | B2 | 0x49e710 | — |
| block_3 | BlockNode | B3 | 0x49e858 | — |
| block_4 | BlockNode | B4 | 0x49e830 | — |
| block_5 | BlockNode | B5 | 0x49e7f4 | — |
| block_6 | BlockNode | B6 | 0x49e7c0 | — |
| block_7 | BlockNode | B7 | 0x49e790 | — |
| block_8 | BlockNode | B8 | 0x49e764 | — |
| block_9 | BlockNode | B9 | 0x49e884 | — |
| block_10 | BlockNode | B10 | 0x49e8ac | — |
| block_11 | BlockNode | B11 | 0x49e8cc | — |
| block_12 | BlockNode | B12 | 0x49e8f0 | — |
| block_13 | BlockNode | B13 | 0x49e8fc | — |
| block_14 | BlockNode | B14 | 0x49e928 | — |
| block_15 | BlockNode | B15 | 0x49e98c | — |
| block_16 | BlockNode | B16 | 0x49e994 | — |
| block_17 | BlockNode | B17 | 0x49e8c4 | — |
| block_18 | BlockNode | B18 | 0x49e8a4 | — |
| stmt_0 | StmtNode | load | 0x49e6bc | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100008ea, 8) | — | — |
| stmt_2 | StmtNode | load | 0x49e6bc | 1 |
| expr_3 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x49e6bc | 2 |
| expr_5 | ExprNode | (unique, 0x10000056, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x49e6bc | 3 |
| expr_7 | ExprNode | (unique, 0x1000005e, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x49e6bc | 4 |
| expr_9 | ExprNode | (unique, 0x100006a0, 8) (unique, 0x10000056, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x49e6bc | 5 |
| expr_11 | ExprNode | (unique, 0x100006a8, 8) (unique, 0x1000005e, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x49e6bc | 6 |
| expr_13 | ExprNode | (unique, 0x100008ea, 8) (unique, 0x100006a0, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x49e6bc | 7 |
| expr_15 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100006a8, 8), (const, 0x4, 8) | — | — |
| stmt_16 | StmtNode | load | 0x49e6c0 | 8 |
| expr_17 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x100008fa, 8) | — | — |
| stmt_18 | StmtNode | load | 0x49e6c0 | 9 |
| expr_19 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x49e6c0 | 10 |
| expr_21 | ExprNode | (unique, 0x1000006e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x49e6c0 | 11 |
| expr_23 | ExprNode | (unique, 0x10000076, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x49e6c0 | 12 |
| expr_25 | ExprNode | (unique, 0x100006b8, 8) (unique, 0x1000006e, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x49e6c0 | 13 |
| expr_27 | ExprNode | (unique, 0x100006c0, 8) (unique, 0x10000076, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x49e6c0 | 14 |
| expr_29 | ExprNode | (unique, 0x100008fa, 8) (unique, 0x100006b8, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x49e6c0 | 15 |
| expr_31 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100006c0, 8), (const, 0x4, 8) | — | — |
| stmt_32 | StmtNode | load | 0x49e6c4 | 16 |
| expr_33 | ExprNode | (register, 0x5220, 4) (const, 0x1b1, 4), (unique, 0x100006d0, 8) | — | — |
| stmt_34 | StmtNode | load | 0x49e6c4 | 17 |
| expr_35 | ExprNode | (register, 0x5240, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x49e6c4 | 18 |
| expr_37 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x49e6c4 | 19 |
| expr_39 | ExprNode | (unique, 0x1000008e, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x49e6c4 | 20 |
| expr_41 | ExprNode | (unique, 0x10000096, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x49e6c4 | 21 |
| expr_43 | ExprNode | (unique, 0x100006d0, 8) (unique, 0x1000008e, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x49e6c4 | 22 |
| expr_45 | ExprNode | (unique, 0x100006d8, 8) (unique, 0x10000096, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x49e6c4 | 23 |
| expr_47 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100006d8, 8), (const, 0x4, 8) | — | — |
| stmt_48 | StmtNode | load | 0x49e6c8 | 24 |
| expr_49 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_50 | StmtNode | load | 0x49e6c8 | 25 |
| expr_51 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x49e6c8 | 26 |
| expr_53 | ExprNode | (unique, 0x100000a6, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x49e6c8 | 27 |
| expr_55 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4018, 8), (const, 0xc, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x49e6c8 | 28 |
| expr_57 | ExprNode | (unique, 0x100006e8, 8) (unique, 0x100000a6, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x49e6c8 | 29 |
| expr_59 | ExprNode | (unique, 0xef00, 8) (unique, 0x100006e8, 8), (const, 0x8, 8) | — | — |
| stmt_60 | StmtNode | load | 0x49e6cc | 30 |
| expr_61 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x49e6cc | 31 |
| expr_63 | ExprNode | (unique, 0x100000be, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x49e6cc | 32 |
| expr_65 | ExprNode | (unique, 0x100006f8, 8) (unique, 0x100000be, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x49e6cc | 33 |
| expr_67 | ExprNode | (unique, 0xc000, 8) (unique, 0x100006f8, 8), (const, 0x8, 8) | — | — |
| stmt_68 | StmtNode | load | 0x49e6d0 | 34 |
| expr_69 | ExprNode | (register, 0x5280, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x49e6d0 | 35 |
| expr_71 | ExprNode | (unique, 0x100000ce, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x49e6d0 | 36 |
| expr_73 | ExprNode | (unique, 0x10000708, 8) (unique, 0x100000ce, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x49e6d0 | 37 |
| expr_75 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000708, 8), (const, 0x8, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x49e6d4 | 38 |
| expr_77 | ExprNode | (register, 0x5260, 4) (register, 0x5000, 4), (register, 0x5080, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x49e6d8 | 39 |
| expr_79 | ExprNode | (register, 0x5200, 4) (register, 0x5020, 4), (register, 0x50a0, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x49e6dc | 40 |
| expr_81 | ExprNode | (register, 0x52a0, 4) (register, 0x5020, 4), (register, 0x5240, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x49e6e0 | 41 |
| expr_83 | ExprNode | (register, 0x50c0, 4) (register, 0x5040, 4), (register, 0x50e0, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x49e6e4 | 42 |
| expr_85 | ExprNode | (register, 0x52c0, 4) (register, 0x5260, 4), (register, 0x5200, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x49e6e8 | 43 |
| expr_87 | ExprNode | (unique, 0x176400, 4) (register, 0x5220, 4), (register, 0x5000, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x49e6e8 | 44 |
| expr_89 | ExprNode | (register, 0x52a0, 4) (register, 0x52a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x49e6ec | 45 |
| expr_91 | ExprNode | (register, 0x52c0, 4) (register, 0x52c0, 4), (register, 0x50c0, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x49e6f0 | 46 |
| expr_93 | ExprNode | (unique, 0x176400, 4) (register, 0x5280, 4), (register, 0x5040, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x49e6f0 | 47 |
| expr_95 | ExprNode | (register, 0x52a0, 4) (register, 0x52a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x49e6f4 | 48 |
| expr_97 | ExprNode | (register, 0x52c0, 4) (register, 0x52c0, 4), (register, 0x5060, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x49e6f8 | 49 |
| expr_99 | ExprNode | (register, 0x52a0, 4) (register, 0x52a0, 4), (register, 0x5060, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x49e6fc | 50 |
| expr_101 | ExprNode | (register, 0x52a0, 4) (register, 0x52c0, 4), (register, 0x52a0, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x49e704 | 51 |
| expr_103 | ExprNode | (unique, 0x2b00, 1) (const, 0x0, 4), (register, 0x52a0, 4) | — | — |
| stmt_104 | StmtNode | branch | 0x49e704 | 52 |
| expr_105 | ExprNode | None (ram, 0x49e710, 1), (unique, 0x2b00, 1) | — | — |
| stmt_106 | StmtNode | return | 0x49e70c | 53 |
| expr_107 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x49e70c | 54 |
| expr_109 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x49e710 | 55 |
| expr_111 | ExprNode | (register, 0x5240, 4) (register, 0x5240, 4), (register, 0x50a0, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x49e714 | 56 |
| expr_113 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5260, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x49e718 | 57 |
| expr_115 | ExprNode | (register, 0x5220, 4) (register, 0x5220, 4), (register, 0x5080, 4) | — | — |
| stmt_116 | StmtNode | load | 0x49e71c | 58 |
| expr_117 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x49e71c | 59 |
| expr_119 | ExprNode | (unique, 0xbc00, 8) (register, 0x4018, 8), (const, 0x10, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x49e720 | 60 |
| expr_121 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5200, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x49e724 | 61 |
| expr_123 | ExprNode | (register, 0x5200, 4) (register, 0x5020, 4), (register, 0x5240, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x49e728 | 62 |
| expr_125 | ExprNode | (register, 0x5280, 4) (register, 0x5280, 4), (register, 0x50e0, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x49e72c | 63 |
| expr_127 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x50c0, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x49e730 | 64 |
| expr_129 | ExprNode | (unique, 0x176400, 4) (register, 0x5220, 4), (register, 0x5000, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x49e730 | 65 |
| expr_131 | ExprNode | (register, 0x50c0, 4) (register, 0x5200, 4), (unique, 0x176400, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x49e734 | 66 |
| expr_133 | ExprNode | (unique, 0x176400, 4) (register, 0x5280, 4), (register, 0x5040, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x49e734 | 67 |
| expr_135 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (unique, 0x176400, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x49e738 | 68 |
| expr_137 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x50c0, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x49e740 | 69 |
| expr_139 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5220, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x49e740 | 70 |
| expr_141 | ExprNode | (register, 0x50c0, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x49e744 | 71 |
| expr_143 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5240, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x49e744 | 72 |
| expr_145 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x49e748 | 73 |
| expr_147 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5280, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x49e748 | 74 |
| expr_149 | ExprNode | (register, 0x5080, 4) (register, 0x50e0, 4), (unique, 0x176400, 4) | — | — |
| stmt_150 | StmtNode | branch | 0x49e760 | 75 |
| expr_151 | ExprNode | None (unique, 0x4a100, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x49e760 | 76 |
| expr_153 | ExprNode | (unique, 0x10000a92, 4) (register, 0x52c0, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x49e760 | 77 |
| expr_155 | ExprNode | (unique, 0x10000aae, 4) (register, 0x5280, 4) | — | — |
| stmt_156 | StmtNode | load | 0x49e764 | 78 |
| expr_157 | ExprNode | (unique, 0x48800, 4) (const, 0x1b1, 4), (unique, 0x100000e6, 8) | — | — |
| stmt_158 | StmtNode | load | 0x49e764 | 79 |
| expr_159 | ExprNode | (unique, 0x48c00, 4) (const, 0x1b1, 4), (unique, 0x48b00, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x49e764 | 80 |
| expr_161 | ExprNode | (unique, 0x100000e6, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x49e764 | 81 |
| expr_163 | ExprNode | (unique, 0x48b00, 8) (register, 0x4010, 8), (const, 0x4, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x49e764 | 82 |
| expr_165 | ExprNode | (unique, 0x1000011e, 8) (unique, 0x48800, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x49e764 | 83 |
| expr_167 | ExprNode | (unique, 0x10000126, 8) (unique, 0x48800, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x49e764 | 84 |
| expr_169 | ExprNode | (unique, 0x1000014e, 8) (unique, 0x48c00, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x49e764 | 85 |
| expr_171 | ExprNode | (unique, 0x10000156, 8) (unique, 0x48c00, 4) | — | — |
| stmt_172 | StmtNode | load | 0x49e768 | 86 |
| expr_173 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x49e768 | 87 |
| expr_175 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0x8, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x49e768 | 88 |
| expr_177 | ExprNode | (register, 0x4050, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x49e768 | 89 |
| expr_179 | ExprNode | (register, 0x4050, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_180 | StmtNode | load | 0x49e77c | 90 |
| expr_181 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_182 | StmtNode | load | 0x49e77c | 91 |
| expr_183 | ExprNode | (register, 0x5220, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x49e77c | 92 |
| expr_185 | ExprNode | (unique, 0x1000017e, 8) (register, 0x4008, 8), (unique, 0x1000011e, 8), (cons... | — | — |
| stmt_186 | StmtNode | assignment | 0x49e77c | 93 |
| expr_187 | ExprNode | (unique, 0x10000186, 8) (unique, 0x1000017e, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x49e77c | 94 |
| expr_189 | ExprNode | (unique, 0x10000196, 8) (register, 0x4008, 8), (unique, 0x10000126, 8), (cons... | — | — |
| stmt_190 | StmtNode | assignment | 0x49e77c | 95 |
| expr_191 | ExprNode | (unique, 0x1000019e, 8) (unique, 0x10000196, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x49e77c | 96 |
| expr_193 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000186, 8), (const, 0x4, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x49e77c | 97 |
| expr_195 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000019e, 8), (const, 0x8, 8) | — | — |
| stmt_196 | StmtNode | load | 0x49e780 | 98 |
| expr_197 | ExprNode | (register, 0x5260, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_198 | StmtNode | load | 0x49e780 | 99 |
| expr_199 | ExprNode | (register, 0x52a0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x49e780 | 100 |
| expr_201 | ExprNode | (unique, 0x100001ae, 8) (register, 0x4008, 8), (unique, 0x1000014e, 8), (cons... | — | — |
| stmt_202 | StmtNode | assignment | 0x49e780 | 101 |
| expr_203 | ExprNode | (unique, 0x100001b6, 8) (unique, 0x100001ae, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x49e780 | 102 |
| expr_205 | ExprNode | (unique, 0x100001c6, 8) (register, 0x4008, 8), (unique, 0x10000156, 8), (cons... | — | — |
| stmt_206 | StmtNode | assignment | 0x49e780 | 103 |
| expr_207 | ExprNode | (unique, 0x100001ce, 8) (unique, 0x100001c6, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x49e780 | 104 |
| expr_209 | ExprNode | (unique, 0xef00, 8) (unique, 0x100001b6, 8), (const, 0x4, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x49e780 | 105 |
| expr_211 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100001ce, 8), (const, 0x8, 8) | — | — |
| stmt_212 | StmtNode | load | 0x49e784 | 106 |
| expr_213 | ExprNode | (register, 0x5200, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_214 | StmtNode | load | 0x49e784 | 107 |
| expr_215 | ExprNode | (register, 0x5240, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x49e784 | 108 |
| expr_217 | ExprNode | (unique, 0x100001de, 8) (register, 0x4008, 8), (register, 0x4050, 8), (const,... | — | — |
| stmt_218 | StmtNode | assignment | 0x49e784 | 109 |
| expr_219 | ExprNode | (unique, 0x100001e6, 8) (unique, 0x100001de, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x49e784 | 110 |
| expr_221 | ExprNode | (unique, 0x100001f6, 8) (register, 0x4008, 8), (register, 0x4050, 8), (const,... | — | — |
| stmt_222 | StmtNode | assignment | 0x49e784 | 111 |
| expr_223 | ExprNode | (unique, 0x100001fe, 8) (unique, 0x100001f6, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x49e784 | 112 |
| expr_225 | ExprNode | (unique, 0xef00, 8) (unique, 0x100001e6, 8), (const, 0x4, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x49e784 | 113 |
| expr_227 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100001fe, 8), (const, 0x8, 8) | — | — |
| stmt_228 | StmtNode | branch | 0x49e788 | 114 |
| expr_229 | ExprNode | None (ram, 0x49e7b4, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x49e788 | 115 |
| expr_231 | ExprNode | (unique, 0x10000aaa, 4) (register, 0x5080, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x49e788 | 116 |
| expr_233 | ExprNode | (unique, 0x10000ac6, 4) (register, 0x50a0, 4) | — | — |
| stmt_234 | StmtNode | load | 0x49e790 | 117 |
| expr_235 | ExprNode | (unique, 0x48800, 4) (const, 0x1b1, 4), (unique, 0x1000020e, 8) | — | — |
| stmt_236 | StmtNode | load | 0x49e790 | 118 |
| expr_237 | ExprNode | (unique, 0x48c00, 4) (const, 0x1b1, 4), (unique, 0x48b00, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x49e790 | 119 |
| expr_239 | ExprNode | (unique, 0x1000020e, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x49e790 | 120 |
| expr_241 | ExprNode | (unique, 0x48b00, 8) (register, 0x4010, 8), (const, 0x4, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x49e790 | 121 |
| expr_243 | ExprNode | (unique, 0x10000246, 8) (unique, 0x48800, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x49e790 | 122 |
| expr_245 | ExprNode | (unique, 0x1000024e, 8) (unique, 0x48800, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x49e790 | 123 |
| expr_247 | ExprNode | (unique, 0x10000276, 8) (unique, 0x48c00, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x49e790 | 124 |
| expr_249 | ExprNode | (unique, 0x1000027e, 8) (unique, 0x48c00, 4) | — | — |
| stmt_250 | StmtNode | load | 0x49e794 | 125 |
| expr_251 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x49e794 | 126 |
| expr_253 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0x8, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x49e794 | 127 |
| expr_255 | ExprNode | (register, 0x4050, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x49e794 | 128 |
| expr_257 | ExprNode | (register, 0x4050, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_258 | StmtNode | load | 0x49e7a8 | 129 |
| expr_259 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_260 | StmtNode | load | 0x49e7a8 | 130 |
| expr_261 | ExprNode | (register, 0x5220, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x49e7a8 | 131 |
| expr_263 | ExprNode | (unique, 0x100002a6, 8) (register, 0x4008, 8), (unique, 0x10000246, 8), (cons... | — | — |
| stmt_264 | StmtNode | assignment | 0x49e7a8 | 132 |
| expr_265 | ExprNode | (unique, 0x100002ae, 8) (unique, 0x100002a6, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x49e7a8 | 133 |
| expr_267 | ExprNode | (unique, 0x100002be, 8) (register, 0x4008, 8), (unique, 0x1000024e, 8), (cons... | — | — |
| stmt_268 | StmtNode | assignment | 0x49e7a8 | 134 |
| expr_269 | ExprNode | (unique, 0x100002c6, 8) (unique, 0x100002be, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x49e7a8 | 135 |
| expr_271 | ExprNode | (unique, 0xef00, 8) (unique, 0x100002ae, 8), (const, 0x4, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x49e7a8 | 136 |
| expr_273 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100002c6, 8), (const, 0x8, 8) | — | — |
| stmt_274 | StmtNode | load | 0x49e7ac | 137 |
| expr_275 | ExprNode | (register, 0x5200, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_276 | StmtNode | load | 0x49e7ac | 138 |
| expr_277 | ExprNode | (register, 0x5240, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x49e7ac | 139 |
| expr_279 | ExprNode | (unique, 0x100002d6, 8) (register, 0x4008, 8), (unique, 0x10000276, 8), (cons... | — | — |
| stmt_280 | StmtNode | assignment | 0x49e7ac | 140 |
| expr_281 | ExprNode | (unique, 0x100002de, 8) (unique, 0x100002d6, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x49e7ac | 141 |
| expr_283 | ExprNode | (unique, 0x100002ee, 8) (register, 0x4008, 8), (unique, 0x1000027e, 8), (cons... | — | — |
| stmt_284 | StmtNode | assignment | 0x49e7ac | 142 |
| expr_285 | ExprNode | (unique, 0x100002f6, 8) (unique, 0x100002ee, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x49e7ac | 143 |
| expr_287 | ExprNode | (unique, 0xef00, 8) (unique, 0x100002de, 8), (const, 0x4, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x49e7ac | 144 |
| expr_289 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100002f6, 8), (const, 0x8, 8) | — | — |
| stmt_290 | StmtNode | load | 0x49e7b0 | 145 |
| expr_291 | ExprNode | (register, 0x5260, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_292 | StmtNode | load | 0x49e7b0 | 146 |
| expr_293 | ExprNode | (register, 0x52a0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x49e7b0 | 147 |
| expr_295 | ExprNode | (unique, 0x10000306, 8) (register, 0x4008, 8), (register, 0x4050, 8), (const,... | — | — |
| stmt_296 | StmtNode | assignment | 0x49e7b0 | 148 |
| expr_297 | ExprNode | (unique, 0x1000030e, 8) (unique, 0x10000306, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x49e7b0 | 149 |
| expr_299 | ExprNode | (unique, 0x1000031e, 8) (register, 0x4008, 8), (register, 0x4050, 8), (const,... | — | — |
| stmt_300 | StmtNode | assignment | 0x49e7b0 | 150 |
| expr_301 | ExprNode | (unique, 0x10000326, 8) (unique, 0x1000031e, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x49e7b0 | 151 |
| expr_303 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000030e, 8), (const, 0x4, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x49e7b0 | 152 |
| expr_305 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000326, 8), (const, 0x8, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x49e7b0 | 153 |
| expr_307 | ExprNode | (unique, 0x10000aa6, 4) (register, 0x5080, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x49e7b0 | 154 |
| expr_309 | ExprNode | (unique, 0x10000ac2, 4) (register, 0x50a0, 4) | — | — |
| stmt_310 | StmtNode | load | 0x49e7c0 | 155 |
| expr_311 | ExprNode | (unique, 0x48800, 4) (const, 0x1b1, 4), (unique, 0x10000336, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x49e7c0 | 156 |
| expr_313 | ExprNode | (unique, 0x48a00, 8) (unique, 0x48800, 4) | — | — |
| stmt_314 | StmtNode | load | 0x49e7c0 | 157 |
| expr_315 | ExprNode | (unique, 0x48c00, 4) (const, 0x1b1, 4), (unique, 0x48b00, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x49e7c0 | 158 |
| expr_317 | ExprNode | (unique, 0x48e00, 8) (unique, 0x48c00, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x49e7c0 | 159 |
| expr_319 | ExprNode | (unique, 0x10000336, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x49e7c0 | 160 |
| expr_321 | ExprNode | (unique, 0x48b00, 8) (register, 0x4010, 8), (const, 0x4, 8) | — | — |
| stmt_322 | StmtNode | load | 0x49e7c4 | 161 |
| expr_323 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x49e7c4 | 162 |
| expr_325 | ExprNode | (register, 0x4050, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x49e7c4 | 163 |
| expr_327 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0x8, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x49e7cc | 164 |
| expr_329 | ExprNode | (register, 0x4040, 8) (register, 0x4008, 8), (unique, 0x48a00, 8), (const, 0x... | — | — |
| stmt_330 | StmtNode | assignment | 0x49e7d0 | 165 |
| expr_331 | ExprNode | (register, 0x4048, 8) (register, 0x4008, 8), (unique, 0x48e00, 8), (const, 0x... | — | — |
| stmt_332 | StmtNode | assignment | 0x49e7d4 | 166 |
| expr_333 | ExprNode | (register, 0x4050, 8) (register, 0x4008, 8), (register, 0x4050, 8), (const, 0... | — | — |
| stmt_334 | StmtNode | load | 0x49e7d8 | 167 |
| expr_335 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x49e7d8 | 168 |
| expr_337 | ExprNode | (unique, 0x10000366, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x49e7d8 | 169 |
| expr_339 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000366, 8), (const, 0x8, 8) | — | — |
| stmt_340 | StmtNode | load | 0x49e7dc | 170 |
| expr_341 | ExprNode | (register, 0x5220, 4) (const, 0x1b1, 4), (unique, 0x10000780, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x49e7dc | 171 |
| expr_343 | ExprNode | (unique, 0x10000376, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x49e7dc | 172 |
| expr_345 | ExprNode | (unique, 0x10000780, 8) (unique, 0x10000376, 8), (const, 0x0, 8) | — | — |
| stmt_346 | StmtNode | load | 0x49e7e0 | 173 |
| expr_347 | ExprNode | (register, 0x5260, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x49e7e0 | 174 |
| expr_349 | ExprNode | (unique, 0x1000037e, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x49e7e0 | 175 |
| expr_351 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000037e, 8), (const, 0x8, 8) | — | — |
| stmt_352 | StmtNode | load | 0x49e7e4 | 176 |
| expr_353 | ExprNode | (register, 0x52a0, 4) (const, 0x1b1, 4), (unique, 0x10000790, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x49e7e4 | 177 |
| expr_355 | ExprNode | (unique, 0x1000038e, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x49e7e4 | 178 |
| expr_357 | ExprNode | (unique, 0x10000790, 8) (unique, 0x1000038e, 8), (const, 0x0, 8) | — | — |
| stmt_358 | StmtNode | load | 0x49e7e8 | 179 |
| expr_359 | ExprNode | (register, 0x5200, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x49e7e8 | 180 |
| expr_361 | ExprNode | (unique, 0x10000396, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x49e7e8 | 181 |
| expr_363 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000396, 8), (const, 0x8, 8) | — | — |
| stmt_364 | StmtNode | load | 0x49e7ec | 182 |
| expr_365 | ExprNode | (register, 0x5240, 4) (const, 0x1b1, 4), (unique, 0x100007a0, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x49e7ec | 183 |
| expr_367 | ExprNode | (unique, 0x100003a6, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x49e7ec | 184 |
| expr_369 | ExprNode | (unique, 0x100007a0, 8) (unique, 0x100003a6, 8), (const, 0x0, 8) | — | — |
| stmt_370 | StmtNode | branch | 0x49e7f0 | 185 |
| expr_371 | ExprNode | None (ram, 0x49e824, 1) | — | — |
| stmt_372 | StmtNode | assignment | 0x49e7f0 | 186 |
| expr_373 | ExprNode | (unique, 0x10000aa2, 4) (register, 0x50c0, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x49e7f0 | 187 |
| expr_375 | ExprNode | (unique, 0x10000abe, 4) (register, 0x5080, 4) | — | — |
| stmt_376 | StmtNode | load | 0x49e7f4 | 188 |
| expr_377 | ExprNode | (unique, 0x48800, 4) (const, 0x1b1, 4), (unique, 0x100003ae, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x49e7f4 | 189 |
| expr_379 | ExprNode | (unique, 0x48a00, 8) (unique, 0x48800, 4) | — | — |
| stmt_380 | StmtNode | load | 0x49e7f4 | 190 |
| expr_381 | ExprNode | (unique, 0x48c00, 4) (const, 0x1b1, 4), (unique, 0x48b00, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x49e7f4 | 191 |
| expr_383 | ExprNode | (unique, 0x48e00, 8) (unique, 0x48c00, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x49e7f4 | 192 |
| expr_385 | ExprNode | (unique, 0x100003ae, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x49e7f4 | 193 |
| expr_387 | ExprNode | (unique, 0x48b00, 8) (register, 0x4010, 8), (const, 0x4, 8) | — | — |
| stmt_388 | StmtNode | load | 0x49e7f8 | 194 |
| expr_389 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x49e7f8 | 195 |
| expr_391 | ExprNode | (register, 0x4050, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x49e7f8 | 196 |
| expr_393 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0x8, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x49e800 | 197 |
| expr_395 | ExprNode | (register, 0x4040, 8) (register, 0x4008, 8), (unique, 0x48a00, 8), (const, 0x... | — | — |
| stmt_396 | StmtNode | assignment | 0x49e804 | 198 |
| expr_397 | ExprNode | (register, 0x4048, 8) (register, 0x4008, 8), (unique, 0x48e00, 8), (const, 0x... | — | — |
| stmt_398 | StmtNode | assignment | 0x49e808 | 199 |
| expr_399 | ExprNode | (register, 0x4050, 8) (register, 0x4008, 8), (register, 0x4050, 8), (const, 0... | — | — |
| stmt_400 | StmtNode | load | 0x49e80c | 200 |
| expr_401 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x49e80c | 201 |
| expr_403 | ExprNode | (unique, 0x100003de, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x49e80c | 202 |
| expr_405 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003de, 8), (const, 0x8, 8) | — | — |
| stmt_406 | StmtNode | load | 0x49e810 | 203 |
| expr_407 | ExprNode | (register, 0x5220, 4) (const, 0x1b1, 4), (unique, 0x100007b0, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x49e810 | 204 |
| expr_409 | ExprNode | (unique, 0x100003ee, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x49e810 | 205 |
| expr_411 | ExprNode | (unique, 0x100007b0, 8) (unique, 0x100003ee, 8), (const, 0x0, 8) | — | — |
| stmt_412 | StmtNode | load | 0x49e814 | 206 |
| expr_413 | ExprNode | (register, 0x5200, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x49e814 | 207 |
| expr_415 | ExprNode | (unique, 0x100003f6, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x49e814 | 208 |
| expr_417 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003f6, 8), (const, 0x8, 8) | — | — |
| stmt_418 | StmtNode | load | 0x49e818 | 209 |
| expr_419 | ExprNode | (register, 0x5240, 4) (const, 0x1b1, 4), (unique, 0x100007c0, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x49e818 | 210 |
| expr_421 | ExprNode | (unique, 0x10000406, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x49e818 | 211 |
| expr_423 | ExprNode | (unique, 0x100007c0, 8) (unique, 0x10000406, 8), (const, 0x0, 8) | — | — |
| stmt_424 | StmtNode | load | 0x49e81c | 212 |
| expr_425 | ExprNode | (register, 0x5260, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x49e81c | 213 |
| expr_427 | ExprNode | (unique, 0x1000040e, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x49e81c | 214 |
| expr_429 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000040e, 8), (const, 0x8, 8) | — | — |
| stmt_430 | StmtNode | load | 0x49e820 | 215 |
| expr_431 | ExprNode | (register, 0x52a0, 4) (const, 0x1b1, 4), (unique, 0x100007d0, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x49e820 | 216 |
| expr_433 | ExprNode | (unique, 0x1000041e, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x49e820 | 217 |
| expr_435 | ExprNode | (unique, 0x100007d0, 8) (unique, 0x1000041e, 8), (const, 0x0, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x49e820 | 218 |
| expr_437 | ExprNode | (unique, 0x10000a9e, 4) (register, 0x50c0, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x49e820 | 219 |
| expr_439 | ExprNode | (unique, 0x10000aba, 4) (register, 0x5080, 4) | — | — |
| stmt_440 | StmtNode | load | 0x49e830 | 220 |
| expr_441 | ExprNode | (unique, 0x48800, 4) (const, 0x1b1, 4), (unique, 0x10000426, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x49e830 | 221 |
| expr_443 | ExprNode | (unique, 0x48a00, 8) (unique, 0x48800, 4) | — | — |
| stmt_444 | StmtNode | load | 0x49e830 | 222 |
| expr_445 | ExprNode | (unique, 0x48c00, 4) (const, 0x1b1, 4), (unique, 0x48b00, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x49e830 | 223 |
| expr_447 | ExprNode | (unique, 0x48e00, 8) (unique, 0x48c00, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x49e830 | 224 |
| expr_449 | ExprNode | (unique, 0x10000426, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x49e830 | 225 |
| expr_451 | ExprNode | (unique, 0x48b00, 8) (register, 0x4010, 8), (const, 0x4, 8) | — | — |
| stmt_452 | StmtNode | load | 0x49e834 | 226 |
| expr_453 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x49e834 | 227 |
| expr_455 | ExprNode | (register, 0x4050, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x49e834 | 228 |
| expr_457 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0x8, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x49e83c | 229 |
| expr_459 | ExprNode | (register, 0x4040, 8) (register, 0x4008, 8), (unique, 0x48a00, 8), (const, 0x... | — | — |
| stmt_460 | StmtNode | assignment | 0x49e840 | 230 |
| expr_461 | ExprNode | (register, 0x4048, 8) (register, 0x4008, 8), (unique, 0x48e00, 8), (const, 0x... | — | — |
| stmt_462 | StmtNode | assignment | 0x49e844 | 231 |
| expr_463 | ExprNode | (register, 0x4050, 8) (register, 0x4008, 8), (register, 0x4050, 8), (const, 0... | — | — |
| stmt_464 | StmtNode | load | 0x49e848 | 232 |
| expr_465 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0x100007d8, 8) | — | — |
| stmt_466 | StmtNode | load | 0x49e848 | 233 |
| expr_467 | ExprNode | (register, 0x5220, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x49e848 | 234 |
| expr_469 | ExprNode | (unique, 0x10000456, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_470 | StmtNode | assignment | 0x49e848 | 235 |
| expr_471 | ExprNode | (unique, 0x1000045e, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_472 | StmtNode | assignment | 0x49e848 | 236 |
| expr_473 | ExprNode | (unique, 0x100007d8, 8) (unique, 0x10000456, 8), (const, 0x0, 8) | — | — |
| stmt_474 | StmtNode | assignment | 0x49e848 | 237 |
| expr_475 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000045e, 8), (const, 0x4, 8) | — | — |
| stmt_476 | StmtNode | load | 0x49e84c | 238 |
| expr_477 | ExprNode | (register, 0x5260, 4) (const, 0x1b1, 4), (unique, 0x100007e8, 8) | — | — |
| stmt_478 | StmtNode | load | 0x49e84c | 239 |
| expr_479 | ExprNode | (register, 0x52a0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x49e6bc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100008ea, 8) | exact |
| 1 | 0x49e6bc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 2 | 0x49e6bc | (unique, 0x10000056, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000056, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 3 | 0x49e6bc | (unique, 0x1000005e, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x1000005e, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 4 | 0x49e6bc | (unique, 0x100006a0, 8) = ptrsub((unique, 0x10000056, 8), (const, 0x0, 8)) | (unique, 0x100006a0, 8) | (unique, 0x10000056, 8), (const, 0x0, 8) | inferred |
| 5 | 0x49e6bc | (unique, 0x100006a8, 8) = ptrsub((unique, 0x1000005e, 8), (const, 0x0, 8)) | (unique, 0x100006a8, 8) | (unique, 0x1000005e, 8), (const, 0x0, 8) | inferred |
| 6 | 0x49e6bc | (unique, 0x100008ea, 8) = ptrsub((unique, 0x100006a0, 8), (const, 0x0, 8)) | (unique, 0x100008ea, 8) | (unique, 0x100006a0, 8), (const, 0x0, 8) | inferred |
| 7 | 0x49e6bc | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100006a8, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100006a8, 8), (const, 0x4, 8) | inferred |
| 8 | 0x49e6c0 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x100008fa, 8) | exact |
| 9 | 0x49e6c0 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 10 | 0x49e6c0 | (unique, 0x1000006e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x49e6c0 | (unique, 0x10000076, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000076, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x49e6c0 | (unique, 0x100006b8, 8) = ptrsub((unique, 0x1000006e, 8), (const, 0x0, 8)) | (unique, 0x100006b8, 8) | (unique, 0x1000006e, 8), (const, 0x0, 8) | inferred |
| 13 | 0x49e6c0 | (unique, 0x100006c0, 8) = ptrsub((unique, 0x10000076, 8), (const, 0x0, 8)) | (unique, 0x100006c0, 8) | (unique, 0x10000076, 8), (const, 0x0, 8) | inferred |
| 14 | 0x49e6c0 | (unique, 0x100008fa, 8) = ptrsub((unique, 0x100006b8, 8), (const, 0x0, 8)) | (unique, 0x100008fa, 8) | (unique, 0x100006b8, 8), (const, 0x0, 8) | inferred |
| 15 | 0x49e6c0 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100006c0, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100006c0, 8), (const, 0x4, 8) | inferred |
| 16 | 0x49e6c4 | (register, 0x5220, 4) = *((const, 0x1b1, 4)) | (register, 0x5220, 4) | (const, 0x1b1, 4), (unique, 0x100006d0, 8) | exact |
| 17 | 0x49e6c4 | (register, 0x5240, 4) = *((const, 0x1b1, 4)) | (register, 0x5240, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 18 | 0x49e6c4 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 19 | 0x49e6c4 | (unique, 0x1000008e, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000008e, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 20 | 0x49e6c4 | (unique, 0x10000096, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000096, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 21 | 0x49e6c4 | (unique, 0x100006d0, 8) = ptrsub((unique, 0x1000008e, 8), (const, 0x0, 8)) | (unique, 0x100006d0, 8) | (unique, 0x1000008e, 8), (const, 0x0, 8) | inferred |
| 22 | 0x49e6c4 | (unique, 0x100006d8, 8) = ptrsub((unique, 0x10000096, 8), (const, 0x0, 8)) | (unique, 0x100006d8, 8) | (unique, 0x10000096, 8), (const, 0x0, 8) | inferred |
| 23 | 0x49e6c4 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100006d8, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100006d8, 8), (const, 0x4, 8) | inferred |
| 24 | 0x49e6c8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 25 | 0x49e6c8 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 26 | 0x49e6c8 | (unique, 0x100000a6, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100000a6, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 27 | 0x49e6c8 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4018, 8), (const, 0xc, 8)) | (unique, 0x1a2300, 8) | (register, 0x4018, 8), (const, 0xc, 8) | inferred |
| 28 | 0x49e6c8 | (unique, 0x100006e8, 8) = ptrsub((unique, 0x100000a6, 8), (const, 0x0, 8)) | (unique, 0x100006e8, 8) | (unique, 0x100000a6, 8), (const, 0x0, 8) | inferred |
| 29 | 0x49e6c8 | (unique, 0xef00, 8) = ptrsub((unique, 0x100006e8, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x100006e8, 8), (const, 0x8, 8) | inferred |
| 30 | 0x49e6cc | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 31 | 0x49e6cc | (unique, 0x100000be, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000be, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 32 | 0x49e6cc | (unique, 0x100006f8, 8) = ptrsub((unique, 0x100000be, 8), (const, 0x0, 8)) | (unique, 0x100006f8, 8) | (unique, 0x100000be, 8), (const, 0x0, 8) | inferred |
| 33 | 0x49e6cc | (unique, 0xc000, 8) = ptrsub((unique, 0x100006f8, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100006f8, 8), (const, 0x8, 8) | inferred |
| 34 | 0x49e6d0 | (register, 0x5280, 4) = *((const, 0x1b1, 4)) | (register, 0x5280, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 35 | 0x49e6d0 | (unique, 0x100000ce, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x100000ce, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 36 | 0x49e6d0 | (unique, 0x10000708, 8) = ptrsub((unique, 0x100000ce, 8), (const, 0x0, 8)) | (unique, 0x10000708, 8) | (unique, 0x100000ce, 8), (const, 0x0, 8) | inferred |
| 37 | 0x49e6d0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000708, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000708, 8), (const, 0x8, 8) | inferred |
| 38 | 0x49e6d4 | (register, 0x5260, 4) = float_mult((register, 0x5000, 4), (register, 0x5080, 4)) | (register, 0x5260, 4) | (register, 0x5000, 4), (register, 0x5080, 4) | inferred |
| 39 | 0x49e6d8 | (register, 0x5200, 4) = float_mult((register, 0x5020, 4), (register, 0x50a0, 4)) | (register, 0x5200, 4) | (register, 0x5020, 4), (register, 0x50a0, 4) | inferred |
| 40 | 0x49e6dc | (register, 0x52a0, 4) = float_mult((register, 0x5020, 4), (register, 0x5240, 4)) | (register, 0x52a0, 4) | (register, 0x5020, 4), (register, 0x5240, 4) | inferred |
| 41 | 0x49e6e0 | (register, 0x50c0, 4) = float_mult((register, 0x5040, 4), (register, 0x50e0, 4)) | (register, 0x50c0, 4) | (register, 0x5040, 4), (register, 0x50e0, 4) | inferred |
| 42 | 0x49e6e4 | (register, 0x52c0, 4) = float_add((register, 0x5260, 4), (register, 0x5200, 4)) | (register, 0x52c0, 4) | (register, 0x5260, 4), (register, 0x5200, 4) | inferred |
| 43 | 0x49e6e8 | (unique, 0x176400, 4) = float_mult((register, 0x5220, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5220, 4), (register, 0x5000, 4) | inferred |
| 44 | 0x49e6e8 | (register, 0x52a0, 4) = float_add((register, 0x52a0, 4), (unique, 0x176400, 4)) | (register, 0x52a0, 4) | (register, 0x52a0, 4), (unique, 0x176400, 4) | inferred |
| 45 | 0x49e6ec | (register, 0x52c0, 4) = float_add((register, 0x52c0, 4), (register, 0x50c0, 4)) | (register, 0x52c0, 4) | (register, 0x52c0, 4), (register, 0x50c0, 4) | inferred |
| 46 | 0x49e6f0 | (unique, 0x176400, 4) = float_mult((register, 0x5280, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5280, 4), (register, 0x5040, 4) | inferred |
| 47 | 0x49e6f0 | (register, 0x52a0, 4) = float_add((register, 0x52a0, 4), (unique, 0x176400, 4)) | (register, 0x52a0, 4) | (register, 0x52a0, 4), (unique, 0x176400, 4) | inferred |
| 48 | 0x49e6f4 | (register, 0x52c0, 4) = float_sub((register, 0x52c0, 4), (register, 0x5060, 4)) | (register, 0x52c0, 4) | (register, 0x52c0, 4), (register, 0x5060, 4) | inferred |
| 49 | 0x49e6f8 | (register, 0x52a0, 4) = float_sub((register, 0x52a0, 4), (register, 0x5060, 4)) | (register, 0x52a0, 4) | (register, 0x52a0, 4), (register, 0x5060, 4) | inferred |
| 50 | 0x49e6fc | (register, 0x52a0, 4) = float_mult((register, 0x52c0, 4), (register, 0x52a0, 4)) | (register, 0x52a0, 4) | (register, 0x52c0, 4), (register, 0x52a0, 4) | inferred |
| 51 | 0x49e704 | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (register, 0x52a0, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (register, 0x52a0, 4) | inferred |
| 52 | 0x49e704 | if ((unique, 0x2b00, 1)) goto (ram, 0x49e710, 1) |  | (ram, 0x49e710, 1), (unique, 0x2b00, 1) | inferred |
| 53 | 0x49e70c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 54 | 0x49e70c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 55 | 0x49e710 | (register, 0x5240, 4) = float_sub((register, 0x5240, 4), (register, 0x50a0, 4)) | (register, 0x5240, 4) | (register, 0x5240, 4), (register, 0x50a0, 4) | inferred |
| 56 | 0x49e714 | (register, 0x5060, 4) = float_sub((register, 0x5060, 4), (register, 0x5260, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5260, 4) | inferred |
| 57 | 0x49e718 | (register, 0x5220, 4) = float_sub((register, 0x5220, 4), (register, 0x5080, 4)) | (register, 0x5220, 4) | (register, 0x5220, 4), (register, 0x5080, 4) | inferred |
| 58 | 0x49e71c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 59 | 0x49e71c | (unique, 0xbc00, 8) = ptrsub((register, 0x4018, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4018, 8), (const, 0x10, 8) | inferred |
| 60 | 0x49e720 | (register, 0x5060, 4) = float_sub((register, 0x5060, 4), (register, 0x5200, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5200, 4) | inferred |
| 61 | 0x49e724 | (register, 0x5200, 4) = float_mult((register, 0x5020, 4), (register, 0x5240, 4)) | (register, 0x5200, 4) | (register, 0x5020, 4), (register, 0x5240, 4) | inferred |
| 62 | 0x49e728 | (register, 0x5280, 4) = float_sub((register, 0x5280, 4), (register, 0x50e0, 4)) | (register, 0x5280, 4) | (register, 0x5280, 4), (register, 0x50e0, 4) | inferred |
| 63 | 0x49e72c | (register, 0x5060, 4) = float_sub((register, 0x5060, 4), (register, 0x50c0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x50c0, 4) | inferred |
| 64 | 0x49e730 | (unique, 0x176400, 4) = float_mult((register, 0x5220, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5220, 4), (register, 0x5000, 4) | inferred |
| 65 | 0x49e730 | (register, 0x50c0, 4) = float_add((register, 0x5200, 4), (unique, 0x176400, 4)) | (register, 0x50c0, 4) | (register, 0x5200, 4), (unique, 0x176400, 4) | inferred |
| 66 | 0x49e734 | (unique, 0x176400, 4) = float_mult((register, 0x5280, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5280, 4), (register, 0x5040, 4) | inferred |
| 67 | 0x49e734 | (register, 0x50c0, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 68 | 0x49e738 | (register, 0x5060, 4) = float_div((register, 0x5060, 4), (register, 0x50c0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x50c0, 4) | inferred |
| 69 | 0x49e740 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5220, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5220, 4) | inferred |
| 70 | 0x49e740 | (register, 0x50c0, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x50c0, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 71 | 0x49e744 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5240, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5240, 4) | inferred |
| 72 | 0x49e744 | (register, 0x50a0, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 73 | 0x49e748 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5280, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5280, 4) | inferred |
| 74 | 0x49e748 | (register, 0x5080, 4) = float_add((register, 0x50e0, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x50e0, 4), (unique, 0x176400, 4) | inferred |
| 75 | 0x49e760 | goto *((unique, 0x4a100, 1)) |  | (unique, 0x4a100, 1) | inferred |
| 76 | 0x49e760 | (unique, 0x10000a92, 4) = copy((register, 0x52c0, 4)) | (unique, 0x10000a92, 4) | (register, 0x52c0, 4) | inferred |
| 77 | 0x49e760 | (unique, 0x10000aae, 4) = copy((register, 0x5280, 4)) | (unique, 0x10000aae, 4) | (register, 0x5280, 4) | inferred |
| 78 | 0x49e764 | (unique, 0x48800, 4) = *((const, 0x1b1, 4)) | (unique, 0x48800, 4) | (const, 0x1b1, 4), (unique, 0x100000e6, 8) | exact |
| 79 | 0x49e764 | (unique, 0x48c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48c00, 4) | (const, 0x1b1, 4), (unique, 0x48b00, 8) | exact |
| 80 | 0x49e764 | (unique, 0x100000e6, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100000e6, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 81 | 0x49e764 | (unique, 0x48b00, 8) = ptrsub((register, 0x4010, 8), (const, 0x4, 8)) | (unique, 0x48b00, 8) | (register, 0x4010, 8), (const, 0x4, 8) | inferred |
| 82 | 0x49e764 | (unique, 0x1000011e, 8) = int_sext((unique, 0x48800, 4)) | (unique, 0x1000011e, 8) | (unique, 0x48800, 4) | inferred |
| 83 | 0x49e764 | (unique, 0x10000126, 8) = int_sext((unique, 0x48800, 4)) | (unique, 0x10000126, 8) | (unique, 0x48800, 4) | inferred |
| 84 | 0x49e764 | (unique, 0x1000014e, 8) = int_sext((unique, 0x48c00, 4)) | (unique, 0x1000014e, 8) | (unique, 0x48c00, 4) | inferred |
| 85 | 0x49e764 | (unique, 0x10000156, 8) = int_sext((unique, 0x48c00, 4)) | (unique, 0x10000156, 8) | (unique, 0x48c00, 4) | inferred |
| 86 | 0x49e768 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 87 | 0x49e768 | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x8, 8) | inferred |
| 88 | 0x49e768 | (register, 0x4050, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4050, 8) | (unique, 0x4cd00, 4) | inferred |
| 89 | 0x49e768 | (register, 0x4050, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4050, 8) | (unique, 0x4cd00, 4) | inferred |
| 90 | 0x49e77c | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 91 | 0x49e77c | (register, 0x5220, 4) = *((const, 0x1b1, 4)) | (register, 0x5220, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 92 | 0x49e77c | (unique, 0x1000017e, 8) = ptradd((register, 0x4008, 8), (unique, 0x1000011e, 8), (const, 0xc, 8)) | (unique, 0x1000017e, 8) | (register, 0x4008, 8), (unique, 0x1000011e, 8), (const, 0xc, 8) | inferred |
| 93 | 0x49e77c | (unique, 0x10000186, 8) = ptrsub((unique, 0x1000017e, 8), (const, 0x0, 8)) | (unique, 0x10000186, 8) | (unique, 0x1000017e, 8), (const, 0x0, 8) | inferred |
| 94 | 0x49e77c | (unique, 0x10000196, 8) = ptradd((register, 0x4008, 8), (unique, 0x10000126, 8), (const, 0xc, 8)) | (unique, 0x10000196, 8) | (register, 0x4008, 8), (unique, 0x10000126, 8), (const, 0xc, 8) | inferred |
| 95 | 0x49e77c | (unique, 0x1000019e, 8) = ptrsub((unique, 0x10000196, 8), (const, 0x0, 8)) | (unique, 0x1000019e, 8) | (unique, 0x10000196, 8), (const, 0x0, 8) | inferred |
| 96 | 0x49e77c | (unique, 0xef00, 8) = ptrsub((unique, 0x10000186, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000186, 8), (const, 0x4, 8) | inferred |
| 97 | 0x49e77c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000019e, 8), (const, 0x8, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000019e, 8), (const, 0x8, 8) | inferred |
| 98 | 0x49e780 | (register, 0x5260, 4) = *((const, 0x1b1, 4)) | (register, 0x5260, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 99 | 0x49e780 | (register, 0x52a0, 4) = *((const, 0x1b1, 4)) | (register, 0x52a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 100 | 0x49e780 | (unique, 0x100001ae, 8) = ptradd((register, 0x4008, 8), (unique, 0x1000014e, 8), (const, 0xc, 8)) | (unique, 0x100001ae, 8) | (register, 0x4008, 8), (unique, 0x1000014e, 8), (const, 0xc, 8) | inferred |
| 101 | 0x49e780 | (unique, 0x100001b6, 8) = ptrsub((unique, 0x100001ae, 8), (const, 0x0, 8)) | (unique, 0x100001b6, 8) | (unique, 0x100001ae, 8), (const, 0x0, 8) | inferred |
| 102 | 0x49e780 | (unique, 0x100001c6, 8) = ptradd((register, 0x4008, 8), (unique, 0x10000156, 8), (const, 0xc, 8)) | (unique, 0x100001c6, 8) | (register, 0x4008, 8), (unique, 0x10000156, 8), (const, 0xc, 8) | inferred |
| 103 | 0x49e780 | (unique, 0x100001ce, 8) = ptrsub((unique, 0x100001c6, 8), (const, 0x0, 8)) | (unique, 0x100001ce, 8) | (unique, 0x100001c6, 8), (const, 0x0, 8) | inferred |
| 104 | 0x49e780 | (unique, 0xef00, 8) = ptrsub((unique, 0x100001b6, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x100001b6, 8), (const, 0x4, 8) | inferred |
| 105 | 0x49e780 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100001ce, 8), (const, 0x8, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100001ce, 8), (const, 0x8, 8) | inferred |
| 106 | 0x49e784 | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 107 | 0x49e784 | (register, 0x5240, 4) = *((const, 0x1b1, 4)) | (register, 0x5240, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 108 | 0x49e784 | (unique, 0x100001de, 8) = ptradd((register, 0x4008, 8), (register, 0x4050, 8), (const, 0xc, 8)) | (unique, 0x100001de, 8) | (register, 0x4008, 8), (register, 0x4050, 8), (const, 0xc, 8) | inferred |
| 109 | 0x49e784 | (unique, 0x100001e6, 8) = ptrsub((unique, 0x100001de, 8), (const, 0x0, 8)) | (unique, 0x100001e6, 8) | (unique, 0x100001de, 8), (const, 0x0, 8) | inferred |
| 110 | 0x49e784 | (unique, 0x100001f6, 8) = ptradd((register, 0x4008, 8), (register, 0x4050, 8), (const, 0xc, 8)) | (unique, 0x100001f6, 8) | (register, 0x4008, 8), (register, 0x4050, 8), (const, 0xc, 8) | inferred |
| 111 | 0x49e784 | (unique, 0x100001fe, 8) = ptrsub((unique, 0x100001f6, 8), (const, 0x0, 8)) | (unique, 0x100001fe, 8) | (unique, 0x100001f6, 8), (const, 0x0, 8) | inferred |
| 112 | 0x49e784 | (unique, 0xef00, 8) = ptrsub((unique, 0x100001e6, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x100001e6, 8), (const, 0x4, 8) | inferred |
| 113 | 0x49e784 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100001fe, 8), (const, 0x8, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100001fe, 8), (const, 0x8, 8) | inferred |
| 114 | 0x49e788 | branch((ram, 0x49e7b4, 1)) |  | (ram, 0x49e7b4, 1) | inferred |
| 115 | 0x49e788 | (unique, 0x10000aaa, 4) = copy((register, 0x5080, 4)) | (unique, 0x10000aaa, 4) | (register, 0x5080, 4) | inferred |
| 116 | 0x49e788 | (unique, 0x10000ac6, 4) = copy((register, 0x50a0, 4)) | (unique, 0x10000ac6, 4) | (register, 0x50a0, 4) | inferred |
| 117 | 0x49e790 | (unique, 0x48800, 4) = *((const, 0x1b1, 4)) | (unique, 0x48800, 4) | (const, 0x1b1, 4), (unique, 0x1000020e, 8) | exact |
| 118 | 0x49e790 | (unique, 0x48c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48c00, 4) | (const, 0x1b1, 4), (unique, 0x48b00, 8) | exact |
| 119 | 0x49e790 | (unique, 0x1000020e, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000020e, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 120 | 0x49e790 | (unique, 0x48b00, 8) = ptrsub((register, 0x4010, 8), (const, 0x4, 8)) | (unique, 0x48b00, 8) | (register, 0x4010, 8), (const, 0x4, 8) | inferred |
| 121 | 0x49e790 | (unique, 0x10000246, 8) = int_sext((unique, 0x48800, 4)) | (unique, 0x10000246, 8) | (unique, 0x48800, 4) | inferred |
| 122 | 0x49e790 | (unique, 0x1000024e, 8) = int_sext((unique, 0x48800, 4)) | (unique, 0x1000024e, 8) | (unique, 0x48800, 4) | inferred |
| 123 | 0x49e790 | (unique, 0x10000276, 8) = int_sext((unique, 0x48c00, 4)) | (unique, 0x10000276, 8) | (unique, 0x48c00, 4) | inferred |
| 124 | 0x49e790 | (unique, 0x1000027e, 8) = int_sext((unique, 0x48c00, 4)) | (unique, 0x1000027e, 8) | (unique, 0x48c00, 4) | inferred |
| 125 | 0x49e794 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 126 | 0x49e794 | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x8, 8) | inferred |
| 127 | 0x49e794 | (register, 0x4050, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4050, 8) | (unique, 0x4cd00, 4) | inferred |
| 128 | 0x49e794 | (register, 0x4050, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4050, 8) | (unique, 0x4cd00, 4) | inferred |
| 129 | 0x49e7a8 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 130 | 0x49e7a8 | (register, 0x5220, 4) = *((const, 0x1b1, 4)) | (register, 0x5220, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 131 | 0x49e7a8 | (unique, 0x100002a6, 8) = ptradd((register, 0x4008, 8), (unique, 0x10000246, 8), (const, 0xc, 8)) | (unique, 0x100002a6, 8) | (register, 0x4008, 8), (unique, 0x10000246, 8), (const, 0xc, 8) | inferred |
| 132 | 0x49e7a8 | (unique, 0x100002ae, 8) = ptrsub((unique, 0x100002a6, 8), (const, 0x0, 8)) | (unique, 0x100002ae, 8) | (unique, 0x100002a6, 8), (const, 0x0, 8) | inferred |
| 133 | 0x49e7a8 | (unique, 0x100002be, 8) = ptradd((register, 0x4008, 8), (unique, 0x1000024e, 8), (const, 0xc, 8)) | (unique, 0x100002be, 8) | (register, 0x4008, 8), (unique, 0x1000024e, 8), (const, 0xc, 8) | inferred |
| 134 | 0x49e7a8 | (unique, 0x100002c6, 8) = ptrsub((unique, 0x100002be, 8), (const, 0x0, 8)) | (unique, 0x100002c6, 8) | (unique, 0x100002be, 8), (const, 0x0, 8) | inferred |
| 135 | 0x49e7a8 | (unique, 0xef00, 8) = ptrsub((unique, 0x100002ae, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x100002ae, 8), (const, 0x4, 8) | inferred |
| 136 | 0x49e7a8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100002c6, 8), (const, 0x8, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100002c6, 8), (const, 0x8, 8) | inferred |
| 137 | 0x49e7ac | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 138 | 0x49e7ac | (register, 0x5240, 4) = *((const, 0x1b1, 4)) | (register, 0x5240, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 139 | 0x49e7ac | (unique, 0x100002d6, 8) = ptradd((register, 0x4008, 8), (unique, 0x10000276, 8), (const, 0xc, 8)) | (unique, 0x100002d6, 8) | (register, 0x4008, 8), (unique, 0x10000276, 8), (const, 0xc, 8) | inferred |
| 140 | 0x49e7ac | (unique, 0x100002de, 8) = ptrsub((unique, 0x100002d6, 8), (const, 0x0, 8)) | (unique, 0x100002de, 8) | (unique, 0x100002d6, 8), (const, 0x0, 8) | inferred |
| 141 | 0x49e7ac | (unique, 0x100002ee, 8) = ptradd((register, 0x4008, 8), (unique, 0x1000027e, 8), (const, 0xc, 8)) | (unique, 0x100002ee, 8) | (register, 0x4008, 8), (unique, 0x1000027e, 8), (const, 0xc, 8) | inferred |
| 142 | 0x49e7ac | (unique, 0x100002f6, 8) = ptrsub((unique, 0x100002ee, 8), (const, 0x0, 8)) | (unique, 0x100002f6, 8) | (unique, 0x100002ee, 8), (const, 0x0, 8) | inferred |
| 143 | 0x49e7ac | (unique, 0xef00, 8) = ptrsub((unique, 0x100002de, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x100002de, 8), (const, 0x4, 8) | inferred |
| 144 | 0x49e7ac | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100002f6, 8), (const, 0x8, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100002f6, 8), (const, 0x8, 8) | inferred |
| 145 | 0x49e7b0 | (register, 0x5260, 4) = *((const, 0x1b1, 4)) | (register, 0x5260, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 146 | 0x49e7b0 | (register, 0x52a0, 4) = *((const, 0x1b1, 4)) | (register, 0x52a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 147 | 0x49e7b0 | (unique, 0x10000306, 8) = ptradd((register, 0x4008, 8), (register, 0x4050, 8), (const, 0xc, 8)) | (unique, 0x10000306, 8) | (register, 0x4008, 8), (register, 0x4050, 8), (const, 0xc, 8) | inferred |
| 148 | 0x49e7b0 | (unique, 0x1000030e, 8) = ptrsub((unique, 0x10000306, 8), (const, 0x0, 8)) | (unique, 0x1000030e, 8) | (unique, 0x10000306, 8), (const, 0x0, 8) | inferred |
| 149 | 0x49e7b0 | (unique, 0x1000031e, 8) = ptradd((register, 0x4008, 8), (register, 0x4050, 8), (const, 0xc, 8)) | (unique, 0x1000031e, 8) | (register, 0x4008, 8), (register, 0x4050, 8), (const, 0xc, 8) | inferred |
| 150 | 0x49e7b0 | (unique, 0x10000326, 8) = ptrsub((unique, 0x1000031e, 8), (const, 0x0, 8)) | (unique, 0x10000326, 8) | (unique, 0x1000031e, 8), (const, 0x0, 8) | inferred |
| 151 | 0x49e7b0 | (unique, 0xef00, 8) = ptrsub((unique, 0x1000030e, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x1000030e, 8), (const, 0x4, 8) | inferred |
| 152 | 0x49e7b0 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000326, 8), (const, 0x8, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000326, 8), (const, 0x8, 8) | inferred |
| 153 | 0x49e7b0 | (unique, 0x10000aa6, 4) = copy((register, 0x5080, 4)) | (unique, 0x10000aa6, 4) | (register, 0x5080, 4) | inferred |
| 154 | 0x49e7b0 | (unique, 0x10000ac2, 4) = copy((register, 0x50a0, 4)) | (unique, 0x10000ac2, 4) | (register, 0x50a0, 4) | inferred |
| 155 | 0x49e7c0 | (unique, 0x48800, 4) = *((const, 0x1b1, 4)) | (unique, 0x48800, 4) | (const, 0x1b1, 4), (unique, 0x10000336, 8) | exact |
| 156 | 0x49e7c0 | (unique, 0x48a00, 8) = int_sext((unique, 0x48800, 4)) | (unique, 0x48a00, 8) | (unique, 0x48800, 4) | inferred |
| 157 | 0x49e7c0 | (unique, 0x48c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48c00, 4) | (const, 0x1b1, 4), (unique, 0x48b00, 8) | exact |
| 158 | 0x49e7c0 | (unique, 0x48e00, 8) = int_sext((unique, 0x48c00, 4)) | (unique, 0x48e00, 8) | (unique, 0x48c00, 4) | inferred |
| 159 | 0x49e7c0 | (unique, 0x10000336, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000336, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 160 | 0x49e7c0 | (unique, 0x48b00, 8) = ptrsub((register, 0x4010, 8), (const, 0x4, 8)) | (unique, 0x48b00, 8) | (register, 0x4010, 8), (const, 0x4, 8) | inferred |
| 161 | 0x49e7c4 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 162 | 0x49e7c4 | (register, 0x4050, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4050, 8) | (unique, 0x4cd00, 4) | inferred |
| 163 | 0x49e7c4 | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x8, 8) | inferred |
| 164 | 0x49e7cc | (register, 0x4040, 8) = ptradd((register, 0x4008, 8), (unique, 0x48a00, 8), (const, 0xc, 8)) | (register, 0x4040, 8) | (register, 0x4008, 8), (unique, 0x48a00, 8), (const, 0xc, 8) | inferred |
| 165 | 0x49e7d0 | (register, 0x4048, 8) = ptradd((register, 0x4008, 8), (unique, 0x48e00, 8), (const, 0xc, 8)) | (register, 0x4048, 8) | (register, 0x4008, 8), (unique, 0x48e00, 8), (const, 0xc, 8) | inferred |
| 166 | 0x49e7d4 | (register, 0x4050, 8) = ptradd((register, 0x4008, 8), (register, 0x4050, 8), (const, 0xc, 8)) | (register, 0x4050, 8) | (register, 0x4008, 8), (register, 0x4050, 8), (const, 0xc, 8) | inferred |
| 167 | 0x49e7d8 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 168 | 0x49e7d8 | (unique, 0x10000366, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000366, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 169 | 0x49e7d8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000366, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000366, 8), (const, 0x8, 8) | inferred |
| 170 | 0x49e7dc | (register, 0x5220, 4) = *((const, 0x1b1, 4)) | (register, 0x5220, 4) | (const, 0x1b1, 4), (unique, 0x10000780, 8) | exact |
| 171 | 0x49e7dc | (unique, 0x10000376, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000376, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 172 | 0x49e7dc | (unique, 0x10000780, 8) = ptrsub((unique, 0x10000376, 8), (const, 0x0, 8)) | (unique, 0x10000780, 8) | (unique, 0x10000376, 8), (const, 0x0, 8) | inferred |
| 173 | 0x49e7e0 | (register, 0x5260, 4) = *((const, 0x1b1, 4)) | (register, 0x5260, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 174 | 0x49e7e0 | (unique, 0x1000037e, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x1000037e, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 175 | 0x49e7e0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000037e, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000037e, 8), (const, 0x8, 8) | inferred |
| 176 | 0x49e7e4 | (register, 0x52a0, 4) = *((const, 0x1b1, 4)) | (register, 0x52a0, 4) | (const, 0x1b1, 4), (unique, 0x10000790, 8) | exact |
| 177 | 0x49e7e4 | (unique, 0x1000038e, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x1000038e, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 178 | 0x49e7e4 | (unique, 0x10000790, 8) = ptrsub((unique, 0x1000038e, 8), (const, 0x0, 8)) | (unique, 0x10000790, 8) | (unique, 0x1000038e, 8), (const, 0x0, 8) | inferred |
| 179 | 0x49e7e8 | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 180 | 0x49e7e8 | (unique, 0x10000396, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x10000396, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 181 | 0x49e7e8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000396, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000396, 8), (const, 0x8, 8) | inferred |
| 182 | 0x49e7ec | (register, 0x5240, 4) = *((const, 0x1b1, 4)) | (register, 0x5240, 4) | (const, 0x1b1, 4), (unique, 0x100007a0, 8) | exact |
| 183 | 0x49e7ec | (unique, 0x100003a6, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x100003a6, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 184 | 0x49e7ec | (unique, 0x100007a0, 8) = ptrsub((unique, 0x100003a6, 8), (const, 0x0, 8)) | (unique, 0x100007a0, 8) | (unique, 0x100003a6, 8), (const, 0x0, 8) | inferred |
| 185 | 0x49e7f0 | branch((ram, 0x49e824, 1)) |  | (ram, 0x49e824, 1) | inferred |
| 186 | 0x49e7f0 | (unique, 0x10000aa2, 4) = copy((register, 0x50c0, 4)) | (unique, 0x10000aa2, 4) | (register, 0x50c0, 4) | inferred |
| 187 | 0x49e7f0 | (unique, 0x10000abe, 4) = copy((register, 0x5080, 4)) | (unique, 0x10000abe, 4) | (register, 0x5080, 4) | inferred |
| 188 | 0x49e7f4 | (unique, 0x48800, 4) = *((const, 0x1b1, 4)) | (unique, 0x48800, 4) | (const, 0x1b1, 4), (unique, 0x100003ae, 8) | exact |
| 189 | 0x49e7f4 | (unique, 0x48a00, 8) = int_sext((unique, 0x48800, 4)) | (unique, 0x48a00, 8) | (unique, 0x48800, 4) | inferred |
| 190 | 0x49e7f4 | (unique, 0x48c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48c00, 4) | (const, 0x1b1, 4), (unique, 0x48b00, 8) | exact |
| 191 | 0x49e7f4 | (unique, 0x48e00, 8) = int_sext((unique, 0x48c00, 4)) | (unique, 0x48e00, 8) | (unique, 0x48c00, 4) | inferred |
| 192 | 0x49e7f4 | (unique, 0x100003ae, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100003ae, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 193 | 0x49e7f4 | (unique, 0x48b00, 8) = ptrsub((register, 0x4010, 8), (const, 0x4, 8)) | (unique, 0x48b00, 8) | (register, 0x4010, 8), (const, 0x4, 8) | inferred |
| 194 | 0x49e7f8 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 195 | 0x49e7f8 | (register, 0x4050, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4050, 8) | (unique, 0x4cd00, 4) | inferred |
| 196 | 0x49e7f8 | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x8, 8) | inferred |
| 197 | 0x49e800 | (register, 0x4040, 8) = ptradd((register, 0x4008, 8), (unique, 0x48a00, 8), (const, 0xc, 8)) | (register, 0x4040, 8) | (register, 0x4008, 8), (unique, 0x48a00, 8), (const, 0xc, 8) | inferred |
| 198 | 0x49e804 | (register, 0x4048, 8) = ptradd((register, 0x4008, 8), (unique, 0x48e00, 8), (const, 0xc, 8)) | (register, 0x4048, 8) | (register, 0x4008, 8), (unique, 0x48e00, 8), (const, 0xc, 8) | inferred |
| 199 | 0x49e808 | (register, 0x4050, 8) = ptradd((register, 0x4008, 8), (register, 0x4050, 8), (const, 0xc, 8)) | (register, 0x4050, 8) | (register, 0x4008, 8), (register, 0x4050, 8), (const, 0xc, 8) | inferred |
| 200 | 0x49e80c | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 201 | 0x49e80c | (unique, 0x100003de, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100003de, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 202 | 0x49e80c | (unique, 0xc000, 8) = ptrsub((unique, 0x100003de, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100003de, 8), (const, 0x8, 8) | inferred |
| 203 | 0x49e810 | (register, 0x5220, 4) = *((const, 0x1b1, 4)) | (register, 0x5220, 4) | (const, 0x1b1, 4), (unique, 0x100007b0, 8) | exact |
| 204 | 0x49e810 | (unique, 0x100003ee, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100003ee, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 205 | 0x49e810 | (unique, 0x100007b0, 8) = ptrsub((unique, 0x100003ee, 8), (const, 0x0, 8)) | (unique, 0x100007b0, 8) | (unique, 0x100003ee, 8), (const, 0x0, 8) | inferred |
| 206 | 0x49e814 | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 207 | 0x49e814 | (unique, 0x100003f6, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100003f6, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 208 | 0x49e814 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003f6, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100003f6, 8), (const, 0x8, 8) | inferred |
| 209 | 0x49e818 | (register, 0x5240, 4) = *((const, 0x1b1, 4)) | (register, 0x5240, 4) | (const, 0x1b1, 4), (unique, 0x100007c0, 8) | exact |
| 210 | 0x49e818 | (unique, 0x10000406, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000406, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 211 | 0x49e818 | (unique, 0x100007c0, 8) = ptrsub((unique, 0x10000406, 8), (const, 0x0, 8)) | (unique, 0x100007c0, 8) | (unique, 0x10000406, 8), (const, 0x0, 8) | inferred |
| 212 | 0x49e81c | (register, 0x5260, 4) = *((const, 0x1b1, 4)) | (register, 0x5260, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 213 | 0x49e81c | (unique, 0x1000040e, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x1000040e, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 214 | 0x49e81c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000040e, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000040e, 8), (const, 0x8, 8) | inferred |
| 215 | 0x49e820 | (register, 0x52a0, 4) = *((const, 0x1b1, 4)) | (register, 0x52a0, 4) | (const, 0x1b1, 4), (unique, 0x100007d0, 8) | exact |
| 216 | 0x49e820 | (unique, 0x1000041e, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x1000041e, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 217 | 0x49e820 | (unique, 0x100007d0, 8) = ptrsub((unique, 0x1000041e, 8), (const, 0x0, 8)) | (unique, 0x100007d0, 8) | (unique, 0x1000041e, 8), (const, 0x0, 8) | inferred |
| 218 | 0x49e820 | (unique, 0x10000a9e, 4) = copy((register, 0x50c0, 4)) | (unique, 0x10000a9e, 4) | (register, 0x50c0, 4) | inferred |
| 219 | 0x49e820 | (unique, 0x10000aba, 4) = copy((register, 0x5080, 4)) | (unique, 0x10000aba, 4) | (register, 0x5080, 4) | inferred |
| 220 | 0x49e830 | (unique, 0x48800, 4) = *((const, 0x1b1, 4)) | (unique, 0x48800, 4) | (const, 0x1b1, 4), (unique, 0x10000426, 8) | exact |
| 221 | 0x49e830 | (unique, 0x48a00, 8) = int_sext((unique, 0x48800, 4)) | (unique, 0x48a00, 8) | (unique, 0x48800, 4) | inferred |
| 222 | 0x49e830 | (unique, 0x48c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48c00, 4) | (const, 0x1b1, 4), (unique, 0x48b00, 8) | exact |
| 223 | 0x49e830 | (unique, 0x48e00, 8) = int_sext((unique, 0x48c00, 4)) | (unique, 0x48e00, 8) | (unique, 0x48c00, 4) | inferred |
| 224 | 0x49e830 | (unique, 0x10000426, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000426, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 225 | 0x49e830 | (unique, 0x48b00, 8) = ptrsub((register, 0x4010, 8), (const, 0x4, 8)) | (unique, 0x48b00, 8) | (register, 0x4010, 8), (const, 0x4, 8) | inferred |
| 226 | 0x49e834 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 227 | 0x49e834 | (register, 0x4050, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4050, 8) | (unique, 0x4cd00, 4) | inferred |
| 228 | 0x49e834 | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x8, 8) | inferred |
| 229 | 0x49e83c | (register, 0x4040, 8) = ptradd((register, 0x4008, 8), (unique, 0x48a00, 8), (const, 0xc, 8)) | (register, 0x4040, 8) | (register, 0x4008, 8), (unique, 0x48a00, 8), (const, 0xc, 8) | inferred |
| 230 | 0x49e840 | (register, 0x4048, 8) = ptradd((register, 0x4008, 8), (unique, 0x48e00, 8), (const, 0xc, 8)) | (register, 0x4048, 8) | (register, 0x4008, 8), (unique, 0x48e00, 8), (const, 0xc, 8) | inferred |
| 231 | 0x49e844 | (register, 0x4050, 8) = ptradd((register, 0x4008, 8), (register, 0x4050, 8), (const, 0xc, 8)) | (register, 0x4050, 8) | (register, 0x4008, 8), (register, 0x4050, 8), (const, 0xc, 8) | inferred |
| 232 | 0x49e848 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0x100007d8, 8) | exact |
| 233 | 0x49e848 | (register, 0x5220, 4) = *((const, 0x1b1, 4)) | (register, 0x5220, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 234 | 0x49e848 | (unique, 0x10000456, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000456, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 235 | 0x49e848 | (unique, 0x1000045e, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000045e, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 236 | 0x49e848 | (unique, 0x100007d8, 8) = ptrsub((unique, 0x10000456, 8), (const, 0x0, 8)) | (unique, 0x100007d8, 8) | (unique, 0x10000456, 8), (const, 0x0, 8) | inferred |
| 237 | 0x49e848 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000045e, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000045e, 8), (const, 0x4, 8) | inferred |
| 238 | 0x49e84c | (register, 0x5260, 4) = *((const, 0x1b1, 4)) | (register, 0x5260, 4) | (const, 0x1b1, 4), (unique, 0x100007e8, 8) | exact |
| 239 | 0x49e84c | (register, 0x52a0, 4) = *((const, 0x1b1, 4)) | (register, 0x52a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 240 | 0x49e84c | (unique, 0x1000046e, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x1000046e, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 241 | 0x49e84c | (unique, 0x10000476, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000476, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 242 | 0x49e84c | (unique, 0x100007e8, 8) = ptrsub((unique, 0x1000046e, 8), (const, 0x0, 8)) | (unique, 0x100007e8, 8) | (unique, 0x1000046e, 8), (const, 0x0, 8) | inferred |
| 243 | 0x49e84c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000476, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000476, 8), (const, 0x4, 8) | inferred |
| 244 | 0x49e850 | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0x100007f8, 8) | exact |
| 245 | 0x49e850 | (register, 0x5240, 4) = *((const, 0x1b1, 4)) | (register, 0x5240, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 246 | 0x49e850 | (unique, 0x10000486, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x10000486, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 247 | 0x49e850 | (unique, 0x1000048e, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x1000048e, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 248 | 0x49e850 | (unique, 0x100007f8, 8) = ptrsub((unique, 0x10000486, 8), (const, 0x0, 8)) | (unique, 0x100007f8, 8) | (unique, 0x10000486, 8), (const, 0x0, 8) | inferred |
| 249 | 0x49e850 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000048e, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000048e, 8), (const, 0x4, 8) | inferred |
| 250 | 0x49e854 | branch((ram, 0x49e87c, 1)) |  | (ram, 0x49e87c, 1) | inferred |
| 251 | 0x49e854 | (unique, 0x10000a9a, 4) = copy((register, 0x50a0, 4)) | (unique, 0x10000a9a, 4) | (register, 0x50a0, 4) | inferred |
| 252 | 0x49e854 | (unique, 0x10000ab6, 4) = copy((register, 0x50c0, 4)) | (unique, 0x10000ab6, 4) | (register, 0x50c0, 4) | inferred |
| 253 | 0x49e858 | (unique, 0x48800, 4) = *((const, 0x1b1, 4)) | (unique, 0x48800, 4) | (const, 0x1b1, 4), (unique, 0x1000049e, 8) | exact |
| 254 | 0x49e858 | (unique, 0x48a00, 8) = int_sext((unique, 0x48800, 4)) | (unique, 0x48a00, 8) | (unique, 0x48800, 4) | inferred |
| 255 | 0x49e858 | (unique, 0x48c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48c00, 4) | (const, 0x1b1, 4), (unique, 0x48b00, 8) | exact |
| 256 | 0x49e858 | (unique, 0x48e00, 8) = int_sext((unique, 0x48c00, 4)) | (unique, 0x48e00, 8) | (unique, 0x48c00, 4) | inferred |
| 257 | 0x49e858 | (unique, 0x1000049e, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000049e, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 258 | 0x49e858 | (unique, 0x48b00, 8) = ptrsub((register, 0x4010, 8), (const, 0x4, 8)) | (unique, 0x48b00, 8) | (register, 0x4010, 8), (const, 0x4, 8) | inferred |
| 259 | 0x49e85c | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 260 | 0x49e85c | (register, 0x4050, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4050, 8) | (unique, 0x4cd00, 4) | inferred |
| 261 | 0x49e85c | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x8, 8) | inferred |
| 262 | 0x49e864 | (register, 0x4040, 8) = ptradd((register, 0x4008, 8), (unique, 0x48a00, 8), (const, 0xc, 8)) | (register, 0x4040, 8) | (register, 0x4008, 8), (unique, 0x48a00, 8), (const, 0xc, 8) | inferred |
| 263 | 0x49e868 | (register, 0x4048, 8) = ptradd((register, 0x4008, 8), (unique, 0x48e00, 8), (const, 0xc, 8)) | (register, 0x4048, 8) | (register, 0x4008, 8), (unique, 0x48e00, 8), (const, 0xc, 8) | inferred |
| 264 | 0x49e86c | (register, 0x4050, 8) = ptradd((register, 0x4008, 8), (register, 0x4050, 8), (const, 0xc, 8)) | (register, 0x4050, 8) | (register, 0x4008, 8), (register, 0x4050, 8), (const, 0xc, 8) | inferred |
| 265 | 0x49e870 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0x10000808, 8) | exact |
| 266 | 0x49e870 | (register, 0x5220, 4) = *((const, 0x1b1, 4)) | (register, 0x5220, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 267 | 0x49e870 | (unique, 0x100004ce, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100004ce, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 268 | 0x49e870 | (unique, 0x100004d6, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100004d6, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 269 | 0x49e870 | (unique, 0x10000808, 8) = ptrsub((unique, 0x100004ce, 8), (const, 0x0, 8)) | (unique, 0x10000808, 8) | (unique, 0x100004ce, 8), (const, 0x0, 8) | inferred |
| 270 | 0x49e870 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100004d6, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100004d6, 8), (const, 0x4, 8) | inferred |
| 271 | 0x49e874 | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0x10000818, 8) | exact |
| 272 | 0x49e874 | (register, 0x5240, 4) = *((const, 0x1b1, 4)) | (register, 0x5240, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 273 | 0x49e874 | (unique, 0x100004e6, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100004e6, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 274 | 0x49e874 | (unique, 0x100004ee, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100004ee, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 275 | 0x49e874 | (unique, 0x10000818, 8) = ptrsub((unique, 0x100004e6, 8), (const, 0x0, 8)) | (unique, 0x10000818, 8) | (unique, 0x100004e6, 8), (const, 0x0, 8) | inferred |
| 276 | 0x49e874 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100004ee, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100004ee, 8), (const, 0x4, 8) | inferred |
| 277 | 0x49e878 | (register, 0x5260, 4) = *((const, 0x1b1, 4)) | (register, 0x5260, 4) | (const, 0x1b1, 4), (unique, 0x10000828, 8) | exact |
| 278 | 0x49e878 | (register, 0x52a0, 4) = *((const, 0x1b1, 4)) | (register, 0x52a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 279 | 0x49e878 | (unique, 0x100004fe, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x100004fe, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 280 | 0x49e878 | (unique, 0x10000506, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x10000506, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 281 | 0x49e878 | (unique, 0x10000828, 8) = ptrsub((unique, 0x100004fe, 8), (const, 0x0, 8)) | (unique, 0x10000828, 8) | (unique, 0x100004fe, 8), (const, 0x0, 8) | inferred |
| 282 | 0x49e878 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000506, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000506, 8), (const, 0x4, 8) | inferred |
| 283 | 0x49e878 | (unique, 0x10000a96, 4) = copy((register, 0x50a0, 4)) | (unique, 0x10000a96, 4) | (register, 0x50a0, 4) | inferred |
| 284 | 0x49e878 | (unique, 0x10000ab2, 4) = copy((register, 0x50c0, 4)) | (unique, 0x10000ab2, 4) | (register, 0x50c0, 4) | inferred |
| 285 | 0x49e884 | (register, 0x5340, 4) = float_sub((register, 0x5240, 4), (register, 0x5220, 4)) | (register, 0x5340, 4) | (register, 0x5240, 4), (register, 0x5220, 4) | inferred |
| 286 | 0x49e884 | (register, 0x50e0, 4) = phi((register, 0x50e0, 4), (register, 0x50e0, 4), (register, 0x50e0, 4), (register, 0x50e0, 4), (register, 0x50e0, 4), (register, 0x50e0, 4), (register, 0x50e0, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4), (register, 0x50e0, 4), (register, 0x50e0, 4)... | inferred |
| 287 | 0x49e884 | (register, 0x5200, 4) = phi((register, 0x5200, 4), (register, 0x5200, 4), (register, 0x5200, 4), (register, 0x5200, 4), (register, 0x5200, 4), (register, 0x5200, 4), (register, 0x5200, 4)) | (register, 0x5200, 4) | (register, 0x5200, 4), (register, 0x5200, 4), (register, 0x5200, 4)... | inferred |
| 288 | 0x49e884 | (register, 0x5220, 4) = phi((register, 0x5220, 4), (register, 0x5220, 4), (register, 0x5220, 4), (register, 0x5220, 4), (register, 0x5220, 4), (register, 0x5220, 4), (register, 0x5220, 4)) | (register, 0x5220, 4) | (register, 0x5220, 4), (register, 0x5220, 4), (register, 0x5220, 4)... | inferred |
| 289 | 0x49e884 | (register, 0x5240, 4) = phi((register, 0x5240, 4), (register, 0x5240, 4), (register, 0x5240, 4), (register, 0x5240, 4), (register, 0x5240, 4), (register, 0x5240, 4), (register, 0x5240, 4)) | (register, 0x5240, 4) | (register, 0x5240, 4), (register, 0x5240, 4), (register, 0x5240, 4)... | inferred |
| 290 | 0x49e884 | (register, 0x5260, 4) = phi((register, 0x5260, 4), (register, 0x5260, 4), (register, 0x5260, 4), (register, 0x5260, 4), (register, 0x5260, 4), (register, 0x5260, 4), (register, 0x5260, 4)) | (register, 0x5260, 4) | (register, 0x5260, 4), (register, 0x5260, 4), (register, 0x5260, 4)... | inferred |
| 291 | 0x49e884 | (register, 0x52a0, 4) = phi((register, 0x52a0, 4), (register, 0x52a0, 4), (register, 0x52a0, 4), (register, 0x52a0, 4), (register, 0x52a0, 4), (register, 0x52a0, 4), (register, 0x52a0, 4)) | (register, 0x52a0, 4) | (register, 0x52a0, 4), (register, 0x52a0, 4), (register, 0x52a0, 4)... | inferred |
| 292 | 0x49e884 | (register, 0x52c0, 4) = phi((unique, 0x10000a92, 4), (unique, 0x10000a96, 4), (unique, 0x10000a9a, 4), (unique, 0x10000a9e, 4), (unique, 0x10000aa2, 4), (unique, 0x10000aa6, 4), (unique, 0x10000aaa, 4)) | (register, 0x52c0, 4) | (unique, 0x10000a92, 4), (unique, 0x10000a96, 4), (unique, 0x10000a... | inferred |
| 293 | 0x49e884 | (register, 0x5280, 4) = phi((unique, 0x10000aae, 4), (unique, 0x10000ab2, 4), (unique, 0x10000ab6, 4), (unique, 0x10000aba, 4), (unique, 0x10000abe, 4), (unique, 0x10000ac2, 4), (unique, 0x10000ac6, 4)) | (register, 0x5280, 4) | (unique, 0x10000aae, 4), (unique, 0x10000ab2, 4), (unique, 0x10000a... | inferred |
| 294 | 0x49e888 | (register, 0x5300, 4) = float_sub((register, 0x5280, 4), (register, 0x50e0, 4)) | (register, 0x5300, 4) | (register, 0x5280, 4), (register, 0x50e0, 4) | inferred |
| 295 | 0x49e88c | (register, 0x5320, 4) = float_sub((register, 0x5200, 4), (register, 0x50e0, 4)) | (register, 0x5320, 4) | (register, 0x5200, 4), (register, 0x50e0, 4) | inferred |
| 296 | 0x49e890 | (register, 0x52e0, 4) = float_sub((register, 0x52c0, 4), (register, 0x5220, 4)) | (register, 0x52e0, 4) | (register, 0x52c0, 4), (register, 0x5220, 4) | inferred |
| 297 | 0x49e894 | (register, 0x5340, 4) = float_mult((register, 0x5300, 4), (register, 0x5340, 4)) | (register, 0x5340, 4) | (register, 0x5300, 4), (register, 0x5340, 4) | inferred |
| 298 | 0x49e898 | (unique, 0x199c00, 4) = float_mult((register, 0x52e0, 4), (register, 0x5320, 4)) | (unique, 0x199c00, 4) | (register, 0x52e0, 4), (register, 0x5320, 4) | inferred |
| 299 | 0x49e898 | (register, 0x5320, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5340, 4)) | (register, 0x5320, 4) | (unique, 0x199c00, 4), (register, 0x5340, 4) | inferred |
| 300 | 0x49e89c | (register, 0x100, 1) = float_less((register, 0x5320, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5320, 4), (const, 0x0, 4) | inferred |
| 301 | 0x49e8a0 | if ((register, 0x100, 1)) goto (ram, 0x49e8ac, 1) |  | (ram, 0x49e8ac, 1), (register, 0x100, 1) | inferred |
| 302 | 0x49e8a8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 303 | 0x49e8a8 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 304 | 0x49e8ac | (register, 0x5220, 4) = float_sub((register, 0x52a0, 4), (register, 0x5220, 4)) | (register, 0x5220, 4) | (register, 0x52a0, 4), (register, 0x5220, 4) | inferred |
| 305 | 0x49e8b0 | (register, 0x50e0, 4) = float_sub((register, 0x5260, 4), (register, 0x50e0, 4)) | (register, 0x50e0, 4) | (register, 0x5260, 4), (register, 0x50e0, 4) | inferred |
| 306 | 0x49e8b4 | (register, 0x5220, 4) = float_mult((register, 0x5300, 4), (register, 0x5220, 4)) | (register, 0x5220, 4) | (register, 0x5300, 4), (register, 0x5220, 4) | inferred |
| 307 | 0x49e8b8 | (unique, 0x199c00, 4) = float_mult((register, 0x52e0, 4), (register, 0x50e0, 4)) | (unique, 0x199c00, 4) | (register, 0x52e0, 4), (register, 0x50e0, 4) | inferred |
| 308 | 0x49e8b8 | (register, 0x50e0, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5220, 4)) | (register, 0x50e0, 4) | (unique, 0x199c00, 4), (register, 0x5220, 4) | inferred |
| 309 | 0x49e8c0 | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (register, 0x50e0, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (register, 0x50e0, 4) | inferred |
| 310 | 0x49e8c0 | if ((unique, 0x2b00, 1)) goto (ram, 0x49e8cc, 1) |  | (ram, 0x49e8cc, 1), (unique, 0x2b00, 1) | inferred |
| 311 | 0x49e8c8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 312 | 0x49e8c8 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 313 | 0x49e8cc | (register, 0x50e0, 4) = float_sub((register, 0x5260, 4), (register, 0x5200, 4)) | (register, 0x50e0, 4) | (register, 0x5260, 4), (register, 0x5200, 4) | inferred |
| 314 | 0x49e8d0 | (register, 0x5220, 4) = float_sub((register, 0x52c0, 4), (register, 0x5240, 4)) | (register, 0x5220, 4) | (register, 0x52c0, 4), (register, 0x5240, 4) | inferred |
| 315 | 0x49e8d4 | (register, 0x5240, 4) = float_sub((register, 0x52a0, 4), (register, 0x5240, 4)) | (register, 0x5240, 4) | (register, 0x52a0, 4), (register, 0x5240, 4) | inferred |
| 316 | 0x49e8d8 | (register, 0x5200, 4) = float_sub((register, 0x5280, 4), (register, 0x5200, 4)) | (register, 0x5200, 4) | (register, 0x5280, 4), (register, 0x5200, 4) | inferred |
| 317 | 0x49e8dc | (register, 0x5200, 4) = float_mult((register, 0x5200, 4), (register, 0x5240, 4)) | (register, 0x5200, 4) | (register, 0x5200, 4), (register, 0x5240, 4) | inferred |
| 318 | 0x49e8e0 | (unique, 0x199c00, 4) = float_mult((register, 0x5220, 4), (register, 0x50e0, 4)) | (unique, 0x199c00, 4) | (register, 0x5220, 4), (register, 0x50e0, 4) | inferred |
| 319 | 0x49e8e0 | (register, 0x50e0, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5200, 4)) | (register, 0x50e0, 4) | (unique, 0x199c00, 4), (register, 0x5200, 4) | inferred |
| 320 | 0x49e8e4 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x50e0, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x50e0, 4) | inferred |
| 321 | 0x49e8e8 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 322 | 0x49e8ec | if ((register, 0x100, 1)) goto (ram, 0x49e994, 1) |  | (ram, 0x49e994, 1), (register, 0x100, 1) | inferred |
| 323 | 0x49e8f0 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (register, 0x4028, 8) | exact |
| 324 | 0x49e8f4 | (register, 0x100, 1) = float_less((register, 0x5060, 4), (register, 0x50e0, 4)) | (register, 0x100, 1) | (register, 0x5060, 4), (register, 0x50e0, 4) | inferred |
| 325 | 0x49e8f8 | if ((register, 0x100, 1)) goto (ram, 0x49e994, 1) |  | (ram, 0x49e994, 1), (register, 0x100, 1) | inferred |
| 326 | 0x49e8fc | *((unique, 0x1000092a, 8)) = (register, 0x50c0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000092a, 8), (register, 0x50c0, 4) | exact |
| 327 | 0x49e8fc | *((unique, 0x282500, 8)) = (register, 0x50a0, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50a0, 4) | exact |
| 328 | 0x49e8fc | (unique, 0x10000516, 8) = ptrsub((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x10000516, 8) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 329 | 0x49e8fc | (unique, 0x1000051e, 8) = ptrsub((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x1000051e, 8) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 330 | 0x49e8fc | (unique, 0x10000838, 8) = ptrsub((unique, 0x10000516, 8), (const, 0x0, 8)) | (unique, 0x10000838, 8) | (unique, 0x10000516, 8), (const, 0x0, 8) | inferred |
| 331 | 0x49e8fc | (unique, 0x10000840, 8) = ptrsub((unique, 0x1000051e, 8), (const, 0x0, 8)) | (unique, 0x10000840, 8) | (unique, 0x1000051e, 8), (const, 0x0, 8) | inferred |
| 332 | 0x49e8fc | (unique, 0x1000092a, 8) = ptrsub((unique, 0x10000838, 8), (const, 0x0, 8)) | (unique, 0x1000092a, 8) | (unique, 0x10000838, 8), (const, 0x0, 8) | inferred |
| 333 | 0x49e8fc | (unique, 0x282500, 8) = ptrsub((unique, 0x10000840, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x10000840, 8), (const, 0x4, 8) | inferred |
| 334 | 0x49e900 | *((unique, 0xc000, 8)) = (register, 0x5080, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5080, 4) | exact |
| 335 | 0x49e900 | (unique, 0x1000052e, 8) = ptrsub((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x1000052e, 8) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 336 | 0x49e900 | (unique, 0x10000850, 8) = ptrsub((unique, 0x1000052e, 8), (const, 0x0, 8)) | (unique, 0x10000850, 8) | (unique, 0x1000052e, 8), (const, 0x0, 8) | inferred |
| 337 | 0x49e900 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000850, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000850, 8), (const, 0x8, 8) | inferred |
| 338 | 0x49e904 | *((unique, 0x10000860, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000860, 8), (register, 0x5000, 4) | exact |
| 339 | 0x49e904 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 340 | 0x49e904 | (unique, 0xef00, 8) = ptrsub((register, 0x4020, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4020, 8), (const, 0x10, 8) | inferred |
| 341 | 0x49e904 | (unique, 0x10000546, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000546, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 342 | 0x49e904 | (unique, 0x1000054e, 8) = ptrsub((register, 0x4020, 8), (const, 0x10, 8)) | (unique, 0x1000054e, 8) | (register, 0x4020, 8), (const, 0x10, 8) | inferred |
| 343 | 0x49e904 | (unique, 0x10000860, 8) = ptrsub((unique, 0x10000546, 8), (const, 0x0, 8)) | (unique, 0x10000860, 8) | (unique, 0x10000546, 8), (const, 0x0, 8) | inferred |
| 344 | 0x49e904 | (unique, 0x10000868, 8) = ptrsub((unique, 0x1000054e, 8), (const, 0x0, 8)) | (unique, 0x10000868, 8) | (unique, 0x1000054e, 8), (const, 0x0, 8) | inferred |
| 345 | 0x49e904 | (unique, 0x282500, 8) = ptrsub((unique, 0x10000868, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x10000868, 8), (const, 0x4, 8) | inferred |
| 346 | 0x49e908 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 347 | 0x49e908 | (unique, 0x1000055e, 8) = ptrsub((register, 0x4020, 8), (const, 0x10, 8)) | (unique, 0x1000055e, 8) | (register, 0x4020, 8), (const, 0x10, 8) | inferred |
| 348 | 0x49e908 | (unique, 0x10000878, 8) = ptrsub((unique, 0x1000055e, 8), (const, 0x0, 8)) | (unique, 0x10000878, 8) | (unique, 0x1000055e, 8), (const, 0x0, 8) | inferred |
| 349 | 0x49e908 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000878, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000878, 8), (const, 0x8, 8) | inferred |
| 350 | 0x49e90c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 351 | 0x49e90c | (unique, 0xbc00, 8) = ptrsub((register, 0x4010, 8), (const, 0xc, 8)) | (unique, 0xbc00, 8) | (register, 0x4010, 8), (const, 0xc, 8) | inferred |
| 352 | 0x49e910 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 353 | 0x49e910 | (unique, 0x10000576, 8) = ptrsub((register, 0x4020, 8), (const, 0x23, 8)) | (unique, 0x10000576, 8) | (register, 0x4020, 8), (const, 0x23, 8) | inferred |
| 354 | 0x49e910 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000576, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000576, 8), (const, 0x1, 8) | inferred |
| 355 | 0x49e914 | *((unique, 0x1000058e, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0x1000058e, 8), (unique, 0x4a100, 1) | exact |
| 356 | 0x49e914 | (unique, 0xbc00, 8) = ptrsub((register, 0x4020, 8), (const, 0x23, 8)) | (unique, 0xbc00, 8) | (register, 0x4020, 8), (const, 0x23, 8) | inferred |
| 357 | 0x49e914 | (unique, 0x1000058e, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x1000058e, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 358 | 0x49e918 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 359 | 0x49e918 | (unique, 0xbc00, 8) = ptrsub((register, 0x4010, 8), (const, 0xd, 8)) | (unique, 0xbc00, 8) | (register, 0x4010, 8), (const, 0xd, 8) | inferred |
| 360 | 0x49e91c | *((unique, 0x10000972, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000972, 8), (const, 0x0, 1) | exact |
| 361 | 0x49e91c | (unique, 0x1000096a, 8) = ptrsub((register, 0x4020, 8), (const, 0x20, 8)) | (unique, 0x1000096a, 8) | (register, 0x4020, 8), (const, 0x20, 8) | inferred |
| 362 | 0x49e91c | (unique, 0x10000972, 8) = ptrsub((unique, 0x1000096a, 8), (const, 0x0, 8)) | (unique, 0x10000972, 8) | (unique, 0x1000096a, 8), (const, 0x0, 8) | inferred |
| 363 | 0x49e91c | (unique, 0x1000097a, 8) = ptrsub((register, 0x4020, 8), (const, 0x20, 8)) | (unique, 0x1000097a, 8) | (register, 0x4020, 8), (const, 0x20, 8) | inferred |
| 364 | 0x49e91c | (unique, 0x10000982, 8) = ptrsub((unique, 0x1000097a, 8), (const, 0x1, 8)) | (unique, 0x10000982, 8) | (unique, 0x1000097a, 8), (const, 0x1, 8) | inferred |
| 365 | 0x49e91c | *((unique, 0x10000982, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000982, 8), (const, 0x0, 1) | exact |
| 366 | 0x49e920 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 367 | 0x49e920 | (unique, 0x100005a6, 8) = ptrsub((register, 0x4020, 8), (const, 0x23, 8)) | (unique, 0x100005a6, 8) | (register, 0x4020, 8), (const, 0x23, 8) | inferred |
| 368 | 0x49e920 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100005a6, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x100005a6, 8), (const, 0x2, 8) | inferred |
| 369 | 0x49e924 | (unique, 0x31600, 1) = int_notequal((register, 0x4030, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4030, 8), (const, 0x0, 8) | inferred |
| 370 | 0x49e924 | if ((unique, 0x31600, 1)) goto (ram, 0x49e98c, 1) |  | (ram, 0x49e98c, 1), (unique, 0x31600, 1) | inferred |
| 371 | 0x49e928 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0x100005b6, 8) | exact |
| 372 | 0x49e928 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 373 | 0x49e928 | (unique, 0x100005b6, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100005b6, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 374 | 0x49e930 | (register, 0x4040, 8) = ptradd((register, 0x4008, 8), (register, 0x4040, 8), (const, 0xc, 8)) | (register, 0x4040, 8) | (register, 0x4008, 8), (register, 0x4040, 8), (const, 0xc, 8) | inferred |
| 375 | 0x49e934 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 376 | 0x49e934 | (unique, 0x100005c6, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100005c6, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 377 | 0x49e934 | (unique, 0xc000, 8) = ptrsub((unique, 0x100005c6, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100005c6, 8), (const, 0x8, 8) | inferred |
| 378 | 0x49e938 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 379 | 0x49e938 | (unique, 0x100005d6, 8) = ptrsub((register, 0x4030, 8), (const, 0x0, 8)) | (unique, 0x100005d6, 8) | (register, 0x4030, 8), (const, 0x0, 8) | inferred |
| 380 | 0x49e938 | (unique, 0x100008a0, 8) = ptrsub((unique, 0x100005d6, 8), (const, 0x0, 8)) | (unique, 0x100008a0, 8) | (unique, 0x100005d6, 8), (const, 0x0, 8) | inferred |
| 381 | 0x49e938 | (unique, 0xc000, 8) = ptrsub((unique, 0x100008a0, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100008a0, 8), (const, 0x8, 8) | inferred |
| 382 | 0x49e93c | (unique, 0x1000098a, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000098a, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 383 | 0x49e93c | (unique, 0x10000992, 8) = ptrsub((unique, 0x1000098a, 8), (const, 0x0, 8)) | (unique, 0x10000992, 8) | (unique, 0x1000098a, 8), (const, 0x0, 8) | inferred |
| 384 | 0x49e93c | (unique, 0x1000099a, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000099a, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 385 | 0x49e93c | (unique, 0x100009a2, 8) = ptrsub((unique, 0x1000099a, 8), (const, 0x4, 8)) | (unique, 0x100009a2, 8) | (unique, 0x1000099a, 8), (const, 0x4, 8) | inferred |
| 386 | 0x49e93c | (unique, 0x100009aa, 4) = *((const, 0x1b1, 4)) | (unique, 0x100009aa, 4) | (const, 0x1b1, 4), (unique, 0x10000992, 8) | exact |
| 387 | 0x49e93c | (unique, 0x100009ae, 4) = *((const, 0x1b1, 4)) | (unique, 0x100009ae, 4) | (const, 0x1b1, 4), (unique, 0x100009a2, 8) | exact |
| 388 | 0x49e940 | *((unique, 0x100009c2, 8)) = (unique, 0x100009aa, 4) |  | (const, 0x1b1, 4), (unique, 0x100009c2, 8), (unique, 0x100009aa, 4) | exact |
| 389 | 0x49e940 | (unique, 0x100009b2, 8) = ptrsub((register, 0x4030, 8), (const, 0x0, 8)) | (unique, 0x100009b2, 8) | (register, 0x4030, 8), (const, 0x0, 8) | inferred |
| 390 | 0x49e940 | (unique, 0x100009ba, 8) = ptrsub((unique, 0x100009b2, 8), (const, 0x0, 8)) | (unique, 0x100009ba, 8) | (unique, 0x100009b2, 8), (const, 0x0, 8) | inferred |
| 391 | 0x49e940 | (unique, 0x100009c2, 8) = ptrsub((unique, 0x100009ba, 8), (const, 0x0, 8)) | (unique, 0x100009c2, 8) | (unique, 0x100009ba, 8), (const, 0x0, 8) | inferred |
| 392 | 0x49e940 | (unique, 0x100009ca, 8) = ptrsub((register, 0x4030, 8), (const, 0x0, 8)) | (unique, 0x100009ca, 8) | (register, 0x4030, 8), (const, 0x0, 8) | inferred |
| 393 | 0x49e940 | (unique, 0x100009d2, 8) = ptrsub((unique, 0x100009ca, 8), (const, 0x0, 8)) | (unique, 0x100009d2, 8) | (unique, 0x100009ca, 8), (const, 0x0, 8) | inferred |
| 394 | 0x49e940 | (unique, 0x100009da, 8) = ptrsub((unique, 0x100009d2, 8), (const, 0x4, 8)) | (unique, 0x100009da, 8) | (unique, 0x100009d2, 8), (const, 0x4, 8) | inferred |
| 395 | 0x49e940 | *((unique, 0x100009da, 8)) = (unique, 0x100009ae, 4) |  | (const, 0x1b1, 4), (unique, 0x100009da, 8), (unique, 0x100009ae, 4) | exact |
| 396 | 0x49e944 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 397 | 0x49e944 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 398 | 0x49e944 | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x4, 8) | inferred |
| 399 | 0x49e94c | (register, 0x4040, 8) = ptradd((register, 0x4008, 8), (register, 0x4040, 8), (const, 0xc, 8)) | (register, 0x4040, 8) | (register, 0x4008, 8), (register, 0x4040, 8), (const, 0xc, 8) | inferred |
| 400 | 0x49e950 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 401 | 0x49e950 | (unique, 0x10000606, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000606, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 402 | 0x49e950 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000606, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000606, 8), (const, 0x8, 8) | inferred |
| 403 | 0x49e954 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 404 | 0x49e954 | (unique, 0x10000616, 8) = ptrsub((register, 0x4030, 8), (const, 0xc, 8)) | (unique, 0x10000616, 8) | (register, 0x4030, 8), (const, 0xc, 8) | inferred |
| 405 | 0x49e954 | (unique, 0x100008c0, 8) = ptrsub((unique, 0x10000616, 8), (const, 0x0, 8)) | (unique, 0x100008c0, 8) | (unique, 0x10000616, 8), (const, 0x0, 8) | inferred |
| 406 | 0x49e954 | (unique, 0xc000, 8) = ptrsub((unique, 0x100008c0, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100008c0, 8), (const, 0x8, 8) | inferred |
| 407 | 0x49e958 | (unique, 0x100009e2, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100009e2, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 408 | 0x49e958 | (unique, 0x100009ea, 8) = ptrsub((unique, 0x100009e2, 8), (const, 0x0, 8)) | (unique, 0x100009ea, 8) | (unique, 0x100009e2, 8), (const, 0x0, 8) | inferred |
| 409 | 0x49e958 | (unique, 0x100009f2, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100009f2, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 410 | 0x49e958 | (unique, 0x100009fa, 8) = ptrsub((unique, 0x100009f2, 8), (const, 0x4, 8)) | (unique, 0x100009fa, 8) | (unique, 0x100009f2, 8), (const, 0x4, 8) | inferred |
| 411 | 0x49e958 | (unique, 0x10000a02, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000a02, 4) | (const, 0x1b1, 4), (unique, 0x100009ea, 8) | exact |
| 412 | 0x49e958 | (unique, 0x10000a06, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000a06, 4) | (const, 0x1b1, 4), (unique, 0x100009fa, 8) | exact |
| 413 | 0x49e95c | *((unique, 0x10000a1a, 8)) = (unique, 0x10000a02, 4) |  | (const, 0x1b1, 4), (unique, 0x10000a1a, 8), (unique, 0x10000a02, 4) | exact |
| 414 | 0x49e95c | (unique, 0x10000a0a, 8) = ptrsub((register, 0x4030, 8), (const, 0xc, 8)) | (unique, 0x10000a0a, 8) | (register, 0x4030, 8), (const, 0xc, 8) | inferred |
| 415 | 0x49e95c | (unique, 0x10000a12, 8) = ptrsub((unique, 0x10000a0a, 8), (const, 0x0, 8)) | (unique, 0x10000a12, 8) | (unique, 0x10000a0a, 8), (const, 0x0, 8) | inferred |
| 416 | 0x49e95c | (unique, 0x10000a1a, 8) = ptrsub((unique, 0x10000a12, 8), (const, 0x0, 8)) | (unique, 0x10000a1a, 8) | (unique, 0x10000a12, 8), (const, 0x0, 8) | inferred |
| 417 | 0x49e95c | (unique, 0x10000a22, 8) = ptrsub((register, 0x4030, 8), (const, 0xc, 8)) | (unique, 0x10000a22, 8) | (register, 0x4030, 8), (const, 0xc, 8) | inferred |
| 418 | 0x49e95c | (unique, 0x10000a2a, 8) = ptrsub((unique, 0x10000a22, 8), (const, 0x0, 8)) | (unique, 0x10000a2a, 8) | (unique, 0x10000a22, 8), (const, 0x0, 8) | inferred |
| 419 | 0x49e95c | (unique, 0x10000a32, 8) = ptrsub((unique, 0x10000a2a, 8), (const, 0x4, 8)) | (unique, 0x10000a32, 8) | (unique, 0x10000a2a, 8), (const, 0x4, 8) | inferred |
| 420 | 0x49e95c | *((unique, 0x10000a32, 8)) = (unique, 0x10000a06, 4) |  | (const, 0x1b1, 4), (unique, 0x10000a32, 8), (unique, 0x10000a06, 4) | exact |
| 421 | 0x49e960 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 422 | 0x49e960 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 423 | 0x49e960 | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x8, 8) | inferred |
| 424 | 0x49e968 | (register, 0x4040, 8) = ptradd((register, 0x4008, 8), (register, 0x4040, 8), (const, 0xc, 8)) | (register, 0x4040, 8) | (register, 0x4008, 8), (register, 0x4040, 8), (const, 0xc, 8) | inferred |
| 425 | 0x49e96c | (unique, 0x10000a3a, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000a3a, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 426 | 0x49e96c | (unique, 0x10000a42, 8) = ptrsub((unique, 0x10000a3a, 8), (const, 0x0, 8)) | (unique, 0x10000a42, 8) | (unique, 0x10000a3a, 8), (const, 0x0, 8) | inferred |
| 427 | 0x49e96c | (unique, 0x10000a4a, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000a4a, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 428 | 0x49e96c | (unique, 0x10000a52, 8) = ptrsub((unique, 0x10000a4a, 8), (const, 0x4, 8)) | (unique, 0x10000a52, 8) | (unique, 0x10000a4a, 8), (const, 0x4, 8) | inferred |
| 429 | 0x49e96c | (unique, 0x10000a5a, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000a5a, 4) | (const, 0x1b1, 4), (unique, 0x10000a42, 8) | exact |
| 430 | 0x49e96c | (unique, 0x10000a5e, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000a5e, 4) | (const, 0x1b1, 4), (unique, 0x10000a52, 8) | exact |
| 431 | 0x49e970 | *((unique, 0x10000a72, 8)) = (unique, 0x10000a5a, 4) |  | (const, 0x1b1, 4), (unique, 0x10000a72, 8), (unique, 0x10000a5a, 4) | exact |
| 432 | 0x49e970 | (unique, 0x10000a62, 8) = ptrsub((register, 0x4030, 8), (const, 0x18, 8)) | (unique, 0x10000a62, 8) | (register, 0x4030, 8), (const, 0x18, 8) | inferred |
| 433 | 0x49e970 | (unique, 0x10000a6a, 8) = ptrsub((unique, 0x10000a62, 8), (const, 0x0, 8)) | (unique, 0x10000a6a, 8) | (unique, 0x10000a62, 8), (const, 0x0, 8) | inferred |
| 434 | 0x49e970 | (unique, 0x10000a72, 8) = ptrsub((unique, 0x10000a6a, 8), (const, 0x0, 8)) | (unique, 0x10000a72, 8) | (unique, 0x10000a6a, 8), (const, 0x0, 8) | inferred |
| 435 | 0x49e970 | (unique, 0x10000a7a, 8) = ptrsub((register, 0x4030, 8), (const, 0x18, 8)) | (unique, 0x10000a7a, 8) | (register, 0x4030, 8), (const, 0x18, 8) | inferred |
| 436 | 0x49e970 | (unique, 0x10000a82, 8) = ptrsub((unique, 0x10000a7a, 8), (const, 0x0, 8)) | (unique, 0x10000a82, 8) | (unique, 0x10000a7a, 8), (const, 0x0, 8) | inferred |
| 437 | 0x49e970 | (unique, 0x10000a8a, 8) = ptrsub((unique, 0x10000a82, 8), (const, 0x4, 8)) | (unique, 0x10000a8a, 8) | (unique, 0x10000a82, 8), (const, 0x4, 8) | inferred |
| 438 | 0x49e970 | *((unique, 0x10000a8a, 8)) = (unique, 0x10000a5e, 4) |  | (const, 0x1b1, 4), (unique, 0x10000a8a, 8), (unique, 0x10000a5e, 4) | exact |
| 439 | 0x49e974 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 440 | 0x49e974 | (unique, 0x10000666, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000666, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 441 | 0x49e974 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000666, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000666, 8), (const, 0x8, 8) | inferred |
| 442 | 0x49e97c | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 443 | 0x49e97c | (unique, 0xbc00, 8) = ptrsub((register, 0x4030, 8), (const, 0x24, 8)) | (unique, 0xbc00, 8) | (register, 0x4030, 8), (const, 0x24, 8) | inferred |
| 444 | 0x49e980 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 445 | 0x49e980 | (unique, 0x1000067e, 8) = ptrsub((register, 0x4030, 8), (const, 0x18, 8)) | (unique, 0x1000067e, 8) | (register, 0x4030, 8), (const, 0x18, 8) | inferred |
| 446 | 0x49e980 | (unique, 0x100008d8, 8) = ptrsub((unique, 0x1000067e, 8), (const, 0x0, 8)) | (unique, 0x100008d8, 8) | (unique, 0x1000067e, 8), (const, 0x0, 8) | inferred |
| 447 | 0x49e980 | (unique, 0xc000, 8) = ptrsub((unique, 0x100008d8, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100008d8, 8), (const, 0x8, 8) | inferred |
| 448 | 0x49e984 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 449 | 0x49e984 | (unique, 0xbc00, 8) = ptrsub((register, 0x4010, 8), (const, 0xd, 8)) | (unique, 0xbc00, 8) | (register, 0x4010, 8), (const, 0xd, 8) | inferred |
| 450 | 0x49e988 | *((unique, 0xc000, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | exact |
| 451 | 0x49e988 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 452 | 0x49e988 | (unique, 0xc000, 8) = ptrsub((register, 0x4030, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4030, 8), (const, 0x28, 8) | inferred |
| 453 | 0x49e98c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 454 | 0x49e990 | *((register, 0x4028, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (register, 0x4028, 8), (register, 0x5060, 4) | exact |
| 455 | 0x49e994 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 456 | 0x49e994 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 457 | 0x49e994 | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x49e6bc\n0x49e704"]
    BB1["Block 1\n0x49e708\n0x49e70c"]
    BB2["Block 2\n0x49e710\n0x49e760"]
    BB3["Block 3\n0x49e858\n0x49e878"]
    BB4["Block 4\n0x49e830\n0x49e854"]
    BB5["Block 5\n0x49e7f4\n0x49e820"]
    BB6["Block 6\n0x49e7c0\n0x49e7f0"]
    BB7["Block 7\n0x49e790\n0x49e7b0"]
    BB8["Block 8\n0x49e764\n0x49e788"]
    BB9["Block 9\n0x49e884\n0x49e8a0"]
    BB10["Block 10\n0x49e8ac\n0x49e8c0"]
    BB11["Block 11\n0x49e8cc\n0x49e8ec"]
    BB12["Block 12\n0x49e8f0\n0x49e8f8"]
    BB13["Block 13\n0x49e8fc\n0x49e924"]
    BB14["Block 14\n0x49e928\n0x49e988"]
    BB15["Block 15\n0x49e98c\n0x49e990"]
    BB16["Block 16\n0x49e994\n0x49e994"]
    BB17["Block 17\n0x49e8c4\n0x49e8c8"]
    BB18["Block 18\n0x49e8a4\n0x49e8a8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"switch case"| BB8
    BB2 -->|"switch case"| BB7
    BB2 -->|"switch case"| BB6
    BB2 -->|"switch case"| BB5
    BB2 -->|"switch case"| BB4
    BB2 -->|"switch case"| BB3
    BB2 -->|"switch case"| BB9
    BB3 -->|"fallthrough"| BB9
    BB4 -->|"fallthrough"| BB9
    BB5 -->|"fallthrough"| BB9
    BB6 -->|"fallthrough"| BB9
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB18
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB17
    BB11 -->|"branch false"| BB16
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB16
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x49e6bc | 0x49e704 | 0 | 2 |
| 1 | 0x49e708 | 0x49e70c | 1 | 0 |
| 2 | 0x49e710 | 0x49e760 | 1 | 7 |
| 3 | 0x49e858 | 0x49e878 | 1 | 1 |
| 4 | 0x49e830 | 0x49e854 | 1 | 1 |
| 5 | 0x49e7f4 | 0x49e820 | 1 | 1 |
| 6 | 0x49e7c0 | 0x49e7f0 | 1 | 1 |
| 7 | 0x49e790 | 0x49e7b0 | 1 | 1 |
| 8 | 0x49e764 | 0x49e788 | 1 | 1 |
| 9 | 0x49e884 | 0x49e8a0 | 7 | 2 |
| 10 | 0x49e8ac | 0x49e8c0 | 1 | 2 |
| 11 | 0x49e8cc | 0x49e8ec | 1 | 2 |
| 12 | 0x49e8f0 | 0x49e8f8 | 1 | 2 |
| 13 | 0x49e8fc | 0x49e924 | 1 | 2 |
| 14 | 0x49e928 | 0x49e988 | 1 | 1 |
| 15 | 0x49e98c | 0x49e990 | 2 | 1 |
| 16 | 0x49e994 | 0x49e994 | 3 | 0 |
| 17 | 0x49e8c4 | 0x49e8c8 | 1 | 0 |
| 18 | 0x49e8a4 | 0x49e8a8 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 25 | **Edges:** 33

```mermaid
flowchart TD
    BB0["Block 0\n0x49e6bc\n0x49e707"]
    BB1["Block 1\n0x49e708\n0x49e70f"]
    BB2["Block 2\n0x49e710\n0x49e74f"]
    BB3["Block 3\n0x49e750\n0x49e75f"]
    BB4["Block 4\n0x49e760\n0x49e763"]
    BB5["Block 5\n0x49e764\n0x49e78b"]
    BB6["Block 6\n0x49e78c\n0x49e78f"]
    BB7["Block 7\n0x49e790\n0x49e7b3"]
    BB8["Block 8\n0x49e7b4\n0x49e7bf"]
    BB9["Block 9\n0x49e7c0\n0x49e7f3"]
    BB10["Block 10\n0x49e7f4\n0x49e823"]
    BB11["Block 11\n0x49e824\n0x49e82f"]
    BB12["Block 12\n0x49e830\n0x49e857"]
    BB13["Block 13\n0x49e858\n0x49e87b"]
    BB14["Block 14\n0x49e87c\n0x49e883"]
    BB15["Block 15\n0x49e884\n0x49e8a3"]
    BB16["Block 16\n0x49e8a4\n0x49e8ab"]
    BB17["Block 17\n0x49e8ac\n0x49e8c3"]
    BB18["Block 18\n0x49e8c4\n0x49e8cb"]
    BB19["Block 19\n0x49e8cc\n0x49e8ef"]
    BB20["Block 20\n0x49e8f0\n0x49e8fb"]
    BB21["Block 21\n0x49e8fc\n0x49e927"]
    BB22["Block 22\n0x49e928\n0x49e98b"]
    BB23["Block 23\n0x49e98c\n0x49e993"]
    BB24["Block 24\n0x49e994\n0x49e997"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"COMPUTED JUMP"| BB5
    BB4 -->|"COMPUTED JUMP"| BB7
    BB4 -->|"COMPUTED JUMP"| BB9
    BB4 -->|"COMPUTED JUMP"| BB10
    BB4 -->|"COMPUTED JUMP"| BB12
    BB4 -->|"COMPUTED JUMP"| BB13
    BB5 -->|"UNCONDITIONAL JUMP"| BB8
    BB6 -->|"UNCONDITIONAL JUMP"| BB15
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB15
    BB9 -->|"UNCONDITIONAL JUMP"| BB11
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB15
    BB12 -->|"UNCONDITIONAL JUMP"| BB14
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB19 -->|"CONDITIONAL JUMP"| BB24
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB24
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x49e6bc | 0x49e707 | 19 |
| 1 | 0x49e708 | 0x49e70f | 2 |
| 2 | 0x49e710 | 0x49e74f | 16 |
| 3 | 0x49e750 | 0x49e75f | 4 |
| 4 | 0x49e760 | 0x49e763 | 1 |
| 5 | 0x49e764 | 0x49e78b | 10 |
| 6 | 0x49e78c | 0x49e78f | 1 |
| 7 | 0x49e790 | 0x49e7b3 | 9 |
| 8 | 0x49e7b4 | 0x49e7bf | 3 |
| 9 | 0x49e7c0 | 0x49e7f3 | 13 |
| 10 | 0x49e7f4 | 0x49e823 | 12 |
| 11 | 0x49e824 | 0x49e82f | 3 |
| 12 | 0x49e830 | 0x49e857 | 10 |
| 13 | 0x49e858 | 0x49e87b | 9 |
| 14 | 0x49e87c | 0x49e883 | 2 |
| 15 | 0x49e884 | 0x49e8a3 | 8 |
| 16 | 0x49e8a4 | 0x49e8ab | 2 |
| 17 | 0x49e8ac | 0x49e8c3 | 6 |
| 18 | 0x49e8c4 | 0x49e8cb | 2 |
| 19 | 0x49e8cc | 0x49e8ef | 9 |
| 20 | 0x49e8f0 | 0x49e8fb | 3 |
| 21 | 0x49e8fc | 0x49e927 | 11 |
| 22 | 0x49e928 | 0x49e98b | 25 |
| 23 | 0x49e98c | 0x49e993 | 2 |
| 24 | 0x49e994 | 0x49e997 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 2 | 5 |
| 2 | 6 |
| 2 | 7 |
| 2 | 8 |
| 2 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 13 | 15 |
| 11 | 16 |
| 10 | 17 |
| 9 | 18 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 2 | — | 7 | 0..6 | 8, 7, 6, 5, 4, 3, 9 | out_edges=7 |
| indirect_branch | 2 | 0x49e760 | None | unknown |  | branchind_only |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | aVectors | CollisionVector * |
| parameter | line | CColLine * |
| parameter | plane | CColTrianglePlane * |
| parameter | triangle | CColTriangle * |
| parameter | fCollisionRatio | float * |
| parameter | colPoint | CColPoint * |
| parameter | pStoredPoly | CStoredCollPoly * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| global_write | addr: (unique, 0x1000092a, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000860, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x1000058e, 8) |
| global_write | addr: (unique, 0x10000972, 8) |
| global_write | addr: (unique, 0x10000982, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100009c2, 8) |
| global_write | addr: (unique, 0x100009da, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000a1a, 8) |
| global_write | addr: (unique, 0x10000a32, 8) |
| global_write | addr: (unique, 0x10000a72, 8) |
| global_write | addr: (unique, 0x10000a8a, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (register, 0x4028, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ProcessLineTriangle["ProcessLineTriangle"]
    ProcessVerticalLine_caller["ProcessVerticalLine"]
    ProcessVerticalLine_caller --> ProcessLineTriangle
    ProcessLineOfSight_caller["ProcessLineOfSight"]
    ProcessLineOfSight_caller --> ProcessLineTriangle
    ProcessColModels_caller["ProcessColModels"]
    ProcessColModels_caller --> ProcessLineTriangle
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessVerticalLine` | `CCollision` | `0x49f24c` |
| `ProcessLineOfSight` | `CCollision` | `0x49ec3c` |
| `ProcessColModels` | `CCollision` | `0x49f854` |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x870e38` | — | — | INDIRECTION | No | Yes |
| `0x8b1118` | — | — | DATA | No | Yes |
| `0x49eed0` | CCollision::ProcessLineOfSight | CCollision | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49f4cc` | CCollision::ProcessVerticalLine | CCollision | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a085c` | CCollision::ProcessColModels | CCollision | UNCONDITIONAL_CALL | Yes | Yes |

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

